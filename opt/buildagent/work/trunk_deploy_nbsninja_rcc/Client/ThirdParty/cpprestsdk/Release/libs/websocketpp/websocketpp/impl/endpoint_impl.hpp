// Address: 0x25fc4c0 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E17create_connectionEv
websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr *__fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::create_connection(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr *a1,
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this)
{
  std::shared_ptr<websocketpp::connection<websocketpp::config::asio_tls_client> > v3; // rax
  std::__shared_weak_count *cntrl; // r12
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v5; // rdi
  _BYTE *v6; // rax
  std::function<void (std::weak_ptr<void>)> *v7; // r15
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v8; // rdi
  _BYTE *v9; // rax
  std::function<void (std::weak_ptr<void>)> *v10; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v11; // rdi
  _BYTE *v12; // rax
  std::function<void (std::weak_ptr<void>)> *v13; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v14; // rdi
  _BYTE *v15; // rax
  std::function<bool (std::weak_ptr<void>,std::string)> *v16; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v17; // rdi
  _BYTE *v18; // rax
  std::function<void (std::weak_ptr<void>,std::string)> *v19; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v20; // rdi
  _BYTE *v21; // rax
  std::function<void (std::weak_ptr<void>,std::string)> *v22; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v23; // rdi
  _BYTE *v24; // rax
  std::function<void (std::weak_ptr<void>)> *v25; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v26; // rdi
  _BYTE *v27; // rax
  std::function<void (std::weak_ptr<void>)> *v28; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v29; // rdi
  _BYTE *v30; // rax
  std::function<bool (std::weak_ptr<void>)> *v31; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v32; // rdi
  _BYTE *v33; // rax
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *v34; // rbp
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  unsigned __int64 v40; // rdx
  std::error_code v41; // rax
  std::__shared_weak_count *v42; // rbx
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr v44; // [rsp+0h] [rbp-298h]
  std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> > v45; // [rsp+10h] [rbp-288h] BYREF
  const std::error_category *cat; // [rsp+18h] [rbp-280h]
  websocketpp::connection_hdl hdl; // [rsp+20h] [rbp-278h] BYREF
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr tcon; // [rsp+30h] [rbp-268h] BYREF
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v49; // [rsp+40h] [rbp-258h]
  std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> > v50; // [rsp+48h] [rbp-250h] BYREF
  _BYTE v51[32]; // [rsp+50h] [rbp-248h] BYREF
  _BYTE *v52; // [rsp+70h] [rbp-228h]
  _BYTE v53[32]; // [rsp+80h] [rbp-218h] BYREF
  _BYTE *v54; // [rsp+A0h] [rbp-1F8h]
  _BYTE v55[32]; // [rsp+B0h] [rbp-1E8h] BYREF
  _BYTE *v56; // [rsp+D0h] [rbp-1C8h]
  _BYTE v57[32]; // [rsp+E0h] [rbp-1B8h] BYREF
  _BYTE *v58; // [rsp+100h] [rbp-198h]
  _BYTE v59[32]; // [rsp+110h] [rbp-188h] BYREF
  _BYTE *v60; // [rsp+130h] [rbp-168h]
  _BYTE v61[32]; // [rsp+140h] [rbp-158h] BYREF
  _BYTE *v62; // [rsp+160h] [rbp-138h]
  _BYTE v63[32]; // [rsp+170h] [rbp-128h] BYREF
  _BYTE *v64; // [rsp+190h] [rbp-108h]
  _BYTE v65[32]; // [rsp+1A0h] [rbp-F8h] BYREF
  _BYTE *v66; // [rsp+1C0h] [rbp-D8h]
  _BYTE v67[32]; // [rsp+1D0h] [rbp-C8h] BYREF
  _BYTE *v68; // [rsp+1F0h] [rbp-A8h]
  _BYTE v69[32]; // [rsp+200h] [rbp-98h] BYREF
  _BYTE *v70; // [rsp+220h] [rbp-78h]
  std::function<bool (std::weak_ptr<void>)> __args; // [rsp+230h] [rbp-68h] BYREF
  unsigned __int64 v72; // [rsp+260h] [rbp-38h]

  v72 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 288),
    0x400u,
    "create_connection");
  *(_QWORD *)__args.__buf_.__lx = (char *)this + 288;
  v49 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)((char *)this + 344);
  v45.__f_ = (std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> >::type *)((char *)this + 344);
  v50.__f_ = (std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> >::type *)((char *)this + 952);
  v3 = std::shared_ptr<websocketpp::connection<websocketpp::config::asio_tls_client>>::make_shared<bool const&,std::string &,std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>>,std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>>,std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>>>(
         (const bool *)this + 1008,
         (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 400),
         (std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> > *)&__args,
         &v45,
         &v50);
  cntrl = v44.__cntrl_;
  if ( v44.__cntrl_ )
  {
    _InterlockedAdd64((volatile signed __int64 *)v44.__cntrl_ + 2, 1u);
    hdl = (websocketpp::connection_hdl)v44;
    _InterlockedAdd64((volatile signed __int64 *)v44.__cntrl_ + 2, 1u);
  }
  else
  {
    hdl.__ptr_ = v44.__ptr_;
    hdl.__cntrl_ = 0;
  }
  websocketpp::connection<websocketpp::config::asio_tls_client>::set_handle(
    v44.__ptr_,
    (websocketpp::connection_hdl)__PAIR128__((unsigned __int64)v3.__cntrl_, &hdl));
  if ( hdl.__cntrl_ )
    std::__shared_weak_count::__release_weak(hdl.__cntrl_);
  v5 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 58);
  if ( v5 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 432) == v5 )
    {
      v70 = v69;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v5 + 24LL))(v5);
      v6 = v70;
    }
    else
    {
      v6 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v5 + 16LL))(v5);
      v70 = v6;
    }
    v7 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2896);
    if ( v6 )
    {
      if ( v69 == v6 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v6 + 24LL))(
          v6,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v70 = 0;
    v7 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2896);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v7);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v69 == v70 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v70 + 32LL))(v70);
  }
  else if ( v70 )
  {
    (*(void (**)(void))(*(_QWORD *)v70 + 40LL))();
  }
  v8 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 64);
  if ( v8 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 480) == v8 )
    {
      v68 = v67;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v8 + 24LL))(v8);
      v9 = v68;
    }
    else
    {
      v9 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v8 + 16LL))(v8);
      v68 = v9;
    }
    v10 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2944);
    if ( v9 )
    {
      if ( v67 == v9 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v9 + 24LL))(
          v9,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v68 = 0;
    v10 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2944);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v10);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v67 == v68 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v68 + 32LL))(v68);
  }
  else if ( v68 )
  {
    (*(void (**)(void))(*(_QWORD *)v68 + 40LL))();
  }
  v11 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 70);
  if ( v11 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 528) == v11 )
    {
      v66 = v65;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v11 + 24LL))(v11);
      v12 = v66;
    }
    else
    {
      v12 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v11 + 16LL))(v11);
      v66 = v12;
    }
    v13 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2992);
    if ( v12 )
    {
      if ( v65 == v12 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v12 + 24LL))(
          v12,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v66 = 0;
    v13 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2992);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v13);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v65 == v66 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v66 + 32LL))(v66);
  }
  else if ( v66 )
  {
    (*(void (**)(void))(*(_QWORD *)v66 + 40LL))();
  }
  v14 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 76);
  if ( v14 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 576) == v14 )
    {
      v64 = v63;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v14 + 24LL))(v14);
      v15 = v64;
    }
    else
    {
      v15 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v14 + 16LL))(v14);
      v64 = v15;
    }
    v16 = (std::function<bool (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 3040);
    if ( v15 )
    {
      if ( v63 == v15 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v15 + 24LL))(
          v15,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v64 = 0;
    v16 = (std::function<bool (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 3040);
    __args.__f_ = 0;
  }
  std::function<bool ()(std::weak_ptr<void>,std::string)>::swap(
    (std::function<bool (std::weak_ptr<void>,std::string)> *)&__args,
    v16);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v63 == v64 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v64 + 32LL))(v64);
  }
  else if ( v64 )
  {
    (*(void (**)(void))(*(_QWORD *)v64 + 40LL))();
  }
  v17 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 82);
  if ( v17 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 624) == v17 )
    {
      v62 = v61;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v17 + 24LL))(v17);
      v18 = v62;
    }
    else
    {
      v18 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v17 + 16LL))(v17);
      v62 = v18;
    }
    v19 = (std::function<void (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 3088);
    if ( v18 )
    {
      if ( v61 == v18 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v18 + 24LL))(
          v18,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v62 = 0;
    v19 = (std::function<void (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 3088);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>,std::string)>::swap(
    (std::function<void (std::weak_ptr<void>,std::string)> *)&__args,
    v19);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v61 == v62 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v62 + 32LL))(v62);
  }
  else if ( v62 )
  {
    (*(void (**)(void))(*(_QWORD *)v62 + 40LL))();
  }
  v20 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 88);
  if ( v20 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 672) == v20 )
    {
      v60 = v59;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v20 + 24LL))(v20);
      v21 = v60;
    }
    else
    {
      v21 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v20 + 16LL))(v20);
      v60 = v21;
    }
    v22 = (std::function<void (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 3136);
    if ( v21 )
    {
      if ( v59 == v21 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v21 + 24LL))(
          v21,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v60 = 0;
    v22 = (std::function<void (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 3136);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>,std::string)>::swap(
    (std::function<void (std::weak_ptr<void>,std::string)> *)&__args,
    v22);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v59 == v60 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v60 + 32LL))(v60);
  }
  else if ( v60 )
  {
    (*(void (**)(void))(*(_QWORD *)v60 + 40LL))();
  }
  v23 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 94);
  if ( v23 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 720) == v23 )
    {
      v58 = v57;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v23 + 24LL))(v23);
      v24 = v58;
    }
    else
    {
      v24 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v23 + 16LL))(v23);
      v58 = v24;
    }
    v25 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3184);
    if ( v24 )
    {
      if ( v57 == v24 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v24 + 24LL))(
          v24,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v58 = 0;
    v25 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3184);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v25);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v57 == v58 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v58 + 32LL))(v58);
  }
  else if ( v58 )
  {
    (*(void (**)(void))(*(_QWORD *)v58 + 40LL))();
  }
  v26 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 100);
  if ( v26 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 768) == v26 )
    {
      v56 = v55;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v26 + 24LL))(v26);
      v27 = v56;
    }
    else
    {
      v27 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v26 + 16LL))(v26);
      v56 = v27;
    }
    v28 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3232);
    if ( v27 )
    {
      if ( v55 == v27 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v27 + 24LL))(
          v27,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v56 = 0;
    v28 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3232);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v28);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v55 == v56 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v56 + 32LL))(v56);
  }
  else if ( v56 )
  {
    (*(void (**)(void))(*(_QWORD *)v56 + 40LL))();
  }
  v29 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 106);
  if ( v29 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 816) == v29 )
    {
      v54 = v53;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v29 + 24LL))(v29);
      v30 = v54;
    }
    else
    {
      v30 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v29 + 16LL))(v29);
      v54 = v30;
    }
    v31 = (std::function<bool (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3280);
    if ( v30 )
    {
      if ( v53 == v30 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v30 + 24LL))(
          v30,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v30 + 16LL))(v30);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v54 = 0;
    v31 = (std::function<bool (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3280);
    __args.__f_ = 0;
  }
  std::function<bool ()(std::weak_ptr<void>)>::swap(&__args, v31);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v53 == v54 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v54 + 32LL))(v54);
  }
  else if ( v54 )
  {
    (*(void (**)(void))(*(_QWORD *)v54 + 40LL))();
  }
  v32 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 112);
  if ( v32 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 864) == v32 )
    {
      v52 = v51;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v32 + 24LL))(v32);
      v33 = v52;
    }
    else
    {
      v33 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v32 + 16LL))(v32);
      v52 = v33;
    }
    v34 = (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)((char *)v44.__ptr_ + 3328);
    if ( v33 )
    {
      if ( v51 == v33 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v33 + 24LL))(
          v33,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v33 + 16LL))(v33);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v52 = 0;
    v34 = (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)((char *)v44.__ptr_ + 3328);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>)>::swap(
    (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)&__args,
    v34);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v51 == v52 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v52 + 32LL))(v52);
  }
  else if ( v52 )
  {
    (*(void (**)(void))(*(_QWORD *)v52 + 40LL))();
  }
  v35 = *((_QWORD *)this + 114);
  if ( v35 != 5000 )
    *((_QWORD *)v44.__ptr_ + 422) = v35;
  v36 = *((_QWORD *)this + 115);
  if ( v36 != 5000 )
    *((_QWORD *)v44.__ptr_ + 423) = v36;
  v37 = *((_QWORD *)this + 116);
  if ( v37 != 5000 )
    *((_QWORD *)v44.__ptr_ + 424) = v37;
  v38 = *((_QWORD *)this + 117);
  if ( v38 != 32000000 )
  {
    *((_QWORD *)v44.__ptr_ + 425) = v38;
    v39 = *((_QWORD *)v44.__ptr_ + 2501);
    if ( v39 )
      *(_QWORD *)(v39 + 16) = v38;
  }
  *((_QWORD *)v44.__ptr_ + 2528) = *((_QWORD *)this + 118);
  LODWORD(v45.__f_) = 0;
  cat = (const std::error_category *)std::system_category();
  tcon = v44;
  if ( v44.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)v44.__cntrl_ + 1, 1u);
  v41 = websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::init(
          (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)this,
          (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr)__PAIR128__(v40, &tcon));
  LODWORD(v45.__f_) = v41.__val_;
  cat = v41.__cat_;
  v42 = tcon.__cntrl_;
  if ( tcon.__cntrl_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)tcon.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v42 + 16LL))(v42);
      std::__shared_weak_count::__release_weak(v42);
    }
    v41.__val_ = (int)v45.__f_;
  }
  if ( !v41.__val_ )
  {
    *a1 = v44;
    v44 = 0;
    if ( !cntrl )
      goto LABEL_206;
    goto LABEL_205;
  }
  std::error_code::message((std::error_code *)&__args);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v49,
    0x20u,
    (const std::string *)&__args);
  if ( (__args.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&__args.__buf_.__lx[16]);
  *a1 = 0;
  if ( v44.__cntrl_ )
LABEL_205:
    std::__shared_weak_count::__release_weak(cntrl);
LABEL_206:
  if ( v44.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v44.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v44.__cntrl_ + 16LL))(v44.__cntrl_);
    std::__shared_weak_count::__release_weak(v44.__cntrl_);
  }
  return a1;
}


