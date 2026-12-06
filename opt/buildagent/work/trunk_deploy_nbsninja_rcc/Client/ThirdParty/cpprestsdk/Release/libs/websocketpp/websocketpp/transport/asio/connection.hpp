// Address: 0x25f6780 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE9set_proxyERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERNS7_10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_proxy(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const std::string *uri,
        std::error_code *ec)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  char *v7; // r13
  volatile signed __int64 *v8; // r12
  const std::error_category *v9; // rax

  std::string::operator=((soap *)((char *)this + 232), (int)uri, (int)ec, v3, v4, v5);
  v7 = (char *)operator new(0x1F8u);
  *(_OWORD *)(v7 + 8) = 0;
  *(_QWORD *)v7 = off_29C3B60;
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_data::proxy_data((websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_data *)(v7 + 24));
  *((_QWORD *)this + 32) = v7 + 24;
  v8 = (volatile signed __int64 *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = v7;
  if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
  }
  v9 = (const std::error_category *)std::system_category();
  ec->__val_ = 0;
  ec->__cat_ = v9;
}


// Address: 0x25f6840 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE20set_proxy_basic_authERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEESF_RNS7_10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_proxy_basic_auth(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const std::string *username,
        const std::string *password,
        std::error_code *ec)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char *v8; // rbx
  __int64 v9; // rax
  const unsigned __int8 *v10; // rsi
  unsigned __int64 value; // rdx
  __int64 v12; // rax
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v13; // rdi
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v14; // rax
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  const std::error_category *v18; // rax
  void *v19[4]; // [rsp+0h] [rbp-98h] BYREF
  std::tuple<const std::string &> v20[2]; // [rsp+20h] [rbp-78h] BYREF
  void *v21; // [rsp+30h] [rbp-68h]
  __int128 v22; // [rsp+40h] [rbp-58h] BYREF
  void *v23; // [rsp+50h] [rbp-48h]
  std::tuple<> __args; // [rsp+60h] [rbp-38h] BYREF
  void *ptr; // [rsp+70h] [rbp-28h]

  if ( *((_QWORD *)this + 32) )
  {
    std::operator+<char>((__int64)&__args, (unsigned __int8 *)username, ":");
    v6 = *(unsigned __int8 *)password;
    if ( (v6 & 1) != 0 )
    {
      v7 = *((_QWORD *)password + 1);
      v8 = (char *)*((_QWORD *)password + 2);
    }
    else
    {
      v8 = (char *)password + 1;
      v7 = v6 >> 1;
    }
    v9 = std::string::append(&__args, v8, v7);
    v21 = *(void **)(v9 + 16);
    *(_OWORD *)&v20[0].__base_.__value_ = *(_OWORD *)v9;
    *(_OWORD *)v9 = 0;
    *(_QWORD *)(v9 + 16) = 0;
    if ( ((__int64)v20[0].__base_.__value_ & 1) != 0 )
    {
      v10 = (const unsigned __int8 *)v21;
      value = (unsigned __int64)v20[1].__base_.__value_;
    }
    else
    {
      value = (unsigned __int64)LOBYTE(v20[0].__base_.__value_) >> 1;
      v10 = (const unsigned __int8 *)&v20[0].__base_.__value_ + 1;
    }
    websocketpp::base64_encode((websocketpp *)v19, v10, value);
    v12 = std::string::insert(v19, 0, "Basic ");
    v23 = *(void **)(v12 + 16);
    v22 = *(_OWORD *)v12;
    *(_OWORD *)v12 = 0;
    *(_QWORD *)(v12 + 16) = 0;
    if ( ((__int64)v19[0] & 1) != 0 )
    {
      operator delete(v19[2]);
      if ( ((__int64)v20[0].__base_.__value_ & 1) == 0 )
      {
LABEL_12:
        if ( (__args.gap0 & 1) == 0 )
        {
LABEL_14:
          v13 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)*((_QWORD *)this + 32);
          strcpy((char *)&v19[2] + 1, "ion");
          BYTE5(v19[2]) = 0;
          HIWORD(v19[2]) = 0;
          strcpy((char *)v19, "&Proxy-Authoriza");
          v20[0].__base_.__value_ = (const std::string *)v19;
          v14 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                  v13 + 1,
                  (const std::string *)v19,
                  &stru_5D7E80,
                  v20,
                  &__args);
          std::string::operator=((soap *)&v14.first.__ptr_[7], (int)&v22, *(int *)&v14.second, v15, v16, v17);
          if ( ((__int64)v19[0] & 1) != 0 )
            operator delete(v19[2]);
          v18 = (const std::error_category *)std::system_category();
          ec->__val_ = 0;
          ec->__cat_ = v18;
          if ( (v22 & 1) != 0 )
            operator delete(v23);
          return;
        }
LABEL_13:
        operator delete(ptr);
        goto LABEL_14;
      }
    }
    else if ( ((__int64)v20[0].__base_.__value_ & 1) == 0 )
    {
      goto LABEL_12;
    }
    operator delete(v21);
    if ( (__args.gap0 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  ec->__val_ = 9;
  ec->__cat_ = (const std::error_category *)&qword_2B12898;
}


// Address: 0x25fe5b0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEEC2EbRNS_3log5basicINS_11concurrency5basicENS7_6alevelEEERNS8_ISA_NS7_6elevelEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::connection(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        bool is_server,
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::alog_type *alog,
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::elog_type *elog)
{
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 20) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 11) = std::system_category();
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 208) = is_server;
  *((_QWORD *)this + 27) = alog;
  *((_QWORD *)this + 28) = elog;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_BYTE *)this + 1456) = 0;
  *((_BYTE *)this + 2496) = 0;
  *((_QWORD *)this + 318) = 0;
  *((_QWORD *)this + 324) = 0;
  *((_QWORD *)this + 330) = 0;
  *((_QWORD *)this + 336) = 0;
  *((_QWORD *)this + 342) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 33) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *((_QWORD *)this + 41) = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    alog,
    0x400u,
    "asio con transport constructor");
}


// Address: 0x25ffd20 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEED2Ev
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::~connection(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this)
{
  char *v2; // rax
  char *v3; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v4; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v5; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v6; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v7; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v8; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v9; // rdi
  void *v10; // rdi
  std::__shared_weak_count *v11; // rdi
  volatile signed __int64 *v12; // r14
  volatile signed __int64 *v13; // r14

  v2 = (char *)this + 2704;
  v3 = (char *)*((_QWORD *)this + 342);
  if ( v2 == v3 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3);
  }
  v4 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 336);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2656) == v4 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v4 + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v4 + 40LL))(v4);
  }
  v5 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 330);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2608) == v5 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v5 + 40LL))(v5);
  }
  v6 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 324);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2560) == v6 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v6 + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v6 + 40LL))(v6);
  }
  v7 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 318);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2512) == v7 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v7 + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v7 + 40LL))(v7);
  }
  v8 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 52);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 384) == v8 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v8 + 40LL))(v8);
  }
  v9 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 46);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 336) == v9 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v9 + 32LL))(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v9 + 40LL))(v9);
  }
  v10 = (void *)*((_QWORD *)this + 39);
  if ( v10 )
  {
    *((_QWORD *)this + 40) = v10;
    operator delete(v10);
  }
  v11 = (std::__shared_weak_count *)*((_QWORD *)this + 38);
  if ( v11 )
    std::__shared_weak_count::__release_weak(v11);
  v12 = (volatile signed __int64 *)*((_QWORD *)this + 36);
  if ( v12 && !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
  }
  v13 = (volatile signed __int64 *)*((_QWORD *)this + 33);
  if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
    if ( (*((_BYTE *)this + 232) & 1) == 0 )
      goto LABEL_40;
    goto LABEL_39;
  }
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
LABEL_39:
    operator delete(*((void **)this + 31));
LABEL_40:
  websocketpp::transport::asio::tls_socket::connection::~connection((websocketpp::transport::asio::tls_socket::connection *)this);
}


// Address: 0x2602080 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE14async_shutdownENSt3__18functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_shutdown(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        __int64 a2)
{
  __int64 v3; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v4; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v5; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v6; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v7; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v8; // rdi
  std::__shared_weak_count *v9; // rdi
  std::__shared_weak_count *v10; // rbp
  volatile signed __int64 *v11; // rax
  std::__shared_weak_count *v12; // rbx
  __int64 v13; // rdi
  _OWORD *v14; // rbx
  _BYTE *v15; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::timer_ptr v16; // rax
  std::__shared_weak_count *v17; // r12
  __int64 v18; // r15
  std::__shared_weak_count *v19; // rbx
  volatile signed __int64 *v20; // r14
  std::__shared_weak_count *v21; // rbx
  std::__shared_weak_count *v22; // rdi
  std::__shared_weak_count *v23; // rbp
  volatile signed __int64 *v24; // rax
  std::__shared_weak_count *v25; // rbx
  __int64 v26; // rdi
  std::function<void (const boost::system::error_code &)>::__base *v27; // rbx
  _BYTE *v28; // rdi
  std::__shared_weak_count *v29; // rbx
  std::__shared_weak_count *v30; // rbx
  _QWORD *exception; // rax
  _QWORD *v32; // rax
  websocketpp::transport::timer_handler v33; // [rsp+0h] [rbp-178h] BYREF
  std::__shared_weak_count *v34[2]; // [rsp+30h] [rbp-148h] BYREF
  std::__shared_weak_count *v35[2]; // [rsp+40h] [rbp-138h]
  _BYTE v36[32]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE *v37; // [rsp+70h] [rbp-108h]
  std::function<void (const boost::system::error_code &)> handler; // [rsp+80h] [rbp-F8h] BYREF
  __int128 v39; // [rsp+B0h] [rbp-C8h]
  std::__shared_weak_count *v40[2]; // [rsp+C0h] [rbp-B8h] BYREF
  std::__shared_weak_count *v41[2]; // [rsp+D0h] [rbp-A8h]
  _BYTE v42[32]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE *v43; // [rsp+100h] [rbp-78h]
  char v44; // [rsp+110h] [rbp-68h] BYREF
  char *v45; // [rsp+130h] [rbp-48h]
  unsigned __int64 v46; // [rsp+140h] [rbp-38h]

  v46 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 27);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "asio connection async_shutdown");
  v4 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 336);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2656) == v4 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v4 + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v4 + 40LL))(v4);
  }
  *((_QWORD *)this + 336) = 0;
  v5 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 342);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2704) == v5 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v5 + 40LL))(v5);
  }
  *((_QWORD *)this + 342) = 0;
  v6 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 330);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2608) == v6 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v6 + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v6 + 40LL))(v6);
  }
  *((_QWORD *)this + 330) = 0;
  v7 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 318);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2512) == v7 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v7 + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v7 + 40LL))(v7);
  }
  *((_QWORD *)this + 318) = 0;
  v8 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 324);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2560) == v8 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v8 + 40LL))(v8);
  }
  *((_QWORD *)this + 324) = 0;
  v9 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v9
    || (v10 = *(std::__shared_weak_count **)this,
        (v11 = (volatile signed __int64 *)std::__shared_weak_count::lock(v9)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v12 = (std::__shared_weak_count *)v11;
  _InterlockedAdd64(v11 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    std::__shared_weak_count::__release_weak(v12);
  }
  v39 = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_async_shutdown_timeout;
  v40[0] = v10;
  v40[1] = v12;
  *(_OWORD *)v41 = 0;
  v13 = *(_QWORD *)(a2 + 32);
  if ( v13 )
  {
    if ( a2 == v13 )
    {
      v43 = v42;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v42);
    }
    else
    {
      v43 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v43 = 0;
  }
  v45 = 0;
  v14 = operator new(0x70u);
  *(_QWORD *)v14 = &off_29C3278;
  v14[1] = v39;
  v14[2] = _mm_load_si128((const __m128i *)v40);
  *(_OWORD *)v40 = 0;
  v14[3] = *(_OWORD *)v41;
  *(_OWORD *)v41 = 0;
  v15 = v43;
  if ( v43 )
  {
    if ( v42 == v43 )
    {
      *((_QWORD *)v14 + 12) = v14 + 4;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 24LL))(v15);
    }
    else
    {
      *((_QWORD *)v14 + 12) = v43;
      v43 = 0;
    }
  }
  else
  {
    *((_QWORD *)v14 + 12) = 0;
  }
  v45 = (char *)v14;
  v16 = websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
          (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)&v33.__buf_.__lx[16],
          (__int64)this,
          v33);
  *(_QWORD *)&v33.__buf_.__lx[8] = *(_QWORD *)&v33.__buf_.__lx[24];
  v17 = *(std::__shared_weak_count **)&v33.__buf_.__lx[16];
  *(_OWORD *)&v33.__buf_.__lx[16] = 0;
  if ( &v44 == v45 )
  {
    (*(void (__fastcall **)(char *, websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *, std::__shared_weak_count *))(*(_QWORD *)v45 + 32LL))(
      v45,
      this,
      v16.__cntrl_);
  }
  else if ( v45 )
  {
    (*(void (__fastcall **)(char *, websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *, std::__shared_weak_count *))(*(_QWORD *)v45 + 40LL))(
      v45,
      this,
      v16.__cntrl_);
  }
  if ( v42 == v43 )
  {
    (*(void (__fastcall **)(_BYTE *, websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *, std::__shared_weak_count *))(*(_QWORD *)v43 + 32LL))(
      v43,
      this,
      v16.__cntrl_);
    v18 = a2;
  }
  else
  {
    v18 = a2;
    if ( v43 )
      (*(void (__fastcall **)(_BYTE *, websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *, std::__shared_weak_count *))(*(_QWORD *)v43 + 40LL))(
        v43,
        this,
        v16.__cntrl_);
  }
  v19 = v41[1];
  v20 = *(volatile signed __int64 **)&v33.__buf_.__lx[8];
  if ( v41[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v41[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(
      v19,
      this,
      v16.__cntrl_);
    std::__shared_weak_count::__release_weak(v19);
  }
  v21 = v40[1];
  if ( v40[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v40[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *, std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(
      v21,
      this,
      v16.__cntrl_);
    std::__shared_weak_count::__release_weak(v21);
  }
  v22 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v22
    || (v23 = *(std::__shared_weak_count **)this,
        (v24 = (volatile signed __int64 *)std::__shared_weak_count::lock(v22)) == 0) )
  {
    v32 = __cxa_allocate_exception(8u);
    *v32 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v32,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v25 = (std::__shared_weak_count *)v24;
  _InterlockedAdd64(v24 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v24 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v24 + 16))(v24);
    std::__shared_weak_count::__release_weak(v25);
  }
  *(_OWORD *)&v33.__f_ = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_async_shutdown;
  v34[0] = v23;
  v34[1] = v25;
  v35[0] = v17;
  v35[1] = (std::__shared_weak_count *)v20;
  if ( v20 )
    _InterlockedAdd64(v20 + 1, 1u);
  v26 = *(_QWORD *)(v18 + 32);
  if ( v26 )
  {
    if ( v18 == v26 )
    {
      v37 = v36;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v26 + 24LL))(v26, v36);
    }
    else
    {
      v37 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  else
  {
    v37 = 0;
  }
  handler.__f_ = 0;
  v27 = (std::function<void (const boost::system::error_code &)>::__base *)operator new(0x70u);
  v27->_vptr$__base = (int (**)(void))&off_29C3328;
  *(_OWORD *)&v27[2]._vptr$__base = *(_OWORD *)&v33.__f_;
  *(__m128i *)&v27[4]._vptr$__base = _mm_load_si128((const __m128i *)v34);
  *(_OWORD *)v34 = 0;
  *(_OWORD *)&v27[6]._vptr$__base = *(_OWORD *)v35;
  *(_OWORD *)v35 = 0;
  v28 = v37;
  if ( v37 )
  {
    if ( v36 == v37 )
    {
      v27[12]._vptr$__base = (int (**)(void))&v27[8];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v28 + 24LL))(v28);
    }
    else
    {
      v27[12]._vptr$__base = (int (**)(void))v37;
      v37 = 0;
    }
  }
  else
  {
    v27[12]._vptr$__base = 0;
  }
  handler.__f_ = v27;
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>>::async_shutdown<std::function<void ()(boost::system::error_code const&)> &>(
    *((boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > **)this
    + 7),
    &handler);
  if ( &handler == (std::function<void (const boost::system::error_code &)> *)handler.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const boost::system::error_code &)>::__base *))handler.__f_->_vptr$__base
     + 4))(handler.__f_);
  }
  else if ( handler.__f_ )
  {
    (*((void (**)(void))handler.__f_->_vptr$__base + 5))();
  }
  if ( v36 == v37 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v37 + 32LL))(v37);
  }
  else if ( v37 )
  {
    (*(void (**)(void))(*(_QWORD *)v37 + 40LL))();
  }
  v29 = v35[1];
  if ( v35[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v29 + 16LL))(v29);
    std::__shared_weak_count::__release_weak(v29);
  }
  v30 = v34[1];
  if ( v34[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v34[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v30 + 16LL))(v30);
    std::__shared_weak_count::__release_weak(v30);
  }
  if ( v20 )
  {
    if ( !_InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
    }
  }
}


// Address: 0x2603620 | Name: _ZNK11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE19get_remote_endpointEv
__int64 __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::get_remote_endpoint(
        __int64 a1,
        __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  int v5; // [rsp+18h] [rbp-20h]
  __int64 v6; // [rsp+20h] [rbp-18h]

  v5 = 0;
  v6 = std::system_category();
  websocketpp::transport::asio::tls_socket::connection::get_remote_endpoint(
    (websocketpp::transport::asio::tls_socket::connection *)&v3,
    (std::error_code *)a2);
  if ( v5 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *(websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)(a2 + 224),
      4u,
      (const std::string *)&v3);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)a1 = 14;
    *(_QWORD *)(a1 + 1) = 0x6E776F6E6B6E55LL;
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = ptr;
    *(_OWORD *)a1 = v3;
    v3 = 0;
    ptr = 0;
  }
  return a1;
}


// Address: 0x2604a90 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE9set_timerElNSt3__18functionIFvRKNS7_10error_codeEEEE
websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *__fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        __int64 duration,
        __int64 a3,
        __int64 a4)
{
  boost::asio::io_service *v6; // r13
  char *v7; // r14
  std::__shared_weak_count *v8; // rdi
  boost::asio::io_service::strand *v9; // r13
  std::__shared_weak_count *v10; // rbp
  volatile signed __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  std::__shared_weak_count *v15; // rbx
  volatile signed __int64 *v16; // rax
  __int64 v17; // rdi
  std::function<void (const std::error_code &)>::__base *v18; // rax
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  std::__shared_weak_count *v22; // rbx
  _QWORD *exception; // rax
  __m128i v25; // [rsp+0h] [rbp-108h] BYREF
  std::__shared_weak_count *v26[2]; // [rsp+10h] [rbp-F8h]
  std::__shared_weak_count *v27[2]; // [rsp+20h] [rbp-E8h]
  _BYTE v28[32]; // [rsp+30h] [rbp-D8h] BYREF
  std::function<void (const std::error_code &)>::__base *v29; // [rsp+50h] [rbp-B8h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> expiry_time; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v31; // [rsp+D0h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  v6 = *(boost::asio::io_service **)(duration + 272);
  expiry_time.dispatcher_.service_ = (boost::asio::detail::strand_service *)(1000 * a3);
  v7 = (char *)operator new(0x58u);
  *(_OWORD *)(v7 + 8) = 0;
  *(_QWORD *)v7 = off_29C30B8;
  boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::basic_deadline_timer(
    (boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > *)(v7 + 24),
    v6,
    (const boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > >::duration_type *)&expiry_time);
  *(_QWORD *)this = v7 + 24;
  *((_QWORD *)this + 1) = v7;
  v8 = *(std::__shared_weak_count **)(duration + 8);
  if ( !v8
    || (v9 = *(boost::asio::io_service::strand **)(duration + 280),
        v10 = *(std::__shared_weak_count **)duration,
        (v11 = (volatile signed __int64 *)std::__shared_weak_count::lock(v8)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v15 = (std::__shared_weak_count *)v11;
  _InterlockedAdd64(v11 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    std::__shared_weak_count::__release_weak(v15);
  }
  v25 = (__m128i)(unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_timer;
  v26[0] = v10;
  v26[1] = v15;
  v27[0] = *(std::__shared_weak_count **)this;
  v16 = (volatile signed __int64 *)*((_QWORD *)this + 1);
  v27[1] = (std::__shared_weak_count *)v16;
  if ( v16 )
    _InterlockedAdd64(v16 + 1, 1u);
  v17 = *(_QWORD *)(a4 + 32);
  if ( v17 )
  {
    if ( a4 == v17 )
    {
      v29 = (std::function<void (const std::error_code &)>::__base *)v28;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v28);
      v18 = v29;
    }
    else
    {
      v18 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v29 = v18;
    }
  }
  else
  {
    v29 = 0;
    v18 = 0;
  }
  expiry_time.dispatcher_ = *v9;
  *(__m128i *)&expiry_time.handler_.__f_ = _mm_load_si128(&v25);
  expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,false> = *(std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,false> *)v26;
  *(_OWORD *)v26 = 0;
  expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> = *(std::__tuple_leaf<1,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> *)v27;
  *(_OWORD *)v27 = 0;
  if ( v18 )
  {
    if ( v28 == (_BYTE *)v18 )
    {
      expiry_time.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false>;
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false> *, __int64, int (**)(void), __int64, __int64, __int64, __int64, std::__shared_weak_count *))v18->_vptr$__base
       + 3))(
        v18,
        &expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false>,
        v12,
        v18->_vptr$__base,
        v13,
        v14,
        v25.m128i_i64[0],
        v25.m128i_i64[1],
        v26[0]);
    }
    else
    {
      expiry_time.handler_.__bound_args_.__base_.__value_.__f_ = v18;
      v29 = 0;
    }
  }
  else
  {
    expiry_time.handler_.__bound_args_.__base_.__value_.__f_ = 0;
  }
  boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>::async_wait<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,std::function<void ()(std::error_code const&)>,boost::system::error_code const&),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>&,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&>,boost::asio::detail::is_continuation_if_running>>(
    *((boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > **)v7
    + 3),
    (boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >::implementation_type *)(v7 + 32),
    &expiry_time);
  if ( &expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false> *)expiry_time.handler_.__bound_args_.__base_.__value_.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))expiry_time.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
     + 4))(expiry_time.handler_.__bound_args_.__base_.__value_.__f_);
  }
  else if ( expiry_time.handler_.__bound_args_.__base_.__value_.__f_ )
  {
    (*((void (**)(void))expiry_time.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
  }
  cntrl = expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_;
  if ( expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v20 = expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_;
  if ( expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
    std::__shared_weak_count::__release_weak(v20);
  }
  if ( v28 == (_BYTE *)v29 )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v29->_vptr$__base + 4))(v29);
  }
  else if ( v29 )
  {
    (*((void (**)(void))v29->_vptr$__base + 5))();
  }
  v21 = v27[1];
  if ( v27[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v27[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
  }
  v22 = v26[1];
  if ( v26[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
    std::__shared_weak_count::__release_weak(v22);
  }
  return this;
}


// Address: 0x2604f30 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE29handle_async_shutdown_timeoutENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESN_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_async_shutdown_timeout(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        timer_ptr a2,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  __int64 v5; // rdi
  _QWORD *exception; // rax
  std::error_code v7; // [rsp+0h] [rbp-28h] BYREF

  cntrl = a2.__cntrl_;
  v7.__val_ = 0;
  v7.__cat_ = (const std::error_category *)std::system_category();
  if ( ec->__val_ )
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && ec->__val_ == 5 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
        0x400u,
        "asio socket shutdown timer cancelled");
      return;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_async_shutdown_timeout",
      ec);
    v7 = *ec;
  }
  else
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v7.__val_ = 9;
    v7.__cat_ = (const std::error_category *)&qword_2B128A8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
    0x400u,
    "Asio transport socket shutdown timed out");
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::cancel(*((boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)this + 7));
  v5 = *((_QWORD *)cntrl + 4);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, std::error_code *))(*(_QWORD *)v5 + 48LL))(v5, &v7);
}


// Address: 0x26050e0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE21handle_async_shutdownENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEERKNS9_6system10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_async_shutdown(
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **this,
        timer_ptr shutdown_timer,
        const boost::system::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *ptr; // r13
  __int64 v7; // rbp
  boost::posix_time::ptime v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  boost::asio::basic_io_object<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >,false>::service_type *service; // rbx
  const boost::system::error_category *v16; // rax
  __int64 v18; // rdi
  __int64 v19; // rdi
  _QWORD *exception; // rax
  std::error_code v21; // [rsp+8h] [rbp-40h] BYREF
  boost::system::error_code v23; // 0:esi.4,8:rdx.8

  cntrl = shutdown_timer.__cntrl_;
  ptr = shutdown_timer.__ptr_;
  if ( ec->m_cat == boost::system::system_category() && ec->m_val == 125 )
    goto LABEL_40;
  v7 = *((_QWORD *)shutdown_timer.__ptr_->service + 1);
  v8.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v9 = v8.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v7 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v9 > 2 )
  {
    v10 = v7 - v8.time_.time_count_.value_;
    goto LABEL_29;
  }
  if ( v7 != 0x8000000000000000LL )
  {
    if ( v7 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_31;
    if ( v7 != 0x7FFFFFFFFFFFFFFFLL && v9 > 2 )
    {
LABEL_23:
      v7 -= v8.time_.time_count_.value_;
      goto LABEL_24;
    }
  }
  if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_31;
  v11 = v7 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x8000000000000000LL )
  {
    v12 = 0x8000000000000000LL;
LABEL_15:
    v13 = v12;
    if ( v8.time_.time_count_.value_ == v12 )
      v13 = 0x7FFFFFFFFFFFFFFELL;
    if ( v11 < 2 || v8.time_.time_count_.value_ == v12 )
      goto LABEL_25;
    goto LABEL_21;
  }
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_15;
  }
  if ( v11 < 2 )
  {
LABEL_24:
    v13 = v7;
LABEL_25:
    v14 = 0x8000000000000000LL;
    if ( v13 != 0x8000000000000000LL )
      v14 = 0x7FFFFFFFFFFFFFFELL;
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
      v10 = v14;
LABEL_29:
    if ( (unsigned __int64)(v10 - 0x7FFFFFFFFFFFFFFELL) < 2 || v10 >= 0 )
      goto LABEL_31;
LABEL_40:
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *(this + 27),
      0x400u,
      "async_shutdown cancelled");
    return;
  }
LABEL_21:
  if ( v8.time_.time_count_.value_ != 0x8000000000000000LL )
  {
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_40;
    goto LABEL_23;
  }
LABEL_31:
  service = ptr->service;
  boost::system::system_category();
  if ( *((_BYTE *)service + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)service + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)service + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)((char *)service + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *((_BYTE *)service + 16) = 0;
  }
  boost::system::system_category();
  v21.__val_ = 0;
  v21.__cat_ = (const std::error_category *)std::system_category();
  if ( ec->m_val )
  {
    v16 = boost::system::system_category();
    v23 = *ec;
    if ( v23.m_cat != v16 || v23.m_val != 107 )
    {
      v21 = websocketpp::transport::asio::tls_socket::connection::translate_ec(
              (websocketpp::transport::asio::tls_socket::connection *)this,
              v23);
      if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
      {
        qword_2B128A8 = (__int64)off_29C2FF8;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
        __cxa_guard_release(&byte_2B128B0);
      }
      if ( (__int64 *)v21.__cat_ != &qword_2B128A8 || v21.__val_ != 8 )
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
          (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)this,
          4u,
          "asio async_shutdown",
          ec);
    }
  }
  else
  {
    v18 = (__int64)*(this + 27);
    if ( (*(_BYTE *)(v18 + 41) & 4) != 0 )
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v18,
        0x400u,
        "asio con handle_async_shutdown");
  }
  v19 = *((_QWORD *)cntrl + 4);
  if ( !v19 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, std::error_code *))(*(_QWORD *)v19 + 48LL))(v19, &v21);
}