// Address: 0x264f900 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E17create_connectionEv
websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr *__fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::create_connection(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr *a1,
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this)
{
  std::shared_ptr<websocketpp::connection<websocketpp::config::asio_client> > v3; // rax
  std::__shared_weak_count *cntrl; // r12
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v5; // rdi
  _BYTE *v6; // rax
  std::function<void (std::weak_ptr<void>)> *v7; // r15
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v8; // rdi
  _BYTE *v9; // rax
  std::function<void (std::weak_ptr<void>)> *v10; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v11; // rdi
  _BYTE *v12; // rax
  std::function<void (std::weak_ptr<void>)> *v13; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v14; // rdi
  _BYTE *v15; // rax
  std::function<bool (std::weak_ptr<void>,std::string)> *v16; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v17; // rdi
  _BYTE *v18; // rax
  std::function<void (std::weak_ptr<void>,std::string)> *v19; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v20; // rdi
  _BYTE *v21; // rax
  std::function<void (std::weak_ptr<void>,std::string)> *v22; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v23; // rdi
  _BYTE *v24; // rax
  std::function<void (std::weak_ptr<void>)> *v25; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v26; // rdi
  _BYTE *v27; // rax
  std::function<void (std::weak_ptr<void>)> *v28; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v29; // rdi
  _BYTE *v30; // rax
  std::function<bool (std::weak_ptr<void>)> *v31; // rbp
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v32; // rdi
  _BYTE *v33; // rax
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *v34; // rbp
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  unsigned __int64 v40; // rdx
  std::error_code v41; // rax
  std::__shared_weak_count *v42; // rbx
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr v44; // [rsp+0h] [rbp-298h]
  std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> > v45; // [rsp+10h] [rbp-288h] BYREF
  const std::error_category *cat; // [rsp+18h] [rbp-280h]
  websocketpp::connection_hdl hdl; // [rsp+20h] [rbp-278h] BYREF
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr tcon; // [rsp+30h] [rbp-268h] BYREF
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *v49; // [rsp+40h] [rbp-258h]
  std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> > v50; // [rsp+48h] [rbp-250h] BYREF
  _BYTE v51[32]; // [rsp+50h] [rbp-248h] BYREF
  _BYTE *v52; // [rsp+70h] [rbp-228h]
  _BYTE v53[32]; // [rsp+80h] [rbp-218h] BYREF
  _BYTE *v54; // [rsp+A0h] [rbp-1F8h]
  _BYTE v55[32]; // [rsp+B0h] [rbp-1E8h] BYREF
  _BYTE *v56; // [rsp+D0h] [rbp-1C8h]
  _BYTE v57[32]; // [rsp+E0h] [rbp-1B8h] BYREF
  _BYTE *v58; // [rsp+100h] [rbp-198h]
  _BYTE v59[32]; // [rsp+110h] [rbp-188h] BYREF
  _BYTE *v60; // [rsp+130h] [rbp-168h]
  _BYTE v61[32]; // [rsp+140h] [rbp-158h] BYREF
  _BYTE *v62; // [rsp+160h] [rbp-138h]
  _BYTE v63[32]; // [rsp+170h] [rbp-128h] BYREF
  _BYTE *v64; // [rsp+190h] [rbp-108h]
  _BYTE v65[32]; // [rsp+1A0h] [rbp-F8h] BYREF
  _BYTE *v66; // [rsp+1C0h] [rbp-D8h]
  _BYTE v67[32]; // [rsp+1D0h] [rbp-C8h] BYREF
  _BYTE *v68; // [rsp+1F0h] [rbp-A8h]
  _BYTE v69[32]; // [rsp+200h] [rbp-98h] BYREF
  _BYTE *v70; // [rsp+220h] [rbp-78h]
  std::function<bool (std::weak_ptr<void>)> __args; // [rsp+230h] [rbp-68h] BYREF
  unsigned __int64 v72; // [rsp+260h] [rbp-38h]

  v72 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 240),
    0x400u,
    "create_connection");
  *(_QWORD *)__args.__buf_.__lx = (char *)this + 240;
  v49 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)((char *)this + 296);
  v45.__f_ = (std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> >::type *)((char *)this + 296);
  v50.__f_ = (std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> >::type *)((char *)this + 904);
  v3 = std::shared_ptr<websocketpp::connection<websocketpp::config::asio_client>>::make_shared<bool const&,std::string &,std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>>,std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>>,std::reference_wrapper<websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>>>(
         (const bool *)this + 960,
         (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 352),
         (std::reference_wrapper<websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> > *)&__args,
         &v45,
         &v50);
  cntrl = v44.__cntrl_;
  if ( v44.__cntrl_ )
  {
    _InterlockedAdd64((volatile signed __int64 *)v44.__cntrl_ + 2, 1u);
    hdl = (websocketpp::connection_hdl)v44;
    _InterlockedAdd64((volatile signed __int64 *)v44.__cntrl_ + 2, 1u);
  }
  else
  {
    hdl.__ptr_ = v44.__ptr_;
    hdl.__cntrl_ = 0;
  }
  websocketpp::connection<websocketpp::config::asio_client>::set_handle(
    v44.__ptr_,
    (websocketpp::connection_hdl)__PAIR128__((unsigned __int64)v3.__cntrl_, &hdl));
  if ( hdl.__cntrl_ )
    std::__shared_weak_count::__release_weak(hdl.__cntrl_);
  v5 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 52);
  if ( v5 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 384) == v5 )
    {
      v70 = v69;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v5 + 24LL))(v5);
      v6 = v70;
    }
    else
    {
      v6 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v5 + 16LL))(v5);
      v70 = v6;
    }
    v7 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2800);
    if ( v6 )
    {
      if ( v69 == v6 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v6 + 24LL))(
          v6,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v70 = 0;
    v7 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2800);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v7);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v69 == v70 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v70 + 32LL))(v70);
  }
  else if ( v70 )
  {
    (*(void (**)(void))(*(_QWORD *)v70 + 40LL))();
  }
  v8 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 58);
  if ( v8 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 432) == v8 )
    {
      v68 = v67;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v8 + 24LL))(v8);
      v9 = v68;
    }
    else
    {
      v9 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v8 + 16LL))(v8);
      v68 = v9;
    }
    v10 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2848);
    if ( v9 )
    {
      if ( v67 == v9 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v9 + 24LL))(
          v9,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v68 = 0;
    v10 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2848);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v10);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v67 == v68 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v68 + 32LL))(v68);
  }
  else if ( v68 )
  {
    (*(void (**)(void))(*(_QWORD *)v68 + 40LL))();
  }
  v11 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 64);
  if ( v11 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 480) == v11 )
    {
      v66 = v65;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v11 + 24LL))(v11);
      v12 = v66;
    }
    else
    {
      v12 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v11 + 16LL))(v11);
      v66 = v12;
    }
    v13 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2896);
    if ( v12 )
    {
      if ( v65 == v12 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v12 + 24LL))(
          v12,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v66 = 0;
    v13 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 2896);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v13);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v65 == v66 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v66 + 32LL))(v66);
  }
  else if ( v66 )
  {
    (*(void (**)(void))(*(_QWORD *)v66 + 40LL))();
  }
  v14 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 70);
  if ( v14 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 528) == v14 )
    {
      v64 = v63;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v14 + 24LL))(v14);
      v15 = v64;
    }
    else
    {
      v15 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v14 + 16LL))(v14);
      v64 = v15;
    }
    v16 = (std::function<bool (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 2944);
    if ( v15 )
    {
      if ( v63 == v15 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v15 + 24LL))(
          v15,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v64 = 0;
    v16 = (std::function<bool (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 2944);
    __args.__f_ = 0;
  }
  std::function<bool ()(std::weak_ptr<void>,std::string)>::swap(
    (std::function<bool (std::weak_ptr<void>,std::string)> *)&__args,
    v16);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v63 == v64 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v64 + 32LL))(v64);
  }
  else if ( v64 )
  {
    (*(void (**)(void))(*(_QWORD *)v64 + 40LL))();
  }
  v17 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 76);
  if ( v17 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 576) == v17 )
    {
      v62 = v61;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v17 + 24LL))(v17);
      v18 = v62;
    }
    else
    {
      v18 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v17 + 16LL))(v17);
      v62 = v18;
    }
    v19 = (std::function<void (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 2992);
    if ( v18 )
    {
      if ( v61 == v18 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v18 + 24LL))(
          v18,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v62 = 0;
    v19 = (std::function<void (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 2992);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>,std::string)>::swap(
    (std::function<void (std::weak_ptr<void>,std::string)> *)&__args,
    v19);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v61 == v62 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v62 + 32LL))(v62);
  }
  else if ( v62 )
  {
    (*(void (**)(void))(*(_QWORD *)v62 + 40LL))();
  }
  v20 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 82);
  if ( v20 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 624) == v20 )
    {
      v60 = v59;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v20 + 24LL))(v20);
      v21 = v60;
    }
    else
    {
      v21 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v20 + 16LL))(v20);
      v60 = v21;
    }
    v22 = (std::function<void (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 3040);
    if ( v21 )
    {
      if ( v59 == v21 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v21 + 24LL))(
          v21,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v60 = 0;
    v22 = (std::function<void (std::weak_ptr<void>,std::string)> *)((char *)v44.__ptr_ + 3040);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>,std::string)>::swap(
    (std::function<void (std::weak_ptr<void>,std::string)> *)&__args,
    v22);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v59 == v60 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v60 + 32LL))(v60);
  }
  else if ( v60 )
  {
    (*(void (**)(void))(*(_QWORD *)v60 + 40LL))();
  }
  v23 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 88);
  if ( v23 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 672) == v23 )
    {
      v58 = v57;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v23 + 24LL))(v23);
      v24 = v58;
    }
    else
    {
      v24 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v23 + 16LL))(v23);
      v58 = v24;
    }
    v25 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3088);
    if ( v24 )
    {
      if ( v57 == v24 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v24 + 24LL))(
          v24,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v58 = 0;
    v25 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3088);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v25);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v57 == v58 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v58 + 32LL))(v58);
  }
  else if ( v58 )
  {
    (*(void (**)(void))(*(_QWORD *)v58 + 40LL))();
  }
  v26 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 94);
  if ( v26 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 720) == v26 )
    {
      v56 = v55;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v26 + 24LL))(v26);
      v27 = v56;
    }
    else
    {
      v27 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v26 + 16LL))(v26);
      v56 = v27;
    }
    v28 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3136);
    if ( v27 )
    {
      if ( v55 == v27 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v27 + 24LL))(
          v27,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v56 = 0;
    v28 = (std::function<void (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3136);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap((std::function<void (std::weak_ptr<void>)> *)&__args, v28);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v55 == v56 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v56 + 32LL))(v56);
  }
  else if ( v56 )
  {
    (*(void (**)(void))(*(_QWORD *)v56 + 40LL))();
  }
  v29 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 100);
  if ( v29 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 768) == v29 )
    {
      v54 = v53;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v29 + 24LL))(v29);
      v30 = v54;
    }
    else
    {
      v30 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v29 + 16LL))(v29);
      v54 = v30;
    }
    v31 = (std::function<bool (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3184);
    if ( v30 )
    {
      if ( v53 == v30 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v30 + 24LL))(
          v30,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v30 + 16LL))(v30);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v54 = 0;
    v31 = (std::function<bool (std::weak_ptr<void>)> *)((char *)v44.__ptr_ + 3184);
    __args.__f_ = 0;
  }
  std::function<bool ()(std::weak_ptr<void>)>::swap(&__args, v31);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v53 == v54 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v54 + 32LL))(v54);
  }
  else if ( v54 )
  {
    (*(void (**)(void))(*(_QWORD *)v54 + 40LL))();
  }
  v32 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 106);
  if ( v32 )
  {
    if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 816) == v32 )
    {
      v52 = v51;
      (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v32 + 24LL))(v32);
      v33 = v52;
    }
    else
    {
      v33 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v32 + 16LL))(v32);
      v52 = v33;
    }
    v34 = (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)((char *)v44.__ptr_ + 3232);
    if ( v33 )
    {
      if ( v51 == v33 )
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)&__args;
        (*(void (__fastcall **)(_BYTE *, std::function<bool (std::weak_ptr<void>)> *))(*(_QWORD *)v33 + 24LL))(
          v33,
          &__args);
      }
      else
      {
        __args.__f_ = (std::function<bool (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v33 + 16LL))(v33);
      }
    }
    else
    {
      __args.__f_ = 0;
    }
  }
  else
  {
    v52 = 0;
    v34 = (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)((char *)v44.__ptr_ + 3232);
    __args.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>)>::swap(
    (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)&__args,
    v34);
  if ( &__args == (std::function<bool (std::weak_ptr<void>)> *)__args.__f_ )
  {
    (*(void (__fastcall **)(std::function<bool (std::weak_ptr<void>)>::__base *))(*(_QWORD *)__args.__f_ + 32LL))(__args.__f_);
  }
  else if ( __args.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)__args.__f_ + 40LL))();
  }
  if ( v51 == v52 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v52 + 32LL))(v52);
  }
  else if ( v52 )
  {
    (*(void (**)(void))(*(_QWORD *)v52 + 40LL))();
  }
  v35 = *((_QWORD *)this + 108);
  if ( v35 != 5000 )
    *((_QWORD *)v44.__ptr_ + 410) = v35;
  v36 = *((_QWORD *)this + 109);
  if ( v36 != 5000 )
    *((_QWORD *)v44.__ptr_ + 411) = v36;
  v37 = *((_QWORD *)this + 110);
  if ( v37 != 5000 )
    *((_QWORD *)v44.__ptr_ + 412) = v37;
  v38 = *((_QWORD *)this + 111);
  if ( v38 != 32000000 )
  {
    *((_QWORD *)v44.__ptr_ + 413) = v38;
    v39 = *((_QWORD *)v44.__ptr_ + 2489);
    if ( v39 )
      *(_QWORD *)(v39 + 16) = v38;
  }
  *((_QWORD *)v44.__ptr_ + 2516) = *((_QWORD *)this + 112);
  LODWORD(v45.__f_) = 0;
  cat = (const std::error_category *)std::system_category();
  tcon = v44;
  if ( v44.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)v44.__cntrl_ + 1, 1u);
  v41 = websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::init(
          (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)this,
          (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr)__PAIR128__(v40, &tcon));
  LODWORD(v45.__f_) = v41.__val_;
  cat = v41.__cat_;
  v42 = tcon.__cntrl_;
  if ( tcon.__cntrl_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)tcon.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v42 + 16LL))(v42);
      std::__shared_weak_count::__release_weak(v42);
    }
    v41.__val_ = (int)v45.__f_;
  }
  if ( !v41.__val_ )
  {
    *a1 = v44;
    v44 = 0;
    if ( !cntrl )
      goto LABEL_206;
    goto LABEL_205;
  }
  std::error_code::message((std::error_code *)&__args);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    v49,
    0x20u,
    (const std::string *)&__args);
  if ( (__args.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&__args.__buf_.__lx[16]);
  *a1 = 0;
  if ( v44.__cntrl_ )
LABEL_205:
    std::__shared_weak_count::__release_weak(cntrl);
LABEL_206:
  if ( v44.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v44.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v44.__cntrl_ + 16LL))(v44.__cntrl_);
    std::__shared_weak_count::__release_weak(v44.__cntrl_);
  }
  return a1;
}


// Address: 0x268cab0 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E4sendENSt3__18weak_ptrIvEEPKvmNS_5frame6opcode5valueERNS6_10error_codeE
// local variable allocation has failed, the output may be wrong!
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::send(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        websocketpp::connection_hdl hdl,
        size_t payload,
        size_t len,
        std::error_code *op)
{
  websocketpp::frame::opcode::value v6; // r14d
  std::__shared_weak_count *cntrl; // rbp
  volatile signed __int64 *v9; // rcx
  std::__shared_weak_count *v10; // rbx
  __int64 hdla; // [rsp+8h] [rbp-40h] BYREF
  std::__shared_weak_count *v12; // [rsp+10h] [rbp-38h]
  websocketpp::connection<websocketpp::config::asio_tls_client> *v13; // [rsp+18h] [rbp-30h] BYREF
  std::__shared_weak_count *v14; // [rsp+20h] [rbp-28h]

  v6 = (int)len;
  cntrl = hdl.__cntrl_;
  hdla = *(_QWORD *)hdl.__ptr_;
  v9 = (volatile signed __int64 *)*((_QWORD *)hdl.__ptr_ + 1);
  v12 = (std::__shared_weak_count *)v9;
  if ( v9 )
    _InterlockedAdd64(v9 + 2, 1u);
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::get_con_from_hdl(
    (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)&v13,
    (websocketpp::connection_hdl)__PAIR128__(&hdla, (unsigned __int64)this),
    op);
  if ( v12 )
    std::__shared_weak_count::__release_weak(v12);
  if ( !op->__val_ )
    *op = websocketpp::connection<websocketpp::config::asio_tls_client>::send(v13, cntrl, payload, v6);
  v10 = v14;
  if ( v14 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
  }
}