// Address: 0x26053d0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE12handle_timerENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEERKNS9_6system10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_timer(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        timer_ptr a2,
        const boost::system::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  __int64 *v5; // rax
  __int64 v6; // rdi
  _QWORD *exception; // rax
  int v8; // [rsp+0h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+8h] [rbp-20h]

  cntrl = a2.__cntrl_;
  if ( ec->m_val )
  {
    if ( ec->m_cat == boost::system::system_category() && ec->m_val == 125 )
    {
      if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
      {
        qword_2B128A8 = (__int64)off_29C2FF8;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
        __cxa_guard_release(&byte_2B128B0);
      }
      v8 = 5;
      v5 = &qword_2B128A8;
    }
    else
    {
      websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
        this,
        4u,
        "asio handle_timer",
        ec);
      if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
      {
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
        __cxa_guard_release(&byte_2B128B8);
      }
      v8 = 3;
      v5 = (__int64 *)off_2870A20;
    }
  }
  else
  {
    v8 = 0;
    v5 = (__int64 *)std::system_category();
  }
  v9 = v5;
  v6 = *((_QWORD *)cntrl + 4);
  if ( !v6 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
}


// Address: 0x2608510 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE7log_errIN5boost6system10error_codeEEEvjPKcRKT_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::log::level l,
        const char *msg,
        const boost::system::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rbx
  const char *v15; // rsi
  size_t v16; // rdx
  std::ostream *v17; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v18; // rbx
  char __str; // [rsp+8h] [rbp-160h] BYREF
  char v20; // [rsp+9h] [rbp-15Fh] BYREF
  size_t v21; // [rsp+10h] [rbp-158h]
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  LODWORD(msg) = ec->m_val;
  v10 = (const char *)(*((__int64 (__fastcall **)(const boost::system::error_category *))ec->m_cat->_vptr$error_category
                       + 2))(ec->m_cat);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  __str = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, &__str, 1u);
  std::ostream::operator<<(v13, (unsigned int)msg);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v9, " (", 2u);
  (*((void (__fastcall **)(char *, const boost::system::error_category *, _QWORD))ec->m_cat->_vptr$error_category + 3))(
    &__str,
    ec->m_cat,
    (unsigned int)ec->m_val);
  if ( (__str & 1) != 0 )
  {
    v15 = (const char *)ptr;
    v16 = v21;
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)__str >> 1;
    v15 = &v20;
  }
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v14, v15, v16);
  std::__put_character_sequence<char,std::char_traits<char>>(v17, ")", 1u);
  if ( (__str & 1) != 0 )
    operator delete(ptr);
  v18 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 28);
  std::stringbuf::str((__int64)&__str, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v18,
    l,
    (const std::string *)&__str);
  if ( (__str & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x2608820 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE7log_errINSt3__110error_codeEEEvjPKcRKT_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<std::error_code>(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::log::level l,
        const char *msg,
        const std::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t cat; // rdx
  std::ostream *v18; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v19; // rbx
  std::error_code v20; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+10h] [rbp-158h]
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v22; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v22 = this;
  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  v10 = (const char *)(*(__int64 (__fastcall **)(const std::error_category *))(*(_QWORD *)ec->__cat_ + 16LL))(ec->__cat_);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  LOBYTE(v20.__val_) = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, (const char *)&v20, 1u);
  v14 = (std::ostream *)std::ostream::operator<<(v13, (unsigned int)ec->__val_);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, " (", 2u);
  std::error_code::message(&v20);
  if ( (v20.__val_ & 1) != 0 )
  {
    v16 = (const char *)ptr;
    cat = (size_t)v20.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v20.__val_) >> 1;
    v16 = (char *)&v20.__val_ + 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, cat);
  std::__put_character_sequence<char,std::char_traits<char>>(v18, ")", 1u);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  v19 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)v22 + 28);
  std::stringbuf::str((__int64)&v20, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v19,
    l,
    (const std::string *)&v20);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x260cf40 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE8dispatchENSt3__18functionIFvvEEE
__int64 __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::dispatch(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        __int64 a2)
{
  __int64 v2; // r15
  boost::asio::io_service::strand *v3; // rbx
  __int64 v4; // rdi
  _BYTE *v5; // rcx
  _BYTE v7[32]; // [rsp+0h] [rbp-E8h] BYREF
  _BYTE *v8; // [rsp+20h] [rbp-C8h]
  boost::asio::io_service::strand v9; // [rsp+30h] [rbp-B8h]
  _BYTE v10[32]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE *v11; // [rsp+60h] [rbp-88h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::function<void ()>,boost::asio::detail::is_continuation_if_running> v12; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v13; // [rsp+C8h] [rbp-20h]

  v13 = __readfsqword(0x28u);
  v2 = *((_QWORD *)this + 34);
  v3 = (boost::asio::io_service::strand *)*((_QWORD *)this + 35);
  v4 = *(_QWORD *)(a2 + 32);
  if ( !v4 )
  {
    v8 = 0;
    v9 = *v3;
LABEL_9:
    v11 = 0;
    v12.dispatcher_ = v9;
    goto LABEL_10;
  }
  if ( a2 == v4 )
  {
    v8 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    v5 = v8;
  }
  else
  {
    v5 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v8 = v5;
  }
  v9 = *v3;
  if ( !v5 )
    goto LABEL_9;
  if ( v7 != v5 )
  {
    v11 = v5;
    v8 = 0;
    v12.dispatcher_ = v9;
    goto LABEL_12;
  }
  v11 = v10;
  (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v10);
  v5 = v11;
  v12.dispatcher_ = v9;
  if ( !v11 )
  {
LABEL_10:
    v12.handler_.__f_ = 0;
    goto LABEL_15;
  }
LABEL_12:
  if ( v10 == v5 )
  {
    v12.handler_.__f_ = (std::function<void ()>::__base *)&v12.handler_;
    (*(void (__fastcall **)(_BYTE *, std::function<void ()> *))(*(_QWORD *)v5 + 24LL))(v5, &v12.handler_);
  }
  else
  {
    v12.handler_.__f_ = (std::function<void ()>::__base *)v5;
    v11 = 0;
  }
LABEL_15:
  boost::asio::detail::task_io_service::post<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::function<void ()(void)>,boost::asio::detail::is_continuation_if_running>>(
    *(boost::asio::detail::task_io_service_0 **)(v2 + 8),
    &v12);
  if ( &v12.handler_ == (std::function<void ()> *)v12.handler_.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v12.handler_.__f_->_vptr$__base + 4))(v12.handler_.__f_);
  }
  else if ( v12.handler_.__f_ )
  {
    (*((void (**)(void))v12.handler_.__f_->_vptr$__base + 5))();
  }
  if ( v10 == v11 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 32LL))(v11);
  }
  else if ( v11 )
  {
    (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
  }
  if ( v7 == v8 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (**)(void))(*(_QWORD *)v8 + 40LL))();
  }
  std::system_category();
  return 0;
}


// Address: 0x2610ec0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE11async_writeERKNSt3__16vectorINS0_6bufferENS7_9allocatorIS9_EEEENS7_8functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const std::vector<websocketpp::transport::buffer> *bufs,
        __int64 a3)
{
  _OWORD *i; // rbp
  _OWORD *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *v9; // r14
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v10; // rdi
  _BYTE *v11; // rax
  _BYTE *v12; // rax
  _QWORD *exception; // rax
  _BYTE v14[32]; // [rsp+0h] [rbp-D8h] BYREF
  _BYTE *v15; // [rsp+20h] [rbp-B8h]
  websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > __x; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE *v18; // [rsp+90h] [rbp-48h]
  unsigned __int64 v19; // [rsp+A0h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  if ( *((_QWORD *)this + 342) )
  {
    for ( i = *(_OWORD **)bufs; i != *((_OWORD **)bufs + 1); ++i )
    {
      *(_OWORD *)&__x.allocator_ = *i;
      v6 = (_OWORD *)*((_QWORD *)this + 40);
      if ( (unsigned __int64)v6 >= *((_QWORD *)this + 41) )
      {
        std::vector<boost::asio::const_buffer>::__push_back_slow_path<boost::asio::const_buffer>(
          (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 312),
          (boost::asio::const_buffer *)&__x);
      }
      else
      {
        *v6 = *(_OWORD *)&__x.allocator_;
        *((_QWORD *)this + 40) += 16LL;
      }
    }
    v7 = *(_QWORD *)(a3 + 32);
    if ( v7 )
    {
      if ( a3 == v7 )
      {
        *(_QWORD *)&__x.handler_.__buf_.__lx[16] = &__x;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      }
      else
      {
        *(_QWORD *)&__x.handler_.__buf_.__lx[16] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      *(_QWORD *)&__x.handler_.__buf_.__lx[16] = 0;
    }
    std::function<void ()(std::error_code const&)>::swap(
      (std::function<void (const std::error_code &)> *)&__x,
      (std::function<void (const std::error_code &)> *)((char *)this + 2560));
    if ( &__x == *(websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > **)&__x.handler_.__buf_.__lx[16] )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&__x.handler_.__buf_.__lx[16] + 32LL))(*(_QWORD *)&__x.handler_.__buf_.__lx[16]);
    }
    else if ( *(_QWORD *)&__x.handler_.__buf_.__lx[16] )
    {
      (*(void (**)(void))(**(_QWORD **)&__x.handler_.__buf_.__lx[16] + 40LL))();
    }
    v9 = (boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *)*((_QWORD *)this + 7);
    v10 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 342);
    if ( v10 )
    {
      if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2704) != v10 )
      {
        v11 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v10 + 16LL))(v10);
        v15 = v11;
        if ( !v11 )
          goto LABEL_24;
LABEL_36:
        if ( v14 == v11 )
        {
          v18 = v17;
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 24LL))(v11);
          v12 = v18;
        }
        else
        {
          v12 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 16LL))(v11);
          v18 = v12;
        }
        __x.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 1472);
        if ( v12 )
        {
          if ( v17 == v12 )
          {
            __x.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)&__x.handler_;
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 24LL))(v12);
          }
          else
          {
            __x.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          if ( v17 == v18 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v18 + 32LL))(v18);
          }
          else if ( v18 )
          {
            (*(void (**)(void))(*(_QWORD *)v18 + 40LL))();
          }
          goto LABEL_26;
        }
LABEL_25:
        __x.handler_.__f_ = 0;
LABEL_26:
        boost::asio::async_write<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>>,std::vector<boost::asio::const_buffer>,websocketpp::transport::asio::custom_alloc_handler<std::function<void ()(boost::system::error_code const&,unsigned long)>>>(
          v9,
          (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 312),
          &__x);
        if ( &__x.handler_ == (std::function<void (const boost::system::error_code &,unsigned long)> *)__x.handler_.__f_ )
        {
          (*((void (__fastcall **)(std::function<void (const boost::system::error_code &,unsigned long)>::__base *))__x.handler_.__f_->_vptr$__base
           + 4))(__x.handler_.__f_);
        }
        else if ( __x.handler_.__f_ )
        {
          (*((void (**)(void))__x.handler_.__f_->_vptr$__base + 5))();
        }
        if ( v14 == v15 )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 32LL))(v15);
        }
        else if ( v15 )
        {
          (*(void (**)(void))(*(_QWORD *)v15 + 40LL))();
        }
        return;
      }
      v15 = v14;
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v10 + 24LL))(v10);
      v11 = v15;
      if ( v15 )
        goto LABEL_36;
    }
    else
    {
      v15 = 0;
    }
LABEL_24:
    v18 = 0;
    __x.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 1472);
    goto LABEL_25;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
    0x400u,
    "async_write (vector) called after async_shutdown");
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  LODWORD(__x.allocator_) = 10;
  *((_QWORD *)&__x.allocator_ + 1) = &qword_2B128A8;
  v8 = *(_QWORD *)(a3 + 32);
  if ( !v8 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > *))(*(_QWORD *)v8 + 48LL))(
    v8,
    &__x);
}


// Address: 0x2614fe0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE19async_read_at_leastEmPcmNSt3__18functionIFvRKNS8_10error_codeEmEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_read_at_least(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        boost::asio::detail::transfer_at_least_t num_bytes,
        char *buf,
        size_t len,
        __int64 a5)
{
  size_t v6; // r15
  char *v7; // r12
  std::ostream *v10; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rdi
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *v14; // r14
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v15; // rdi
  _BYTE *v16; // rax
  _QWORD *v17; // rax
  _QWORD *exception; // rax
  boost::asio::mutable_buffers_1 buffers; // [rsp+10h] [rbp-1C8h] BYREF
  _BYTE v21[32]; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE *v22; // [rsp+40h] [rbp-198h]
  websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > v23; // [rsp+50h] [rbp-188h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-130h]
  void *v25[2]; // [rsp+B8h] [rbp-120h]
  int v26; // [rsp+C8h] [rbp-110h]
  _QWORD v27[18]; // [rsp+D0h] [rbp-108h] BYREF
  int v28; // [rsp+160h] [rbp-78h]
  _QWORD v29[4]; // [rsp+170h] [rbp-68h] BYREF
  _QWORD *v30; // [rsp+190h] [rbp-48h]
  unsigned __int64 v31; // [rsp+1A0h] [rbp-38h]

  v6 = len;
  v7 = buf;
  v31 = __readfsqword(0x28u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 27) + 41LL) & 4) != 0 )
  {
    v27[0] = &off_2875320;
    *(_OWORD *)&v23.allocator_ = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v27, &v23.handler_.__buf_.__lx[8]);
    v27[17] = 0;
    v28 = -1;
    v23.allocator_ = (websocketpp::transport::asio::handler_allocator *)&off_28751B0;
    v27[0] = off_2875200;
    *(_QWORD *)v23.handler_.__buf_.__lx = &off_28751D8;
    std::streambuf::basic_streambuf(&v23.handler_.__buf_.__lx[8]);
    *(_QWORD *)&v23.handler_.__buf_.__lx[8] = &off_28753A8;
    *(_OWORD *)v25 = 0;
    v24 = 0;
    v26 = 24;
    v10 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v23.handler_,
            "asio async_read_at_least: ",
            0x1Au);
    v6 = len;
    std::ostream::operator<<(v10, num_bytes.minimum_);
    v11 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 27);
    std::stringbuf::str((__int64)v29, (__int64)&v23.handler_.__buf_.__lx[8]);
    v7 = buf;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v11,
      0x400u,
      (const std::string *)v29);
    if ( (v29[0] & 1) != 0 )
      operator delete((void *)v29[2]);
    v23.allocator_ = (websocketpp::transport::asio::handler_allocator *)&off_28751B0;
    v27[0] = off_2875200;
    *(_QWORD *)v23.handler_.__buf_.__lx = &off_28751D8;
    *(_QWORD *)&v23.handler_.__buf_.__lx[8] = &off_28753A8;
    if ( (v24 & 1) != 0 )
      operator delete(v25[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v23, off_2875218);
    std::ios::~ios();
  }
  if ( *((_QWORD *)this + 336) )
  {
    v12 = *(_QWORD *)(a5 + 32);
    if ( v12 )
    {
      if ( a5 == v12 )
      {
        *(_QWORD *)&v23.handler_.__buf_.__lx[16] = &v23;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
      }
      else
      {
        *(_QWORD *)&v23.handler_.__buf_.__lx[16] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    else
    {
      *(_QWORD *)&v23.handler_.__buf_.__lx[16] = 0;
    }
    std::function<void ()(std::error_code const&,unsigned long)>::swap(
      (std::function<void (const std::error_code &,unsigned long)> *)&v23,
      (std::function<void (const std::error_code &,unsigned long)> *)((char *)this + 2512));
    if ( &v23 == *(websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > **)&v23.handler_.__buf_.__lx[16] )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v23.handler_.__buf_.__lx[16] + 32LL))(*(_QWORD *)&v23.handler_.__buf_.__lx[16]);
      if ( *((_QWORD *)this + 318) )
        goto LABEL_20;
    }
    else
    {
      if ( *(_QWORD *)&v23.handler_.__buf_.__lx[16] )
        (*(void (**)(void))(**(_QWORD **)&v23.handler_.__buf_.__lx[16] + 40LL))();
      if ( *((_QWORD *)this + 318) )
      {
LABEL_20:
        v14 = (boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *)*((_QWORD *)this + 7);
        buffers.data_ = v7;
        buffers.size_ = v6;
        v15 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 336);
        if ( v15 )
        {
          if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2656) != v15 )
          {
            v16 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v15 + 16LL))(v15);
            v22 = v16;
            if ( !v16 )
              goto LABEL_27;
LABEL_39:
            if ( v21 == v16 )
            {
              v30 = v29;
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 24LL))(v16);
              v17 = v30;
            }
            else
            {
              v17 = (_QWORD *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 16LL))(v16);
              v30 = v17;
            }
            v23.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 432);
            if ( v17 )
            {
              if ( v29 == v17 )
              {
                v23.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)&v23.handler_;
                (*(void (__fastcall **)(_QWORD *))(*v17 + 24LL))(v17);
              }
              else
              {
                v23.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)(*(__int64 (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
              }
              if ( v29 == v30 )
              {
                (*(void (__fastcall **)(_QWORD *))(*v30 + 32LL))(v30);
              }
              else if ( v30 )
              {
                (*(void (**)(void))(*v30 + 40LL))();
              }
              goto LABEL_29;
            }
LABEL_28:
            v23.handler_.__f_ = 0;
LABEL_29:
            boost::asio::async_read<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>>,boost::asio::mutable_buffers_1,boost::asio::detail::transfer_at_least_t,websocketpp::transport::asio::custom_alloc_handler<std::function<void ()(boost::system::error_code const&,unsigned long)>>>(
              v14,
              &buffers,
              num_bytes,
              &v23);
            if ( &v23.handler_ == (std::function<void (const boost::system::error_code &,unsigned long)> *)v23.handler_.__f_ )
            {
              (*((void (__fastcall **)(std::function<void (const boost::system::error_code &,unsigned long)>::__base *))v23.handler_.__f_->_vptr$__base
               + 4))(v23.handler_.__f_);
            }
            else if ( v23.handler_.__f_ )
            {
              (*((void (**)(void))v23.handler_.__f_->_vptr$__base + 5))();
            }
            if ( v21 == v22 )
            {
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 32LL))(v22);
            }
            else if ( v22 )
            {
              (*(void (**)(void))(*(_QWORD *)v22 + 40LL))();
            }
            return;
          }
          v22 = v21;
          (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v15 + 24LL))(v15);
          v16 = v22;
          if ( v22 )
            goto LABEL_39;
        }
        else
        {
          v22 = 0;
        }
LABEL_27:
        v30 = 0;
        v23.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 432);
        goto LABEL_28;
      }
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
      0x400u,
      "asio con async_read_at_least called with bad handler");
    goto LABEL_20;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
    0x400u,
    "async_read_at_least called after async_shutdown");
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  LODWORD(v23.allocator_) = 10;
  *((_QWORD *)&v23.allocator_ + 1) = &qword_2B128A8;
  v29[0] = 0;
  v13 = *(_QWORD *)(a5 + 32);
  if ( !v13 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > *, _QWORD *))(*(_QWORD *)v13 + 48LL))(
    v13,
    &v23,
    v29);
}


// Address: 0x2618570 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE9init_asioEPN5boost4asio10io_serviceE
std::error_code __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::init_asio(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        io_service_ptr io_service)
{
  char *v3; // rbp
  boost::asio::detail::service_registry *service_registry; // rdi
  boost::asio::detail::strand_service *v5; // rax
  volatile signed __int64 *v6; // rbx
  std::__shared_weak_count *v7; // rdi
  boost::asio::io_service::strand *v8; // rbx
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type *v9; // r15
  volatile signed __int64 *v10; // rax
  std::__shared_weak_count *v11; // rbp
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v13; // rdi
  boost::asio::io_service::strand *v14; // rbx
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type *v15; // r12
  volatile signed __int64 *v16; // rax
  std::__shared_weak_count *v17; // rbp
  bool v18; // r8
  std::__shared_weak_count *v19; // rbx
  volatile signed __int64 *v20; // rax
  websocketpp::transport::asio::tls_socket::connection::strand_ptr v21; // rdx
  std::error_code inited; // rax
  int val; // ebp
  const std::error_category *cat; // r14
  std::__shared_weak_count *v25; // rbx
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v26; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v27; // rdi
  _QWORD *exception; // rax
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(const boost::system::error_code &,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> v30; // [rsp+0h] [rbp-78h] BYREF
  websocketpp::transport::asio::tls_socket::connection::strand_ptr strand; // [rsp+38h] [rbp-40h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  *((_QWORD *)this + 34) = io_service;
  v3 = (char *)operator new(0x28u);
  *(_OWORD *)(v3 + 8) = 0;
  *(_QWORD *)v3 = &off_29C3888;
  service_registry = io_service->service_registry_;
  v30.dispatcher_.service_ = (boost::asio::detail::strand_service *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::detail::strand_service>;
  v30.dispatcher_.impl_ = 0;
  v5 = (boost::asio::detail::strand_service *)boost::asio::detail::service_registry::do_use_service(
                                                service_registry,
                                                (const boost::asio::io_service::service::key_0 *)&v30,
                                                boost::asio::detail::service_registry::create<boost::asio::detail::strand_service>);
  *((_QWORD *)v3 + 3) = v5;
  boost::asio::detail::strand_service::construct(v5, (boost::asio::detail::strand_service::implementation_type *)v3 + 4);
  *((_QWORD *)this + 35) = v3 + 24;
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = v3;
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  v7 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v7 )
    goto LABEL_34;
  v8 = (boost::asio::io_service::strand *)*((_QWORD *)this + 35);
  v9 = *(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type **)this;
  v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v7);
  if ( !v10 )
    goto LABEL_34;
  v11 = (std::__shared_weak_count *)v10;
  _InterlockedAdd64(v10 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
    std::__shared_weak_count::__release_weak(v11);
  }
  v30.dispatcher_ = *v8;
  *(_OWORD *)&v30.handler_.__f_ = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_async_read;
  v30.handler_.__bound_args_.__base_.__value_.__ptr_ = v9;
  v30.handler_.__bound_args_.__base_.__value_.__cntrl_ = v11;
  std::function<void ()(boost::system::error_code const&,unsigned long)>::operator=<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(boost::system::error_code const&,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>,std::placeholders::__ph<1> const&,std::placeholders::__ph<2> const&>,boost::asio::detail::is_continuation_if_running>,void>(
    (std::function<void (const boost::system::error_code &,unsigned long)> *)((char *)this + 2656),
    &v30);
  cntrl = v30.handler_.__bound_args_.__base_.__value_.__cntrl_;
  if ( v30.handler_.__bound_args_.__base_.__value_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)v30.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v13 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v13
    || (v14 = (boost::asio::io_service::strand *)*((_QWORD *)this + 35),
        v15 = *(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type **)this,
        (v16 = (volatile signed __int64 *)std::__shared_weak_count::lock(v13)) == 0) )
  {
LABEL_34:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v17 = (std::__shared_weak_count *)v16;
  _InterlockedAdd64(v16 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v16 + 16))(v16);
    std::__shared_weak_count::__release_weak(v17);
  }
  v30.dispatcher_ = *v14;
  *(_OWORD *)&v30.handler_.__f_ = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_async_write;
  v30.handler_.__bound_args_.__base_.__value_.__ptr_ = v15;
  v30.handler_.__bound_args_.__base_.__value_.__cntrl_ = v17;
  std::function<void ()(boost::system::error_code const&,unsigned long)>::operator=<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(boost::system::error_code const&,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>,std::placeholders::__ph<1> const&,std::placeholders::__ph<2> const&>,boost::asio::detail::is_continuation_if_running>,void>(
    (std::function<void (const boost::system::error_code &,unsigned long)> *)((char *)this + 2704),
    &v30);
  v19 = v30.handler_.__bound_args_.__base_.__value_.__cntrl_;
  if ( v30.handler_.__bound_args_.__base_.__value_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)v30.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
    std::__shared_weak_count::__release_weak(v19);
  }
  strand.__ptr_ = (std::shared_ptr<boost::asio::io_service::strand>::element_type *)*((_QWORD *)this + 35);
  v20 = (volatile signed __int64 *)*((_QWORD *)this + 36);
  strand.__cntrl_ = (std::__shared_weak_count *)v20;
  if ( v20 )
    _InterlockedAdd64(v20 + 1, 1u);
  v21.__cntrl_ = (std::__shared_weak_count *)*((unsigned __int8 *)this + 208);
  v21.__ptr_ = (std::shared_ptr<boost::asio::io_service::strand>::element_type *)&strand;
  inited = websocketpp::transport::asio::tls_socket::connection::init_asio(
             (websocketpp::transport::asio::tls_socket::connection *)this,
             io_service,
             v21,
             v18);
  val = inited.__val_;
  cat = inited.__cat_;
  v25 = strand.__cntrl_;
  if ( strand.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)strand.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
    std::__shared_weak_count::__release_weak(v25);
  }
  if ( val )
  {
    v26 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 336);
    if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2656) == v26 )
    {
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v26 + 32LL))(v26);
    }
    else if ( v26 )
    {
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v26 + 40LL))(v26);
    }
    *((_QWORD *)this + 336) = 0;
    v27 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 342);
    if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2704) == v27 )
    {
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v27 + 32LL))(v27);
    }
    else if ( v27 )
    {
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v27 + 40LL))(v27);
    }
    *((_QWORD *)this + 342) = 0;
  }
  result.__val_ = val;
  result.__cat_ = cat;
  return result;
}


// Address: 0x2618910 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE17handle_async_readERKN5boost6system10error_codeEm
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_async_read(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const boost::system::error_code *ec,
        size_t bytes_transferred)
{
  __int64 *v7; // rdx
  __int64 v8; // rdi
  int v9; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+8h] [rbp-30h]
  size_t v11[5]; // [rsp+10h] [rbp-28h] BYREF
  boost::system::error_code v12; // 0:esi.4,8:rdx.8

  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
    0x400u,
    "asio con handle_async_read");
  v9 = 0;
  v10 = (__int64 *)std::system_category();
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  v12 = *ec;
  if ( (void (__fastcall ***)(boost::system::error_category *__hidden))v12.m_cat != off_2870A08 || v12.m_val != 2 )
  {
    if ( !v12.m_val )
      goto LABEL_14;
    v9 = websocketpp::transport::asio::tls_socket::connection::translate_ec(
           (websocketpp::transport::asio::tls_socket::connection *)this,
           v12);
    v10 = v7;
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( v10 != &qword_2B128A8 || v9 != 11 )
    {
      if ( (_BYTE)byte_2B128B0 || !__cxa_guard_acquire(&byte_2B128B0) )
      {
        if ( v10 != &qword_2B128A8 )
          goto LABEL_14;
      }
      else
      {
        qword_2B128A8 = (__int64)off_29C2FF8;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
        __cxa_guard_release(&byte_2B128B0);
        if ( v10 != &qword_2B128A8 )
          goto LABEL_14;
      }
      if ( v9 != 2 )
        goto LABEL_14;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio async_read_at_least",
      ec);
    goto LABEL_14;
  }
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  v9 = 7;
  v10 = &qword_2B128A8;
LABEL_14:
  v8 = *((_QWORD *)this + 318);
  if ( v8 )
  {
    v11[0] = bytes_transferred;
    (*(void (__fastcall **)(__int64, int *, size_t *))(*(_QWORD *)v8 + 48LL))(v8, &v9, v11);
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
      0x400u,
      "handle_async_read called with null read handler");
  }
}


// Address: 0x2618c60 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE18handle_async_writeERKN5boost6system10error_codeEm
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_async_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const boost::system::error_code *ec,
        size_t a3)
{
  __int64 v4; // rdi
  int v5; // [rsp+8h] [rbp-20h] BYREF
  __int64 *v6; // [rsp+10h] [rbp-18h]

  *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
  v5 = 0;
  v6 = (__int64 *)std::system_category();
  if ( ec->m_val )
  {
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio async_write",
      ec);
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v5 = 2;
    v6 = &qword_2B128A8;
  }
  v4 = *((_QWORD *)this + 324);
  if ( v4 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 48LL))(v4, &v5);
  else
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
      0x400u,
      "handle_async_write called with null write handler");
}