// Address: 0x268cbb0 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E4pongENSt3__18weak_ptrIvEERKNS6_12basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEERNS6_10error_codeE
// local variable allocation has failed, the output may be wrong!
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::pong(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        websocketpp::connection_hdl hdl,
        std::error_code *payload,
        std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  volatile signed __int64 *v7; // rcx
  unsigned __int64 v8; // rax
  std::__shared_weak_count *v9; // rbx
  __int64 hdla; // [rsp+8h] [rbp-30h] BYREF
  std::__shared_weak_count *v11; // [rsp+10h] [rbp-28h]
  websocketpp::connection<websocketpp::config::asio_tls_client> *v12; // [rsp+18h] [rbp-20h] BYREF
  std::__shared_weak_count *v13; // [rsp+20h] [rbp-18h]

  cntrl = hdl.__cntrl_;
  hdla = *(_QWORD *)hdl.__ptr_;
  v7 = (volatile signed __int64 *)*((_QWORD *)hdl.__ptr_ + 1);
  v11 = (std::__shared_weak_count *)v7;
  if ( v7 )
    _InterlockedAdd64(v7 + 2, 1u);
  hdl.__cntrl_ = (std::__shared_weak_count *)&hdla;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::get_con_from_hdl(
    (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)&v12,
    (websocketpp::connection_hdl)__PAIR128__((unsigned __int64)hdl.__cntrl_, v8),
    payload);
  if ( v11 )
    std::__shared_weak_count::__release_weak(v11);
  if ( !payload->__val_ )
    websocketpp::connection<websocketpp::config::asio_tls_client>::pong(v12, cntrl, payload);
  v9 = v13;
  if ( v13 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
      std::__shared_weak_count::__release_weak(v9);
    }
  }
}


// Address: 0x268d480 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E4sendENSt3__18weak_ptrIvEEPKvmNS_5frame6opcode5valueERNS6_10error_codeE
// local variable allocation has failed, the output may be wrong!
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::send(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        websocketpp::connection_hdl hdl,
        size_t payload,
        size_t len,
        std::error_code *op)
{
  websocketpp::frame::opcode::value v6; // r14d
  std::__shared_weak_count *cntrl; // rbp
  volatile signed __int64 *v9; // rcx
  std::__shared_weak_count *v10; // rbx
  __int64 hdla; // [rsp+8h] [rbp-40h] BYREF
  std::__shared_weak_count *v12; // [rsp+10h] [rbp-38h]
  websocketpp::connection<websocketpp::config::asio_client> *v13; // [rsp+18h] [rbp-30h] BYREF
  std::__shared_weak_count *v14; // [rsp+20h] [rbp-28h]

  v6 = (int)len;
  cntrl = hdl.__cntrl_;
  hdla = *(_QWORD *)hdl.__ptr_;
  v9 = (volatile signed __int64 *)*((_QWORD *)hdl.__ptr_ + 1);
  v12 = (std::__shared_weak_count *)v9;
  if ( v9 )
    _InterlockedAdd64(v9 + 2, 1u);
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::get_con_from_hdl(
    (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)&v13,
    (websocketpp::connection_hdl)__PAIR128__(&hdla, (unsigned __int64)this),
    op);
  if ( v12 )
    std::__shared_weak_count::__release_weak(v12);
  if ( !op->__val_ )
    *op = websocketpp::connection<websocketpp::config::asio_client>::send(v13, cntrl, payload, v6);
  v10 = v14;
  if ( v14 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
  }
}