// Address: 0x261af90 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE10proxy_dataC2Ev
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_data::proxy_data(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_data *this)
{
  char *v1; // rax
  char *v2; // rax
  __int64 v3; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = (char *)this + 32;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 32000000;
  *((_DWORD *)this + 24) = 0;
  v1 = (char *)operator new(0x30u);
  *(_OWORD *)(v1 + 8) = 0;
  *(_QWORD *)v1 = off_29C3838;
  *(_OWORD *)(v1 + 24) = 0;
  *((_QWORD *)v1 + 5) = 0;
  *((_QWORD *)this + 13) = v1 + 24;
  *((_QWORD *)this + 14) = v1;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 25) = (char *)this + 208;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 32000000;
  *((_DWORD *)this + 68) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  v2 = (char *)operator new(0x30u);
  *(_OWORD *)(v2 + 8) = 0;
  *(_QWORD *)v2 = off_29C3838;
  *(_OWORD *)(v2 + 24) = 0;
  *((_QWORD *)v2 + 5) = 0;
  *((_QWORD *)this + 39) = v2 + 24;
  *((_QWORD *)this + 40) = v2;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  std::streambuf::basic_streambuf((char *)this + 360);
  *((_QWORD *)this + 45) = &off_29C3BB8;
  *((_QWORD *)this + 53) = -1;
  *((_OWORD *)this + 27) = 0;
  *((_QWORD *)this + 56) = 0;
  std::vector<char>::__append(
    (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_data *)((char *)this + 432),
    0x80u);
  v3 = *((_QWORD *)this + 54);
  *((_QWORD *)this + 47) = v3;
  *((_QWORD *)this + 48) = v3;
  *((_QWORD *)this + 49) = v3;
  *((_QWORD *)this + 51) = v3;
  *((_QWORD *)this + 50) = v3;
  *((_QWORD *)this + 52) = v3 + 128;
  *((_QWORD *)this + 57) = 5000;
  *((_OWORD *)this + 29) = 0;
}


// Address: 0x261b460 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE10proxy_dataD2Ev
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_data::~proxy_data(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_data *this)
{
  volatile signed __int64 *v2; // r14
  void *v3; // rdi
  volatile signed __int64 *v4; // r14

  v2 = (volatile signed __int64 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  *((_QWORD *)this + 45) = &off_29C3BB8;
  v3 = (void *)*((_QWORD *)this + 54);
  if ( v3 )
  {
    *((_QWORD *)this + 55) = v3;
    operator delete(v3);
  }
  std::streambuf::~streambuf();
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
    operator delete(*((void **)this + 44));
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 40);
  if ( !v4 || _InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 280) & 1) == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  if ( (*((_BYTE *)this + 280) & 1) != 0 )
LABEL_11:
    operator delete(*((void **)this + 37));
LABEL_12:
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    operator delete(*((void **)this + 31));
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 200),
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 26));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  websocketpp::http::parser::request::~request(this);
}


// Address: 0x261cbe0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE10proxy_initERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
std::error_code __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_init(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const std::string *authority)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  soap *v7; // rdi
  websocketpp::http::parser::request *v8; // rdi
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v13; // rdi
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v14; // rax
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // ebp
  const std::error_category *v19; // rbx
  __int128 v21; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  std::tuple<> __args; // [rsp+20h] [rbp-28h] BYREF
  std::tuple<const std::string &> v24; // [rsp+28h] [rbp-20h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  v7 = (soap *)*((_QWORD *)this + 32);
  if ( v7 )
  {
    *((_QWORD *)&v21 + 1) = 0;
    ptr = 0;
    LOBYTE(v21) = 16;
    *(_QWORD *)((char *)&v21 + 1) = 0x312E312F50545448LL;
    std::string::operator=(v7, (int)&v21, v2, v3, v4, v5);
    if ( (v21 & 1) != 0 )
      operator delete(ptr);
    v8 = (websocketpp::http::parser::request *)*((_QWORD *)this + 32);
    *((_QWORD *)&v21 + 1) = 0;
    ptr = 0;
    LOBYTE(v21) = 14;
    *(_QWORD *)((char *)&v21 + 1) = 0x5443454E4E4F43LL;
    websocketpp::http::parser::request::set_method(v8, (const std::string *)&v21);
    if ( (v21 & 1) != 0 )
      operator delete(ptr);
    std::string::operator=((soap *)(*((_QWORD *)this + 32) + 144LL), (int)authority, v9, v10, v11, v12);
    v13 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)*((_QWORD *)this + 32);
    v21 = 0;
    ptr = 0;
    LOBYTE(v21) = 8;
    *(_DWORD *)((char *)&v21 + 1) = 1953722184;
    BYTE5(v21) = 0;
    v24.__base_.__value_ = (const std::string *)&v21;
    v14 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            v13 + 1,
            (const std::string *)&v21,
            &stru_5D7E80,
            &v24,
            &__args);
    std::string::operator=((soap *)&v14.first.__ptr_[7], (int)authority, *(int *)&v14.second, v15, v16, v17);
    if ( (v21 & 1) != 0 )
      operator delete(ptr);
    v18 = 0;
    v19 = (const std::error_category *)std::system_category();
  }
  else
  {
    v18 = 9;
    v19 = (const std::error_category *)&qword_2B12898;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v19 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
  }
  result.__val_ = v18;
  result.__cat_ = v19;
  return result;
}


// Address: 0x26272c0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE4initENSt3__18functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::init(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rdi
  __int64 v6; // r15
  volatile signed __int64 *v7; // rax
  std::__shared_weak_count *v8; // rbx
  char *v9; // rax
  _QWORD *exception; // rax
  websocketpp::transport::init_handler v11; // [rsp+0h] [rbp-88h] BYREF
  std::function<void (const std::error_code &)> v12; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-20h]

  v13 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 27);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "asio connection init");
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v12.__f_ = (std::function<void (const std::error_code &)>::__base *)&v12;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v12.__f_ = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v12.__f_ = 0;
  }
  std::function<void ()(std::error_code const&)>::swap(
    &v12,
    (std::function<void (const std::error_code &)> *)((char *)this + 2608));
  if ( &v12 == (std::function<void (const std::error_code &)> *)v12.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v12.__f_->_vptr$__base + 4))(v12.__f_);
  }
  else if ( v12.__f_ )
  {
    (*((void (**)(void))v12.__f_->_vptr$__base + 5))();
  }
  v5 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v5 || (v6 = *(_QWORD *)this, (v7 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v8 = (std::__shared_weak_count *)v7;
  _InterlockedAdd64(v7 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak(v8);
  }
  v9 = (char *)operator new(0x28u);
  *(_QWORD *)v9 = &off_29C4018;
  *(_OWORD *)(v9 + 8) = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_pre_init;
  *((_QWORD *)v9 + 3) = v6;
  *((_QWORD *)v9 + 4) = v8;
  v11.__f_ = (std::function<void (const std::error_code &)>::__base *)v9;
  websocketpp::transport::asio::tls_socket::connection::pre_init(
    (websocketpp::transport::asio::tls_socket::connection *)this,
    v11);
  if ( &v11 == (websocketpp::transport::init_handler *)v11.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, websocketpp::transport::init_handler *))v11.__f_->_vptr$__base
     + 4))(
      v11.__f_,
      &v11);
  }
  else if ( v11.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, websocketpp::transport::init_handler *))v11.__f_->_vptr$__base
     + 5))(
      v11.__f_,
      &v11);
  }
}


// Address: 0x26279c0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE15handle_pre_initERKNSt3__110error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_pre_init(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const std::error_code *ec)
{
  __int64 v3; // rdi
  __int64 v4; // rdi
  volatile signed __int64 *v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *exception; // rax
  __int64 v11; // [rsp+8h] [rbp-20h] BYREF
  std::__shared_weak_count *v12; // [rsp+10h] [rbp-18h]

  v3 = *((_QWORD *)this + 27);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "asio connection handle pre_init");
  v4 = *((_QWORD *)this + 46);
  if ( v4 )
  {
    v11 = *((_QWORD *)this + 37);
    v5 = (volatile signed __int64 *)*((_QWORD *)this + 38);
    v12 = (std::__shared_weak_count *)v5;
    if ( v5 )
    {
      _InterlockedAdd64(v5 + 2, 1u);
      v4 = *((_QWORD *)this + 46);
      if ( !v4 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v11);
    if ( v12 )
      std::__shared_weak_count::__release_weak(v12);
  }
  if ( ec->__val_ )
  {
    v6 = *((_QWORD *)this + 330);
    if ( !v6 )
    {
      v9 = __cxa_allocate_exception(8u);
      *v9 = off_28852C8;
      __cxa_throw(
        v9,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, const std::error_code *))(*(_QWORD *)v6 + 48LL))(v6, ec);
  }
  v7 = *((unsigned __int8 *)this + 232);
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)this + 30);
  else
    v8 = v7 >> 1;
  if ( v8 )
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_write(this);
  else
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::post_init(this);
}


// Address: 0x2627b10 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE11proxy_writeEv
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  boost::asio::detail::strand_service *v8; // rax
  boost::asio::detail::strand_service::strand_impl *v9; // rcx
  boost::asio::io_service::strand *v10; // rax
  std::__shared_weak_count *v11; // rdi
  __int64 v12; // r12
  std::__shared_weak_count *v13; // r15
  volatile signed __int64 *v14; // rax
  std::__shared_weak_count *v15; // rbx
  char *v16; // r14
  char *v17; // rdi
  _OWORD *v18; // rbx
  _BYTE *v19; // rdi
  __int64 v20; // rax
  boost::asio::io_service::strand dispatcher; // xmm0
  volatile signed __int64 *v22; // rbx
  std::__shared_weak_count *impl; // rbx
  std::__shared_weak_count *v24; // rbx
  std::__shared_weak_count *v25; // rdi
  boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v26; // r12
  boost::asio::io_service::strand *v27; // r13
  std::__shared_weak_count *v28; // r15
  volatile signed __int64 *v29; // rax
  std::__shared_weak_count *v30; // rbx
  char *v31; // rdi
  std::function<void (const std::error_code &)>::__base *v32; // rax
  const std::vector<boost::asio::const_buffer> *v33; // rbp
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v35; // rbx
  _QWORD *exception; // rax
  _QWORD *v37; // rax
  __m128i v38; // [rsp+10h] [rbp-168h] BYREF
  std::__shared_weak_count *v39[2]; // [rsp+20h] [rbp-158h]
  _BYTE v40[32]; // [rsp+30h] [rbp-148h] BYREF
  std::function<void (const std::error_code &)>::__base *v41; // [rsp+50h] [rbp-128h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> __x; // [rsp+60h] [rbp-118h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-B8h]
  std::__shared_weak_count *v44[2]; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE v45[32]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE *v46; // [rsp+100h] [rbp-78h]
  _BYTE v47[32]; // [rsp+110h] [rbp-68h] BYREF
  _BYTE *v48; // [rsp+130h] [rbp-48h]
  unsigned __int64 v49; // [rsp+140h] [rbp-38h]

  v49 = __readfsqword(0x28u);
  v2 = *((_QWORD *)this + 27);
  if ( (*(_BYTE *)(v2 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v2,
      0x400u,
      "asio connection proxy_write");
  if ( *((_QWORD *)this + 32) )
  {
    websocketpp::http::parser::request::raw((websocketpp::http::parser::request *)&__x);
    v3 = *((_QWORD *)this + 32);
    v4 = v3 + 336;
    if ( (*(_BYTE *)(v3 + 336) & 1) != 0 )
    {
      **(_BYTE **)(v3 + 352) = 0;
      *(_QWORD *)(v3 + 344) = 0;
    }
    else
    {
      *(_WORD *)v4 = 0;
    }
    std::string::reserve(v3 + 336, 0);
    *(_QWORD *)(v4 + 16) = __x.handler_.__f_;
    *(boost::asio::io_service::strand *)v4 = __x.dispatcher_;
    v6 = *((_QWORD *)this + 32);
    v7 = *(unsigned __int8 *)(v6 + 336);
    if ( (v7 & 1) != 0 )
    {
      v9 = *(boost::asio::detail::strand_service::strand_impl **)(v6 + 344);
      v8 = *(boost::asio::detail::strand_service **)(v6 + 352);
    }
    else
    {
      v8 = (boost::asio::detail::strand_service *)(v6 + 337);
      v9 = (boost::asio::detail::strand_service::strand_impl *)(v7 >> 1);
    }
    __x.dispatcher_.service_ = v8;
    __x.dispatcher_.impl_ = v9;
    v10 = (boost::asio::io_service::strand *)*((_QWORD *)this + 40);
    if ( (unsigned __int64)v10 >= *((_QWORD *)this + 41) )
    {
      std::vector<boost::asio::const_buffer>::__push_back_slow_path<boost::asio::const_buffer>(
        (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 312),
        (boost::asio::const_buffer *)&__x);
    }
    else
    {
      *v10 = __x.dispatcher_;
      *((_QWORD *)this + 40) += 16LL;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
      0x400u,
      (const std::string *)(*((_QWORD *)this + 32) + 336LL));
    v11 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
    if ( !v11 )
      goto LABEL_78;
    v12 = *(_QWORD *)(*((_QWORD *)this + 32) + 456LL);
    v13 = *(std::__shared_weak_count **)this;
    v14 = (volatile signed __int64 *)std::__shared_weak_count::lock(v11);
    if ( !v14 )
      goto LABEL_78;
    v15 = (std::__shared_weak_count *)v14;
    _InterlockedAdd64(v14 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v14 + 16))(v14);
      std::__shared_weak_count::__release_weak(v15);
    }
    v16 = (char *)this + 2608;
    v43 = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_proxy_timeout;
    v44[0] = v13;
    v44[1] = v15;
    v17 = (char *)*((_QWORD *)this + 330);
    if ( v17 )
    {
      if ( v16 == v17 )
      {
        v46 = v45;
        (*(void (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v45);
      }
      else
      {
        v46 = (_BYTE *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    else
    {
      v46 = 0;
    }
    v48 = 0;
    v18 = operator new(0x60u);
    *(_QWORD *)v18 = &off_29C3F78;
    v18[1] = v43;
    v18[2] = _mm_load_si128((const __m128i *)v44);
    *(_OWORD *)v44 = 0;
    v19 = v46;
    if ( v46 )
    {
      if ( v45 == v46 )
      {
        *((_QWORD *)v18 + 10) = v18 + 3;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v19 + 24LL))(v19);
      }
      else
      {
        *((_QWORD *)v18 + 10) = v46;
        v46 = 0;
      }
    }
    else
    {
      *((_QWORD *)v18 + 10) = 0;
    }
    v48 = v18;
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
      (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)&__x,
      (__int64)this,
      v12,
      (__int64)v47);
    v20 = *((_QWORD *)this + 32);
    dispatcher = __x.dispatcher_;
    __x.dispatcher_ = 0;
    v22 = *(volatile signed __int64 **)(v20 + 472);
    *(boost::asio::io_service::strand *)(v20 + 464) = dispatcher;
    if ( v22 && !_InterlockedExchangeAdd64(v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v22 + 16))(v22);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v22);
    }
    impl = (std::__shared_weak_count *)__x.dispatcher_.impl_;
    if ( __x.dispatcher_.impl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)&__x.dispatcher_.impl_->func_, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)impl + 16LL))(impl);
      std::__shared_weak_count::__release_weak(impl);
    }
    if ( v47 == v48 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v48 + 32LL))(v48);
    }
    else if ( v48 )
    {
      (*(void (**)(void))(*(_QWORD *)v48 + 40LL))();
    }
    if ( v45 == v46 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v46 + 32LL))(v46);
    }
    else if ( v46 )
    {
      (*(void (**)(void))(*(_QWORD *)v46 + 40LL))();
    }
    v24 = v44[1];
    if ( v44[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v44[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(v24);
      std::__shared_weak_count::__release_weak(v24);
    }
    v25 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
    if ( !v25
      || (v26 = (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)*((_QWORD *)this + 7),
          v27 = (boost::asio::io_service::strand *)*((_QWORD *)this + 35),
          v28 = *(std::__shared_weak_count **)this,
          (v29 = (volatile signed __int64 *)std::__shared_weak_count::lock(v25)) == 0) )
    {
LABEL_78:
      exception = __cxa_allocate_exception(8u);
      *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    v30 = (std::__shared_weak_count *)v29;
    _InterlockedAdd64(v29 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v29 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v29 + 16))(v29);
      std::__shared_weak_count::__release_weak(v30);
    }
    v38 = (__m128i)(unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_proxy_write;
    v39[0] = v28;
    v39[1] = v30;
    v31 = (char *)*((_QWORD *)this + 330);
    if ( v31 )
    {
      if ( v16 == v31 )
      {
        v41 = (std::function<void (const std::error_code &)>::__base *)v40;
        (*(void (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v31 + 24LL))(v31, v40);
        v32 = v41;
      }
      else
      {
        v32 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v31 + 16LL))(v31);
        v41 = v32;
      }
    }
    else
    {
      v41 = 0;
      v32 = 0;
    }
    __x.dispatcher_ = *v27;
    *(__m128i *)&__x.handler_.__f_ = _mm_load_si128(&v38);
    __x.handler_.__bound_args_.__base_.std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,false> = *(std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,false> *)v39;
    *(_OWORD *)v39 = 0;
    if ( v32 )
    {
      v33 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 312);
      if ( v40 == (_BYTE *)v32 )
      {
        __x.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&__x.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>;
        (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *))v32->_vptr$__base
         + 3))(
          v32,
          &__x.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>);
      }
      else
      {
        __x.handler_.__bound_args_.__base_.__value_.__f_ = v32;
        v41 = 0;
      }
    }
    else
    {
      __x.handler_.__bound_args_.__base_.__value_.__f_ = 0;
      v33 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 312);
    }
    boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::vector<boost::asio::const_buffer>,boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(std::function<void ()(std::error_code const&)>,boost::system::error_code const&),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&>,boost::asio::detail::is_continuation_if_running>>(
      v26,
      v33,
      &__x);
    if ( &__x.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *)__x.handler_.__bound_args_.__base_.__value_.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))__x.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
       + 4))(__x.handler_.__bound_args_.__base_.__value_.__f_);
    }
    else if ( __x.handler_.__bound_args_.__base_.__value_.__f_ )
    {
      (*((void (**)(void))__x.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
    }
    cntrl = __x.handler_.__bound_args_.__base_.__value_.__cntrl_;
    if ( __x.handler_.__bound_args_.__base_.__value_.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)__x.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    if ( v40 == (_BYTE *)v41 )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v41->_vptr$__base + 4))(v41);
    }
    else if ( v41 )
    {
      (*((void (**)(void))v41->_vptr$__base + 5))();
    }
    v35 = v39[1];
    if ( v39[1] )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v39[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v35 + 16LL))(v35);
        std::__shared_weak_count::__release_weak(v35);
      }
    }
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 28),
      2u,
      "assertion failed: !m_proxy_data in asio::connection::proxy_write");
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    LODWORD(__x.dispatcher_.service_) = 1;
    __x.dispatcher_.impl_ = (boost::asio::detail::strand_service::implementation_type)off_2870A20;
    v5 = *((_QWORD *)this + 330);
    if ( !v5 )
    {
      v37 = __cxa_allocate_exception(8u);
      *v37 = off_28852C8;
      __cxa_throw(
        v37,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> *))(*(_QWORD *)v5 + 48LL))(
      v5,
      &__x);
  }
}


// Address: 0x26282d0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE9post_initEv
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::post_init(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this)
{
  __int64 v2; // rdi
  std::__shared_weak_count *v3; // rdi
  std::__shared_weak_count *v4; // rbp
  volatile signed __int64 *v5; // rax
  std::__shared_weak_count *v6; // rbx
  char *v7; // r13
  char *v8; // rdi
  _OWORD *v9; // rbx
  _BYTE *v10; // rdi
  std::__shared_weak_count *v11; // r15
  volatile signed __int64 *v12; // r14
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *v14; // rbx
  std::__shared_weak_count *v15; // rdi
  std::function<void (const std::error_code &)>::__base *v16; // rbp
  volatile signed __int64 *v17; // rax
  std::__shared_weak_count *v18; // rbx
  char *v19; // rdi
  _OWORD *v20; // rbx
  _BYTE *v21; // rdi
  std::__shared_weak_count *v22; // rbx
  std::__shared_weak_count *v23; // rbx
  _QWORD *exception; // rax
  _QWORD *v25; // rax
  websocketpp::transport::init_handler callback; // [rsp+0h] [rbp-168h] BYREF
  std::__shared_weak_count *v27[2]; // [rsp+30h] [rbp-138h]
  _BYTE v28[32]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE *v29; // [rsp+60h] [rbp-108h]
  _BYTE v30[32]; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE *v31; // [rsp+90h] [rbp-D8h]
  __int128 v32; // [rsp+A0h] [rbp-C8h]
  std::__shared_weak_count *v33[2]; // [rsp+B0h] [rbp-B8h] BYREF
  std::__shared_weak_count *v34[2]; // [rsp+C0h] [rbp-A8h]
  _BYTE v35[32]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE *v36; // [rsp+F0h] [rbp-78h]
  _BYTE v37[32]; // [rsp+100h] [rbp-68h] BYREF
  _BYTE *v38; // [rsp+120h] [rbp-48h]
  unsigned __int64 v39; // [rsp+130h] [rbp-38h]

  v39 = __readfsqword(0x28u);
  v2 = *((_QWORD *)this + 27);
  if ( (*(_BYTE *)(v2 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v2,
      0x400u,
      "asio connection post_init");
  v3 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v3
    || (v4 = *(std::__shared_weak_count **)this,
        (v5 = (volatile signed __int64 *)std::__shared_weak_count::lock(v3)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v6 = (std::__shared_weak_count *)v5;
  _InterlockedAdd64(v5 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak(v6);
  }
  v7 = (char *)this + 2608;
  v32 = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_post_init_timeout;
  v33[0] = v4;
  v33[1] = v6;
  *(_OWORD *)v34 = 0;
  v8 = (char *)*((_QWORD *)this + 330);
  if ( v8 )
  {
    if ( v7 == v8 )
    {
      v36 = v35;
      (*(void (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v35);
    }
    else
    {
      v36 = (_BYTE *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v36 = 0;
  }
  v38 = 0;
  v9 = operator new(0x70u);
  *(_QWORD *)v9 = &off_29C3278;
  v9[1] = v32;
  v9[2] = _mm_load_si128((const __m128i *)v33);
  *(_OWORD *)v33 = 0;
  v9[3] = *(_OWORD *)v34;
  *(_OWORD *)v34 = 0;
  v10 = v36;
  if ( v36 )
  {
    if ( v35 == v36 )
    {
      *((_QWORD *)v9 + 12) = v9 + 4;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v10 + 24LL))(v10);
    }
    else
    {
      *((_QWORD *)v9 + 12) = v36;
      v36 = 0;
    }
  }
  else
  {
    *((_QWORD *)v9 + 12) = 0;
  }
  v38 = v9;
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
    (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)&callback,
    (__int64)this,
    5000,
    (__int64)v37);
  v11 = *(std::__shared_weak_count **)callback.__buf_.__lx;
  v12 = *(volatile signed __int64 **)&callback.__buf_.__lx[8];
  *(_OWORD *)callback.__buf_.__lx = 0;
  if ( v37 == v38 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v38 + 32LL))(v38);
  }
  else if ( v38 )
  {
    (*(void (__fastcall **)(_BYTE *, websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v38 + 40LL))(
      v38,
      this);
  }
  if ( v35 == v36 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v36 + 32LL))(v36);
  }
  else if ( v36 )
  {
    (*(void (__fastcall **)(_BYTE *, websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v36 + 40LL))(
      v36,
      this);
  }
  v13 = v34[1];
  if ( v34[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v34[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
    std::__shared_weak_count::__release_weak(v13);
  }
  v14 = v33[1];
  if ( v33[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v33[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  v15 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v15
    || (v16 = *(std::function<void (const std::error_code &)>::__base **)this,
        (v17 = (volatile signed __int64 *)std::__shared_weak_count::lock(v15)) == 0) )
  {
    v25 = __cxa_allocate_exception(8u);
    *v25 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v25,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v18 = (std::__shared_weak_count *)v17;
  _InterlockedAdd64(v17 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v17 + 16))(v17);
    std::__shared_weak_count::__release_weak(v18);
  }
  *(_OWORD *)&callback.__buf_.__lx[16] = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_post_init;
  callback.__f_ = v16;
  (&callback.__f_)[1] = (std::function<void (const std::error_code &)>::__base *)v18;
  v27[0] = v11;
  v27[1] = (std::__shared_weak_count *)v12;
  if ( v12 )
    _InterlockedAdd64(v12 + 1, 1u);
  v19 = (char *)*((_QWORD *)this + 330);
  if ( v19 )
  {
    if ( v7 == v19 )
    {
      v29 = v28;
      (*(void (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v19 + 24LL))(v19, v28);
    }
    else
    {
      v29 = (_BYTE *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  else
  {
    v29 = 0;
  }
  v31 = 0;
  v20 = operator new(0x70u);
  *(_QWORD *)v20 = &off_29C3278;
  v20[1] = *(_OWORD *)&callback.__buf_.__lx[16];
  v20[2] = _mm_load_si128((const __m128i *)&callback.__f_);
  *(_OWORD *)&callback.__f_ = 0;
  v20[3] = *(_OWORD *)v27;
  *(_OWORD *)v27 = 0;
  v21 = v29;
  if ( v29 )
  {
    if ( v28 == v29 )
    {
      *((_QWORD *)v20 + 12) = v20 + 4;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v21 + 24LL))(v21);
    }
    else
    {
      *((_QWORD *)v20 + 12) = v29;
      v29 = 0;
    }
  }
  else
  {
    *((_QWORD *)v20 + 12) = 0;
  }
  v31 = v20;
  websocketpp::transport::asio::tls_socket::connection::post_init(
    (websocketpp::transport::asio::tls_socket::connection *)this,
    callback);
  if ( v30 == v31 )
  {
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v31 + 32LL))(v31, v30);
  }
  else if ( v31 )
  {
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v31 + 40LL))(v31, v30);
  }
  if ( v28 == v29 )
  {
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v29 + 32LL))(v29, v30);
  }
  else if ( v29 )
  {
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v29 + 40LL))(v29, v30);
  }
  v22 = v27[1];
  if ( v27[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v27[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _BYTE *))(*(_QWORD *)v22 + 16LL))(v22, v30);
    std::__shared_weak_count::__release_weak(v22);
  }
  v23 = (std::__shared_weak_count *)(&callback.__f_)[1];
  if ( (&callback.__f_)[1]
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)&(&callback.__f_)[1][1], 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _BYTE *))(*(_QWORD *)v23 + 16LL))(v23, v30);
    std::__shared_weak_count::__release_weak(v23);
  }
  if ( v12 )
  {
    if ( !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, _BYTE *))(*v12 + 16))(v12, v30);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
    }
  }
}


// Address: 0x2628cd0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE20handle_proxy_timeoutENSt3__18functionIFvRKNS7_10error_codeEEEESB_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_proxy_timeout(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const std::error_code *ec,
        __int64 **a3)
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rdi
  _QWORD *exception; // rax
  int v8; // [rsp+8h] [rbp-30h] BYREF
  __int64 *v9; // [rsp+10h] [rbp-28h]

  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  v4 = *(_DWORD *)a3;
  if ( a3[1] == &qword_2B128A8 && v4 == 5 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
      0x400u,
      "asio handle_proxy_write timer cancelled");
    return;
  }
  if ( v4 )
  {
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_proxy_write",
      (const std::error_code *)a3);
    v5 = *(_QWORD *)&ec[2].__val_;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v5 + 48LL))(v5, a3);
      return;
    }
LABEL_15:
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
    0x400u,
    "asio handle_proxy_write timer expired");
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::cancel(*((boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)this + 7));
  if ( !(_BYTE)byte_2B128B0 )
  {
    if ( __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
  }
  v8 = 9;
  v9 = &qword_2B128A8;
  v6 = *(_QWORD *)&ec[2].__val_;
  if ( !v6 )
    goto LABEL_15;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
}


// Address: 0x26291b0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE18handle_proxy_writeENSt3__18functionIFvRKNS7_10error_codeEEEERKN5boost6system10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_proxy_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        unsigned __int64 ec,
        const boost::system::error_code *a3)
{
  const boost::system::error_code *v4; // r14
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  boost::posix_time::ptime v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  const boost::system::error_code *v15; // rdi
  _QWORD *exception; // rax
  websocketpp::transport::init_handler v17; // [rsp+0h] [rbp-78h] BYREF
  websocketpp::transport::init_handler *v18; // [rsp+30h] [rbp-48h]
  unsigned __int64 v19; // [rsp+48h] [rbp-30h]

  v4 = (const boost::system::error_code *)ec;
  v19 = __readfsqword(0x28u);
  v6 = *((_QWORD *)this + 27);
  if ( (*(_BYTE *)(v6 + 41) & 4) != 0 )
  {
    ec = 1024;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v6,
      0x400u,
      "asio connection handle_proxy_write");
  }
  *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
  if ( a3->m_cat == boost::system::system_category() && a3->m_val == 125 )
    goto LABEL_39;
  v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 32) + 464LL) + 8LL);
  v8.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v9 = v8.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( v7 - 0x7FFFFFFFFFFFFFFELL >= 3 && v9 > 2 )
  {
    v10 = v7 - v8.time_.time_count_.value_;
    goto LABEL_31;
  }
  if ( v7 != 0x8000000000000000LL )
  {
    if ( v7 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_33;
    ec = 0x7FFFFFFFFFFFFFFFLL;
    if ( v7 != 0x7FFFFFFFFFFFFFFFLL && v9 > 2 )
      goto LABEL_25;
  }
  if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_33;
  ec = v7 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x8000000000000000LL )
  {
    v11 = 0x8000000000000000LL;
LABEL_17:
    v9 = v11;
    if ( v8.time_.time_count_.value_ == v11 )
      v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( ec < 2 || v8.time_.time_count_.value_ == v11 )
      goto LABEL_27;
    goto LABEL_23;
  }
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_17;
  }
  if ( ec >= 2 )
  {
LABEL_23:
    if ( v8.time_.time_count_.value_ == 0x8000000000000000LL )
      goto LABEL_33;
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_39:
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 28),
        1u,
        "write operation aborted");
      return;
    }
LABEL_25:
    v7 -= v8.time_.time_count_.value_;
  }
  v9 = v7;
LABEL_27:
  v12 = 0x8000000000000000LL;
  if ( v9 != 0x8000000000000000LL )
    v12 = 0x7FFFFFFFFFFFFFFELL;
  v10 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v9 != 0x7FFFFFFFFFFFFFFFLL )
    v10 = v12;
LABEL_31:
  if ( (unsigned __int64)(v10 - 0x7FFFFFFFFFFFFFFELL) >= 2 && v10 < 0 )
    goto LABEL_39;
LABEL_33:
  if ( a3->m_val )
  {
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio handle_proxy_write",
      a3);
    v13 = *(_QWORD *)(*((_QWORD *)this + 32) + 464LL);
    boost::system::system_category();
    if ( *(_BYTE *)(v13 + 16) )
    {
      boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
        *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v13 + 104LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v13 + 40LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v13 + 24),
        0xFFFFFFFFFFFFFFFFLL);
      *(_BYTE *)(v13 + 16) = 0;
    }
    boost::system::system_category();
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    *(_DWORD *)v17.__buf_.__lx = 3;
    *(_QWORD *)&v17.__buf_.__lx[8] = off_2870A20;
    v14 = *(_QWORD *)&v4[2].m_val;
    if ( !v14 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, websocketpp::transport::init_handler *))(*(_QWORD *)v14 + 48LL))(v14, &v17);
  }
  else
  {
    v15 = *(const boost::system::error_code **)&v4[2].m_val;
    if ( v15 )
    {
      if ( v4 == v15 )
      {
        v18 = (websocketpp::transport::init_handler *)&v17.__buf_.__lx[16];
        (*(void (__fastcall **)(const boost::system::error_code *, unsigned __int8 *, unsigned __int64))(*(_QWORD *)&v15->m_val + 24LL))(
          v15,
          &v17.__buf_.__lx[16],
          v9);
      }
      else
      {
        v18 = (websocketpp::transport::init_handler *)(*(__int64 (__fastcall **)(const boost::system::error_code *, unsigned __int64, unsigned __int64))(*(_QWORD *)&v15->m_val + 16LL))(
                                                        v15,
                                                        ec,
                                                        v9);
      }
    }
    else
    {
      v18 = 0;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_read(
      this,
      v17);
    if ( &v17.__buf_.__lx[16] == (unsigned __int8 *)v18 )
    {
      (*(void (__fastcall **)(websocketpp::transport::init_handler *, unsigned __int8 *))(*(_QWORD *)v18->__buf_.__lx
                                                                                        + 32LL))(
        v18,
        &v17.__buf_.__lx[16]);
    }
    else if ( v18 )
    {
      (*(void (__fastcall **)(websocketpp::transport::init_handler *, unsigned __int8 *))(*(_QWORD *)v18->__buf_.__lx
                                                                                        + 40LL))(
        v18,
        &v17.__buf_.__lx[16]);
    }
  }
}


// Address: 0x262bea0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE10proxy_readENSt3__18functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_read(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r13
  boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v5; // r12
  std::__shared_weak_count *v6; // rdi
  boost::asio::io_service::strand *v7; // r14
  std::__shared_weak_count *v8; // rbp
  volatile signed __int64 *v9; // rax
  std::__shared_weak_count *v10; // rbx
  __int64 v11; // rdi
  std::function<void (const std::error_code &)>::__base *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v16; // rbx
  _QWORD *exception; // rax
  _QWORD *v18; // rax
  __int128 v19; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  __m128i v21; // [rsp+20h] [rbp-E8h] BYREF
  std::__shared_weak_count *v22[2]; // [rsp+30h] [rbp-D8h]
  _BYTE v23[32]; // [rsp+40h] [rbp-C8h] BYREF
  std::function<void (const std::error_code &)>::__base *v24; // [rsp+60h] [rbp-A8h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> handler; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+D0h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 27);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "asio connection proxy_read");
  v4 = *((_QWORD *)this + 32);
  if ( v4 )
  {
    v5 = (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)*((_QWORD *)this + 7);
    v19 = 0;
    ptr = 0;
    LOBYTE(v19) = 8;
    *(_DWORD *)((char *)&v19 + 1) = 168626701;
    BYTE5(v19) = 0;
    v6 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
    if ( !v6
      || (v7 = (boost::asio::io_service::strand *)*((_QWORD *)this + 35),
          v8 = *(std::__shared_weak_count **)this,
          (v9 = (volatile signed __int64 *)std::__shared_weak_count::lock(v6)) == 0) )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    v10 = (std::__shared_weak_count *)v9;
    _InterlockedAdd64(v9 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak(v10);
    }
    v21 = (__m128i)(unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_proxy_read;
    v22[0] = v8;
    v22[1] = v10;
    v11 = *(_QWORD *)(a2 + 32);
    if ( v11 )
    {
      if ( a2 == v11 )
      {
        v24 = (std::function<void (const std::error_code &)>::__base *)v23;
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v23);
        v12 = v24;
      }
      else
      {
        v12 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        v24 = v12;
      }
    }
    else
    {
      v24 = 0;
      v12 = 0;
    }
    handler.dispatcher_ = *v7;
    *(__m128i *)&handler.handler_.__f_ = _mm_load_si128(&v21);
    handler.handler_.__bound_args_.__base_.std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,false> = *(std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,false> *)v22;
    *(_OWORD *)v22 = 0;
    if ( v12 )
    {
      if ( v23 == (_BYTE *)v12 )
      {
        handler.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>;
        (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *))v12->_vptr$__base
         + 3))(
          v12,
          &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>);
      }
      else
      {
        handler.handler_.__bound_args_.__base_.__value_.__f_ = v12;
        v24 = 0;
      }
    }
    else
    {
      handler.handler_.__bound_args_.__base_.__value_.__f_ = 0;
    }
    boost::asio::async_read_until<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(std::function<void ()(std::error_code const&)>,boost::system::error_code const&,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&,std::placeholders::__ph<2> const&>,boost::asio::detail::is_continuation_if_running>>(
      v5,
      (boost::asio::basic_streambuf<std::allocator<char> > *)(v4 + 360),
      (const std::string *)&v19,
      &handler);
    if ( &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *)handler.handler_.__bound_args_.__base_.__value_.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
       + 4))(handler.handler_.__bound_args_.__base_.__value_.__f_);
    }
    else if ( handler.handler_.__bound_args_.__base_.__value_.__f_ )
    {
      (*((void (**)(void))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
    }
    cntrl = handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
    if ( handler.handler_.__bound_args_.__base_.__value_.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)handler.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    if ( v23 == (_BYTE *)v24 )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v24->_vptr$__base + 4))(v24);
    }
    else if ( v24 )
    {
      (*((void (**)(void))v24->_vptr$__base + 5))();
    }
    v16 = v22[1];
    if ( !v22[1] || _InterlockedExchangeAdd64((volatile signed __int64 *)v22[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      if ( (v19 & 1) == 0 )
        return;
      goto LABEL_37;
    }
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
    std::__shared_weak_count::__release_weak(v16);
    if ( (v19 & 1) != 0 )
LABEL_37:
      operator delete(ptr);
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 28),
      2u,
      "assertion failed: !m_proxy_data in asio::connection::proxy_read");
    v13 = *(_QWORD *)(*((_QWORD *)this + 32) + 464LL);
    boost::system::system_category();
    if ( *(_BYTE *)(v13 + 16) )
    {
      boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
        *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v13 + 104LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v13 + 40LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v13 + 24),
        0xFFFFFFFFFFFFFFFFLL);
      *(_BYTE *)(v13 + 16) = 0;
    }
    boost::system::system_category();
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    LODWORD(handler.dispatcher_.service_) = 1;
    handler.dispatcher_.impl_ = (boost::asio::detail::strand_service::implementation_type)off_2870A20;
    v14 = *(_QWORD *)(a2 + 32);
    if ( !v14 )
    {
      v18 = __cxa_allocate_exception(8u);
      *v18 = off_28852C8;
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> *))(*(_QWORD *)v14 + 48LL))(
      v14,
      &handler);
  }
}


// Address: 0x262c680 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE17handle_proxy_readENSt3__18functionIFvRKNS7_10error_codeEEEERKN5boost6system10error_codeEm
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_proxy_read(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        const boost::system::error_code *ec,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbp
  boost::posix_time::ptime v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rsi
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v20; // rbx
  volatile signed __int64 *v21; // rbx
  __int64 v22; // rdi
  std::ostream *v23; // rax
  std::ostream *v24; // rax
  std::ostream *v25; // rax
  __int64 v26; // rsi
  unsigned __int64 v27; // rdx
  size_t v28; // rdx
  const char *v29; // rsi
  std::ostream *v30; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v31; // rbx
  __int64 v32; // rdi
  _QWORD *exception; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  int v36; // [rsp+8h] [rbp-210h] BYREF
  void (***v37)(std::error_category *__hidden); // [rsp+10h] [rbp-208h]
  void *v38; // [rsp+18h] [rbp-200h]
  __m128i v39; // [rsp+20h] [rbp-1F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1E8h] BYREF
  _QWORD v41[8]; // [rsp+38h] [rbp-1E0h] BYREF
  __int128 v42; // [rsp+78h] [rbp-1A0h]
  void *v43[2]; // [rsp+88h] [rbp-190h]
  int v44; // [rsp+98h] [rbp-180h]
  _QWORD v45[18]; // [rsp+A0h] [rbp-178h] BYREF
  int v46; // [rsp+130h] [rbp-E8h]
  _QWORD v47[2]; // [rsp+140h] [rbp-D8h] BYREF
  void *v48[18]; // [rsp+150h] [rbp-C8h] BYREF
  int v49; // [rsp+1E0h] [rbp-38h]

  v6 = *((_QWORD *)this + 27);
  if ( (*(_BYTE *)(v6 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v6,
      0x400u,
      "asio connection handle_proxy_read");
  if ( *(const boost::system::error_category **)(a3 + 8) == boost::system::system_category() && *(_DWORD *)a3 == 125 )
    goto LABEL_44;
  v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 32) + 464LL) + 8LL);
  v8.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v9 = v8.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v7 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v9 > 2 )
  {
    v10 = v7 - v8.time_.time_count_.value_;
    goto LABEL_31;
  }
  if ( v7 != 0x8000000000000000LL )
  {
    if ( v7 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_33;
    if ( v7 != 0x7FFFFFFFFFFFFFFFLL && v9 > 2 )
      goto LABEL_25;
  }
  if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_33;
  v11 = v7 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x8000000000000000LL )
  {
    v12 = 0x8000000000000000LL;
LABEL_17:
    v13 = v12;
    if ( v8.time_.time_count_.value_ == v12 )
      v13 = 0x7FFFFFFFFFFFFFFELL;
    if ( v11 < 2 || v8.time_.time_count_.value_ == v12 )
      goto LABEL_27;
    goto LABEL_23;
  }
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_17;
  }
  if ( v11 >= 2 )
  {
LABEL_23:
    if ( v8.time_.time_count_.value_ == 0x8000000000000000LL )
      goto LABEL_33;
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_44:
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 28),
        1u,
        "read operation aborted");
      return;
    }
LABEL_25:
    v7 -= v8.time_.time_count_.value_;
  }
  v13 = v7;
LABEL_27:
  v14 = 0x8000000000000000LL;
  if ( v13 != 0x8000000000000000LL )
    v14 = 0x7FFFFFFFFFFFFFFELL;
  v10 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
    v10 = v14;
LABEL_31:
  if ( (unsigned __int64)(v10 - 0x7FFFFFFFFFFFFFFELL) >= 2 && v10 < 0 )
    goto LABEL_44;
LABEL_33:
  v15 = *(_QWORD *)(*((_QWORD *)this + 32) + 464LL);
  boost::system::system_category();
  if ( *(_BYTE *)(v15 + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v15 + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v15 + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v15 + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *(_BYTE *)(v15 + 16) = 0;
  }
  boost::system::system_category();
  if ( *(_DWORD *)a3 )
  {
    v16 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 28);
    (*(void (__fastcall **)(_QWORD *))(**(_QWORD **)(a3 + 8) + 24LL))(v47);
    v17 = std::string::insert(v47, 0, "asio handle_proxy_read error: ");
    ptr = *(void **)(v17 + 16);
    v39 = _mm_loadu_si128((const __m128i *)v17);
    *(_OWORD *)v17 = 0;
    *(_QWORD *)(v17 + 16) = 0;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      v16,
      4u,
      (const std::string *)&v39);
    if ( (v39.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v47[0] & 1) != 0 )
      operator delete(v48[0]);
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    v39.m128i_i32[0] = 3;
LABEL_42:
    v39.m128i_i64[1] = (__int64)off_2870A20;
    v18 = *(_QWORD *)&ec[2].m_val;
    if ( !v18 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v18 + 48LL))(v18, &v39);
    return;
  }
  v19 = *((_QWORD *)this + 32);
  if ( !v19 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 28),
      2u,
      "assertion failed: !m_proxy_data in asio::connection::handle_proxy_read");
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    v39.m128i_i32[0] = 1;
    goto LABEL_42;
  }
  v47[0] = (char *)&`vtable for'std::istream + 24;
  v48[0] = (char *)&`vtable for'std::istream + 64;
  v47[1] = 0;
  std::ios_base::init((std::ios_base *)v48, (void *)(v19 + 360));
  v48[17] = 0;
  v49 = -1;
  websocketpp::http::parser::response::consume(
    (websocketpp::http::parser::response *)(*((_QWORD *)this + 32) + 176LL),
    (std::istream *)v47);
  if ( (*(_DWORD *)(*((_QWORD *)this + 32) + 332LL) | 1) == 3 )
  {
    v20 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 27);
    websocketpp::http::parser::response::raw((websocketpp::http::parser::response *)&v39);
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v20,
      0x400u,
      (const std::string *)&v39);
    if ( (v39.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 328LL) == 200 )
    {
      v21 = (volatile signed __int64 *)*((_QWORD *)this + 33);
      *((_OWORD *)this + 16) = 0;
      if ( v21 && !_InterlockedExchangeAdd64(v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v21 + 16))(v21);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
      }
      websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::post_init(this);
    }
    else
    {
      ptr = &off_28751D8;
      v45[0] = &off_2875320;
      v39 = (__m128i)(unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v45, v41);
      v45[17] = 0;
      v46 = -1;
      v39.m128i_i64[0] = (__int64)&off_28751B0;
      v45[0] = off_2875200;
      ptr = &off_28751D8;
      std::streambuf::basic_streambuf(v41);
      v41[0] = &off_28753A8;
      *(_OWORD *)v43 = 0;
      v42 = 0;
      v44 = 24;
      v23 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&ptr,
              "Proxy connection error: ",
              0x18u);
      v24 = (std::ostream *)std::ostream::operator<<(v23, *(unsigned int *)(*((_QWORD *)this + 32) + 328LL));
      v25 = std::__put_character_sequence<char,std::char_traits<char>>(v24, " (", 2u);
      v26 = *((_QWORD *)this + 32);
      v27 = *(unsigned __int8 *)(v26 + 280);
      if ( (v27 & 1) != 0 )
      {
        v28 = *(_QWORD *)(v26 + 288);
        v29 = *(const char **)(v26 + 296);
      }
      else
      {
        v29 = (const char *)(v26 + 281);
        v28 = v27 >> 1;
      }
      v30 = std::__put_character_sequence<char,std::char_traits<char>>(v25, v29, v28);
      std::__put_character_sequence<char,std::char_traits<char>>(v30, ")", 1u);
      v31 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 28);
      std::stringbuf::str((__int64)&v36, (__int64)v41);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        v31,
        4u,
        (const std::string *)&v36);
      if ( (v36 & 1) != 0 )
        operator delete(v38);
      if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
      {
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
        __cxa_guard_release(&byte_2B128B8);
      }
      v36 = 4;
      v37 = off_2870A20;
      v32 = *(_QWORD *)&ec[2].m_val;
      if ( !v32 )
      {
        v35 = __cxa_allocate_exception(8u);
        *v35 = off_28852C8;
        __cxa_throw(
          v35,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 48LL))(v32, &v36);
      v39.m128i_i64[0] = (__int64)&off_28751B0;
      v45[0] = off_2875200;
      ptr = &off_28751D8;
      v41[0] = &off_28753A8;
      if ( (v42 & 1) != 0 )
        operator delete(v43[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v39, off_2875218);
      std::ios::~ios();
    }
  }
  else
  {
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    v39.m128i_i32[0] = 1;
    v39.m128i_i64[1] = (__int64)off_2870A20;
    v22 = *(_QWORD *)&ec[2].m_val;
    if ( !v22 )
    {
      v34 = __cxa_allocate_exception(8u);
      *v34 = off_28852C8;
      __cxa_throw(
        v34,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v22 + 48LL))(v22, &v39);
  }
  std::istream::~istream(v47);
}


// Address: 0x2630f70 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE24handle_post_init_timeoutENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESN_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_post_init_timeout(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        timer_ptr a2,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  const std::error_category *v5; // rcx
  __int64 v6; // rdi
  _QWORD *exception; // rax
  std::error_code v8; // [rsp+0h] [rbp-28h] BYREF

  cntrl = a2.__cntrl_;
  v8.__val_ = 0;
  v8.__cat_ = (const std::error_category *)std::system_category();
  if ( ec->__val_ )
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && ec->__val_ == 5 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
        0x400u,
        "asio post init timer cancelled");
      return;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_post_init_timeout",
      ec);
    v8 = *ec;
  }
  else if ( *((_DWORD *)this + 20) )
  {
    v5 = (const std::error_category *)*((_QWORD *)this + 11);
    v8.__val_ = *((_DWORD *)this + 20);
    v8.__cat_ = v5;
  }
  else
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v8.__val_ = 9;
    v8.__cat_ = (const std::error_category *)&qword_2B128A8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
    0x400u,
    "Asio transport post-init timed out");
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::cancel(*((boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)this + 7));
  v6 = *((_QWORD *)cntrl + 4);
  if ( !v6 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, std::error_code *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
}


// Address: 0x2631580 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE16handle_post_initENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESN_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::handle_post_init(
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **this,
        timer_ptr post_timer,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *ptr; // r12
  __int64 v7; // rbp
  boost::posix_time::ptime v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  boost::asio::basic_io_object<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >,false>::service_type *service; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdi
  volatile signed __int64 *v18; // rax
  __int64 v19; // rdi
  _QWORD *v20; // rax
  _QWORD *exception; // rax
  __int64 v22; // [rsp+8h] [rbp-40h] BYREF
  std::__shared_weak_count *v23; // [rsp+10h] [rbp-38h]

  cntrl = post_timer.__cntrl_;
  ptr = post_timer.__ptr_;
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && ec->__val_ == 5 )
    goto LABEL_46;
  if ( post_timer.__ptr_->service )
  {
    v7 = *((_QWORD *)post_timer.__ptr_->service + 1);
    v8.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
    v9 = v8.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
    if ( (unsigned __int64)(v7 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v9 > 2 )
    {
      v10 = v7 - v8.time_.time_count_.value_;
      goto LABEL_31;
    }
    if ( v7 != 0x8000000000000000LL )
    {
      if ( v7 == 0x7FFFFFFFFFFFFFFELL )
        goto LABEL_33;
      if ( v7 != 0x7FFFFFFFFFFFFFFFLL && v9 > 2 )
        goto LABEL_25;
    }
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_33;
    v11 = v7 - 0x7FFFFFFFFFFFFFFFLL;
    if ( v7 == 0x8000000000000000LL )
    {
      v12 = 0x8000000000000000LL;
    }
    else
    {
      if ( v7 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v11 < 2 )
        {
LABEL_26:
          v13 = v7;
LABEL_27:
          v14 = 0x8000000000000000LL;
          if ( v13 != 0x8000000000000000LL )
            v14 = 0x7FFFFFFFFFFFFFFELL;
          v10 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
            v10 = v14;
LABEL_31:
          if ( (unsigned __int64)(v10 - 0x7FFFFFFFFFFFFFFELL) < 2 || v10 >= 0 )
          {
LABEL_33:
            service = ptr->service;
            if ( ptr->service )
            {
              boost::system::system_category();
              if ( *((_BYTE *)service + 16) )
              {
                boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
                  *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)service + 104LL),
                  (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)service + 40LL),
                  (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)((char *)service + 24),
                  0xFFFFFFFFFFFFFFFFLL);
                *((_BYTE *)service + 16) = 0;
              }
              boost::system::system_category();
            }
            goto LABEL_37;
          }
          goto LABEL_46;
        }
        goto LABEL_23;
      }
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v13 = v12;
    if ( v8.time_.time_count_.value_ == v12 )
      v13 = 0x7FFFFFFFFFFFFFFELL;
    if ( v11 < 2 || v8.time_.time_count_.value_ == v12 )
      goto LABEL_27;
LABEL_23:
    if ( v8.time_.time_count_.value_ == 0x8000000000000000LL )
      goto LABEL_33;
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_46:
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *(this + 27),
        0x400u,
        "post_init cancelled");
      return;
    }
LABEL_25:
    v7 -= v8.time_.time_count_.value_;
    goto LABEL_26;
  }
LABEL_37:
  v16 = (__int64)*(this + 27);
  if ( (*(_BYTE *)(v16 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v16,
      0x400u,
      "asio connection handle_post_init");
  v17 = (__int64)*(this + 52);
  if ( v17 )
  {
    v22 = (__int64)*(this + 37);
    v18 = (volatile signed __int64 *)*(this + 38);
    v23 = (std::__shared_weak_count *)v18;
    if ( v18 )
    {
      _InterlockedAdd64(v18 + 2, 1u);
      v17 = (__int64)*(this + 52);
      if ( !v17 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, &v22);
    if ( v23 )
      std::__shared_weak_count::__release_weak(v23);
  }
  v19 = *((_QWORD *)cntrl + 4);
  if ( !v19 )
  {
    v20 = __cxa_allocate_exception(8u);
    *v20 = off_28852C8;
    __cxa_throw(
      v20,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, const std::error_code *))(*(_QWORD *)v19 + 48LL))(v19, ec);
}


// Address: 0x263f3f0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config15asio_tls_client16transport_configEE11async_writeEPKcmNSt3__18functionIFvRKNS9_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::async_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::transport::asio::handler_allocator *buf,
        size_t len,
        __int64 a4)
{
  const std::vector<boost::asio::const_buffer> *v6; // r14
  _OWORD *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdi
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *v10; // r15
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v11; // rdi
  _BYTE *v12; // rax
  _BYTE *v13; // rax
  _QWORD *exception; // rax
  _BYTE v15[32]; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE *v16; // [rsp+20h] [rbp-A8h]
  websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > __x; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE *v19; // [rsp+90h] [rbp-38h]
  unsigned __int64 v20; // [rsp+A0h] [rbp-28h]

  v20 = __readfsqword(0x28u);
  if ( *((_QWORD *)this + 342) )
  {
    v6 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 312);
    __x.allocator_ = buf;
    *((_QWORD *)&__x.allocator_ + 1) = len;
    v7 = (_OWORD *)*((_QWORD *)this + 40);
    if ( (unsigned __int64)v7 >= *((_QWORD *)this + 41) )
    {
      std::vector<boost::asio::const_buffer>::__push_back_slow_path<boost::asio::const_buffer>(
        (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 312),
        (boost::asio::const_buffer *)&__x);
    }
    else
    {
      *v7 = *(_OWORD *)&__x.allocator_;
      *((_QWORD *)this + 40) += 16LL;
    }
    v9 = *(_QWORD *)(a4 + 32);
    if ( v9 )
    {
      if ( a4 == v9 )
      {
        *(_QWORD *)&__x.handler_.__buf_.__lx[16] = &__x;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      }
      else
      {
        *(_QWORD *)&__x.handler_.__buf_.__lx[16] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      *(_QWORD *)&__x.handler_.__buf_.__lx[16] = 0;
    }
    std::function<void ()(std::error_code const&)>::swap(
      (std::function<void (const std::error_code &)> *)&__x,
      (std::function<void (const std::error_code &)> *)((char *)this + 2560));
    if ( &__x == *(websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > **)&__x.handler_.__buf_.__lx[16] )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&__x.handler_.__buf_.__lx[16] + 32LL))(*(_QWORD *)&__x.handler_.__buf_.__lx[16]);
    }
    else if ( *(_QWORD *)&__x.handler_.__buf_.__lx[16] )
    {
      (*(void (**)(void))(**(_QWORD **)&__x.handler_.__buf_.__lx[16] + 40LL))();
    }
    v10 = (boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *)*((_QWORD *)this + 7);
    v11 = (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*((_QWORD *)this + 342);
    if ( v11 )
    {
      if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)((char *)this + 2704) != v11 )
      {
        v12 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v11 + 16LL))(v11);
        v16 = v12;
        if ( !v12 )
          goto LABEL_22;
LABEL_34:
        if ( v15 == v12 )
        {
          v19 = v18;
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 24LL))(v12);
          v13 = v19;
        }
        else
        {
          v13 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 16LL))(v12);
          v19 = v13;
        }
        __x.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 1472);
        if ( v13 )
        {
          if ( v18 == v13 )
          {
            __x.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)&__x.handler_;
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 24LL))(v13);
          }
          else
          {
            __x.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          if ( v18 == v19 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v19 + 32LL))(v19);
          }
          else if ( v19 )
          {
            (*(void (**)(void))(*(_QWORD *)v19 + 40LL))();
          }
          goto LABEL_24;
        }
LABEL_23:
        __x.handler_.__f_ = 0;
LABEL_24:
        boost::asio::async_write<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>>,std::vector<boost::asio::const_buffer>,websocketpp::transport::asio::custom_alloc_handler<std::function<void ()(boost::system::error_code const&,unsigned long)>>>(
          v10,
          v6,
          &__x);
        if ( &__x.handler_ == (std::function<void (const boost::system::error_code &,unsigned long)> *)__x.handler_.__f_ )
        {
          (*((void (__fastcall **)(std::function<void (const boost::system::error_code &,unsigned long)>::__base *))__x.handler_.__f_->_vptr$__base
           + 4))(__x.handler_.__f_);
        }
        else if ( __x.handler_.__f_ )
        {
          (*((void (**)(void))__x.handler_.__f_->_vptr$__base + 5))();
        }
        if ( v15 == v16 )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 32LL))(v16);
        }
        else if ( v16 )
        {
          (*(void (**)(void))(*(_QWORD *)v16 + 40LL))();
        }
        return;
      }
      v16 = v15;
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v11 + 24LL))(v11);
      v12 = v16;
      if ( v16 )
        goto LABEL_34;
    }
    else
    {
      v16 = 0;
    }
LABEL_22:
    v19 = 0;
    __x.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 1472);
    goto LABEL_23;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 27),
    0x400u,
    "async_write (single) called after async_shutdown");
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  LODWORD(__x.allocator_) = 10;
  *((_QWORD *)&__x.allocator_ + 1) = &qword_2B128A8;
  v8 = *(_QWORD *)(a4 + 32);
  if ( !v8 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > *))(*(_QWORD *)v8 + 48LL))(
    v8,
    &__x);
}