// Address: 0x268d580 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E4pongENSt3__18weak_ptrIvEERKNS6_12basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEERNS6_10error_codeE
// local variable allocation has failed, the output may be wrong!
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::pong(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        websocketpp::connection_hdl hdl,
        std::error_code *payload,
        std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  volatile signed __int64 *v7; // rcx
  unsigned __int64 v8; // rax
  std::__shared_weak_count *v9; // rbx
  __int64 hdla; // [rsp+8h] [rbp-30h] BYREF
  std::__shared_weak_count *v11; // [rsp+10h] [rbp-28h]
  websocketpp::connection<websocketpp::config::asio_client> *v12; // [rsp+18h] [rbp-20h] BYREF
  std::__shared_weak_count *v13; // [rsp+20h] [rbp-18h]

  cntrl = hdl.__cntrl_;
  hdla = *(_QWORD *)hdl.__ptr_;
  v7 = (volatile signed __int64 *)*((_QWORD *)hdl.__ptr_ + 1);
  v11 = (std::__shared_weak_count *)v7;
  if ( v7 )
    _InterlockedAdd64(v7 + 2, 1u);
  hdl.__cntrl_ = (std::__shared_weak_count *)&hdla;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::get_con_from_hdl(
    (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)&v12,
    (websocketpp::connection_hdl)__PAIR128__((unsigned __int64)hdl.__cntrl_, v8),
    payload);
  if ( v11 )
    std::__shared_weak_count::__release_weak(v11);
  if ( !payload->__val_ )
    websocketpp::connection<websocketpp::config::asio_client>::pong(v12, cntrl, payload);
  v9 = v13;
  if ( v13 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
      std::__shared_weak_count::__release_weak(v9);
    }
  }
}