// Address: 0x264d450 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE9set_proxyERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERNS7_10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_proxy(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const std::string *uri,
        std::error_code *ec)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  char *v7; // r13
  volatile signed __int64 *v8; // r12
  const std::error_category *v9; // rax

  std::string::operator=((soap *)((char *)this + 136), (int)uri, (int)ec, v3, v4, v5);
  v7 = (char *)operator new(0x1F8u);
  *(_OWORD *)(v7 + 8) = 0;
  *(_QWORD *)v7 = off_29C4FE8;
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_data::proxy_data((websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_data *)(v7 + 24));
  *((_QWORD *)this + 20) = v7 + 24;
  v8 = (volatile signed __int64 *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = v7;
  if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
  }
  v9 = (const std::error_category *)std::system_category();
  ec->__val_ = 0;
  ec->__cat_ = v9;
}


// Address: 0x264d510 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE20set_proxy_basic_authERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEESF_RNS7_10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_proxy_basic_auth(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const std::string *username,
        const std::string *password,
        std::error_code *ec)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char *v8; // rbx
  __int64 v9; // rax
  const unsigned __int8 *v10; // rsi
  __int64 value; // rdx
  __int64 v12; // rax
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v13; // rdi
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v14; // rax
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  const std::error_category *v18; // rax
  void *v19[4]; // [rsp+0h] [rbp-98h] BYREF
  std::tuple<const std::string &> v20[2]; // [rsp+20h] [rbp-78h] BYREF
  void *v21; // [rsp+30h] [rbp-68h]
  __int128 v22; // [rsp+40h] [rbp-58h] BYREF
  void *v23; // [rsp+50h] [rbp-48h]
  std::tuple<> __args; // [rsp+60h] [rbp-38h] BYREF
  void *ptr; // [rsp+70h] [rbp-28h]

  if ( *((_QWORD *)this + 20) )
  {
    std::operator+<char>((__int64)&__args, (unsigned __int8 *)username, ":");
    v6 = *(unsigned __int8 *)password;
    if ( (v6 & 1) != 0 )
    {
      v7 = *((_QWORD *)password + 1);
      v8 = (char *)*((_QWORD *)password + 2);
    }
    else
    {
      v8 = (char *)password + 1;
      v7 = v6 >> 1;
    }
    v9 = std::string::append(&__args, v8, v7);
    v21 = *(void **)(v9 + 16);
    *(_OWORD *)&v20[0].__base_.__value_ = *(_OWORD *)v9;
    *(_OWORD *)v9 = 0;
    *(_QWORD *)(v9 + 16) = 0;
    if ( ((__int64)v20[0].__base_.__value_ & 1) != 0 )
    {
      v10 = (const unsigned __int8 *)v21;
      value = (__int64)v20[1].__base_.__value_;
    }
    else
    {
      value = (unsigned __int64)LOBYTE(v20[0].__base_.__value_) >> 1;
      v10 = (const unsigned __int8 *)&v20[0].__base_.__value_ + 1;
    }
    websocketpp::base64_encode((websocketpp *)v19, v10, value);
    v12 = std::string::insert(v19, 0, "Basic ");
    v23 = *(void **)(v12 + 16);
    v22 = *(_OWORD *)v12;
    *(_OWORD *)v12 = 0;
    *(_QWORD *)(v12 + 16) = 0;
    if ( ((__int64)v19[0] & 1) != 0 )
    {
      operator delete(v19[2]);
      if ( ((__int64)v20[0].__base_.__value_ & 1) == 0 )
      {
LABEL_12:
        if ( (__args.gap0 & 1) == 0 )
        {
LABEL_14:
          v13 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)*((_QWORD *)this + 20);
          strcpy((char *)&v19[2] + 1, "ion");
          BYTE5(v19[2]) = 0;
          HIWORD(v19[2]) = 0;
          strcpy((char *)v19, "&Proxy-Authoriza");
          v20[0].__base_.__value_ = (const std::string *)v19;
          v14 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                  v13 + 1,
                  (const std::string *)v19,
                  &stru_5D7E80,
                  v20,
                  &__args);
          std::string::operator=((soap *)&v14.first.__ptr_[7], (int)&v22, *(int *)&v14.second, v15, v16, v17);
          if ( ((__int64)v19[0] & 1) != 0 )
            operator delete(v19[2]);
          v18 = (const std::error_category *)std::system_category();
          ec->__val_ = 0;
          ec->__cat_ = v18;
          if ( (v22 & 1) != 0 )
            operator delete(v23);
          return;
        }
LABEL_13:
        operator delete(ptr);
        goto LABEL_14;
      }
    }
    else if ( ((__int64)v20[0].__base_.__value_ & 1) == 0 )
    {
      goto LABEL_12;
    }
    operator delete(v21);
    if ( (__args.gap0 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  ec->__val_ = 9;
  ec->__cat_ = (const std::error_category *)&qword_2B12898;
}


// Address: 0x2651810 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEEC2EbRNS_3log5basicINS_11concurrency5basicENS7_6alevelEEERNS8_ISA_NS7_6elevelEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::connection(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        bool is_server,
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::alog_type *alog,
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::elog_type *elog)
{
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 112) = is_server;
  *((_QWORD *)this + 15) = alog;
  *((_QWORD *)this + 16) = elog;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_BYTE *)this + 1360) = 0;
  *((_BYTE *)this + 2400) = 0;
  *((_QWORD *)this + 306) = 0;
  *((_QWORD *)this + 312) = 0;
  *((_QWORD *)this + 318) = 0;
  *((_QWORD *)this + 324) = 0;
  *((_QWORD *)this + 330) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 21) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 29) = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    alog,
    0x400u,
    "asio con transport constructor");
}


// Address: 0x2652e40 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEED2Ev
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::~connection(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this)
{
  char *v2; // rax
  char *v3; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v4; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v5; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v6; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v7; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v8; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v9; // rdi
  void *v10; // rdi
  std::__shared_weak_count *v11; // rdi
  volatile signed __int64 *v12; // r14
  volatile signed __int64 *v13; // r14
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v14; // rdi
  std::__shared_weak_count *v15; // rdi
  volatile signed __int64 *v16; // r14
  std::__shared_weak_count *v17; // rdi

  v2 = (char *)this + 2608;
  v3 = (char *)*((_QWORD *)this + 330);
  if ( v2 == v3 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3);
  }
  v4 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 324);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2560) == v4 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v4 + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v4 + 40LL))(v4);
  }
  v5 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 318);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2512) == v5 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v5 + 40LL))(v5);
  }
  v6 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 312);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2464) == v6 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v6 + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v6 + 40LL))(v6);
  }
  v7 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 306);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2416) == v7 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v7 + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v7 + 40LL))(v7);
  }
  v8 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 40);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 288) == v8 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v8 + 40LL))(v8);
  }
  v9 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 34);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 240) == v9 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v9 + 32LL))(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v9 + 40LL))(v9);
  }
  v10 = (void *)*((_QWORD *)this + 27);
  if ( v10 )
  {
    *((_QWORD *)this + 28) = v10;
    operator delete(v10);
  }
  v11 = (std::__shared_weak_count *)*((_QWORD *)this + 26);
  if ( v11 )
    std::__shared_weak_count::__release_weak(v11);
  v12 = (volatile signed __int64 *)*((_QWORD *)this + 24);
  if ( v12 && !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
  }
  v13 = (volatile signed __int64 *)*((_QWORD *)this + 21);
  if ( !v13 || _InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 136) & 1) == 0 )
      goto LABEL_40;
    goto LABEL_39;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
LABEL_39:
    operator delete(*((void **)this + 19));
LABEL_40:
  v14 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 12);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 64) == v14 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v14 + 32LL))(v14);
  }
  else if ( v14 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v14 + 40LL))(v14);
  }
  v15 = (std::__shared_weak_count *)*((_QWORD *)this + 6);
  if ( v15 )
    std::__shared_weak_count::__release_weak(v15);
  v16 = (volatile signed __int64 *)*((_QWORD *)this + 3);
  if ( v16 && !_InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v16 + 16))(v16);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v16);
  }
  v17 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( v17 )
    std::__shared_weak_count::__release_weak(v17);
}


// Address: 0x2654b70 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE14async_shutdownENSt3__18functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_shutdown(
        websocketpp::transport::asio::basic_socket::connection *this,
        __int64 a2)
{
  __int64 v3; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v4; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v5; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v6; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v7; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v8; // rdi
  std::__shared_weak_count *cntrl; // rdi
  std::__shared_weak_count *ptr; // rbp
  volatile signed __int64 *v11; // rax
  std::__shared_weak_count *v12; // rbx
  __int64 v13; // rdi
  _OWORD *v14; // rbx
  _BYTE *v15; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::timer_ptr v16; // rax
  std::__shared_weak_count *v17; // r12
  __int64 v18; // r15
  std::__shared_weak_count *v19; // rbx
  volatile signed __int64 *v20; // r14
  std::__shared_weak_count *v21; // rbx
  std::__shared_weak_count *v22; // rdi
  std::__shared_weak_count *v23; // rbp
  volatile signed __int64 *v24; // rax
  std::__shared_weak_count *v25; // rbx
  __int64 v26; // rdi
  _OWORD *v27; // rbx
  _BYTE *v28; // rdi
  std::__shared_weak_count *v29; // rbx
  std::__shared_weak_count *v30; // rbx
  _QWORD *exception; // rax
  _QWORD *v32; // rax
  websocketpp::transport::timer_handler v33; // [rsp+0h] [rbp-178h] BYREF
  std::__shared_weak_count *v34[2]; // [rsp+30h] [rbp-148h] BYREF
  std::__shared_weak_count *v35[2]; // [rsp+40h] [rbp-138h]
  _BYTE v36[32]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE *v37; // [rsp+70h] [rbp-108h]
  _BYTE v38[32]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE *v39; // [rsp+A0h] [rbp-D8h]
  __int128 v40; // [rsp+B0h] [rbp-C8h]
  std::__shared_weak_count *v41[2]; // [rsp+C0h] [rbp-B8h] BYREF
  std::__shared_weak_count *v42[2]; // [rsp+D0h] [rbp-A8h]
  _BYTE v43[32]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE *v44; // [rsp+100h] [rbp-78h]
  char v45; // [rsp+110h] [rbp-68h] BYREF
  char *v46; // [rsp+130h] [rbp-48h]
  unsigned __int64 v47; // [rsp+140h] [rbp-38h]

  v47 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "asio connection async_shutdown");
  v4 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 324);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2560) == v4 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v4 + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v4 + 40LL))(v4);
  }
  *((_QWORD *)this + 324) = 0;
  v5 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 330);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2608) == v5 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v5 + 40LL))(v5);
  }
  *((_QWORD *)this + 330) = 0;
  v6 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 318);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2512) == v6 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v6 + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v6 + 40LL))(v6);
  }
  *((_QWORD *)this + 318) = 0;
  v7 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 306);
  if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2416) == v7 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v7 + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v7 + 40LL))(v7);
  }
  *((_QWORD *)this + 306) = 0;
  v8 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 312);
  if ( this + 22 == (websocketpp::transport::asio::basic_socket::connection *)v8 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v8 + 40LL))(v8);
  }
  *((_QWORD *)this + 312) = 0;
  cntrl = this->__weak_this_.__cntrl_;
  if ( !cntrl
    || (ptr = (std::__shared_weak_count *)this->__weak_this_.__ptr_,
        (v11 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v12 = (std::__shared_weak_count *)v11;
  _InterlockedAdd64(v11 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    std::__shared_weak_count::__release_weak(v12);
  }
  v40 = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_async_shutdown_timeout;
  v41[0] = ptr;
  v41[1] = v12;
  *(_OWORD *)v42 = 0;
  v13 = *(_QWORD *)(a2 + 32);
  if ( v13 )
  {
    if ( a2 == v13 )
    {
      v44 = v43;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v43);
    }
    else
    {
      v44 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v44 = 0;
  }
  v46 = 0;
  v14 = operator new(0x70u);
  *(_QWORD *)v14 = &off_29C4A88;
  v14[1] = v40;
  v14[2] = _mm_load_si128((const __m128i *)v41);
  *(_OWORD *)v41 = 0;
  v14[3] = *(_OWORD *)v42;
  *(_OWORD *)v42 = 0;
  v15 = v44;
  if ( v44 )
  {
    if ( v43 == v44 )
    {
      *((_QWORD *)v14 + 12) = v14 + 4;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 24LL))(v15);
    }
    else
    {
      *((_QWORD *)v14 + 12) = v44;
      v44 = 0;
    }
  }
  else
  {
    *((_QWORD *)v14 + 12) = 0;
  }
  v46 = (char *)v14;
  v16 = websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
          (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)&v33.__buf_.__lx[16],
          (__int64)this,
          v33);
  *(_QWORD *)&v33.__buf_.__lx[8] = *(_QWORD *)&v33.__buf_.__lx[24];
  v17 = *(std::__shared_weak_count **)&v33.__buf_.__lx[16];
  *(_OWORD *)&v33.__buf_.__lx[16] = 0;
  if ( &v45 == v46 )
  {
    (*(void (__fastcall **)(char *, websocketpp::transport::asio::basic_socket::connection *, std::__shared_weak_count *))(*(_QWORD *)v46 + 32LL))(
      v46,
      this,
      v16.__cntrl_);
  }
  else if ( v46 )
  {
    (*(void (__fastcall **)(char *, websocketpp::transport::asio::basic_socket::connection *, std::__shared_weak_count *))(*(_QWORD *)v46 + 40LL))(
      v46,
      this,
      v16.__cntrl_);
  }
  if ( v43 == v44 )
  {
    (*(void (__fastcall **)(_BYTE *, websocketpp::transport::asio::basic_socket::connection *, std::__shared_weak_count *))(*(_QWORD *)v44 + 32LL))(
      v44,
      this,
      v16.__cntrl_);
    v18 = a2;
  }
  else
  {
    v18 = a2;
    if ( v44 )
      (*(void (__fastcall **)(_BYTE *, websocketpp::transport::asio::basic_socket::connection *, std::__shared_weak_count *))(*(_QWORD *)v44 + 40LL))(
        v44,
        this,
        v16.__cntrl_);
  }
  v19 = v42[1];
  v20 = *(volatile signed __int64 **)&v33.__buf_.__lx[8];
  if ( v42[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v42[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, websocketpp::transport::asio::basic_socket::connection *, std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(
      v19,
      this,
      v16.__cntrl_);
    std::__shared_weak_count::__release_weak(v19);
  }
  v21 = v41[1];
  if ( v41[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v41[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, websocketpp::transport::asio::basic_socket::connection *, std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(
      v21,
      this,
      v16.__cntrl_);
    std::__shared_weak_count::__release_weak(v21);
  }
  v22 = this->__weak_this_.__cntrl_;
  if ( !v22
    || (v23 = (std::__shared_weak_count *)this->__weak_this_.__ptr_,
        (v24 = (volatile signed __int64 *)std::__shared_weak_count::lock(v22)) == 0) )
  {
    v32 = __cxa_allocate_exception(8u);
    *v32 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v32,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v25 = (std::__shared_weak_count *)v24;
  _InterlockedAdd64(v24 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v24 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v24 + 16))(v24);
    std::__shared_weak_count::__release_weak(v25);
  }
  *(_OWORD *)&v33.__f_ = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_async_shutdown;
  v34[0] = v23;
  v34[1] = v25;
  v35[0] = v17;
  v35[1] = (std::__shared_weak_count *)v20;
  if ( v20 )
    _InterlockedAdd64(v20 + 1, 1u);
  v26 = *(_QWORD *)(v18 + 32);
  if ( v26 )
  {
    if ( v18 == v26 )
    {
      v37 = v36;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v26 + 24LL))(v26, v36);
    }
    else
    {
      v37 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  else
  {
    v37 = 0;
  }
  v39 = 0;
  v27 = operator new(0x70u);
  *(_QWORD *)v27 = &off_29C4B28;
  v27[1] = *(_OWORD *)&v33.__f_;
  v27[2] = _mm_load_si128((const __m128i *)v34);
  *(_OWORD *)v34 = 0;
  v27[3] = *(_OWORD *)v35;
  *(_OWORD *)v35 = 0;
  v28 = v37;
  if ( v37 )
  {
    if ( v36 == v37 )
    {
      *((_QWORD *)v27 + 12) = v27 + 4;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v28 + 24LL))(v28);
    }
    else
    {
      *((_QWORD *)v27 + 12) = v37;
      v37 = 0;
    }
  }
  else
  {
    *((_QWORD *)v27 + 12) = 0;
  }
  v39 = v27;
  websocketpp::transport::asio::basic_socket::connection::async_shutdown(
    this,
    (websocketpp::transport::asio::socket_shutdown_handler)v33);
  if ( v38 == v39 )
  {
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v39 + 32LL))(v39, v38);
  }
  else if ( v39 )
  {
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v39 + 40LL))(v39, v38);
  }
  if ( v36 == v37 )
  {
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v37 + 32LL))(v37, v38);
  }
  else if ( v37 )
  {
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v37 + 40LL))(v37, v38);
  }
  v29 = v35[1];
  if ( v35[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _BYTE *))(*(_QWORD *)v29 + 16LL))(v29, v38);
    std::__shared_weak_count::__release_weak(v29);
  }
  v30 = v34[1];
  if ( v34[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v34[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _BYTE *))(*(_QWORD *)v30 + 16LL))(v30, v38);
    std::__shared_weak_count::__release_weak(v30);
  }
  if ( v20 )
  {
    if ( !_InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, _BYTE *))(*v20 + 16))(v20, v38);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
    }
  }
}


// Address: 0x2655880 | Name: _ZNK11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE19get_remote_endpointEv
__int64 __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::get_remote_endpoint(
        __int64 a1,
        __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  int v5; // [rsp+18h] [rbp-20h]
  __int64 v6; // [rsp+20h] [rbp-18h]

  v5 = 0;
  v6 = std::system_category();
  websocketpp::transport::asio::basic_socket::connection::get_remote_endpoint(
    (websocketpp::transport::asio::basic_socket::connection *)&v3,
    (std::error_code *)a2);
  if ( v5 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *(websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)(a2 + 128),
      4u,
      (const std::string *)&v3);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)a1 = 14;
    *(_QWORD *)(a1 + 1) = 0x6E776F6E6B6E55LL;
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = ptr;
    *(_OWORD *)a1 = v3;
    v3 = 0;
    ptr = 0;
  }
  return a1;
}


// Address: 0x2655d00 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE9set_timerElNSt3__18functionIFvRKNS7_10error_codeEEEE
websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *__fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        __int64 duration,
        __int64 a3,
        __int64 a4)
{
  boost::asio::io_service *v6; // r13
  char *v7; // r14
  std::__shared_weak_count *v8; // rdi
  boost::asio::io_service::strand *v9; // r13
  std::__shared_weak_count *v10; // rbp
  volatile signed __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  std::__shared_weak_count *v15; // rbx
  volatile signed __int64 *v16; // rax
  __int64 v17; // rdi
  std::function<void (const std::error_code &)>::__base *v18; // rax
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  std::__shared_weak_count *v22; // rbx
  _QWORD *exception; // rax
  __m128i v25; // [rsp+0h] [rbp-108h] BYREF
  std::__shared_weak_count *v26[2]; // [rsp+10h] [rbp-F8h]
  std::__shared_weak_count *v27[2]; // [rsp+20h] [rbp-E8h]
  _BYTE v28[32]; // [rsp+30h] [rbp-D8h] BYREF
  std::function<void (const std::error_code &)>::__base *v29; // [rsp+50h] [rbp-B8h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> expiry_time; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v31; // [rsp+D0h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  v6 = *(boost::asio::io_service **)(duration + 176);
  expiry_time.dispatcher_.service_ = (boost::asio::detail::strand_service *)(1000 * a3);
  v7 = (char *)operator new(0x58u);
  *(_OWORD *)(v7 + 8) = 0;
  *(_QWORD *)v7 = off_29C30B8;
  boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::basic_deadline_timer(
    (boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > *)(v7 + 24),
    v6,
    (const boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > >::duration_type *)&expiry_time);
  *(_QWORD *)this = v7 + 24;
  *((_QWORD *)this + 1) = v7;
  v8 = *(std::__shared_weak_count **)(duration + 8);
  if ( !v8
    || (v9 = *(boost::asio::io_service::strand **)(duration + 184),
        v10 = *(std::__shared_weak_count **)duration,
        (v11 = (volatile signed __int64 *)std::__shared_weak_count::lock(v8)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v15 = (std::__shared_weak_count *)v11;
  _InterlockedAdd64(v11 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    std::__shared_weak_count::__release_weak(v15);
  }
  v25 = (__m128i)(unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_timer;
  v26[0] = v10;
  v26[1] = v15;
  v27[0] = *(std::__shared_weak_count **)this;
  v16 = (volatile signed __int64 *)*((_QWORD *)this + 1);
  v27[1] = (std::__shared_weak_count *)v16;
  if ( v16 )
    _InterlockedAdd64(v16 + 1, 1u);
  v17 = *(_QWORD *)(a4 + 32);
  if ( v17 )
  {
    if ( a4 == v17 )
    {
      v29 = (std::function<void (const std::error_code &)>::__base *)v28;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v28);
      v18 = v29;
    }
    else
    {
      v18 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v29 = v18;
    }
  }
  else
  {
    v29 = 0;
    v18 = 0;
  }
  expiry_time.dispatcher_ = *v9;
  *(__m128i *)&expiry_time.handler_.__f_ = _mm_load_si128(&v25);
  expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,false> = *(std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,false> *)v26;
  *(_OWORD *)v26 = 0;
  expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> = *(std::__tuple_leaf<1,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> *)v27;
  *(_OWORD *)v27 = 0;
  if ( v18 )
  {
    if ( v28 == (_BYTE *)v18 )
    {
      expiry_time.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false>;
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false> *, __int64, int (**)(void), __int64, __int64, __int64, __int64, std::__shared_weak_count *))v18->_vptr$__base
       + 3))(
        v18,
        &expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false>,
        v12,
        v18->_vptr$__base,
        v13,
        v14,
        v25.m128i_i64[0],
        v25.m128i_i64[1],
        v26[0]);
    }
    else
    {
      expiry_time.handler_.__bound_args_.__base_.__value_.__f_ = v18;
      v29 = 0;
    }
  }
  else
  {
    expiry_time.handler_.__bound_args_.__base_.__value_.__f_ = 0;
  }
  boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>::async_wait<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,std::function<void ()(std::error_code const&)>,boost::system::error_code const&),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>&,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&>,boost::asio::detail::is_continuation_if_running>>(
    *((boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > **)v7
    + 3),
    (boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >::implementation_type *)(v7 + 32),
    &expiry_time);
  if ( &expiry_time.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<2,std::function<void (const std::error_code &)>,false> *)expiry_time.handler_.__bound_args_.__base_.__value_.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))expiry_time.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
     + 4))(expiry_time.handler_.__bound_args_.__base_.__value_.__f_);
  }
  else if ( expiry_time.handler_.__bound_args_.__base_.__value_.__f_ )
  {
    (*((void (**)(void))expiry_time.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
  }
  cntrl = expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_;
  if ( expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v20 = expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_;
  if ( expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)expiry_time.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
    std::__shared_weak_count::__release_weak(v20);
  }
  if ( v28 == (_BYTE *)v29 )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v29->_vptr$__base + 4))(v29);
  }
  else if ( v29 )
  {
    (*((void (**)(void))v29->_vptr$__base + 5))();
  }
  v21 = v27[1];
  if ( v27[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v27[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
  }
  v22 = v26[1];
  if ( v26[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
    std::__shared_weak_count::__release_weak(v22);
  }
  return this;
}


// Address: 0x26561a0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE29handle_async_shutdown_timeoutENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESN_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_async_shutdown_timeout(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        timer_ptr a2,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  __int64 v5; // rdi
  _QWORD *exception; // rax
  std::error_code v7; // [rsp+0h] [rbp-28h] BYREF

  cntrl = a2.__cntrl_;
  v7.__val_ = 0;
  v7.__cat_ = (const std::error_category *)std::system_category();
  if ( ec->__val_ )
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && ec->__val_ == 5 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
        0x400u,
        "asio socket shutdown timer cancelled");
      return;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_async_shutdown_timeout",
      ec);
    v7 = *ec;
  }
  else
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v7.__val_ = 9;
    v7.__cat_ = (const std::error_category *)&qword_2B128A8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
    0x400u,
    "Asio transport socket shutdown timed out");
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::cancel(*((boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)this + 2));
  v5 = *((_QWORD *)cntrl + 4);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, std::error_code *))(*(_QWORD *)v5 + 48LL))(v5, &v7);
}


// Address: 0x2656400 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE21handle_async_shutdownENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEERKNS9_6system10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_async_shutdown(
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **this,
        timer_ptr shutdown_timer,
        const boost::system::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *ptr; // r13
  __int64 v7; // rbp
  boost::posix_time::ptime v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  boost::asio::basic_io_object<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >,false>::service_type *service; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdi
  _QWORD *exception; // rax
  int v19; // [rsp+8h] [rbp-40h] BYREF
  __int64 *v20; // [rsp+10h] [rbp-38h]

  cntrl = shutdown_timer.__cntrl_;
  ptr = shutdown_timer.__ptr_;
  if ( ec->m_cat == boost::system::system_category() && ec->m_val == 125 )
    goto LABEL_39;
  v7 = *((_QWORD *)shutdown_timer.__ptr_->service + 1);
  v8.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v9 = v8.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v7 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v9 > 2 )
  {
    v10 = v7 - v8.time_.time_count_.value_;
    goto LABEL_29;
  }
  if ( v7 != 0x8000000000000000LL )
  {
    if ( v7 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_31;
    if ( v7 != 0x7FFFFFFFFFFFFFFFLL && v9 > 2 )
    {
LABEL_23:
      v7 -= v8.time_.time_count_.value_;
      goto LABEL_24;
    }
  }
  if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_31;
  v11 = v7 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x8000000000000000LL )
  {
    v12 = 0x8000000000000000LL;
LABEL_15:
    v13 = v12;
    if ( v8.time_.time_count_.value_ == v12 )
      v13 = 0x7FFFFFFFFFFFFFFELL;
    if ( v11 < 2 || v8.time_.time_count_.value_ == v12 )
      goto LABEL_25;
    goto LABEL_21;
  }
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_15;
  }
  if ( v11 < 2 )
  {
LABEL_24:
    v13 = v7;
LABEL_25:
    v14 = 0x8000000000000000LL;
    if ( v13 != 0x8000000000000000LL )
      v14 = 0x7FFFFFFFFFFFFFFELL;
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
      v10 = v14;
LABEL_29:
    if ( (unsigned __int64)(v10 - 0x7FFFFFFFFFFFFFFELL) < 2 || v10 >= 0 )
      goto LABEL_31;
LABEL_39:
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *(this + 15),
      0x400u,
      "async_shutdown cancelled");
    return;
  }
LABEL_21:
  if ( v8.time_.time_count_.value_ != 0x8000000000000000LL )
  {
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_39;
    goto LABEL_23;
  }
LABEL_31:
  service = ptr->service;
  boost::system::system_category();
  if ( *((_BYTE *)service + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)service + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)service + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)((char *)service + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *((_BYTE *)service + 16) = 0;
  }
  boost::system::system_category();
  v19 = 0;
  v20 = (__int64 *)std::system_category();
  if ( ec->m_val )
  {
    if ( ec->m_cat != boost::system::system_category() || ec->m_val != 107 )
    {
      if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
      {
        qword_2B128A8 = (__int64)off_29C2FF8;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
        __cxa_guard_release(&byte_2B128B0);
      }
      v19 = 2;
      v20 = &qword_2B128A8;
      if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
      {
        qword_2B128A8 = (__int64)off_29C2FF8;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
        __cxa_guard_release(&byte_2B128B0);
      }
      websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
        (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)this,
        4u,
        "asio async_shutdown",
        ec);
    }
  }
  else
  {
    v16 = (__int64)*(this + 15);
    if ( (*(_BYTE *)(v16 + 41) & 4) != 0 )
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v16,
        0x400u,
        "asio con handle_async_shutdown");
  }
  v17 = *((_QWORD *)cntrl + 4);
  if ( !v17 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 48LL))(v17, &v19);
}


// Address: 0x2656750 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE12handle_timerENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEERKNS9_6system10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_timer(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        timer_ptr a2,
        const boost::system::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  __int64 *v5; // rax
  __int64 v6; // rdi
  _QWORD *exception; // rax
  int v8; // [rsp+0h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+8h] [rbp-20h]

  cntrl = a2.__cntrl_;
  if ( ec->m_val )
  {
    if ( ec->m_cat == boost::system::system_category() && ec->m_val == 125 )
    {
      if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
      {
        qword_2B128A8 = (__int64)off_29C2FF8;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
        __cxa_guard_release(&byte_2B128B0);
      }
      v8 = 5;
      v5 = &qword_2B128A8;
    }
    else
    {
      websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
        this,
        4u,
        "asio handle_timer",
        ec);
      if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
      {
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
        __cxa_guard_release(&byte_2B128B8);
      }
      v8 = 3;
      v5 = (__int64 *)off_2870A20;
    }
  }
  else
  {
    v8 = 0;
    v5 = (__int64 *)std::system_category();
  }
  v9 = v5;
  v6 = *((_QWORD *)cntrl + 4);
  if ( !v6 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
}


// Address: 0x2658370 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE7log_errIN5boost6system10error_codeEEEvjPKcRKT_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::log::level l,
        const char *msg,
        const boost::system::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rbx
  const char *v15; // rsi
  size_t v16; // rdx
  std::ostream *v17; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v18; // rbx
  char __str; // [rsp+8h] [rbp-160h] BYREF
  char v20; // [rsp+9h] [rbp-15Fh] BYREF
  size_t v21; // [rsp+10h] [rbp-158h]
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  LODWORD(msg) = ec->m_val;
  v10 = (const char *)(*((__int64 (__fastcall **)(const boost::system::error_category *))ec->m_cat->_vptr$error_category
                       + 2))(ec->m_cat);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  __str = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, &__str, 1u);
  std::ostream::operator<<(v13, (unsigned int)msg);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v9, " (", 2u);
  (*((void (__fastcall **)(char *, const boost::system::error_category *, _QWORD))ec->m_cat->_vptr$error_category + 3))(
    &__str,
    ec->m_cat,
    (unsigned int)ec->m_val);
  if ( (__str & 1) != 0 )
  {
    v15 = (const char *)ptr;
    v16 = v21;
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)__str >> 1;
    v15 = &v20;
  }
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v14, v15, v16);
  std::__put_character_sequence<char,std::char_traits<char>>(v17, ")", 1u);
  if ( (__str & 1) != 0 )
    operator delete(ptr);
  v18 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 16);
  std::stringbuf::str((__int64)&__str, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v18,
    l,
    (const std::string *)&__str);
  if ( (__str & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x2658680 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE7log_errINSt3__110error_codeEEEvjPKcRKT_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<std::error_code>(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::log::level l,
        const char *msg,
        const std::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t cat; // rdx
  std::ostream *v18; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v19; // rbx
  std::error_code v20; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+10h] [rbp-158h]
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v22; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v22 = this;
  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  v10 = (const char *)(*(__int64 (__fastcall **)(const std::error_category *))(*(_QWORD *)ec->__cat_ + 16LL))(ec->__cat_);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  LOBYTE(v20.__val_) = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, (const char *)&v20, 1u);
  v14 = (std::ostream *)std::ostream::operator<<(v13, (unsigned int)ec->__val_);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, " (", 2u);
  std::error_code::message(&v20);
  if ( (v20.__val_ & 1) != 0 )
  {
    v16 = (const char *)ptr;
    cat = (size_t)v20.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v20.__val_) >> 1;
    v16 = (char *)&v20.__val_ + 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, cat);
  std::__put_character_sequence<char,std::char_traits<char>>(v18, ")", 1u);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  v19 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)v22 + 16);
  std::stringbuf::str((__int64)&v20, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v19,
    l,
    (const std::string *)&v20);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x265a7c0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE8dispatchENSt3__18functionIFvvEEE
__int64 __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::dispatch(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        __int64 a2)
{
  __int64 v2; // r15
  boost::asio::io_service::strand *v3; // rbx
  __int64 v4; // rdi
  _BYTE *v5; // rcx
  _BYTE v7[32]; // [rsp+0h] [rbp-E8h] BYREF
  _BYTE *v8; // [rsp+20h] [rbp-C8h]
  boost::asio::io_service::strand v9; // [rsp+30h] [rbp-B8h]
  _BYTE v10[32]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE *v11; // [rsp+60h] [rbp-88h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::function<void ()>,boost::asio::detail::is_continuation_if_running> v12; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v13; // [rsp+C8h] [rbp-20h]

  v13 = __readfsqword(0x28u);
  v2 = *((_QWORD *)this + 22);
  v3 = (boost::asio::io_service::strand *)*((_QWORD *)this + 23);
  v4 = *(_QWORD *)(a2 + 32);
  if ( !v4 )
  {
    v8 = 0;
    v9 = *v3;
LABEL_9:
    v11 = 0;
    v12.dispatcher_ = v9;
    goto LABEL_10;
  }
  if ( a2 == v4 )
  {
    v8 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    v5 = v8;
  }
  else
  {
    v5 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v8 = v5;
  }
  v9 = *v3;
  if ( !v5 )
    goto LABEL_9;
  if ( v7 != v5 )
  {
    v11 = v5;
    v8 = 0;
    v12.dispatcher_ = v9;
    goto LABEL_12;
  }
  v11 = v10;
  (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v10);
  v5 = v11;
  v12.dispatcher_ = v9;
  if ( !v11 )
  {
LABEL_10:
    v12.handler_.__f_ = 0;
    goto LABEL_15;
  }
LABEL_12:
  if ( v10 == v5 )
  {
    v12.handler_.__f_ = (std::function<void ()>::__base *)&v12.handler_;
    (*(void (__fastcall **)(_BYTE *, std::function<void ()> *))(*(_QWORD *)v5 + 24LL))(v5, &v12.handler_);
  }
  else
  {
    v12.handler_.__f_ = (std::function<void ()>::__base *)v5;
    v11 = 0;
  }
LABEL_15:
  boost::asio::detail::task_io_service::post<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::function<void ()(void)>,boost::asio::detail::is_continuation_if_running>>(
    *(boost::asio::detail::task_io_service_0 **)(v2 + 8),
    &v12);
  if ( &v12.handler_ == (std::function<void ()> *)v12.handler_.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v12.handler_.__f_->_vptr$__base + 4))(v12.handler_.__f_);
  }
  else if ( v12.handler_.__f_ )
  {
    (*((void (**)(void))v12.handler_.__f_->_vptr$__base + 5))();
  }
  if ( v10 == v11 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 32LL))(v11);
  }
  else if ( v11 )
  {
    (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
  }
  if ( v7 == v8 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (**)(void))(*(_QWORD *)v8 + 40LL))();
  }
  std::system_category();
  return 0;
}


// Address: 0x265bd40 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE11async_writeERKNSt3__16vectorINS0_6bufferENS7_9allocatorIS9_EEEENS7_8functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const std::vector<websocketpp::transport::buffer> *bufs,
        __int64 a3)
{
  _OWORD *i; // rbp
  _OWORD *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v9; // r14
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v10; // rdi
  _BYTE *v11; // rax
  _BYTE *v12; // rax
  _QWORD *exception; // rax
  _BYTE v14[32]; // [rsp+0h] [rbp-D8h] BYREF
  _BYTE *v15; // [rsp+20h] [rbp-B8h]
  websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > __x; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE *v18; // [rsp+90h] [rbp-48h]
  unsigned __int64 v19; // [rsp+A0h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  if ( *((_QWORD *)this + 330) )
  {
    for ( i = *(_OWORD **)bufs; i != *((_OWORD **)bufs + 1); ++i )
    {
      *(_OWORD *)&__x.allocator_ = *i;
      v6 = (_OWORD *)*((_QWORD *)this + 28);
      if ( (unsigned __int64)v6 >= *((_QWORD *)this + 29) )
      {
        std::vector<boost::asio::const_buffer>::__push_back_slow_path<boost::asio::const_buffer>(
          (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 216),
          (boost::asio::const_buffer *)&__x);
      }
      else
      {
        *v6 = *(_OWORD *)&__x.allocator_;
        *((_QWORD *)this + 28) += 16LL;
      }
    }
    v7 = *(_QWORD *)(a3 + 32);
    if ( v7 )
    {
      if ( a3 == v7 )
      {
        *(_QWORD *)&__x.handler_.__buf_.__lx[16] = &__x;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      }
      else
      {
        *(_QWORD *)&__x.handler_.__buf_.__lx[16] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      *(_QWORD *)&__x.handler_.__buf_.__lx[16] = 0;
    }
    std::function<void ()(std::error_code const&)>::swap(
      (std::function<void (const std::error_code &)> *)&__x,
      (std::function<void (const std::error_code &)> *)((char *)this + 2464));
    if ( &__x == *(websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > **)&__x.handler_.__buf_.__lx[16] )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&__x.handler_.__buf_.__lx[16] + 32LL))(*(_QWORD *)&__x.handler_.__buf_.__lx[16]);
    }
    else if ( *(_QWORD *)&__x.handler_.__buf_.__lx[16] )
    {
      (*(void (**)(void))(**(_QWORD **)&__x.handler_.__buf_.__lx[16] + 40LL))();
    }
    v9 = (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)*((_QWORD *)this + 2);
    v10 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 330);
    if ( v10 )
    {
      if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2608) != v10 )
      {
        v11 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v10 + 16LL))(v10);
        v15 = v11;
        if ( !v11 )
          goto LABEL_24;
LABEL_36:
        if ( v14 == v11 )
        {
          v18 = v17;
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 24LL))(v11);
          v12 = v18;
        }
        else
        {
          v12 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 16LL))(v11);
          v18 = v12;
        }
        __x.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 1376);
        if ( v12 )
        {
          if ( v17 == v12 )
          {
            __x.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)&__x.handler_;
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 24LL))(v12);
          }
          else
          {
            __x.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          if ( v17 == v18 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v18 + 32LL))(v18);
          }
          else if ( v18 )
          {
            (*(void (**)(void))(*(_QWORD *)v18 + 40LL))();
          }
          goto LABEL_26;
        }
LABEL_25:
        __x.handler_.__f_ = 0;
LABEL_26:
        boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::vector<boost::asio::const_buffer>,websocketpp::transport::asio::custom_alloc_handler<std::function<void ()(boost::system::error_code const&,unsigned long)>>>(
          v9,
          (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 216),
          &__x);
        if ( &__x.handler_ == (std::function<void (const boost::system::error_code &,unsigned long)> *)__x.handler_.__f_ )
        {
          (*((void (__fastcall **)(std::function<void (const boost::system::error_code &,unsigned long)>::__base *))__x.handler_.__f_->_vptr$__base
           + 4))(__x.handler_.__f_);
        }
        else if ( __x.handler_.__f_ )
        {
          (*((void (**)(void))__x.handler_.__f_->_vptr$__base + 5))();
        }
        if ( v14 == v15 )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 32LL))(v15);
        }
        else if ( v15 )
        {
          (*(void (**)(void))(*(_QWORD *)v15 + 40LL))();
        }
        return;
      }
      v15 = v14;
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v10 + 24LL))(v10);
      v11 = v15;
      if ( v15 )
        goto LABEL_36;
    }
    else
    {
      v15 = 0;
    }
LABEL_24:
    v18 = 0;
    __x.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 1376);
    goto LABEL_25;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
    0x400u,
    "async_write (vector) called after async_shutdown");
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  LODWORD(__x.allocator_) = 10;
  *((_QWORD *)&__x.allocator_ + 1) = &qword_2B128A8;
  v8 = *(_QWORD *)(a3 + 32);
  if ( !v8 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > *))(*(_QWORD *)v8 + 48LL))(
    v8,
    &__x);
}


// Address: 0x265d480 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE19async_read_at_leastEmPcmNSt3__18functionIFvRKNS8_10error_codeEmEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_read_at_least(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        boost::asio::detail::transfer_at_least_t num_bytes,
        char *buf,
        size_t len,
        __int64 a5)
{
  size_t v6; // r15
  char *v7; // r12
  std::ostream *v10; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rdi
  boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v14; // r14
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v15; // rdi
  _BYTE *v16; // rax
  _QWORD *v17; // rax
  _QWORD *exception; // rax
  boost::asio::mutable_buffers_1 buffers; // [rsp+10h] [rbp-1C8h] BYREF
  _BYTE v21[32]; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE *v22; // [rsp+40h] [rbp-198h]
  websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > v23; // [rsp+50h] [rbp-188h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-130h]
  void *v25[2]; // [rsp+B8h] [rbp-120h]
  int v26; // [rsp+C8h] [rbp-110h]
  _QWORD v27[18]; // [rsp+D0h] [rbp-108h] BYREF
  int v28; // [rsp+160h] [rbp-78h]
  _QWORD v29[4]; // [rsp+170h] [rbp-68h] BYREF
  _QWORD *v30; // [rsp+190h] [rbp-48h]
  unsigned __int64 v31; // [rsp+1A0h] [rbp-38h]

  v6 = len;
  v7 = buf;
  v31 = __readfsqword(0x28u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 15) + 41LL) & 4) != 0 )
  {
    v27[0] = &off_2875320;
    *(_OWORD *)&v23.allocator_ = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v27, &v23.handler_.__buf_.__lx[8]);
    v27[17] = 0;
    v28 = -1;
    v23.allocator_ = (websocketpp::transport::asio::handler_allocator *)&off_28751B0;
    v27[0] = off_2875200;
    *(_QWORD *)v23.handler_.__buf_.__lx = &off_28751D8;
    std::streambuf::basic_streambuf(&v23.handler_.__buf_.__lx[8]);
    *(_QWORD *)&v23.handler_.__buf_.__lx[8] = &off_28753A8;
    *(_OWORD *)v25 = 0;
    v24 = 0;
    v26 = 24;
    v10 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v23.handler_,
            "asio async_read_at_least: ",
            0x1Au);
    v6 = len;
    std::ostream::operator<<(v10, num_bytes.minimum_);
    v11 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 15);
    std::stringbuf::str((__int64)v29, (__int64)&v23.handler_.__buf_.__lx[8]);
    v7 = buf;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v11,
      0x400u,
      (const std::string *)v29);
    if ( (v29[0] & 1) != 0 )
      operator delete((void *)v29[2]);
    v23.allocator_ = (websocketpp::transport::asio::handler_allocator *)&off_28751B0;
    v27[0] = off_2875200;
    *(_QWORD *)v23.handler_.__buf_.__lx = &off_28751D8;
    *(_QWORD *)&v23.handler_.__buf_.__lx[8] = &off_28753A8;
    if ( (v24 & 1) != 0 )
      operator delete(v25[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v23, off_2875218);
    std::ios::~ios();
  }
  if ( *((_QWORD *)this + 324) )
  {
    v12 = *(_QWORD *)(a5 + 32);
    if ( v12 )
    {
      if ( a5 == v12 )
      {
        *(_QWORD *)&v23.handler_.__buf_.__lx[16] = &v23;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
      }
      else
      {
        *(_QWORD *)&v23.handler_.__buf_.__lx[16] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    else
    {
      *(_QWORD *)&v23.handler_.__buf_.__lx[16] = 0;
    }
    std::function<void ()(std::error_code const&,unsigned long)>::swap(
      (std::function<void (const std::error_code &,unsigned long)> *)&v23,
      (std::function<void (const std::error_code &,unsigned long)> *)((char *)this + 2416));
    if ( &v23 == *(websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > **)&v23.handler_.__buf_.__lx[16] )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v23.handler_.__buf_.__lx[16] + 32LL))(*(_QWORD *)&v23.handler_.__buf_.__lx[16]);
      if ( *((_QWORD *)this + 306) )
        goto LABEL_20;
    }
    else
    {
      if ( *(_QWORD *)&v23.handler_.__buf_.__lx[16] )
        (*(void (**)(void))(**(_QWORD **)&v23.handler_.__buf_.__lx[16] + 40LL))();
      if ( *((_QWORD *)this + 306) )
      {
LABEL_20:
        v14 = (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)*((_QWORD *)this + 2);
        buffers.data_ = v7;
        buffers.size_ = v6;
        v15 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 324);
        if ( v15 )
        {
          if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2560) != v15 )
          {
            v16 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v15 + 16LL))(v15);
            v22 = v16;
            if ( !v16 )
              goto LABEL_27;
LABEL_39:
            if ( v21 == v16 )
            {
              v30 = v29;
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 24LL))(v16);
              v17 = v30;
            }
            else
            {
              v17 = (_QWORD *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 16LL))(v16);
              v30 = v17;
            }
            v23.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 336);
            if ( v17 )
            {
              if ( v29 == v17 )
              {
                v23.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)&v23.handler_;
                (*(void (__fastcall **)(_QWORD *))(*v17 + 24LL))(v17);
              }
              else
              {
                v23.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)(*(__int64 (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
              }
              if ( v29 == v30 )
              {
                (*(void (__fastcall **)(_QWORD *))(*v30 + 32LL))(v30);
              }
              else if ( v30 )
              {
                (*(void (**)(void))(*v30 + 40LL))();
              }
              goto LABEL_29;
            }
LABEL_28:
            v23.handler_.__f_ = 0;
LABEL_29:
            boost::asio::async_read<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,boost::asio::mutable_buffers_1,boost::asio::detail::transfer_at_least_t,websocketpp::transport::asio::custom_alloc_handler<std::function<void ()(boost::system::error_code const&,unsigned long)>>>(
              v14,
              &buffers,
              num_bytes,
              &v23);
            if ( &v23.handler_ == (std::function<void (const boost::system::error_code &,unsigned long)> *)v23.handler_.__f_ )
            {
              (*((void (__fastcall **)(std::function<void (const boost::system::error_code &,unsigned long)>::__base *))v23.handler_.__f_->_vptr$__base
               + 4))(v23.handler_.__f_);
            }
            else if ( v23.handler_.__f_ )
            {
              (*((void (**)(void))v23.handler_.__f_->_vptr$__base + 5))();
            }
            if ( v21 == v22 )
            {
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 32LL))(v22);
            }
            else if ( v22 )
            {
              (*(void (**)(void))(*(_QWORD *)v22 + 40LL))();
            }
            return;
          }
          v22 = v21;
          (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v15 + 24LL))(v15);
          v16 = v22;
          if ( v22 )
            goto LABEL_39;
        }
        else
        {
          v22 = 0;
        }
LABEL_27:
        v30 = 0;
        v23.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 336);
        goto LABEL_28;
      }
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
      0x400u,
      "asio con async_read_at_least called with bad handler");
    goto LABEL_20;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
    0x400u,
    "async_read_at_least called after async_shutdown");
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  LODWORD(v23.allocator_) = 10;
  *((_QWORD *)&v23.allocator_ + 1) = &qword_2B128A8;
  v29[0] = 0;
  v13 = *(_QWORD *)(a5 + 32);
  if ( !v13 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > *, _QWORD *))(*(_QWORD *)v13 + 48LL))(
    v13,
    &v23,
    v29);
}


// Address: 0x265eb40 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE9init_asioEPN5boost4asio10io_serviceE
std::error_code __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::init_asio(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        io_service_ptr io_service)
{
  char *v3; // rbp
  boost::asio::detail::service_registry *service_registry; // rdi
  boost::asio::detail::strand_service *v5; // rax
  volatile signed __int64 *v6; // rbx
  std::__shared_weak_count *v7; // rdi
  boost::asio::io_service::strand *v8; // rbx
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type *v9; // r15
  volatile signed __int64 *v10; // rax
  std::__shared_weak_count *v11; // rbp
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v13; // rdi
  boost::asio::io_service::strand *v14; // rbx
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type *v15; // r12
  volatile signed __int64 *v16; // rax
  std::__shared_weak_count *v17; // rbp
  bool v18; // r8
  std::__shared_weak_count *v19; // rbx
  volatile signed __int64 *v20; // rax
  websocketpp::transport::asio::basic_socket::connection::strand_ptr v21; // rdx
  std::error_code inited; // rax
  int val; // ebp
  const std::error_category *cat; // r14
  std::__shared_weak_count *v25; // rbx
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v26; // rdi
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v27; // rdi
  _QWORD *exception; // rax
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(const boost::system::error_code &,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> v30; // [rsp+0h] [rbp-78h] BYREF
  websocketpp::transport::asio::basic_socket::connection::strand_ptr v31; // [rsp+38h] [rbp-40h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  *((_QWORD *)this + 22) = io_service;
  v3 = (char *)operator new(0x28u);
  *(_OWORD *)(v3 + 8) = 0;
  *(_QWORD *)v3 = &off_29C3888;
  service_registry = io_service->service_registry_;
  v30.dispatcher_.service_ = (boost::asio::detail::strand_service *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::detail::strand_service>;
  v30.dispatcher_.impl_ = 0;
  v5 = (boost::asio::detail::strand_service *)boost::asio::detail::service_registry::do_use_service(
                                                service_registry,
                                                (const boost::asio::io_service::service::key_0 *)&v30,
                                                boost::asio::detail::service_registry::create<boost::asio::detail::strand_service>);
  *((_QWORD *)v3 + 3) = v5;
  boost::asio::detail::strand_service::construct(v5, (boost::asio::detail::strand_service::implementation_type *)v3 + 4);
  *((_QWORD *)this + 23) = v3 + 24;
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = v3;
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  v7 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v7 )
    goto LABEL_34;
  v8 = (boost::asio::io_service::strand *)*((_QWORD *)this + 23);
  v9 = *(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type **)this;
  v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v7);
  if ( !v10 )
    goto LABEL_34;
  v11 = (std::__shared_weak_count *)v10;
  _InterlockedAdd64(v10 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
    std::__shared_weak_count::__release_weak(v11);
  }
  v30.dispatcher_ = *v8;
  *(_OWORD *)&v30.handler_.__f_ = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_async_read;
  v30.handler_.__bound_args_.__base_.__value_.__ptr_ = v9;
  v30.handler_.__bound_args_.__base_.__value_.__cntrl_ = v11;
  std::function<void ()(boost::system::error_code const&,unsigned long)>::operator=<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(boost::system::error_code const&,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>,std::placeholders::__ph<1> const&,std::placeholders::__ph<2> const&>,boost::asio::detail::is_continuation_if_running>,void>(
    (std::function<void (const boost::system::error_code &,unsigned long)> *)((char *)this + 2560),
    &v30);
  cntrl = v30.handler_.__bound_args_.__base_.__value_.__cntrl_;
  if ( v30.handler_.__bound_args_.__base_.__value_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)v30.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v13 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v13
    || (v14 = (boost::asio::io_service::strand *)*((_QWORD *)this + 23),
        v15 = *(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type **)this,
        (v16 = (volatile signed __int64 *)std::__shared_weak_count::lock(v13)) == 0) )
  {
LABEL_34:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v17 = (std::__shared_weak_count *)v16;
  _InterlockedAdd64(v16 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v16 + 16))(v16);
    std::__shared_weak_count::__release_weak(v17);
  }
  v30.dispatcher_ = *v14;
  *(_OWORD *)&v30.handler_.__f_ = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_async_write;
  v30.handler_.__bound_args_.__base_.__value_.__ptr_ = v15;
  v30.handler_.__bound_args_.__base_.__value_.__cntrl_ = v17;
  std::function<void ()(boost::system::error_code const&,unsigned long)>::operator=<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(boost::system::error_code const&,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>,std::placeholders::__ph<1> const&,std::placeholders::__ph<2> const&>,boost::asio::detail::is_continuation_if_running>,void>(
    (std::function<void (const boost::system::error_code &,unsigned long)> *)((char *)this + 2608),
    &v30);
  v19 = v30.handler_.__bound_args_.__base_.__value_.__cntrl_;
  if ( v30.handler_.__bound_args_.__base_.__value_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)v30.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
    std::__shared_weak_count::__release_weak(v19);
  }
  v31.__ptr_ = (std::shared_ptr<boost::asio::io_service::strand>::element_type *)*((_QWORD *)this + 23);
  v20 = (volatile signed __int64 *)*((_QWORD *)this + 24);
  v31.__cntrl_ = (std::__shared_weak_count *)v20;
  if ( v20 )
    _InterlockedAdd64(v20 + 1, 1u);
  v21.__cntrl_ = (std::__shared_weak_count *)*((unsigned __int8 *)this + 112);
  v21.__ptr_ = (std::shared_ptr<boost::asio::io_service::strand>::element_type *)&v31;
  inited = websocketpp::transport::asio::basic_socket::connection::init_asio(
             (websocketpp::transport::asio::basic_socket::connection *)this,
             io_service,
             v21,
             v18);
  val = inited.__val_;
  cat = inited.__cat_;
  v25 = v31.__cntrl_;
  if ( v31.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v31.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
    std::__shared_weak_count::__release_weak(v25);
  }
  if ( val )
  {
    v26 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 324);
    if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2560) == v26 )
    {
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v26 + 32LL))(v26);
    }
    else if ( v26 )
    {
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v26 + 40LL))(v26);
    }
    *((_QWORD *)this + 324) = 0;
    v27 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 330);
    if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2608) == v27 )
    {
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v27 + 32LL))(v27);
    }
    else if ( v27 )
    {
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v27 + 40LL))(v27);
    }
    *((_QWORD *)this + 330) = 0;
  }
  result.__val_ = val;
  result.__cat_ = cat;
  return result;
}


// Address: 0x265eff0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE17handle_async_readERKN5boost6system10error_codeEm
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_async_read(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const boost::system::error_code *ec,
        size_t bytes_transferred)
{
  int m_val; // eax
  __int64 v6; // rdi
  int v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+8h] [rbp-30h]
  size_t v9[5]; // [rsp+10h] [rbp-28h] BYREF

  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
    0x400u,
    "asio con handle_async_read");
  v7 = 0;
  v8 = (__int64 *)std::system_category();
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  m_val = ec->m_val;
  if ( (void (__fastcall ***)(boost::system::error_category *__hidden))ec->m_cat != off_2870A08 || m_val != 2 )
  {
    if ( !m_val )
      goto LABEL_12;
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v7 = 2;
    v8 = &qword_2B128A8;
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (_BYTE)byte_2B128B0 || !__cxa_guard_acquire(&byte_2B128B0) )
    {
      if ( v8 != &qword_2B128A8 )
        goto LABEL_12;
    }
    else
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
      if ( v8 != &qword_2B128A8 )
        goto LABEL_12;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio async_read_at_least",
      ec);
    goto LABEL_12;
  }
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  v7 = 7;
  v8 = &qword_2B128A8;
LABEL_12:
  v6 = *((_QWORD *)this + 306);
  if ( v6 )
  {
    v9[0] = bytes_transferred;
    (*(void (__fastcall **)(__int64, int *, size_t *))(*(_QWORD *)v6 + 48LL))(v6, &v7, v9);
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
      0x400u,
      "handle_async_read called with null read handler");
  }
}


// Address: 0x265f3a0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE18handle_async_writeERKN5boost6system10error_codeEm
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_async_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const boost::system::error_code *ec,
        size_t a3)
{
  __int64 v4; // rdi
  int v5; // [rsp+8h] [rbp-20h] BYREF
  __int64 *v6; // [rsp+10h] [rbp-18h]

  *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
  v5 = 0;
  v6 = (__int64 *)std::system_category();
  if ( ec->m_val )
  {
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio async_write",
      ec);
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v5 = 2;
    v6 = &qword_2B128A8;
  }
  v4 = *((_QWORD *)this + 312);
  if ( v4 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 48LL))(v4, &v5);
  else
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
      0x400u,
      "handle_async_write called with null write handler");
}