// Address: 0x2691870 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E5closeENSt3__18weak_ptrIvEEtRKNS6_12basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEERNS6_10error_codeE
// local variable allocation has failed, the output may be wrong!
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::close(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        websocketpp::connection_hdl hdl,
        const std::string *code,
        std::error_code *reason,
        std::error_code *ec)
{
  websocketpp::close::status::value cntrl; // bp
  volatile signed __int64 *v9; // rcx
  unsigned __int64 v10; // rax
  std::__shared_weak_count *v11; // rbx
  __int64 v12; // [rsp+0h] [rbp-38h] BYREF
  std::__shared_weak_count *v13; // [rsp+8h] [rbp-30h]
  websocketpp::connection<websocketpp::config::asio_tls_client> *v14; // [rsp+10h] [rbp-28h] BYREF
  std::__shared_weak_count *v15; // [rsp+18h] [rbp-20h]

  cntrl = (websocketpp::close::status::value)hdl.__cntrl_;
  v12 = *(_QWORD *)hdl.__ptr_;
  v9 = (volatile signed __int64 *)*((_QWORD *)hdl.__ptr_ + 1);
  v13 = (std::__shared_weak_count *)v9;
  if ( v9 )
    _InterlockedAdd64(v9 + 2, 1u);
  hdl.__cntrl_ = (std::__shared_weak_count *)&v12;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::get_con_from_hdl(
    (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)&v14,
    (websocketpp::connection_hdl)__PAIR128__((unsigned __int64)hdl.__cntrl_, v10),
    reason);
  if ( v13 )
    std::__shared_weak_count::__release_weak(v13);
  if ( !reason->__val_ )
    websocketpp::connection<websocketpp::config::asio_tls_client>::close(v14, cntrl, code, reason);
  v11 = v15;
  if ( v15 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
  }
}


// Address: 0x2691960 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E5closeENSt3__18weak_ptrIvEEtRKNS6_12basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEERNS6_10error_codeE
// local variable allocation has failed, the output may be wrong!
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::close(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        websocketpp::connection_hdl hdl,
        const std::string *code,
        std::error_code *reason,
        std::error_code *ec)
{
  websocketpp::close::status::value cntrl; // bp
  volatile signed __int64 *v9; // rcx
  unsigned __int64 v10; // rax
  std::__shared_weak_count *v11; // rbx
  __int64 v12; // [rsp+0h] [rbp-38h] BYREF
  std::__shared_weak_count *v13; // [rsp+8h] [rbp-30h]
  websocketpp::connection<websocketpp::config::asio_client> *v14; // [rsp+10h] [rbp-28h] BYREF
  std::__shared_weak_count *v15; // [rsp+18h] [rbp-20h]

  cntrl = (websocketpp::close::status::value)hdl.__cntrl_;
  v12 = *(_QWORD *)hdl.__ptr_;
  v9 = (volatile signed __int64 *)*((_QWORD *)hdl.__ptr_ + 1);
  v13 = (std::__shared_weak_count *)v9;
  if ( v9 )
    _InterlockedAdd64(v9 + 2, 1u);
  hdl.__cntrl_ = (std::__shared_weak_count *)&v12;
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::get_con_from_hdl(
    (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)&v14,
    (websocketpp::connection_hdl)__PAIR128__((unsigned __int64)hdl.__cntrl_, v10),
    reason);
  if ( v13 )
    std::__shared_weak_count::__release_weak(v13);
  if ( !reason->__val_ )
    websocketpp::connection<websocketpp::config::asio_client>::close(v14, cntrl, code, reason);
  v11 = v15;
  if ( v15 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
  }
}