// Address: 0x265ff30 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE10proxy_dataC2Ev
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_data::proxy_data(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_data *this)
{
  char *v1; // rax
  char *v2; // rax
  __int64 v3; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = (char *)this + 32;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 32000000;
  *((_DWORD *)this + 24) = 0;
  v1 = (char *)operator new(0x30u);
  *(_OWORD *)(v1 + 8) = 0;
  *(_QWORD *)v1 = off_29C3838;
  *(_OWORD *)(v1 + 24) = 0;
  *((_QWORD *)v1 + 5) = 0;
  *((_QWORD *)this + 13) = v1 + 24;
  *((_QWORD *)this + 14) = v1;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 25) = (char *)this + 208;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 32000000;
  *((_DWORD *)this + 68) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  v2 = (char *)operator new(0x30u);
  *(_OWORD *)(v2 + 8) = 0;
  *(_QWORD *)v2 = off_29C3838;
  *(_OWORD *)(v2 + 24) = 0;
  *((_QWORD *)v2 + 5) = 0;
  *((_QWORD *)this + 39) = v2 + 24;
  *((_QWORD *)this + 40) = v2;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  std::streambuf::basic_streambuf((char *)this + 360);
  *((_QWORD *)this + 45) = &off_29C3BB8;
  *((_QWORD *)this + 53) = -1;
  *((_OWORD *)this + 27) = 0;
  *((_QWORD *)this + 56) = 0;
  std::vector<char>::__append(
    (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_data *)((char *)this + 432),
    0x80u);
  v3 = *((_QWORD *)this + 54);
  *((_QWORD *)this + 47) = v3;
  *((_QWORD *)this + 48) = v3;
  *((_QWORD *)this + 49) = v3;
  *((_QWORD *)this + 51) = v3;
  *((_QWORD *)this + 50) = v3;
  *((_QWORD *)this + 52) = v3 + 128;
  *((_QWORD *)this + 57) = 5000;
  *((_OWORD *)this + 29) = 0;
}


// Address: 0x26601f0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE10proxy_dataD2Ev
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_data::~proxy_data(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_data *this)
{
  volatile signed __int64 *v2; // r14
  void *v3; // rdi
  volatile signed __int64 *v4; // r14

  v2 = (volatile signed __int64 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  *((_QWORD *)this + 45) = &off_29C3BB8;
  v3 = (void *)*((_QWORD *)this + 54);
  if ( v3 )
  {
    *((_QWORD *)this + 55) = v3;
    operator delete(v3);
  }
  std::streambuf::~streambuf();
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
    operator delete(*((void **)this + 44));
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 40);
  if ( !v4 || _InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 280) & 1) == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  if ( (*((_BYTE *)this + 280) & 1) != 0 )
LABEL_11:
    operator delete(*((void **)this + 37));
LABEL_12:
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    operator delete(*((void **)this + 31));
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 200),
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 26));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  websocketpp::http::parser::request::~request(this);
}


// Address: 0x2661550 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE10proxy_initERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
std::error_code __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_init(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const std::string *authority)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  soap *v7; // rdi
  websocketpp::http::parser::request *v8; // rdi
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v13; // rdi
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v14; // rax
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // ebp
  const std::error_category *v19; // rbx
  __int128 v21; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  std::tuple<> __args; // [rsp+20h] [rbp-28h] BYREF
  std::tuple<const std::string &> v24; // [rsp+28h] [rbp-20h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  v7 = (soap *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    *((_QWORD *)&v21 + 1) = 0;
    ptr = 0;
    LOBYTE(v21) = 16;
    *(_QWORD *)((char *)&v21 + 1) = 0x312E312F50545448LL;
    std::string::operator=(v7, (int)&v21, v2, v3, v4, v5);
    if ( (v21 & 1) != 0 )
      operator delete(ptr);
    v8 = (websocketpp::http::parser::request *)*((_QWORD *)this + 20);
    *((_QWORD *)&v21 + 1) = 0;
    ptr = 0;
    LOBYTE(v21) = 14;
    *(_QWORD *)((char *)&v21 + 1) = 0x5443454E4E4F43LL;
    websocketpp::http::parser::request::set_method(v8, (const std::string *)&v21);
    if ( (v21 & 1) != 0 )
      operator delete(ptr);
    std::string::operator=((soap *)(*((_QWORD *)this + 20) + 144LL), (int)authority, v9, v10, v11, v12);
    v13 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)*((_QWORD *)this + 20);
    v21 = 0;
    ptr = 0;
    LOBYTE(v21) = 8;
    *(_DWORD *)((char *)&v21 + 1) = 1953722184;
    BYTE5(v21) = 0;
    v24.__base_.__value_ = (const std::string *)&v21;
    v14 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            v13 + 1,
            (const std::string *)&v21,
            &stru_5D7E80,
            &v24,
            &__args);
    std::string::operator=((soap *)&v14.first.__ptr_[7], (int)authority, *(int *)&v14.second, v15, v16, v17);
    if ( (v21 & 1) != 0 )
      operator delete(ptr);
    v18 = 0;
    v19 = (const std::error_category *)std::system_category();
  }
  else
  {
    v18 = 9;
    v19 = (const std::error_category *)&qword_2B12898;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v19 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
  }
  result.__val_ = v18;
  result.__cat_ = v19;
  return result;
}


// Address: 0x2668c60 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE4initENSt3__18functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::init(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rdi
  __int64 v6; // r15
  volatile signed __int64 *v7; // rax
  std::__shared_weak_count *v8; // rbx
  char *v9; // rax
  _QWORD *exception; // rax
  websocketpp::transport::init_handler v11; // [rsp+0h] [rbp-88h] BYREF
  std::function<void (const std::error_code &)> v12; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-20h]

  v13 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "asio connection init");
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v12.__f_ = (std::function<void (const std::error_code &)>::__base *)&v12;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v12.__f_ = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v12.__f_ = 0;
  }
  std::function<void ()(std::error_code const&)>::swap(
    &v12,
    (std::function<void (const std::error_code &)> *)((char *)this + 2512));
  if ( &v12 == (std::function<void (const std::error_code &)> *)v12.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v12.__f_->_vptr$__base + 4))(v12.__f_);
  }
  else if ( v12.__f_ )
  {
    (*((void (**)(void))v12.__f_->_vptr$__base + 5))();
  }
  v5 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v5 || (v6 = *(_QWORD *)this, (v7 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v8 = (std::__shared_weak_count *)v7;
  _InterlockedAdd64(v7 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak(v8);
  }
  v9 = (char *)operator new(0x28u);
  *(_QWORD *)v9 = &off_29C5218;
  *(_OWORD *)(v9 + 8) = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_pre_init;
  *((_QWORD *)v9 + 3) = v6;
  *((_QWORD *)v9 + 4) = v8;
  v11.__f_ = (std::function<void (const std::error_code &)>::__base *)v9;
  websocketpp::transport::asio::basic_socket::connection::pre_init(
    (websocketpp::transport::asio::basic_socket::connection *)this,
    v11);
  if ( &v11 == (websocketpp::transport::init_handler *)v11.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, websocketpp::transport::init_handler *))v11.__f_->_vptr$__base
     + 4))(
      v11.__f_,
      &v11);
  }
  else if ( v11.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, websocketpp::transport::init_handler *))v11.__f_->_vptr$__base
     + 5))(
      v11.__f_,
      &v11);
  }
}


// Address: 0x26693b0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE15handle_pre_initERKNSt3__110error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_pre_init(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const std::error_code *ec)
{
  __int64 v3; // rdi
  __int64 v4; // rdi
  volatile signed __int64 *v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *exception; // rax
  __int64 v11; // [rsp+8h] [rbp-20h] BYREF
  std::__shared_weak_count *v12; // [rsp+10h] [rbp-18h]

  v3 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "asio connection handle pre_init");
  v4 = *((_QWORD *)this + 34);
  if ( v4 )
  {
    v11 = *((_QWORD *)this + 25);
    v5 = (volatile signed __int64 *)*((_QWORD *)this + 26);
    v12 = (std::__shared_weak_count *)v5;
    if ( v5 )
    {
      _InterlockedAdd64(v5 + 2, 1u);
      v4 = *((_QWORD *)this + 34);
      if ( !v4 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v11);
    if ( v12 )
      std::__shared_weak_count::__release_weak(v12);
  }
  if ( ec->__val_ )
  {
    v6 = *((_QWORD *)this + 318);
    if ( !v6 )
    {
      v9 = __cxa_allocate_exception(8u);
      *v9 = off_28852C8;
      __cxa_throw(
        v9,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, const std::error_code *))(*(_QWORD *)v6 + 48LL))(v6, ec);
  }
  v7 = *((unsigned __int8 *)this + 136);
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)this + 18);
  else
    v8 = v7 >> 1;
  if ( v8 )
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_write(this);
  else
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::post_init(this);
}


// Address: 0x26694f0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE11proxy_writeEv
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this)
{
  __int64 v2; // rdi
  unsigned __int8 *v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  boost::asio::detail::strand_service *v9; // rax
  boost::asio::detail::strand_service::strand_impl *v10; // rcx
  boost::asio::io_service::strand *v11; // rax
  std::__shared_weak_count *v12; // rdi
  __int64 v13; // r12
  std::__shared_weak_count *v14; // r15
  volatile signed __int64 *v15; // rax
  std::__shared_weak_count *v16; // rbx
  char *v17; // r14
  char *v18; // rdi
  _OWORD *v19; // rbx
  _BYTE *v20; // rdi
  __int64 v21; // rax
  boost::asio::io_service::strand dispatcher; // xmm0
  volatile signed __int64 *v23; // rbx
  std::__shared_weak_count *impl; // rbx
  std::__shared_weak_count *v25; // rbx
  std::__shared_weak_count *v26; // rdi
  boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v27; // r12
  boost::asio::io_service::strand *v28; // r13
  std::__shared_weak_count *v29; // r15
  volatile signed __int64 *v30; // rax
  std::__shared_weak_count *v31; // rbx
  char *v32; // rdi
  std::function<void (const std::error_code &)>::__base *v33; // rax
  const std::vector<boost::asio::const_buffer> *v34; // rbp
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v36; // rbx
  _QWORD *exception; // rax
  _QWORD *v38; // rax
  __m128i v39; // [rsp+10h] [rbp-168h] BYREF
  std::__shared_weak_count *v40[2]; // [rsp+20h] [rbp-158h]
  _BYTE v41[32]; // [rsp+30h] [rbp-148h] BYREF
  std::function<void (const std::error_code &)>::__base *v42; // [rsp+50h] [rbp-128h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> __x; // [rsp+60h] [rbp-118h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-B8h]
  std::__shared_weak_count *v45[2]; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE v46[32]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE *v47; // [rsp+100h] [rbp-78h]
  _BYTE v48[32]; // [rsp+110h] [rbp-68h] BYREF
  _BYTE *v49; // [rsp+130h] [rbp-48h]
  unsigned __int64 v50; // [rsp+140h] [rbp-38h]

  v50 = __readfsqword(0x28u);
  v2 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v2 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v2,
      0x400u,
      "asio connection proxy_write");
  v3 = (unsigned __int8 *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    websocketpp::http::parser::request::raw((websocketpp::http::parser::request *)&__x, v3);
    v4 = *((_QWORD *)this + 20);
    v5 = v4 + 336;
    if ( (*(_BYTE *)(v4 + 336) & 1) != 0 )
    {
      **(_BYTE **)(v4 + 352) = 0;
      *(_QWORD *)(v4 + 344) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v4 + 336, 0);
    *(_QWORD *)(v5 + 16) = __x.handler_.__f_;
    *(boost::asio::io_service::strand *)v5 = __x.dispatcher_;
    v7 = *((_QWORD *)this + 20);
    v8 = *(unsigned __int8 *)(v7 + 336);
    if ( (v8 & 1) != 0 )
    {
      v10 = *(boost::asio::detail::strand_service::strand_impl **)(v7 + 344);
      v9 = *(boost::asio::detail::strand_service **)(v7 + 352);
    }
    else
    {
      v9 = (boost::asio::detail::strand_service *)(v7 + 337);
      v10 = (boost::asio::detail::strand_service::strand_impl *)(v8 >> 1);
    }
    __x.dispatcher_.service_ = v9;
    __x.dispatcher_.impl_ = v10;
    v11 = (boost::asio::io_service::strand *)*((_QWORD *)this + 28);
    if ( (unsigned __int64)v11 >= *((_QWORD *)this + 29) )
    {
      std::vector<boost::asio::const_buffer>::__push_back_slow_path<boost::asio::const_buffer>(
        (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 216),
        (boost::asio::const_buffer *)&__x);
    }
    else
    {
      *v11 = __x.dispatcher_;
      *((_QWORD *)this + 28) += 16LL;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
      0x400u,
      (const std::string *)(*((_QWORD *)this + 20) + 336LL));
    v12 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
    if ( !v12 )
      goto LABEL_78;
    v13 = *(_QWORD *)(*((_QWORD *)this + 20) + 456LL);
    v14 = *(std::__shared_weak_count **)this;
    v15 = (volatile signed __int64 *)std::__shared_weak_count::lock(v12);
    if ( !v15 )
      goto LABEL_78;
    v16 = (std::__shared_weak_count *)v15;
    _InterlockedAdd64(v15 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v15 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v15 + 16))(v15);
      std::__shared_weak_count::__release_weak(v16);
    }
    v17 = (char *)this + 2512;
    v44 = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_proxy_timeout;
    v45[0] = v14;
    v45[1] = v16;
    v18 = (char *)*((_QWORD *)this + 318);
    if ( v18 )
    {
      if ( v17 == v18 )
      {
        v47 = v46;
        (*(void (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v46);
      }
      else
      {
        v47 = (_BYTE *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    else
    {
      v47 = 0;
    }
    v49 = 0;
    v19 = operator new(0x60u);
    *(_QWORD *)v19 = &off_29C5178;
    v19[1] = v44;
    v19[2] = _mm_load_si128((const __m128i *)v45);
    *(_OWORD *)v45 = 0;
    v20 = v47;
    if ( v47 )
    {
      if ( v46 == v47 )
      {
        *((_QWORD *)v19 + 10) = v19 + 3;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 24LL))(v20);
      }
      else
      {
        *((_QWORD *)v19 + 10) = v47;
        v47 = 0;
      }
    }
    else
    {
      *((_QWORD *)v19 + 10) = 0;
    }
    v49 = v19;
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
      (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)&__x,
      (__int64)this,
      v13,
      (__int64)v48);
    v21 = *((_QWORD *)this + 20);
    dispatcher = __x.dispatcher_;
    __x.dispatcher_ = 0;
    v23 = *(volatile signed __int64 **)(v21 + 472);
    *(boost::asio::io_service::strand *)(v21 + 464) = dispatcher;
    if ( v23 && !_InterlockedExchangeAdd64(v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v23 + 16))(v23);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v23);
    }
    impl = (std::__shared_weak_count *)__x.dispatcher_.impl_;
    if ( __x.dispatcher_.impl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)&__x.dispatcher_.impl_->func_, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)impl + 16LL))(impl);
      std::__shared_weak_count::__release_weak(impl);
    }
    if ( v48 == v49 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v49 + 32LL))(v49);
    }
    else if ( v49 )
    {
      (*(void (**)(void))(*(_QWORD *)v49 + 40LL))();
    }
    if ( v46 == v47 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v47 + 32LL))(v47);
    }
    else if ( v47 )
    {
      (*(void (**)(void))(*(_QWORD *)v47 + 40LL))();
    }
    v25 = v45[1];
    if ( v45[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v45[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
      std::__shared_weak_count::__release_weak(v25);
    }
    v26 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
    if ( !v26
      || (v27 = (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)*((_QWORD *)this + 2),
          v28 = (boost::asio::io_service::strand *)*((_QWORD *)this + 23),
          v29 = *(std::__shared_weak_count **)this,
          (v30 = (volatile signed __int64 *)std::__shared_weak_count::lock(v26)) == 0) )
    {
LABEL_78:
      exception = __cxa_allocate_exception(8u);
      *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    v31 = (std::__shared_weak_count *)v30;
    _InterlockedAdd64(v30 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v30 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v30 + 16))(v30);
      std::__shared_weak_count::__release_weak(v31);
    }
    v39 = (__m128i)(unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_proxy_write;
    v40[0] = v29;
    v40[1] = v31;
    v32 = (char *)*((_QWORD *)this + 318);
    if ( v32 )
    {
      if ( v17 == v32 )
      {
        v42 = (std::function<void (const std::error_code &)>::__base *)v41;
        (*(void (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v32 + 24LL))(v32, v41);
        v33 = v42;
      }
      else
      {
        v33 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v32 + 16LL))(v32);
        v42 = v33;
      }
    }
    else
    {
      v42 = 0;
      v33 = 0;
    }
    __x.dispatcher_ = *v28;
    *(__m128i *)&__x.handler_.__f_ = _mm_load_si128(&v39);
    __x.handler_.__bound_args_.__base_.std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,false> = *(std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,false> *)v40;
    *(_OWORD *)v40 = 0;
    if ( v33 )
    {
      v34 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 216);
      if ( v41 == (_BYTE *)v33 )
      {
        __x.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&__x.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>;
        (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *))v33->_vptr$__base
         + 3))(
          v33,
          &__x.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>);
      }
      else
      {
        __x.handler_.__bound_args_.__base_.__value_.__f_ = v33;
        v42 = 0;
      }
    }
    else
    {
      __x.handler_.__bound_args_.__base_.__value_.__f_ = 0;
      v34 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 216);
    }
    boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::vector<boost::asio::const_buffer>,boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(std::function<void ()(std::error_code const&)>,boost::system::error_code const&),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&>,boost::asio::detail::is_continuation_if_running>>(
      v27,
      v34,
      &__x);
    if ( &__x.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *)__x.handler_.__bound_args_.__base_.__value_.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))__x.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
       + 4))(__x.handler_.__bound_args_.__base_.__value_.__f_);
    }
    else if ( __x.handler_.__bound_args_.__base_.__value_.__f_ )
    {
      (*((void (**)(void))__x.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
    }
    cntrl = __x.handler_.__bound_args_.__base_.__value_.__cntrl_;
    if ( __x.handler_.__bound_args_.__base_.__value_.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)__x.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    if ( v41 == (_BYTE *)v42 )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v42->_vptr$__base + 4))(v42);
    }
    else if ( v42 )
    {
      (*((void (**)(void))v42->_vptr$__base + 5))();
    }
    v36 = v40[1];
    if ( v40[1] )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v40[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v36 + 16LL))(v36);
        std::__shared_weak_count::__release_weak(v36);
      }
    }
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 16),
      2u,
      "assertion failed: !m_proxy_data in asio::connection::proxy_write");
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    LODWORD(__x.dispatcher_.service_) = 1;
    __x.dispatcher_.impl_ = (boost::asio::detail::strand_service::implementation_type)off_2870A20;
    v6 = *((_QWORD *)this + 318);
    if ( !v6 )
    {
      v38 = __cxa_allocate_exception(8u);
      *v38 = off_28852C8;
      __cxa_throw(
        v38,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> *))(*(_QWORD *)v6 + 48LL))(
      v6,
      &__x);
  }
}


// Address: 0x2669cb0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE9post_initEv
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::post_init(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this)
{
  __int64 v2; // rdi
  std::__shared_weak_count *v3; // rdi
  std::__shared_weak_count *v4; // rbp
  volatile signed __int64 *v5; // rax
  std::__shared_weak_count *v6; // rbx
  char *v7; // r13
  char *v8; // rdi
  _OWORD *v9; // rbx
  _BYTE *v10; // rdi
  std::__shared_weak_count *v11; // r12
  volatile signed __int64 *v12; // r15
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *v14; // rbx
  std::__shared_weak_count *v15; // rdi
  std::__shared_weak_count *v16; // rbp
  volatile signed __int64 *v17; // rax
  std::__shared_weak_count *v18; // rbx
  char *v19; // rdi
  _OWORD *v20; // rbx
  _BYTE *v21; // rdi
  std::__shared_weak_count *v22; // rbx
  std::__shared_weak_count *v23; // rbx
  _QWORD *exception; // rax
  _QWORD *v25; // rax
  std::__shared_weak_count *v26[2]; // [rsp+0h] [rbp-168h] BYREF
  __int128 v27; // [rsp+10h] [rbp-158h]
  std::__shared_weak_count *v28[2]; // [rsp+20h] [rbp-148h] BYREF
  std::__shared_weak_count *v29[2]; // [rsp+30h] [rbp-138h]
  _BYTE v30[32]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE *v31; // [rsp+60h] [rbp-108h]
  char v32; // [rsp+70h] [rbp-F8h] BYREF
  char *v33; // [rsp+90h] [rbp-D8h]
  __int128 v34; // [rsp+A0h] [rbp-C8h]
  std::__shared_weak_count *v35[2]; // [rsp+B0h] [rbp-B8h] BYREF
  std::__shared_weak_count *v36[2]; // [rsp+C0h] [rbp-A8h]
  _BYTE v37[32]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE *v38; // [rsp+F0h] [rbp-78h]
  _BYTE v39[32]; // [rsp+100h] [rbp-68h] BYREF
  _BYTE *v40; // [rsp+120h] [rbp-48h]
  unsigned __int64 v41; // [rsp+130h] [rbp-38h]

  v41 = __readfsqword(0x28u);
  v2 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v2 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v2,
      0x400u,
      "asio connection post_init");
  v3 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v3
    || (v4 = *(std::__shared_weak_count **)this,
        (v5 = (volatile signed __int64 *)std::__shared_weak_count::lock(v3)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v6 = (std::__shared_weak_count *)v5;
  _InterlockedAdd64(v5 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak(v6);
  }
  v7 = (char *)this + 2512;
  v34 = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_post_init_timeout;
  v35[0] = v4;
  v35[1] = v6;
  *(_OWORD *)v36 = 0;
  v8 = (char *)*((_QWORD *)this + 318);
  if ( v8 )
  {
    if ( v7 == v8 )
    {
      v38 = v37;
      (*(void (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v37);
    }
    else
    {
      v38 = (_BYTE *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v38 = 0;
  }
  v40 = 0;
  v9 = operator new(0x70u);
  *(_QWORD *)v9 = &off_29C4A88;
  v9[1] = v34;
  v9[2] = _mm_load_si128((const __m128i *)v35);
  *(_OWORD *)v35 = 0;
  v9[3] = *(_OWORD *)v36;
  *(_OWORD *)v36 = 0;
  v10 = v38;
  if ( v38 )
  {
    if ( v37 == v38 )
    {
      *((_QWORD *)v9 + 12) = v9 + 4;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v10 + 24LL))(v10);
    }
    else
    {
      *((_QWORD *)v9 + 12) = v38;
      v38 = 0;
    }
  }
  else
  {
    *((_QWORD *)v9 + 12) = 0;
  }
  v40 = v9;
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
    (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)v26,
    (__int64)this,
    5000,
    (__int64)v39);
  v11 = v26[0];
  v12 = (volatile signed __int64 *)v26[1];
  *(_OWORD *)v26 = 0;
  if ( v39 == v40 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v40 + 32LL))(v40);
  }
  else if ( v40 )
  {
    (*(void (__fastcall **)(_BYTE *, websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v40 + 40LL))(
      v40,
      this);
  }
  if ( v37 == v38 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v38 + 32LL))(v38);
  }
  else if ( v38 )
  {
    (*(void (__fastcall **)(_BYTE *, websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v38 + 40LL))(
      v38,
      this);
  }
  v13 = v36[1];
  if ( v36[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v36[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
    std::__shared_weak_count::__release_weak(v13);
  }
  v14 = v35[1];
  if ( v35[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  v15 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v15
    || (v16 = *(std::__shared_weak_count **)this,
        (v17 = (volatile signed __int64 *)std::__shared_weak_count::lock(v15)) == 0) )
  {
    v25 = __cxa_allocate_exception(8u);
    *v25 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v25,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v18 = (std::__shared_weak_count *)v17;
  _InterlockedAdd64(v17 + 1, 1u);
  if ( !_InterlockedExchangeAdd64(v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v17 + 16))(v17);
    std::__shared_weak_count::__release_weak(v18);
  }
  v27 = (unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_post_init;
  v28[0] = v16;
  v28[1] = v18;
  v29[0] = v11;
  v29[1] = (std::__shared_weak_count *)v12;
  if ( v12 )
    _InterlockedAdd64(v12 + 1, 1u);
  v19 = (char *)*((_QWORD *)this + 318);
  if ( v19 )
  {
    if ( v7 == v19 )
    {
      v31 = v30;
      (*(void (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v19 + 24LL))(v19, v30);
    }
    else
    {
      v31 = (_BYTE *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  else
  {
    v31 = 0;
  }
  v33 = 0;
  v20 = operator new(0x70u);
  *(_QWORD *)v20 = &off_29C4A88;
  v20[1] = v27;
  v20[2] = _mm_load_si128((const __m128i *)v28);
  *(_OWORD *)v28 = 0;
  v20[3] = *(_OWORD *)v29;
  *(_OWORD *)v29 = 0;
  v21 = v31;
  if ( v31 )
  {
    if ( v30 == v31 )
    {
      *((_QWORD *)v20 + 12) = v20 + 4;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v21 + 24LL))(v21);
    }
    else
    {
      *((_QWORD *)v20 + 12) = v31;
      v31 = 0;
    }
  }
  else
  {
    *((_QWORD *)v20 + 12) = 0;
  }
  v33 = (char *)v20;
  LODWORD(v26[0]) = 0;
  v26[1] = (std::__shared_weak_count *)std::system_category();
  (*(void (__fastcall **)(_OWORD *, std::__shared_weak_count **))(*(_QWORD *)v20 + 48LL))(v20, v26);
  if ( &v32 == v33 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v33 + 32LL))(v33);
  }
  else if ( v33 )
  {
    (*(void (**)(void))(*(_QWORD *)v33 + 40LL))();
  }
  if ( v30 == v31 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v31 + 32LL))(v31);
  }
  else if ( v31 )
  {
    (*(void (**)(void))(*(_QWORD *)v31 + 40LL))();
  }
  v22 = v29[1];
  if ( v29[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v29[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
    std::__shared_weak_count::__release_weak(v22);
  }
  v23 = v28[1];
  if ( v28[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v28[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(v23);
    std::__shared_weak_count::__release_weak(v23);
  }
  if ( v12 )
  {
    if ( !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
    }
  }
}


// Address: 0x266a3b0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE20handle_proxy_timeoutENSt3__18functionIFvRKNS7_10error_codeEEEESB_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_proxy_timeout(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const std::error_code *ec,
        __int64 **a3)
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rdi
  _QWORD *exception; // rax
  int v8; // [rsp+8h] [rbp-30h] BYREF
  __int64 *v9; // [rsp+10h] [rbp-28h]

  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  v4 = *(_DWORD *)a3;
  if ( a3[1] == &qword_2B128A8 && v4 == 5 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
      0x400u,
      "asio handle_proxy_write timer cancelled");
    return;
  }
  if ( v4 )
  {
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_proxy_write",
      (const std::error_code *)a3);
    v5 = *(_QWORD *)&ec[2].__val_;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v5 + 48LL))(v5, a3);
      return;
    }
LABEL_15:
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
    0x400u,
    "asio handle_proxy_write timer expired");
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::cancel(*((boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)this + 2));
  if ( !(_BYTE)byte_2B128B0 )
  {
    if ( __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
  }
  v8 = 9;
  v9 = &qword_2B128A8;
  v6 = *(_QWORD *)&ec[2].__val_;
  if ( !v6 )
    goto LABEL_15;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
}


// Address: 0x266a890 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE18handle_proxy_writeENSt3__18functionIFvRKNS7_10error_codeEEEERKN5boost6system10error_codeE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_proxy_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        unsigned __int64 ec,
        const boost::system::error_code *a3)
{
  const boost::system::error_code *v4; // r14
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  boost::posix_time::ptime v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  const boost::system::error_code *v15; // rdi
  _QWORD *exception; // rax
  websocketpp::transport::init_handler v17; // [rsp+0h] [rbp-78h] BYREF
  websocketpp::transport::init_handler *v18; // [rsp+30h] [rbp-48h]
  unsigned __int64 v19; // [rsp+48h] [rbp-30h]

  v4 = (const boost::system::error_code *)ec;
  v19 = __readfsqword(0x28u);
  v6 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v6 + 41) & 4) != 0 )
  {
    ec = 1024;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v6,
      0x400u,
      "asio connection handle_proxy_write");
  }
  *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
  if ( a3->m_cat == boost::system::system_category() && a3->m_val == 125 )
    goto LABEL_39;
  v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 20) + 464LL) + 8LL);
  v8.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v9 = v8.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( v7 - 0x7FFFFFFFFFFFFFFELL >= 3 && v9 > 2 )
  {
    v10 = v7 - v8.time_.time_count_.value_;
    goto LABEL_31;
  }
  if ( v7 != 0x8000000000000000LL )
  {
    if ( v7 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_33;
    ec = 0x7FFFFFFFFFFFFFFFLL;
    if ( v7 != 0x7FFFFFFFFFFFFFFFLL && v9 > 2 )
      goto LABEL_25;
  }
  if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_33;
  ec = v7 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x8000000000000000LL )
  {
    v11 = 0x8000000000000000LL;
LABEL_17:
    v9 = v11;
    if ( v8.time_.time_count_.value_ == v11 )
      v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( ec < 2 || v8.time_.time_count_.value_ == v11 )
      goto LABEL_27;
    goto LABEL_23;
  }
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_17;
  }
  if ( ec >= 2 )
  {
LABEL_23:
    if ( v8.time_.time_count_.value_ == 0x8000000000000000LL )
      goto LABEL_33;
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_39:
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 16),
        1u,
        "write operation aborted");
      return;
    }
LABEL_25:
    v7 -= v8.time_.time_count_.value_;
  }
  v9 = v7;
LABEL_27:
  v12 = 0x8000000000000000LL;
  if ( v9 != 0x8000000000000000LL )
    v12 = 0x7FFFFFFFFFFFFFFELL;
  v10 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v9 != 0x7FFFFFFFFFFFFFFFLL )
    v10 = v12;
LABEL_31:
  if ( (unsigned __int64)(v10 - 0x7FFFFFFFFFFFFFFELL) >= 2 && v10 < 0 )
    goto LABEL_39;
LABEL_33:
  if ( a3->m_val )
  {
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio handle_proxy_write",
      a3);
    v13 = *(_QWORD *)(*((_QWORD *)this + 20) + 464LL);
    boost::system::system_category();
    if ( *(_BYTE *)(v13 + 16) )
    {
      boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
        *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v13 + 104LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v13 + 40LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v13 + 24),
        0xFFFFFFFFFFFFFFFFLL);
      *(_BYTE *)(v13 + 16) = 0;
    }
    boost::system::system_category();
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    *(_DWORD *)v17.__buf_.__lx = 3;
    *(_QWORD *)&v17.__buf_.__lx[8] = off_2870A20;
    v14 = *(_QWORD *)&v4[2].m_val;
    if ( !v14 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, websocketpp::transport::init_handler *))(*(_QWORD *)v14 + 48LL))(v14, &v17);
  }
  else
  {
    v15 = *(const boost::system::error_code **)&v4[2].m_val;
    if ( v15 )
    {
      if ( v4 == v15 )
      {
        v18 = (websocketpp::transport::init_handler *)&v17.__buf_.__lx[16];
        (*(void (__fastcall **)(const boost::system::error_code *, unsigned __int8 *, unsigned __int64))(*(_QWORD *)&v15->m_val + 24LL))(
          v15,
          &v17.__buf_.__lx[16],
          v9);
      }
      else
      {
        v18 = (websocketpp::transport::init_handler *)(*(__int64 (__fastcall **)(const boost::system::error_code *, unsigned __int64, unsigned __int64))(*(_QWORD *)&v15->m_val + 16LL))(
                                                        v15,
                                                        ec,
                                                        v9);
      }
    }
    else
    {
      v18 = 0;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_read(this, v17);
    if ( &v17.__buf_.__lx[16] == (unsigned __int8 *)v18 )
    {
      (*(void (__fastcall **)(websocketpp::transport::init_handler *, unsigned __int8 *))(*(_QWORD *)v18->__buf_.__lx
                                                                                        + 32LL))(
        v18,
        &v17.__buf_.__lx[16]);
    }
    else if ( v18 )
    {
      (*(void (__fastcall **)(websocketpp::transport::init_handler *, unsigned __int8 *))(*(_QWORD *)v18->__buf_.__lx
                                                                                        + 40LL))(
        v18,
        &v17.__buf_.__lx[16]);
    }
  }
}


// Address: 0x266d1d0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE10proxy_readENSt3__18functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_read(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r13
  boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v5; // r12
  std::__shared_weak_count *v6; // rdi
  boost::asio::io_service::strand *v7; // r14
  std::__shared_weak_count *v8; // rbp
  volatile signed __int64 *v9; // rax
  std::__shared_weak_count *v10; // rbx
  __int64 v11; // rdi
  std::function<void (const std::error_code &)>::__base *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v16; // rbx
  _QWORD *exception; // rax
  _QWORD *v18; // rax
  __int128 v19; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  __m128i v21; // [rsp+20h] [rbp-E8h] BYREF
  std::__shared_weak_count *v22[2]; // [rsp+30h] [rbp-D8h]
  _BYTE v23[32]; // [rsp+40h] [rbp-C8h] BYREF
  std::function<void (const std::error_code &)>::__base *v24; // [rsp+60h] [rbp-A8h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> handler; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+D0h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v3 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v3,
      0x400u,
      "asio connection proxy_read");
  v4 = *((_QWORD *)this + 20);
  if ( v4 )
  {
    v5 = (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)*((_QWORD *)this + 2);
    v19 = 0;
    ptr = 0;
    LOBYTE(v19) = 8;
    *(_DWORD *)((char *)&v19 + 1) = 168626701;
    BYTE5(v19) = 0;
    v6 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
    if ( !v6
      || (v7 = (boost::asio::io_service::strand *)*((_QWORD *)this + 23),
          v8 = *(std::__shared_weak_count **)this,
          (v9 = (volatile signed __int64 *)std::__shared_weak_count::lock(v6)) == 0) )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    v10 = (std::__shared_weak_count *)v9;
    _InterlockedAdd64(v9 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak(v10);
    }
    v21 = (__m128i)(unsigned __int64)websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_proxy_read;
    v22[0] = v8;
    v22[1] = v10;
    v11 = *(_QWORD *)(a2 + 32);
    if ( v11 )
    {
      if ( a2 == v11 )
      {
        v24 = (std::function<void (const std::error_code &)>::__base *)v23;
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v23);
        v12 = v24;
      }
      else
      {
        v12 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        v24 = v12;
      }
    }
    else
    {
      v24 = 0;
      v12 = 0;
    }
    handler.dispatcher_ = *v7;
    *(__m128i *)&handler.handler_.__f_ = _mm_load_si128(&v21);
    handler.handler_.__bound_args_.__base_.std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,false> = *(std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,false> *)v22;
    *(_OWORD *)v22 = 0;
    if ( v12 )
    {
      if ( v23 == (_BYTE *)v12 )
      {
        handler.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>;
        (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *))v12->_vptr$__base
         + 3))(
          v12,
          &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>);
      }
      else
      {
        handler.handler_.__bound_args_.__base_.__value_.__f_ = v12;
        v24 = 0;
      }
    }
    else
    {
      handler.handler_.__bound_args_.__base_.__value_.__f_ = 0;
    }
    boost::asio::async_read_until<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(std::function<void ()(std::error_code const&)>,boost::system::error_code const&,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&,std::placeholders::__ph<2> const&>,boost::asio::detail::is_continuation_if_running>>(
      v5,
      (boost::asio::basic_streambuf<std::allocator<char> > *)(v4 + 360),
      (const std::string *)&v19,
      &handler);
    if ( &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *)handler.handler_.__bound_args_.__base_.__value_.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
       + 4))(handler.handler_.__bound_args_.__base_.__value_.__f_);
    }
    else if ( handler.handler_.__bound_args_.__base_.__value_.__f_ )
    {
      (*((void (**)(void))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
    }
    cntrl = handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
    if ( handler.handler_.__bound_args_.__base_.__value_.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)handler.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    if ( v23 == (_BYTE *)v24 )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v24->_vptr$__base + 4))(v24);
    }
    else if ( v24 )
    {
      (*((void (**)(void))v24->_vptr$__base + 5))();
    }
    v16 = v22[1];
    if ( !v22[1] || _InterlockedExchangeAdd64((volatile signed __int64 *)v22[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      if ( (v19 & 1) == 0 )
        return;
      goto LABEL_37;
    }
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
    std::__shared_weak_count::__release_weak(v16);
    if ( (v19 & 1) != 0 )
LABEL_37:
      operator delete(ptr);
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 16),
      2u,
      "assertion failed: !m_proxy_data in asio::connection::proxy_read");
    v13 = *(_QWORD *)(*((_QWORD *)this + 20) + 464LL);
    boost::system::system_category();
    if ( *(_BYTE *)(v13 + 16) )
    {
      boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
        *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v13 + 104LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v13 + 40LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v13 + 24),
        0xFFFFFFFFFFFFFFFFLL);
      *(_BYTE *)(v13 + 16) = 0;
    }
    boost::system::system_category();
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    LODWORD(handler.dispatcher_.service_) = 1;
    handler.dispatcher_.impl_ = (boost::asio::detail::strand_service::implementation_type)off_2870A20;
    v14 = *(_QWORD *)(a2 + 32);
    if ( !v14 )
    {
      v18 = __cxa_allocate_exception(8u);
      *v18 = off_28852C8;
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &,unsigned long),std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> *))(*(_QWORD *)v14 + 48LL))(
      v14,
      &handler);
  }
}


// Address: 0x266d9b0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE17handle_proxy_readENSt3__18functionIFvRKNS7_10error_codeEEEERKN5boost6system10error_codeEm
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_proxy_read(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        const boost::system::error_code *ec,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbp
  boost::posix_time::ptime v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // rsi
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v21; // rbx
  volatile signed __int64 *v22; // rbx
  __int64 v23; // rdi
  std::ostream *v24; // rax
  std::ostream *v25; // rax
  std::ostream *v26; // rax
  __int64 v27; // rsi
  unsigned __int64 v28; // rdx
  size_t v29; // rdx
  const char *v30; // rsi
  std::ostream *v31; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v32; // rbx
  __int64 v33; // rdi
  _QWORD *exception; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  int v37; // [rsp+8h] [rbp-210h] BYREF
  void (***v38)(std::error_category *__hidden); // [rsp+10h] [rbp-208h]
  void *v39; // [rsp+18h] [rbp-200h]
  __m128i v40; // [rsp+20h] [rbp-1F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1E8h] BYREF
  _QWORD v42[8]; // [rsp+38h] [rbp-1E0h] BYREF
  __int128 v43; // [rsp+78h] [rbp-1A0h]
  void *v44[2]; // [rsp+88h] [rbp-190h]
  int v45; // [rsp+98h] [rbp-180h]
  _QWORD v46[18]; // [rsp+A0h] [rbp-178h] BYREF
  int v47; // [rsp+130h] [rbp-E8h]
  _QWORD v48[2]; // [rsp+140h] [rbp-D8h] BYREF
  void *v49[18]; // [rsp+150h] [rbp-C8h] BYREF
  int v50; // [rsp+1E0h] [rbp-38h]

  v6 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v6 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v6,
      0x400u,
      "asio connection handle_proxy_read");
  if ( *(const boost::system::error_category **)(a3 + 8) == boost::system::system_category() && *(_DWORD *)a3 == 125 )
    goto LABEL_44;
  v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 20) + 464LL) + 8LL);
  v8.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v9 = v8.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v7 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v9 > 2 )
  {
    v10 = v7 - v8.time_.time_count_.value_;
    goto LABEL_31;
  }
  if ( v7 != 0x8000000000000000LL )
  {
    if ( v7 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_33;
    if ( v7 != 0x7FFFFFFFFFFFFFFFLL && v9 > 2 )
      goto LABEL_25;
  }
  if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_33;
  v11 = v7 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x8000000000000000LL )
  {
    v12 = 0x8000000000000000LL;
LABEL_17:
    v13 = v12;
    if ( v8.time_.time_count_.value_ == v12 )
      v13 = 0x7FFFFFFFFFFFFFFELL;
    if ( v11 < 2 || v8.time_.time_count_.value_ == v12 )
      goto LABEL_27;
    goto LABEL_23;
  }
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_17;
  }
  if ( v11 >= 2 )
  {
LABEL_23:
    if ( v8.time_.time_count_.value_ == 0x8000000000000000LL )
      goto LABEL_33;
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_44:
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 16),
        1u,
        "read operation aborted");
      return;
    }
LABEL_25:
    v7 -= v8.time_.time_count_.value_;
  }
  v13 = v7;
LABEL_27:
  v14 = 0x8000000000000000LL;
  if ( v13 != 0x8000000000000000LL )
    v14 = 0x7FFFFFFFFFFFFFFELL;
  v10 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
    v10 = v14;
LABEL_31:
  if ( (unsigned __int64)(v10 - 0x7FFFFFFFFFFFFFFELL) >= 2 && v10 < 0 )
    goto LABEL_44;
LABEL_33:
  v15 = *(_QWORD *)(*((_QWORD *)this + 20) + 464LL);
  boost::system::system_category();
  if ( *(_BYTE *)(v15 + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v15 + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v15 + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v15 + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *(_BYTE *)(v15 + 16) = 0;
  }
  boost::system::system_category();
  if ( *(_DWORD *)a3 )
  {
    v16 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 16);
    (*(void (__fastcall **)(_QWORD *))(**(_QWORD **)(a3 + 8) + 24LL))(v48);
    v17 = std::string::insert(v48, 0, "asio handle_proxy_read error: ");
    ptr = *(void **)(v17 + 16);
    v40 = _mm_loadu_si128((const __m128i *)v17);
    *(_OWORD *)v17 = 0;
    *(_QWORD *)(v17 + 16) = 0;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      v16,
      4u,
      (const std::string *)&v40);
    if ( (v40.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v48[0] & 1) != 0 )
      operator delete(v49[0]);
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    v40.m128i_i32[0] = 3;
LABEL_42:
    v40.m128i_i64[1] = (__int64)off_2870A20;
    v18 = *(_QWORD *)&ec[2].m_val;
    if ( !v18 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v18 + 48LL))(v18, &v40);
    return;
  }
  v19 = *((_QWORD *)this + 20);
  if ( !v19 )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> **)this + 16),
      2u,
      "assertion failed: !m_proxy_data in asio::connection::handle_proxy_read");
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    v40.m128i_i32[0] = 1;
    goto LABEL_42;
  }
  v48[0] = (char *)&`vtable for'std::istream + 24;
  v49[0] = (char *)&`vtable for'std::istream + 64;
  v48[1] = 0;
  std::ios_base::init((std::ios_base *)v49, (void *)(v19 + 360));
  v49[17] = 0;
  v50 = -1;
  websocketpp::http::parser::response::consume(
    (websocketpp::http::parser::response *)(*((_QWORD *)this + 20) + 176LL),
    (std::istream *)v48);
  v20 = *((_QWORD *)this + 20);
  if ( (*(_DWORD *)(v20 + 332) | 1) == 3 )
  {
    v21 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)*((_QWORD *)this + 15);
    websocketpp::http::parser::response::raw(
      (websocketpp::http::parser::response *)&v40,
      (unsigned __int8 *)(v20 + 176));
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      v21,
      0x400u,
      (const std::string *)&v40);
    if ( (v40.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    if ( *(_DWORD *)(*((_QWORD *)this + 20) + 328LL) == 200 )
    {
      v22 = (volatile signed __int64 *)*((_QWORD *)this + 21);
      *((_OWORD *)this + 10) = 0;
      if ( v22 && !_InterlockedExchangeAdd64(v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v22 + 16))(v22);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v22);
      }
      websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::post_init(this);
    }
    else
    {
      ptr = &off_28751D8;
      v46[0] = &off_2875320;
      v40 = (__m128i)(unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v46, v42);
      v46[17] = 0;
      v47 = -1;
      v40.m128i_i64[0] = (__int64)&off_28751B0;
      v46[0] = off_2875200;
      ptr = &off_28751D8;
      std::streambuf::basic_streambuf(v42);
      v42[0] = &off_28753A8;
      *(_OWORD *)v44 = 0;
      v43 = 0;
      v45 = 24;
      v24 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&ptr,
              "Proxy connection error: ",
              0x18u);
      v25 = (std::ostream *)std::ostream::operator<<(v24, *(unsigned int *)(*((_QWORD *)this + 20) + 328LL));
      v26 = std::__put_character_sequence<char,std::char_traits<char>>(v25, " (", 2u);
      v27 = *((_QWORD *)this + 20);
      v28 = *(unsigned __int8 *)(v27 + 280);
      if ( (v28 & 1) != 0 )
      {
        v29 = *(_QWORD *)(v27 + 288);
        v30 = *(const char **)(v27 + 296);
      }
      else
      {
        v30 = (const char *)(v27 + 281);
        v29 = v28 >> 1;
      }
      v31 = std::__put_character_sequence<char,std::char_traits<char>>(v26, v30, v29);
      std::__put_character_sequence<char,std::char_traits<char>>(v31, ")", 1u);
      v32 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)*((_QWORD *)this + 16);
      std::stringbuf::str((__int64)&v37, (__int64)v42);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
        v32,
        4u,
        (const std::string *)&v37);
      if ( (v37 & 1) != 0 )
        operator delete(v39);
      if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
      {
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
        __cxa_guard_release(&byte_2B128B8);
      }
      v37 = 4;
      v38 = off_2870A20;
      v33 = *(_QWORD *)&ec[2].m_val;
      if ( !v33 )
      {
        v36 = __cxa_allocate_exception(8u);
        *v36 = off_28852C8;
        __cxa_throw(
          v36,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 48LL))(v33, &v37);
      v40.m128i_i64[0] = (__int64)&off_28751B0;
      v46[0] = off_2875200;
      ptr = &off_28751D8;
      v42[0] = &off_28753A8;
      if ( (v43 & 1) != 0 )
        operator delete(v44[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v40, off_2875218);
      std::ios::~ios();
    }
  }
  else
  {
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    v40.m128i_i32[0] = 1;
    v40.m128i_i64[1] = (__int64)off_2870A20;
    v23 = *(_QWORD *)&ec[2].m_val;
    if ( !v23 )
    {
      v35 = __cxa_allocate_exception(8u);
      *v35 = off_28852C8;
      __cxa_throw(
        v35,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v23 + 48LL))(v23, &v40);
  }
  std::istream::~istream(v48);
}


// Address: 0x2670140 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE24handle_post_init_timeoutENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESN_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_post_init_timeout(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        timer_ptr a2,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  __int64 v5; // rdi
  _QWORD *exception; // rax
  std::error_code v7; // [rsp+0h] [rbp-28h] BYREF

  cntrl = a2.__cntrl_;
  v7.__val_ = 0;
  v7.__cat_ = (const std::error_category *)std::system_category();
  if ( ec->__val_ )
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && ec->__val_ == 5 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
        0x400u,
        "asio post init timer cancelled");
      return;
    }
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_post_init_timeout",
      ec);
    v7 = *ec;
  }
  else
  {
    std::system_category();
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v7.__val_ = 9;
    v7.__cat_ = (const std::error_category *)&qword_2B128A8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
    0x400u,
    "Asio transport post-init timed out");
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::cancel(*((boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)this + 2));
  v5 = *((_QWORD *)cntrl + 4);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, std::error_code *))(*(_QWORD *)v5 + 48LL))(v5, &v7);
}


// Address: 0x26702f0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE16handle_post_initENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESN_
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::handle_post_init(
        websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **this,
        timer_ptr post_timer,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *ptr; // r12
  __int64 v7; // rbp
  boost::posix_time::ptime v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  boost::asio::basic_io_object<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >,false>::service_type *service; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdi
  volatile signed __int64 *v18; // rax
  __int64 v19; // rdi
  _QWORD *v20; // rax
  _QWORD *exception; // rax
  __int64 v22; // [rsp+8h] [rbp-40h] BYREF
  std::__shared_weak_count *v23; // [rsp+10h] [rbp-38h]

  cntrl = post_timer.__cntrl_;
  ptr = post_timer.__ptr_;
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && ec->__val_ == 5 )
    goto LABEL_46;
  if ( post_timer.__ptr_->service )
  {
    v7 = *((_QWORD *)post_timer.__ptr_->service + 1);
    v8.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
    v9 = v8.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
    if ( (unsigned __int64)(v7 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v9 > 2 )
    {
      v10 = v7 - v8.time_.time_count_.value_;
      goto LABEL_31;
    }
    if ( v7 != 0x8000000000000000LL )
    {
      if ( v7 == 0x7FFFFFFFFFFFFFFELL )
        goto LABEL_33;
      if ( v7 != 0x7FFFFFFFFFFFFFFFLL && v9 > 2 )
        goto LABEL_25;
    }
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_33;
    v11 = v7 - 0x7FFFFFFFFFFFFFFFLL;
    if ( v7 == 0x8000000000000000LL )
    {
      v12 = 0x8000000000000000LL;
    }
    else
    {
      if ( v7 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v11 < 2 )
        {
LABEL_26:
          v13 = v7;
LABEL_27:
          v14 = 0x8000000000000000LL;
          if ( v13 != 0x8000000000000000LL )
            v14 = 0x7FFFFFFFFFFFFFFELL;
          v10 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
            v10 = v14;
LABEL_31:
          if ( (unsigned __int64)(v10 - 0x7FFFFFFFFFFFFFFELL) < 2 || v10 >= 0 )
          {
LABEL_33:
            service = ptr->service;
            if ( ptr->service )
            {
              boost::system::system_category();
              if ( *((_BYTE *)service + 16) )
              {
                boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
                  *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)service + 104LL),
                  (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)service + 40LL),
                  (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)((char *)service + 24),
                  0xFFFFFFFFFFFFFFFFLL);
                *((_BYTE *)service + 16) = 0;
              }
              boost::system::system_category();
            }
            goto LABEL_37;
          }
          goto LABEL_46;
        }
        goto LABEL_23;
      }
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v13 = v12;
    if ( v8.time_.time_count_.value_ == v12 )
      v13 = 0x7FFFFFFFFFFFFFFELL;
    if ( v11 < 2 || v8.time_.time_count_.value_ == v12 )
      goto LABEL_27;
LABEL_23:
    if ( v8.time_.time_count_.value_ == 0x8000000000000000LL )
      goto LABEL_33;
    if ( v8.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_46:
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        *(this + 15),
        0x400u,
        "post_init cancelled");
      return;
    }
LABEL_25:
    v7 -= v8.time_.time_count_.value_;
    goto LABEL_26;
  }
LABEL_37:
  v16 = (__int64)*(this + 15);
  if ( (*(_BYTE *)(v16 + 41) & 4) != 0 )
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)v16,
      0x400u,
      "asio connection handle_post_init");
  v17 = (__int64)*(this + 40);
  if ( v17 )
  {
    v22 = (__int64)*(this + 25);
    v18 = (volatile signed __int64 *)*(this + 26);
    v23 = (std::__shared_weak_count *)v18;
    if ( v18 )
    {
      _InterlockedAdd64(v18 + 2, 1u);
      v17 = (__int64)*(this + 40);
      if ( !v17 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, &v22);
    if ( v23 )
      std::__shared_weak_count::__release_weak(v23);
  }
  v19 = *((_QWORD *)cntrl + 4);
  if ( !v19 )
  {
    v20 = __cxa_allocate_exception(8u);
    *v20 = off_28852C8;
    __cxa_throw(
      v20,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, const std::error_code *))(*(_QWORD *)v19 + 48LL))(v19, ec);
}


// Address: 0x2674ad0 | Name: _ZN11websocketpp9transport4asio10connectionINS_6config11asio_client16transport_configEE11async_writeEPKcmNSt3__18functionIFvRKNS9_10error_codeEEEE
void __fastcall websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::async_write(
        websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::transport::asio::handler_allocator *buf,
        size_t len,
        __int64 a4)
{
  const std::vector<boost::asio::const_buffer> *v6; // r14
  _OWORD *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdi
  boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v10; // r15
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v11; // rdi
  _BYTE *v12; // rax
  _BYTE *v13; // rax
  _QWORD *exception; // rax
  _BYTE v15[32]; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE *v16; // [rsp+20h] [rbp-A8h]
  websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > __x; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE *v19; // [rsp+90h] [rbp-38h]
  unsigned __int64 v20; // [rsp+A0h] [rbp-28h]

  v20 = __readfsqword(0x28u);
  if ( *((_QWORD *)this + 330) )
  {
    v6 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 216);
    __x.allocator_ = buf;
    *((_QWORD *)&__x.allocator_ + 1) = len;
    v7 = (_OWORD *)*((_QWORD *)this + 28);
    if ( (unsigned __int64)v7 >= *((_QWORD *)this + 29) )
    {
      std::vector<boost::asio::const_buffer>::__push_back_slow_path<boost::asio::const_buffer>(
        (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 216),
        (boost::asio::const_buffer *)&__x);
    }
    else
    {
      *v7 = *(_OWORD *)&__x.allocator_;
      *((_QWORD *)this + 28) += 16LL;
    }
    v9 = *(_QWORD *)(a4 + 32);
    if ( v9 )
    {
      if ( a4 == v9 )
      {
        *(_QWORD *)&__x.handler_.__buf_.__lx[16] = &__x;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      }
      else
      {
        *(_QWORD *)&__x.handler_.__buf_.__lx[16] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      *(_QWORD *)&__x.handler_.__buf_.__lx[16] = 0;
    }
    std::function<void ()(std::error_code const&)>::swap(
      (std::function<void (const std::error_code &)> *)&__x,
      (std::function<void (const std::error_code &)> *)((char *)this + 2464));
    if ( &__x == *(websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > **)&__x.handler_.__buf_.__lx[16] )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&__x.handler_.__buf_.__lx[16] + 32LL))(*(_QWORD *)&__x.handler_.__buf_.__lx[16]);
    }
    else if ( *(_QWORD *)&__x.handler_.__buf_.__lx[16] )
    {
      (*(void (**)(void))(**(_QWORD **)&__x.handler_.__buf_.__lx[16] + 40LL))();
    }
    v10 = (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)*((_QWORD *)this + 2);
    v11 = (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*((_QWORD *)this + 330);
    if ( v11 )
    {
      if ( (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)((char *)this + 2608) != v11 )
      {
        v12 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v11 + 16LL))(v11);
        v16 = v12;
        if ( !v12 )
          goto LABEL_22;
LABEL_34:
        if ( v15 == v12 )
        {
          v19 = v18;
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 24LL))(v12);
          v13 = v19;
        }
        else
        {
          v13 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 16LL))(v12);
          v19 = v13;
        }
        __x.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 1376);
        if ( v13 )
        {
          if ( v18 == v13 )
          {
            __x.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)&__x.handler_;
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 24LL))(v13);
          }
          else
          {
            __x.handler_.__f_ = (std::function<void (const boost::system::error_code &,unsigned long)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          if ( v18 == v19 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v19 + 32LL))(v19);
          }
          else if ( v19 )
          {
            (*(void (**)(void))(*(_QWORD *)v19 + 40LL))();
          }
          goto LABEL_24;
        }
LABEL_23:
        __x.handler_.__f_ = 0;
LABEL_24:
        boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::vector<boost::asio::const_buffer>,websocketpp::transport::asio::custom_alloc_handler<std::function<void ()(boost::system::error_code const&,unsigned long)>>>(
          v10,
          v6,
          &__x);
        if ( &__x.handler_ == (std::function<void (const boost::system::error_code &,unsigned long)> *)__x.handler_.__f_ )
        {
          (*((void (__fastcall **)(std::function<void (const boost::system::error_code &,unsigned long)>::__base *))__x.handler_.__f_->_vptr$__base
           + 4))(__x.handler_.__f_);
        }
        else if ( __x.handler_.__f_ )
        {
          (*((void (**)(void))__x.handler_.__f_->_vptr$__base + 5))();
        }
        if ( v15 == v16 )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 32LL))(v16);
        }
        else if ( v16 )
        {
          (*(void (**)(void))(*(_QWORD *)v16 + 40LL))();
        }
        return;
      }
      v16 = v15;
      (*(void (__fastcall **)(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v11 + 24LL))(v11);
      v12 = v16;
      if ( v16 )
        goto LABEL_34;
    }
    else
    {
      v16 = 0;
    }
LABEL_22:
    v19 = 0;
    __x.allocator_ = (websocketpp::transport::asio::handler_allocator *)((char *)this + 1376);
    goto LABEL_23;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    *((websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> **)this + 15),
    0x400u,
    "async_write (single) called after async_shutdown");
  if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  LODWORD(__x.allocator_) = 10;
  *((_QWORD *)&__x.allocator_ + 1) = &qword_2B128A8;
  v8 = *(_QWORD *)(a4 + 32);
  if ( !v8 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, websocketpp::transport::asio::custom_alloc_handler<std::function<void (const boost::system::error_code &,unsigned long)> > *))(*(_QWORD *)v8 + 48LL))(
    v8,
    &__x);
}


