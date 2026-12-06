// Address: 0x11f5430 | Name: _ZN3RBX19DeferredEphemeralV2C2Ev
void __fastcall RBX::DeferredEphemeralV2::DeferredEphemeralV2(RBX::DeferredEphemeralV2 *this)
{
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  RBX::SimpleTimer::SimpleTimer((RBX::SimpleTimer *)((char *)this + 40));
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 11) = 0;
}


// Address: 0x11f5480 | Name: _ZN3RBX19DeferredEphemeralV26reportERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_d
void __fastcall RBX::DeferredEphemeralV2::report(
        RBX::DeferredEphemeralV2 *this,
        const std::string *featureName,
        const std::string *measureName,
        double seconds)
{
  boost::detail::function::vtable_base *vtable; // rcx
  RBX::SimpleTimer v5; // rax
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *obj_ptr; // rbx
  void (__fastcall *v8)(_QWORD *, _QWORD *, __int64); // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  double v14; // [rsp+10h] [rbp-68h] BYREF
  bool callImmediately[8]; // [rsp+18h] [rbp-60h] BYREF
  _QWORD v16[3]; // [rsp+20h] [rbp-58h] BYREF
  RBX::SimpleTimer::Callback callback; // [rsp+38h] [rbp-40h] BYREF

  v14 = seconds;
  std::mutex::lock((std::mutex *)this);
  if ( !RBX::SimpleTimer::isValid((RBX::SimpleTimer *)((char *)this + 40)) )
  {
    v16[0] = this;
    *(_QWORD *)callImmediately = (char *)off_28A24E8 + 1;
    v5 = RBX::SimpleTimer::callEvery(&callback, (double)dword_285ACC8, (bool)callImmediately);
    vtable = callback.vtable;
    v5.timerData.px = (boost::shared_ptr<RBX::TimerData>::element_type *)callback.functor.obj_ptr;
    if ( callback.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)callback.functor.obj_ptr + 2, 1u);
    *((_QWORD *)this + 5) = vtable;
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = v5.timerData.px;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, bool *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
          v6,
          callImmediately,
          v5.timerData.pn.pi_);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    obj_ptr = (volatile signed __int32 *)callback.functor.obj_ptr;
    if ( callback.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)callback.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, bool *, boost::detail::sp_counted_base *))(*(_QWORD *)obj_ptr + 16LL))(
          obj_ptr,
          callImmediately,
          v5.timerData.pn.pi_);
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
      }
    }
    if ( *(_QWORD *)callImmediately )
    {
      if ( !callImmediately[0] )
      {
        v8 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)callImmediately & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(v16, v16, 2);
      }
      *(_QWORD *)callImmediately = 0;
    }
  }
  v9 = *((_QWORD *)this + 9);
  if ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v9 - *((_QWORD *)this + 7)) >> 3) < (unsigned __int64)dword_285ACB8 )
  {
    std::vector<RBX::DeferredEphemeralV2::Measurement>::reserve(
      (RBX::DeferredEphemeralV2 *)((char *)this + 56),
      dword_285ACB8);
    v9 = *((_QWORD *)this + 9);
  }
  v10 = *((_QWORD *)this + 8);
  if ( v10 >= v9 )
  {
    std::vector<RBX::DeferredEphemeralV2::Measurement>::__emplace_back_slow_path<std::string const&,std::string const&,double &>(
      (RBX::DeferredEphemeralV2 *)((char *)this + 56),
      featureName,
      measureName,
      &v14);
  }
  else
  {
    std::string::basic_string(*((_QWORD *)this + 8), featureName);
    std::string::basic_string(v10 + 24, measureName);
    *(double *)(v10 + 48) = v14;
    *((_QWORD *)this + 8) += 56LL;
  }
  if ( byte_2A1120C )
    FLog::FastLogFormatted(
      byte_2A1120C,
      "DeferredEphemeralV2::report current pendding list size is %d",
      -1227133513 * ((*((_QWORD *)this + 8) - *((_QWORD *)this + 7)) >> 3));
  v11 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 8) - *((_QWORD *)this + 7)) >> 3);
  v12 = dword_285ACB8;
  std::mutex::unlock((std::mutex *)this);
  if ( v11 >= v12 )
    RBX::DeferredEphemeralV2::flush(this, 0);
}


// Address: 0x11f56f0 | Name: _ZN3RBX19DeferredEphemeralV25flushEb
void __fastcall RBX::DeferredEphemeralV2::flush(RBX::DeferredEphemeralV2 *this, bool blocking)
{
  __int64 v4; // r12
  volatile signed __int32 *v5; // r14
  volatile signed __int32 *v6; // rbp
  __int128 v7; // xmm1
  __int64 v8; // rax
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  const char *v12; // rbp
  _BYTE *v13; // rsi
  unsigned __int64 v14; // rdx
  RBX::HttpRequest *v15; // rdi
  const char *v16; // rcx
  void **v17; // r15
  void **v18; // rbp
  void **v19; // rbx
  __m256i v20; // [rsp+0h] [rbp-188h] BYREF
  void *v21[2]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v22; // [rsp+30h] [rbp-158h]
  unsigned __int8 v23; // [rsp+38h] [rbp-150h] BYREF
  _BYTE newUrl[23]; // [rsp+39h] [rbp-14Fh] BYREF
  __int128 v25; // [rsp+50h] [rbp-138h]
  void *v26; // [rsp+60h] [rbp-128h]
  char v27; // [rsp+68h] [rbp-120h] BYREF
  int v28; // [rsp+69h] [rbp-11Fh] BYREF
  void *v29; // [rsp+78h] [rbp-110h]
  __int128 v30; // [rsp+80h] [rbp-108h]
  void *v31; // [rsp+90h] [rbp-F8h]
  __int128 v32; // [rsp+A0h] [rbp-E8h]
  void *v33; // [rsp+B0h] [rbp-D8h]
  char v34[16]; // [rsp+B8h] [rbp-D0h] BYREF
  void *v35; // [rsp+C8h] [rbp-C0h]
  RBX::HttpCallback other; // [rsp+D0h] [rbp-B8h] BYREF
  char v37; // [rsp+100h] [rbp-88h]
  void *v38; // [rsp+110h] [rbp-78h]
  char v39; // [rsp+118h] [rbp-70h]
  void *v40; // [rsp+128h] [rbp-60h]
  char v41; // [rsp+130h] [rbp-58h]
  void *v42; // [rsp+140h] [rbp-48h]
  unsigned __int64 v43; // [rsp+150h] [rbp-38h]

  v43 = __readfsqword(0x28u);
  *(_OWORD *)v21 = 0;
  v22 = 0;
  std::mutex::lock((std::mutex *)this);
  if ( *((_QWORD *)this + 7) == *((_QWORD *)this + 8) )
  {
    std::mutex::unlock((std::mutex *)this);
    return;
  }
  boost::make_shared<boost::promise<void>>();
  v4 = *(_QWORD *)other.__buf_.__lx;
  v5 = *(volatile signed __int32 **)&other.__buf_.__lx[8];
  boost::promise<void>::get_future(*(boost::promise<void> **)other.__buf_.__lx);
  boost::detail::basic_future<void>::operator=(
    (boost::detail::basic_future<void> *)this + 5,
    (boost::detail::basic_future<void> *)&other);
  v6 = *(volatile signed __int32 **)&other.__buf_.__lx[8];
  if ( *(_QWORD *)&other.__buf_.__lx[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&other.__buf_.__lx[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = *(_OWORD *)v21;
  *(_OWORD *)v21 = *(_OWORD *)((char *)this + 56);
  *(_OWORD *)((char *)this + 56) = v7;
  v8 = v22;
  v22 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = v8;
  std::mutex::unlock((std::mutex *)this);
  RBX::DeferredEphemeralV2::populate(
    (int)&v27,
    (int)&other,
    (int)v21,
    v9,
    v10,
    v11,
    v20.m256i_i32[0],
    *(RBX::json::Writer *)&v20.m256i_u64[1]);
  v25 = 0;
  v26 = 0;
  v26 = operator new(0x20u);
  v25 = *(_OWORD *)&stru_3EB180.vtable;
  strcpy((char *)v26, "/v1/performance/measurements");
  memset(&v20, 0, 24);
  strcpy(v20.m256i_i8, "\nhttps");
  getRobloxServiceHost(v34);
  v32 = 0;
  v33 = 0;
  v30 = 0;
  v31 = 0;
  RBX::Url::fromComponents((RBX::Url *)&other);
  RBX::Url::asString((RBX::Url *)&v23);
  if ( (v41 & 1) != 0 )
  {
    operator delete(v42);
    if ( (v39 & 1) == 0 )
    {
LABEL_10:
      if ( (v37 & 1) == 0 )
        goto LABEL_11;
      goto LABEL_22;
    }
  }
  else if ( (v39 & 1) == 0 )
  {
    goto LABEL_10;
  }
  operator delete(v40);
  if ( (v37 & 1) == 0 )
  {
LABEL_11:
    if ( (other.__buf_.__lx[24] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v38);
  if ( (other.__buf_.__lx[24] & 1) == 0 )
  {
LABEL_12:
    if ( (other.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete((&other.__f_)[1]);
  if ( (other.__buf_.__lx[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v30 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(*(void **)&other.__buf_.__lx[16]);
  if ( (v30 & 1) == 0 )
  {
LABEL_14:
    if ( (v32 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v31);
  if ( (v32 & 1) == 0 )
  {
LABEL_15:
    if ( (v34[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v33);
  if ( (v34[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v20.m256i_i8[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_17;
  }
LABEL_27:
  operator delete(v35);
  if ( (v20.m256i_i8[0] & 1) != 0 )
LABEL_17:
    operator delete((void *)v20.m256i_i64[2]);
LABEL_18:
  RBX::HttpRequest::create();
  v12 = newUrl;
  if ( (v23 & 1) != 0 )
  {
    v13 = *(_BYTE **)&newUrl[15];
    v14 = *(_QWORD *)&newUrl[7];
  }
  else
  {
    v14 = (unsigned __int64)v23 >> 1;
    v13 = newUrl;
  }
  RBX::HttpRequest::setUrl(
    (RBX::HttpRequest *)v20.m256i_i64[0],
    (boost::string_view)__PAIR128__(v14, (unsigned __int64)v13));
  RBX::HttpRequest::setMethod((RBX::HttpRequest *)v20.m256i_i64[0], (boost::string_view)__PAIR128__(4, "POST"));
  RBX::HttpRequest::setBodyData((RBX::HttpRequest *)v20.m256i_i64[0], (const std::string *)&v27, 1);
  RBX::HttpRequest::setHeader(
    (RBX::HttpRequest *)v20.m256i_i64[0],
    (boost::string_view)__PAIR128__(12, "Content-Type"),
    (boost::string_view)__PAIR128__(16, "application/json"));
  v15 = (RBX::HttpRequest *)v20.m256i_i64[0];
  *(_DWORD *)(v20.m256i_i64[0] + 360) = 22;
  if ( byte_2A1120C )
  {
    if ( (v23 & 1) != 0 )
      v12 = *(const char **)&newUrl[15];
    if ( (v27 & 1) != 0 )
      v16 = (const char *)v29;
    else
      v16 = (const char *)&v28;
    FLog::FastLogFormatted(byte_2A1120C, "DeferredEphemeralV2::flush URL: %s\nData: %s", v12, v16);
    v15 = (RBX::HttpRequest *)v20.m256i_i64[0];
  }
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  *(_QWORD *)other.__buf_.__lx = &off_28A2518;
  *(_QWORD *)&other.__buf_.__lx[8] = v4;
  *(_QWORD *)&other.__buf_.__lx[16] = v5;
  other.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&other;
  RBX::HttpRequest::send(v15, &other);
  if ( &other == (RBX::HttpCallback *)other.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))other.__f_->_vptr$__base
     + 4))(other.__f_);
    if ( !blocking )
      goto LABEL_46;
LABEL_45:
    RBX::DeferredEphemeralV2::waitForLastRequestFinish(this);
    goto LABEL_46;
  }
  if ( other.__f_ )
    (*((void (**)(void))other.__f_->_vptr$__base + 5))();
  if ( blocking )
    goto LABEL_45;
LABEL_46:
  if ( v20.m256i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v20.m256i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20.m256i_i64[1] + 16LL))(v20.m256i_i64[1]);
      if ( !_InterlockedSub((volatile signed __int32 *)(v20.m256i_i64[1] + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20.m256i_i64[1] + 24LL))(v20.m256i_i64[1]);
    }
  }
  if ( (v23 & 1) == 0 )
  {
    if ( (v25 & 1) == 0 )
      goto LABEL_52;
LABEL_68:
    operator delete(v26);
    if ( (v27 & 1) == 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
  operator delete(*(void **)&newUrl[15]);
  if ( (v25 & 1) != 0 )
    goto LABEL_68;
LABEL_52:
  if ( (v27 & 1) != 0 )
LABEL_53:
    operator delete(v29);
LABEL_54:
  v17 = (void **)v21[0];
  if ( v21[0] )
  {
    v18 = (void **)v21[1];
    if ( v21[1] != v21[0] )
    {
      do
      {
        if ( (*(_BYTE *)(v18 - 4) & 1) != 0 )
          operator delete(*(v18 - 2));
        v19 = v18 - 7;
        if ( (*(_BYTE *)(v18 - 7) & 1) != 0 )
          operator delete(*(v18 - 5));
        v18 -= 7;
      }
      while ( v17 != v19 );
    }
    v21[1] = v17;
    operator delete(v17);
  }
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x11f5fc0 | Name: _ZN3RBX19DeferredEphemeralV28populateERKNSt3__16vectorINS0_11MeasurementENS1_9allocatorIS3_EEEE
RBX::json::Writer *__fastcall RBX::DeferredEphemeralV2::populate(
        RBX::json::Writer *a1,
        int a2,
        const std::string **a3,
        double a4,
        double a5)
{
  const std::string *v6; // rbx
  const std::string *v7; // r14
  const std::string *v8; // rbx
  RBX::json::Writer v10; // [rsp+10h] [rbp-48h] BYREF

  RBX::json::Writer::Writer(&v10);
  RBX::json::Writer::startArray(&v10);
  v6 = *a3;
  v7 = a3[1];
  if ( *a3 != v7 )
  {
    do
    {
      RBX::json::Writer::startObject(&v10);
      RBX::json::Writer::stringKey(&v10, "featureName", v6);
      v8 = (const std::string *)((char *)v6 + 24);
      RBX::json::Writer::stringKey(&v10, "measureName", v8);
      RBX::json::Writer::doubleKey(&v10, "value", a5);
      RBX::json::Writer::endObject(&v10);
      v6 = (const std::string *)((char *)v8 + 32);
    }
    while ( v6 != v7 );
  }
  RBX::json::Writer::endArray(&v10);
  RBX::json::Writer::str(a1);
  RBX::json::Writer::~Writer(&v10);
  return a1;
}


// Address: 0x11f60c0 | Name: _ZN3RBX19DeferredEphemeralV224waitForLastRequestFinishEv
void __fastcall RBX::DeferredEphemeralV2::waitForLastRequestFinish(RBX::DeferredEphemeralV2 *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v2; // rbx
  const boost::system::error_category *v3; // rbx
  boost::detail::shared_state_base_0 *v4[2]; // [rsp+0h] [rbp-78h] BYREF
  boost::chrono::time_point<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1,1000000000> > > abs_time; // [rsp+18h] [rbp-60h] BYREF
  boost::shared_future<void> v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  const boost::system::error_category *v8; // [rsp+38h] [rbp-40h]
  _BYTE v9[16]; // [rsp+40h] [rbp-38h] BYREF
  void *ptr; // [rsp+50h] [rbp-28h]

  *(_OWORD *)v4 = 0;
  std::mutex::lock((std::mutex *)this);
  boost::shared_future<void>::shared_future(&v6, (boost::shared_future<void> *)this + 5);
  boost::detail::basic_future<void>::operator=(
    (boost::detail::basic_future<void> *)this + 5,
    (boost::detail::basic_future<void> *)v4);
  boost::detail::basic_future<void>::operator=((boost::detail::basic_future<void> *)v4, &v6);
  pi = v6.future_.pn.pi_;
  if ( v6.future_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v6.future_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  std::mutex::unlock((std::mutex *)this);
  if ( v4[0] )
  {
    abs_time.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_ + 1000000LL * dword_285AC38;
    if ( !v4[0] )
    {
      v3 = boost::future_category();
      (*((void (__fastcall **)(_BYTE *, const boost::system::error_category *, __int64))v3->_vptr$error_category + 3))(
        v9,
        v3,
        4);
      std::logic_error::logic_error(&v6, v9);
      if ( (v9[0] & 1) != 0 )
        operator delete(ptr);
      v7 = 4;
      v8 = v3;
      v6.future_.px = (boost::shared_ptr<boost::detail::shared_state<void> >::element_type *)off_2878E28;
      boost::throw_exception<boost::future_uninitialized>((const boost::future_uninitialized *)&v6);
    }
    boost::detail::shared_state_base::wait_until<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1l,1000000000l>>>(
      v4[0],
      &abs_time);
  }
  v2 = (volatile signed __int32 *)v4[1];
  if ( v4[1]
    && !_InterlockedSub(
          (volatile signed __int32 *)&v4[1]->boost::enable_shared_from_this<boost::detail::shared_state_base>,
          1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x11f6280 | Name: _ZN3RBX19DeferredEphemeralV215requestShutdownEv
void __fastcall RBX::DeferredEphemeralV2::requestShutdown(RBX::DeferredEphemeralV2 *this)
{
  boost::shared_ptr<RBX::TimerData>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v3; // r14
  boost::detail::sp_counted_base *v4; // r14
  RBX::SimpleTimer v5; // [rsp+0h] [rbp-28h] BYREF

  std::mutex::lock((std::mutex *)this);
  if ( RBX::SimpleTimer::isValid((RBX::SimpleTimer *)((char *)this + 40)) )
  {
    RBX::SimpleTimer::stop((RBX::SimpleTimer *)((char *)this + 40));
    RBX::SimpleTimer::SimpleTimer(&v5);
    px = v5.timerData.px;
    pi = v5.timerData.pn.pi_;
    if ( v5.timerData.pn.pi_ )
      _InterlockedAdd(&v5.timerData.pn.pi_->use_count_, 1u);
    *((_QWORD *)this + 5) = px;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = pi;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    v4 = v5.timerData.pn.pi_;
    if ( v5.timerData.pn.pi_ )
    {
      if ( !_InterlockedSub(&v5.timerData.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
      }
    }
  }
  std::mutex::unlock((std::mutex *)this);
  RBX::DeferredEphemeralV2::flush(this, 0);
}


// Address: 0x11f6370 | Name: _ZN3RBX19DeferredEphemeralV2D2Ev
void __fastcall RBX::DeferredEphemeralV2::~DeferredEphemeralV2(RBX::DeferredEphemeralV2 *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rbx
  __int64 v5; // r12
  void *v6; // rdi
  volatile signed __int32 *v7; // rbx

  RBX::DeferredEphemeralV2::waitForLastRequestFinish(this);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 8);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v4 - 32) & 1) != 0 )
          operator delete(*(void **)(v4 - 16));
        v5 = v4 - 56;
        if ( (*(_BYTE *)(v4 - 56) & 1) != 0 )
          operator delete(*(void **)(v4 - 40));
        v4 -= 56;
      }
      while ( v3 != v5 );
      v6 = (void *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 8) = v3;
    operator delete(v6);
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  std::mutex::~mutex((std::mutex *)this);
}


// Address: 0x11f6480 | Name: _ZN3RBX9Analytics16EphemeralCounter11reportStatsERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEdb
void __fastcall RBX::Analytics::EphemeralCounter::reportStats(
        const std::string *category,
        double a2,
        double value,
        const std::string *blocking)
{
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  bool v5; // dl
  _BYTE *v6; // [rsp+10h] [rbp-28h]
  volatile signed __int32 *v7; // [rsp+18h] [rbp-20h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v6 && *v6 )
  {
    v5 = (char)blocking;
    blocking = category;
    RBX::DeferredEphemeral::reportStat((RBX::DeferredEphemeral *)(v6 + 16), category, a2, v5);
  }
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *, double, double))(*(_QWORD *)v7 + 16LL))(
      v7,
      blocking,
      EphemeralCounterState.pn.pi_,
      a2,
      value);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
  }
}


// Address: 0x11f6540 | Name: _ZN3RBX9Analytics16EphemeralCounter21EphemeralCounterState3getEv
boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> __cdecl RBX::Analytics::EphemeralCounter::EphemeralCounterState::get()
{
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState>::element_type *v0; // rdi
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> result; // rax

  result = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  result.px = v0;
  return result;
}


// Address: 0x11f6550 | Name: _ZN3RBX9Analytics16EphemeralCounter15bulkReportStatsERKNSt3__16vectorINS2_4pairINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEdEENS8_ISB_EEEEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Analytics::EphemeralCounter::bulkReportStats(
        const RBX::Analytics::EphemeralCounter::StatsVector *stats,
        bool blocking)
{
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  bool v3; // dl
  _BYTE *v4; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v5; // [rsp+8h] [rbp-20h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v4 && *v4 )
  {
    v3 = blocking;
    *(_QWORD *)&blocking = stats;
    RBX::DeferredEphemeral::bulkReportStats((RBX::DeferredEphemeral *)(v4 + 16), stats, v3);
  }
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, bool, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
      v5,
      blocking,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
  }
}


// Address: 0x11f6600 | Name: _ZN3RBX9Analytics16EphemeralCounter17reportCountersCSVERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Analytics::EphemeralCounter::reportCountersCSV(const std::string *counterNamesCSV, bool blocking)
{
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  bool v3; // dl
  RBX::Analytics::EphemeralCounter::EphemeralCounterState *v4; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v5; // [rsp+8h] [rbp-20h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v4 )
  {
    v3 = blocking;
    *(_QWORD *)&blocking = counterNamesCSV;
    RBX::Analytics::EphemeralCounter::EphemeralCounterState::reportCountersCSV(v4, counterNamesCSV, v3);
  }
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, bool, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
      v5,
      blocking,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
  }
}


// Address: 0x11f66b0 | Name: _ZN3RBX9Analytics16EphemeralCounter13reportCounterERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEib
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Analytics::EphemeralCounter::reportCounter(
        const std::string *counterName,
        int amount,
        bool blocking)
{
  int v4; // r14d
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  _BYTE *v6; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v7; // [rsp+8h] [rbp-20h]

  v4 = amount;
  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v6 && *v6 )
  {
    *(_QWORD *)&amount = counterName;
    RBX::DeferredEphemeral::reportCounter((RBX::DeferredEphemeral *)(v6 + 16), counterName, v4, blocking);
  }
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
      v7,
      *(_QWORD *)&amount,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
  }
}


// Address: 0x11f6770 | Name: _ZN3RBX9Analytics16EphemeralCounter18bulkReportCountersERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEiNS2_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_iEEEEEEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Analytics::EphemeralCounter::bulkReportCounters(
        const RBX::Analytics::EphemeralCounter::CountersHashMap *stats,
        bool blocking)
{
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  _BYTE *v3; // rbx
  _QWORD *v4; // r14
  __int64 v5; // rbx
  void **v6; // rbp
  volatile signed __int32 *v7; // rbx
  _BYTE v8[56]; // [rsp+0h] [rbp-68h] BYREF
  _BYTE *v9; // [rsp+38h] [rbp-30h]
  volatile signed __int32 *v10; // [rsp+40h] [rbp-28h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  v3 = v9;
  if ( v9 )
  {
    if ( *v9 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::table_impl(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)&v8[8],
        &stats->table_);
      *(_QWORD *)&blocking = &v8[8];
      RBX::DeferredEphemeral::bulkReportCounters(
        (RBX::DeferredEphemeral *)(v3 + 16),
        *(const boost::unordered::unordered_map<std::string,int,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,int> > > *)v8,
        (bool)&v8[8]);
      v4 = *(_QWORD **)&v8[48];
      if ( *(_QWORD *)&v8[48] )
      {
        if ( *(_QWORD *)&v8[24] )
        {
          v5 = *(_QWORD *)&v8[16];
          v6 = *(void ***)(*(_QWORD *)&v8[48] + 8LL * *(_QWORD *)&v8[16]);
          do
          {
            v4[v5] = *v6;
            if ( ((_BYTE)v6[2] & 1) != 0 )
              operator delete(v6[4]);
            operator delete(v6);
            --*(_QWORD *)&v8[24];
            v6 = (void **)v4[v5];
          }
          while ( v6 );
          v4 = *(_QWORD **)&v8[48];
        }
        operator delete(v4);
        *(_OWORD *)&v8[40] = 0;
      }
    }
  }
  v7 = v10;
  if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, bool, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
      v7,
      blocking,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x11f6910 | Name: _ZN3RBX9Analytics16EphemeralCounter15registerCounterERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Analytics::EphemeralCounter::registerCounter(const std::string *counterName)
{
  const std::string *v1; // rsi
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  RBX::Analytics::EphemeralCounter::EphemeralCounterState *v3; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v4; // [rsp+10h] [rbp-18h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v3 )
  {
    v1 = counterName;
    RBX::Analytics::EphemeralCounter::EphemeralCounterState::registerCounter(v3, counterName);
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      v1,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v4 + 24LL))();
  }
}


// Address: 0x11f69b0 | Name: _ZN3RBX9Analytics16EphemeralCounter24reportRegisteredCountersEv
void __cdecl RBX::Analytics::EphemeralCounter::reportRegisteredCounters()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  RBX::Analytics::EphemeralCounter::EphemeralCounterState *v2; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v3; // [rsp+10h] [rbp-18h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v2 )
    RBX::Analytics::EphemeralCounter::EphemeralCounterState::reportRegisteredCounters(v2);
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      v0,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v3 + 24LL))();
  }
}


// Address: 0x11f6a50 | Name: _ZN3RBX9Analytics16EphemeralCounter19setReportingEnabledEb
void __fastcall RBX::Analytics::EphemeralCounter::setReportingEnabled(bool enabled)
{
  __int64 v1; // rsi
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  bool *v3; // [rsp+0h] [rbp-18h]
  volatile signed __int32 *v4; // [rsp+8h] [rbp-10h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v3 )
    *v3 = enabled;
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      v1,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v4 + 24LL))();
  }
}


// Address: 0x11f6ab0 | Name: _ZN3RBX9Analytics16EphemeralCounter23reportDiagByCountryCodeERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_d
void __fastcall RBX::Analytics::EphemeralCounter::reportDiagByCountryCode(
        const std::string *featureName,
        const std::string *measureName,
        double a3,
        double seconds)
{
  const std::string *v4; // r14
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  __int64 v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  v4 = measureName;
  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v6 && stru_2A112B0.value )
  {
    measureName = featureName;
    RBX::DeferredEphemeralV2::report((RBX::DeferredEphemeralV2 *)(v6 + 304), featureName, v4, a3);
  }
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *, double, double))(*(_QWORD *)v7 + 16LL))(
      v7,
      measureName,
      EphemeralCounterState.pn.pi_,
      a3,
      seconds);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
  }
}


// Address: 0x11f6b70 | Name: _ZN3RBX9Analytics16EphemeralCounter30shutDownAndFlushDeferredEventsEv
void __cdecl RBX::Analytics::EphemeralCounter::shutDownAndFlushDeferredEvents()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  __int64 v2; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v3; // [rsp+10h] [rbp-18h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v2 )
  {
    RBX::DeferredEphemeral::requestShutdown((RBX::DeferredEphemeral *)(v2 + 16));
    if ( stru_2A112B0.value )
      RBX::DeferredEphemeralV2::requestShutdown((RBX::DeferredEphemeralV2 *)(v2 + 304));
  }
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      v0,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v3 + 24LL))();
  }
}


// Address: 0x11f6c30 | Name: _ZN3RBX9Analytics16EphemeralCounter19flushDeferredEventsEv
void __cdecl RBX::Analytics::EphemeralCounter::flushDeferredEvents()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  __int64 v2; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v3; // [rsp+10h] [rbp-18h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v2 )
  {
    v0 = 0;
    RBX::DeferredEphemeral::sendNow((RBX::DeferredEphemeral *)(v2 + 16), 0);
    if ( stru_2A112B0.value )
    {
      v0 = 0;
      RBX::DeferredEphemeralV2::flush((RBX::DeferredEphemeralV2 *)(v2 + 304), 0);
    }
  }
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      v0,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v3 + 24LL))();
  }
}


// Address: 0x11f6cf0 | Name: _ZN3RBX9Analytics16EphemeralCounter27flushDeferredEventsBlockingEv
void __cdecl RBX::Analytics::EphemeralCounter::flushDeferredEventsBlocking()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> EphemeralCounterState; // rax
  __int64 v2; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v3; // [rsp+10h] [rbp-18h]

  EphemeralCounterState = RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState();
  if ( v2 )
  {
    v0 = 1;
    RBX::DeferredEphemeral::sendNow((RBX::DeferredEphemeral *)(v2 + 16), 1);
    if ( stru_2A112B0.value )
    {
      v0 = 1;
      RBX::DeferredEphemeralV2::flush((RBX::DeferredEphemeralV2 *)(v2 + 304), 1);
    }
  }
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      v0,
      EphemeralCounterState.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v3 + 24LL))();
  }
}


// Address: 0x11f6db0 | Name: _ZN3RBX9Analytics11EventIngest17setRBXEventStreamENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEES8_S8_N5boost9unordered13unordered_mapIS8_S8_NS9_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_S8_EEEEEE
void __fastcall RBX::Analytics::EventIngest::setRBXEventStream(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *a4)
{
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::queue<std::string> > >,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // r14
  __m128i v8; // xmm1
  double v9; // xmm0_8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  volatile signed __int32 *v18; // rbx
  float mlf; // [rsp+4h] [rbp-B4h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v20; // [rsp+8h] [rbp-B0h] BYREF
  _BYTE v21[16]; // [rsp+38h] [rbp-80h] BYREF
  void *v22; // [rsp+48h] [rbp-70h]
  _BYTE v23[16]; // [rsp+50h] [rbp-68h] BYREF
  void *v24; // [rsp+60h] [rbp-58h]
  _BYTE v25[16]; // [rsp+68h] [rbp-50h] BYREF
  void *ptr; // [rsp+78h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::queue<std::string> > >,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string > > > *v27; // [rsp+80h] [rbp-38h]
  volatile signed __int32 *v28; // [rsp+88h] [rbp-30h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  v7 = v27;
  if ( !v27 )
    goto LABEL_23;
  std::string::basic_string(v25, a1);
  std::string::basic_string(v23, a2);
  std::string::basic_string(v21, a3);
  v20.current_ = 0;
  v8 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)a4->size_, (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = a4->mlf_;
  v9 = floor((*(double *)_mm_shuffle_epi32(v8, 78).m128i_i64 + *(double *)v8.m128i_i64) / mlf) + 1.0;
  v10 = (unsigned int)(int)v9;
  if ( v9 >= 9.223372036854776e18 )
    v10 = (unsigned int)(int)(v9 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v11 = -1;
  if ( v9 < 1.844674407370955e19 )
    v11 = v10;
  if ( v11 >= 5 )
  {
    v13 = (v11 - 1) | ((v11 - 1) >> 1) | (((v11 - 1) | ((v11 - 1) >> 1)) >> 2);
    v14 = v13 | (v13 >> 4) | ((v13 | (v13 >> 4)) >> 8);
    v12 = (v14 | (v14 >> 16) | ((v14 | (v14 >> 16)) >> 32)) + 1;
  }
  else
  {
    v12 = 4;
  }
  v20.bucket_count_ = v12;
  v20.size_ = 0;
  v20.mlf_ = mlf;
  *(_OWORD *)&v20.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v20,
    a4);
  a2 = v25;
  RBX::Analytics::EventIngest::EventIngestState::setRBXEventStream(v7, v25);
  buckets = v20.buckets_;
  if ( v20.buckets_ )
  {
    if ( v20.size_ )
    {
      bucket_count = v20.bucket_count_;
      next = v20.buckets_[v20.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v20.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v20.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v20.max_load_ = 0;
  }
  if ( (v21[0] & 1) == 0 )
  {
    if ( (v23[0] & 1) == 0 )
      goto LABEL_21;
LABEL_29:
    operator delete(v24);
    if ( (v25[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
  operator delete(v22);
  if ( (v23[0] & 1) != 0 )
    goto LABEL_29;
LABEL_21:
  if ( (v25[0] & 1) != 0 )
LABEL_22:
    operator delete(ptr);
LABEL_23:
  v18 = v28;
  if ( v28 && !_InterlockedSub(v28 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
      v18,
      a2,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v18 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
  }
}


// Address: 0x11f71b0 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState3getEv
boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> __cdecl RBX::Analytics::EventIngest::EventIngestState::get()
{
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState>::element_type *v0; // rdi
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> result; // rax

  result = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  result.px = v0;
  return result;
}


// Address: 0x11f71c0 | Name: _ZN3RBX9Analytics11EventIngest25releaseAllRBXEventStreamsEv
void __cdecl RBX::Analytics::EventIngest::releaseAllRBXEventStreams()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  RBX::Analytics::EventIngest::EventIngestState *v2; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v3; // [rsp+10h] [rbp-18h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v2 )
    RBX::Analytics::EventIngest::EventIngestState::releaseAllRBXEventStreams(v2);
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      v0,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v3 + 24LL))();
  }
}


// Address: 0x11f7260 | Name: _ZN3RBX9Analytics11EventIngest21releaseRBXEventStreamENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Analytics::EventIngest::releaseRBXEventStream(__int64 a1, _BYTE *a2)
{
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::queue<std::string> > >,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string > > > *v3; // rbx
  volatile signed __int32 *v4; // rbx
  _BYTE v5[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::queue<std::string> > >,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v8; // [rsp+20h] [rbp-18h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  v3 = v7;
  if ( v7 )
  {
    std::string::basic_string(v5, a1);
    a2 = v5;
    RBX::Analytics::EventIngest::EventIngestState::releaseRBXEventStream(v3, v5);
    if ( (v5[0] & 1) != 0 )
      operator delete(ptr);
  }
  v4 = v8;
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      a2,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x11f7330 | Name: _ZN3RBX9Analytics11EventIngest11setRBXEventENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEES8_S8_N5boost9unordered13unordered_mapIS8_S8_NS9_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_S8_EEEEEE
void __fastcall RBX::Analytics::EventIngest::setRBXEvent(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *a4)
{
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  __int64 v7; // r14
  __m128i v8; // xmm1
  double v9; // xmm0_8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  volatile signed __int32 *v18; // rbx
  float mlf; // [rsp+4h] [rbp-B4h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v20; // [rsp+8h] [rbp-B0h] BYREF
  _BYTE v21[16]; // [rsp+38h] [rbp-80h] BYREF
  void *v22; // [rsp+48h] [rbp-70h]
  _BYTE v23[16]; // [rsp+50h] [rbp-68h] BYREF
  void *v24; // [rsp+60h] [rbp-58h]
  _BYTE v25[16]; // [rsp+68h] [rbp-50h] BYREF
  void *ptr; // [rsp+78h] [rbp-40h]
  __int64 v27; // [rsp+80h] [rbp-38h]
  volatile signed __int32 *v28; // [rsp+88h] [rbp-30h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  v7 = v27;
  if ( !v27 )
    goto LABEL_23;
  std::string::basic_string(v25, a1);
  std::string::basic_string(v23, a2);
  std::string::basic_string(v21, a3);
  v20.current_ = 0;
  v8 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)a4->size_, (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = a4->mlf_;
  v9 = floor((*(double *)_mm_shuffle_epi32(v8, 78).m128i_i64 + *(double *)v8.m128i_i64) / mlf) + 1.0;
  v10 = (unsigned int)(int)v9;
  if ( v9 >= 9.223372036854776e18 )
    v10 = (unsigned int)(int)(v9 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v11 = -1;
  if ( v9 < 1.844674407370955e19 )
    v11 = v10;
  if ( v11 >= 5 )
  {
    v13 = (v11 - 1) | ((v11 - 1) >> 1) | (((v11 - 1) | ((v11 - 1) >> 1)) >> 2);
    v14 = v13 | (v13 >> 4) | ((v13 | (v13 >> 4)) >> 8);
    v12 = (v14 | (v14 >> 16) | ((v14 | (v14 >> 16)) >> 32)) + 1;
  }
  else
  {
    v12 = 4;
  }
  v20.bucket_count_ = v12;
  v20.size_ = 0;
  v20.mlf_ = mlf;
  *(_OWORD *)&v20.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v20,
    a4);
  a2 = v25;
  RBX::Analytics::EventIngest::EventIngestState::setRBXEvent(v7, v25, v23, v21, &v20);
  buckets = v20.buckets_;
  if ( v20.buckets_ )
  {
    if ( v20.size_ )
    {
      bucket_count = v20.bucket_count_;
      next = v20.buckets_[v20.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v20.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v20.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v20.max_load_ = 0;
  }
  if ( (v21[0] & 1) == 0 )
  {
    if ( (v23[0] & 1) == 0 )
      goto LABEL_21;
LABEL_29:
    operator delete(v24);
    if ( (v25[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
  operator delete(v22);
  if ( (v23[0] & 1) != 0 )
    goto LABEL_29;
LABEL_21:
  if ( (v25[0] & 1) != 0 )
LABEL_22:
    operator delete(ptr);
LABEL_23:
  v18 = v28;
  if ( v28 && !_InterlockedSub(v28 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
      v18,
      a2,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v18 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
  }
}


// Address: 0x11f7730 | Name: _ZN3RBX9Analytics11EventIngest11setRBXEventEPNS_8InstanceENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_N5boost9unordered13unordered_mapISA_SA_NSB_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SA_EEEEEE
void __fastcall RBX::Analytics::EventIngest::setRBXEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *a4)
{
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  __int64 v7; // r15
  __m128i v8; // xmm1
  double v9; // xmm0_8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  volatile signed __int32 *v18; // rbx
  float mlf; // [rsp+Ch] [rbp-9Ch]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v20; // [rsp+10h] [rbp-98h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-68h] BYREF
  void *ptr; // [rsp+50h] [rbp-58h]
  _BYTE v23[16]; // [rsp+58h] [rbp-50h] BYREF
  void *v24; // [rsp+68h] [rbp-40h]
  __int64 v25; // [rsp+70h] [rbp-38h]
  volatile signed __int32 *v26; // [rsp+78h] [rbp-30h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  v7 = v25;
  if ( v25 )
  {
    std::string::basic_string(v23, a2);
    std::string::basic_string(v21, a3);
    v20.current_ = 0;
    v8 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)a4->size_, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    mlf = a4->mlf_;
    v9 = floor((*(double *)_mm_shuffle_epi32(v8, 78).m128i_i64 + *(double *)v8.m128i_i64) / mlf) + 1.0;
    v10 = (unsigned int)(int)v9;
    if ( v9 >= 9.223372036854776e18 )
      v10 = (unsigned int)(int)(v9 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v11 = -1;
    if ( v9 < 1.844674407370955e19 )
      v11 = v10;
    if ( v11 >= 5 )
    {
      v13 = (v11 - 1) | ((v11 - 1) >> 1) | (((v11 - 1) | ((v11 - 1) >> 1)) >> 2);
      v14 = v13 | (v13 >> 4) | ((v13 | (v13 >> 4)) >> 8);
      v12 = (v14 | (v14 >> 16) | ((v14 | (v14 >> 16)) >> 32)) + 1;
    }
    else
    {
      v12 = 4;
    }
    v20.bucket_count_ = v12;
    v20.size_ = 0;
    v20.mlf_ = mlf;
    *(_OWORD *)&v20.max_load_ = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      &v20,
      a4);
    a2 = a1;
    RBX::Analytics::EventIngest::EventIngestState::setRBXEvent(v7, a1, v23, v21, &v20);
    buckets = v20.buckets_;
    if ( v20.buckets_ )
    {
      if ( v20.size_ )
      {
        bucket_count = v20.bucket_count_;
        next = v20.buckets_[v20.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[5].next_ & 1) != 0 )
            operator delete(next[7].next_);
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v20.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v20.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v20.max_load_ = 0;
    }
    if ( (v21[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v23[0] & 1) != 0 )
      operator delete(v24);
  }
  v18 = v26;
  if ( v26 && !_InterlockedSub(v26 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
      v18,
      a2,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v18 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
  }
}


// Address: 0x11f7ac0 | Name: _ZN3RBX9Analytics11EventIngest20sendEventImmediatelyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_SA_RKN5boost9unordered13unordered_mapIS8_S8_NSB_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIS9_S8_EEEEEE
void __fastcall RBX::Analytics::EventIngest::sendEventImmediately(
        const std::string *target,
        const std::string *eventContext,
        const std::string *eventName,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *additionalArgs)
{
  const std::string *v6; // r12
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  RBX::Analytics::EventIngest::EventIngestState *v8; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v9; // [rsp+10h] [rbp-28h]

  v6 = eventContext;
  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v8 )
  {
    eventContext = target;
    RBX::Analytics::EventIngest::EventIngestState::sendEventImmediately(v8, target, v6, eventName, additionalArgs);
  }
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
      v9,
      eventContext,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v9 + 24LL))();
  }
}


// Address: 0x11f7b80 | Name: _ZN3RBX9Analytics11EventIngest17sendEventDeferredERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_SA_RKN5boost9unordered13unordered_mapIS8_S8_NSB_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIS9_S8_EEEEEE
void __fastcall RBX::Analytics::EventIngest::sendEventDeferred(
        const std::string *target,
        const std::string *eventContext,
        const std::string *eventName,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *additionalArgs)
{
  const std::string *v6; // r12
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  __int64 v8; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v9; // [rsp+10h] [rbp-28h]

  v6 = eventContext;
  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v8 )
  {
    eventContext = target;
    RBX::Analytics::EventIngest::DeferredReporter::addEventToDeferredQueue(
      (RBX::Analytics::EventIngest::DeferredReporter *)(v8 + 144),
      target,
      v6,
      eventName,
      additionalArgs);
  }
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
      v9,
      eventContext,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v9 + 24LL))();
  }
}


// Address: 0x11f7c40 | Name: _ZN3RBX9Analytics11EventIngest32setRBXEventStreamPlatformHeadersERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_NS2_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SB_EEEEEE
void __fastcall RBX::Analytics::EventIngest::setRBXEventStreamPlatformHeaders(
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *headers)
{
  const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *v1; // rsi
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *v3; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v4; // [rsp+10h] [rbp-18h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v3 && &v3[1] != headers )
  {
    v1 = headers;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
      &v3[1].table_,
      &headers->table_,
      (boost::unordered::detail::false_type)EventIngestState.pn.pi_);
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      v1,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v4 + 24LL))();
  }
}


// Address: 0x11f7cf0 | Name: _ZN3RBX9Analytics11EventIngest12addCommonArgERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
void __fastcall RBX::Analytics::EventIngest::addCommonArg(const std::string *name, const std::string *value)
{
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  char *v3; // rax
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v9; // [rsp+10h] [rbp-18h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v8 )
  {
    v3 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   v8 + 2,
                   name);
    std::string::operator=((soap *)(v3 + 24), (int)value, v4, v5, v6, v7);
  }
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
      v9,
      value,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v9 + 24LL))();
  }
}


// Address: 0x11f7db0 | Name: _ZN3RBX9Analytics11EventIngest15appendCommonArgERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERN5boost9unordered13unordered_mapIS8_S8_NSB_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIS9_S8_EEEEEE
void __fastcall RBX::Analytics::EventIngest::appendCommonArg(
        const std::string *name,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *args)
{
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *v2; // r14
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  RBX::Analytics::EventIngest::EventIngestState *v4; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v5; // [rsp+10h] [rbp-18h]

  v2 = args;
  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v4 )
  {
    args = (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)name;
    RBX::Analytics::EventIngest::EventIngestState::appendCommonArg(v4, name, v2);
  }
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
      v5,
      args,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
  }
}


// Address: 0x11f7e60 | Name: _ZN3RBX9Analytics11EventIngest27appendAvailableStandardArgsERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_NS2_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SB_EEEEEE
void __fastcall RBX::Analytics::EventIngest::appendAvailableStandardArgs(
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *args)
{
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *v1; // rsi
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  RBX::Analytics::EventIngest::EventIngestState *v3; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v4; // [rsp+10h] [rbp-18h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v3 )
  {
    v1 = args;
    RBX::Analytics::EventIngest::EventIngestState::appendAvailableStandardArgs(v3, args);
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      v1,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v4 + 24LL))();
  }
}


// Address: 0x11f7f00 | Name: _ZN3RBX9Analytics11EventIngest19flushDeferredEventsEv
void __cdecl RBX::Analytics::EventIngest::flushDeferredEvents()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  __int64 v2; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v3; // [rsp+10h] [rbp-18h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v2 )
  {
    pthread_mutex_lock((pthread_mutex_t *)(v2 + 200));
    pthread_cond_broadcast((pthread_cond_t *)(v2 + 240));
    pthread_mutex_unlock((pthread_mutex_t *)(v2 + 200));
  }
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      v0,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v3 + 24LL))();
  }
}


// Address: 0x11f7f80 | Name: _ZN3RBX9Analytics11EventIngest27flushDeferredEventsBlockingEv
void __cdecl RBX::Analytics::EventIngest::flushDeferredEventsBlocking()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  __int64 v2; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v3; // [rsp+10h] [rbp-18h]

  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v2 )
    RBX::Analytics::EventIngest::DeferredReporter::blockingFlush((RBX::Analytics::EventIngest::DeferredReporter *)(v2 + 144));
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      v0,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v3 + 24LL))();
  }
}


// Address: 0x11f8020 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporterC2ERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::EventIngest::DeferredReporter::DeferredReporter(
        RBX::Analytics::EventIngest::DeferredReporter *this,
        const std::string *threadName)
{
  boost::make_shared<`anonymous namespace'::SharedState>();
  std::string::basic_string((char *)this + 16, threadName);
  boost::thread::thread((boost::thread *)((char *)this + 40));
  boost::condition_variable::condition_variable((boost::condition_variable *)((char *)this + 56));
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 18) = (char *)this + 152;
}


// Address: 0x11f8250 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporter31startTimerThreadIfNotRunningYetERKN5boost11unique_lockINS3_5mutexEEE
void __fastcall RBX::Analytics::EventIngest::DeferredReporter::startTimerThreadIfNotRunningYet(
        RBX::Analytics::EventIngest::DeferredReporter *this,
        const boost::unique_lock<boost::mutex> *lock)
{
  boost::thread *v2; // r14
  volatile signed __int32 *v3; // rbp
  volatile signed __int32 *v4; // r15
  volatile signed __int32 *v5; // r13
  volatile signed __int32 **v6; // r12
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rax
  char v9; // bp
  volatile signed __int32 *v10; // rdi
  boost::detail::sp_counted_base *v11; // rbx
  boost::thread other; // [rsp+8h] [rbp-40h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)this + 40LL) )
    return;
  v2 = (boost::thread *)((char *)this + 40);
  if ( boost::thread::native_handle((boost::thread *)((char *)this + 40)) )
    return;
  if ( byte_2A11218 )
  {
    lock = (const boost::unique_lock<boost::mutex> *)"Starting DeferredReporter timer thread";
    FLog::FastLog(byte_2A11218, "Starting DeferredReporter timer thread", 0);
  }
  v3 = *(volatile signed __int32 **)this;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    _InterlockedAdd(v4 + 2, 1u);
    _InterlockedAdd(v4 + 2, 1u);
    _InterlockedAdd(v4 + 2, 1u);
    _InterlockedAdd(v4 + 2, 1u);
    _InterlockedAdd(v4 + 2, 1u);
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v4 + 16LL))(
        v4,
        lock);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    _InterlockedAdd(v4 + 2, 1u);
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v4 + 16LL))(
        v4,
        lock);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v4 + 16LL))(
        v4,
        lock);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    v5 = v4;
  }
  else
  {
    v5 = 0;
  }
  v6 = (volatile signed __int32 **)operator new(0x1C8u);
  boost::detail::thread_data_base::thread_data_base((boost::detail::thread_data_base *)v6);
  *v6 = (volatile signed __int32 *)&off_28A25F8;
  *((_OWORD *)v6 + 26) = (unsigned __int64)RBX::Analytics::EventIngest::DeferredReporter::timerThreadImpl;
  v6[54] = (volatile signed __int32 *)this;
  v6[55] = v3;
  v6[56] = v5;
  other.thread_info.px = v6;
  pi = (boost::detail::sp_counted_base *)operator new(0x18u);
  *(_QWORD *)&pi->use_count_ = 0x100000001LL;
  pi->_vptr$sp_counted_base = (int (**)(void))&off_28A2648;
  pi[1]._vptr$sp_counted_base = (int (**)(void))v6;
  other.thread_info.pn.pi_ = pi;
  v8 = v6[2];
  if ( !v8 )
    goto LABEL_21;
  if ( !*((_DWORD *)v8 + 2) )
  {
    pi = other.thread_info.pn.pi_;
    if ( !other.thread_info.pn.pi_ )
    {
      v9 = 1;
      pi = 0;
      goto LABEL_22;
    }
LABEL_21:
    _InterlockedAdd(&pi->use_count_, 1u);
    v9 = 0;
LABEL_22:
    v6[1] = (volatile signed __int32 *)v6;
    v10 = v6[2];
    if ( pi != (boost::detail::sp_counted_base *)v10 )
    {
      if ( !v9 )
      {
        _InterlockedAdd(&pi->weak_count_, 1u);
        v10 = v6[2];
      }
      if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v10 + 24LL))(
          v10,
          lock);
      v6[2] = (volatile signed __int32 *)pi;
    }
    if ( !v9 && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const boost::unique_lock<boost::mutex> *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        lock);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v4 + 16LL))(
        v4,
        lock);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  boost::thread::start_thread(&other);
  boost::thread::operator=(v2, &other);
  boost::thread::detach(&other);
  v11 = other.thread_info.pn.pi_;
  if ( other.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&other.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x11f8680 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporter15timerThreadImplEN5boost10shared_ptrIN12_GLOBAL__N_111SharedStateEEE
void __fastcall RBX::Analytics::EventIngest::DeferredReporter::timerThreadImpl(
        RBX::Analytics::EventIngest::DeferredReporter *this,
        boost::shared_ptr<(anonymous namespace)::SharedState> sharedState)
{
  boost::shared_ptr<(anonymous namespace)::SharedState>::element_type *px; // r13
  _BYTE *v4; // r14
  const char *v5; // rdi
  const void *v6; // rdx
  FLog::Channel v7; // al
  bool v8; // cl
  const void *v9; // rdx
  __int64 v10; // rbx
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // rbp
  const void *v12; // rdx
  char *v13; // rbp
  char *v14; // r12
  boost::shared_ptr<(anonymous namespace)::SharedState>::element_type *v15; // rbx
  volatile signed __int32 *v16; // r13
  void *v17; // rdi
  boost::unique_lock<boost::mutex> v18; // [rsp+0h] [rbp-78h] BYREF
  _BYTE *v19; // [rsp+10h] [rbp-68h]
  boost::condition_variable *v20; // [rsp+18h] [rbp-60h]
  void *ptr; // [rsp+20h] [rbp-58h] BYREF
  char *v22; // [rsp+28h] [rbp-50h]
  timespec timeout; // [rsp+38h] [rbp-40h] BYREF

  px = sharedState.px;
  v4 = (char *)this + 16;
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    v5 = (const char *)*((_QWORD *)this + 4);
  else
    v5 = (char *)this + 17;
  RBX::setThreadName(v5);
  v18.m = (boost::mutex *)sharedState.px->mx.m.__align;
  v18.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v18);
  if ( byte_2A11218 )
  {
    if ( (*v4 & 1) != 0 )
      v6 = (const void *)*((_QWORD *)this + 4);
    else
      v6 = v4 + 1;
    FLog::FastLog(byte_2A11218, "%s starting send/wait loop", v6);
    v7 = byte_2A11218;
  }
  else
  {
    v7 = 0;
  }
  v8 = v7 != 0;
  if ( !*(_BYTE *)(*(_QWORD *)sharedState.px + 40LL) )
  {
    v20 = (boost::condition_variable *)((char *)this + 56);
    v19 = v4 + 1;
    do
    {
      if ( v8 )
      {
        v9 = v19;
        if ( (*v4 & 1) != 0 )
          v9 = (const void *)*((_QWORD *)this + 4);
        FLog::FastLog(v7, "%s waiting...", v9);
      }
      v10 = dword_285AC50;
      rep = boost::chrono::system_clock::now().d_.rep_;
      boost::chrono::steady_clock::now();
      timeout.tv_sec = (rep + 1000000000 * v10) / 1000000000;
      timeout.tv_nsec = (rep + 1000000000 * v10) % 1000000000;
      boost::condition_variable::do_wait_until(v20, &v18, &timeout);
      boost::chrono::steady_clock::now();
      if ( byte_2A11218 )
      {
        v12 = v19;
        if ( (*v4 & 1) != 0 )
          v12 = (const void *)*((_QWORD *)this + 4);
        FLog::FastLog(byte_2A11218, "%s sending events...", v12);
      }
      RBX::Analytics::EventIngest::DeferredReporter::sendDeferredEvents((RBX::Analytics::EventIngest::DeferredReporter *)&ptr);
      v13 = (char *)ptr;
      if ( ptr )
      {
        v14 = v22;
        if ( v22 == ptr )
        {
          v17 = ptr;
        }
        else
        {
          v15 = px;
          do
          {
            v16 = (volatile signed __int32 *)*((_QWORD *)v14 - 1);
            if ( v16 )
            {
              if ( !_InterlockedSub(v16 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, RBX::Analytics::EventIngest::DeferredReporter *))(*(_QWORD *)v16 + 16LL))(
                  v16,
                  this);
                if ( !_InterlockedSub(v16 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
              }
            }
            v14 -= 16;
          }
          while ( v13 != v14 );
          v17 = ptr;
          px = v15;
        }
        v22 = v13;
        operator delete(v17);
      }
      v7 = byte_2A11218;
      v8 = byte_2A11218 != 0;
    }
    while ( !*(_BYTE *)(px->mx.m.__align + 40) );
  }
  if ( v8 )
    FLog::FastLog(v7, "Exiting DeferredReporter timer thread", 0);
  if ( v18.is_locked )
    boost::mutex::unlock(v18.m);
}


// Address: 0x11f88f0 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporter23addEventToDeferredQueueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_SB_RKN5boost9unordered13unordered_mapIS9_S9_NSC_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairISA_S9_EEEEEE
void __fastcall RBX::Analytics::EventIngest::DeferredReporter::addEventToDeferredQueue(
        RBX::Analytics::EventIngest::DeferredReporter *this,
        const std::string *target,
        const std::string *eventContext,
        const std::string *eventName,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *additionalArgs)
{
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  std::__tree_iterator<std::__value_type<std::string,std::queue<std::string> >,std::__tree_node<std::__value_type<std::string,std::queue<std::string> >,void *> *,long>::__iter_pointer v9; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  volatile signed __int32 *v15; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-70h] BYREF
  boost::unique_lock<boost::mutex> v17; // [rsp+10h] [rbp-68h] BYREF
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  RBX::Analytics::EventIngest::EventIngestState *v20; // [rsp+38h] [rbp-40h]
  volatile signed __int32 *v21; // [rsp+40h] [rbp-38h]
  std::tuple<const std::string &> v22; // [rsp+48h] [rbp-30h] BYREF

  v17.m = *(boost::mutex **)this;
  v17.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v17);
  RBX::Analytics::EventIngest::DeferredReporter::startTimerThreadIfNotRunningYet(
    this,
    (const boost::unique_lock<boost::mutex> *)target);
  v18 = 0;
  ptr = 0;
  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v20
    && RBX::Analytics::EventIngest::EventIngestState::constructEventArgsString(
         v20,
         target,
         eventContext,
         eventName,
         additionalArgs,
         (std::string *)&v18) )
  {
    v22.__base_.__value_ = target;
    v9 = std::__tree<std::__value_type<std::string,std::queue<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::queue<std::string>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           (std::__tree<std::__value_type<std::string,std::queue<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::queue<std::string> > > > *)this
         + 6,
           target,
           &stru_4BA680,
           &v22,
           &__args).first.__ptr_;
    left = v9[8].__left_;
    v11 = v9[9].__left_;
    v12 = 170 * (((char *)v11 - (char *)left) >> 3) - 1;
    if ( v11 == left )
      v12 = (char *)v11 - (char *)left;
    v13 = (unsigned __int64)v9[11].__left_ + (unsigned __int64)v9[12].__left_;
    if ( v12 == v13 )
    {
      std::deque<std::string>::__add_back_capacity((std::deque<std::string> *)&v9[7]);
      left = v9[8].__left_;
      v11 = v9[9].__left_;
      v13 = (unsigned __int64)v9[12].__left_ + (unsigned __int64)v9[11].__left_;
    }
    if ( v11 == left )
      v14 = 0;
    else
      v14 = *((_QWORD *)&left->__left_ + v13 / 0xAA) + 24 * (v13 % 0xAA);
    target = (const std::string *)&v18;
    std::string::basic_string(v14, &v18);
    ++v9[12].__left_;
  }
  v15 = v21;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        target,
        EventIngestState.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  if ( v17.is_locked )
    boost::mutex::unlock(v17.m);
}


// Address: 0x11f8b20 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporter18sendDeferredEventsEv
std::vector<boost::shared_future<std::string >> *__fastcall RBX::Analytics::EventIngest::DeferredReporter::sendDeferredEvents(
        RBX::Analytics::EventIngest::DeferredReporter *this,
        std::__tree<std::__value_type<std::string,std::queue<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::queue<std::string> > > > *a2)
{
  std::vector<boost::shared_future<std::string >> *v2; // r14
  std::__tree<std::__value_type<std::string,std::queue<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::queue<std::string> > > >::const_iterator v3; // r15
  volatile signed __int32 *v4; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v6; // r13
  _QWORD *p_left; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r15
  bool v10; // zf
  std::__tree_end_node<std::__tree_node_base<void *> *> *v11; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v12; // rax
  __int128 v14; // [rsp+10h] [rbp-98h] BYREF
  void *v15; // [rsp+20h] [rbp-88h]
  std::__tree<std::__value_type<std::string,std::queue<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::queue<std::string> > > > *v16; // [rsp+30h] [rbp-78h]
  std::__tree_node_base<void *> *v17; // [rsp+38h] [rbp-70h]
  std::__compressed_pair<unsigned long,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string> >,std::less<std::string >,true> > *p_pair3; // [rsp+40h] [rbp-68h]
  char v19[8]; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 *v20; // [rsp+50h] [rbp-58h]
  char v21; // [rsp+58h] [rbp-50h]
  void *ptr; // [rsp+68h] [rbp-40h]

  v2 = this;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3.__ptr_ = a2[6].__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3.__ptr_ != &a2[6].__pair1_ )
  {
    v16 = a2 + 6;
    p_pair3 = &a2->__pair3_;
    v17 = (std::__tree_node_base<void *> *)((char *)&a2->__pair3_.__value_ + 1);
    do
    {
      v14 = 0;
      v15 = 0;
      RBX::Analytics::EventIngest::EventIngestState::popFromQueueToPostArrayString(
        (std::queue<std::string> *)&v3.__ptr_[7],
        (std::string *)&v14);
      RBX::HttpPostData::HttpPostData(
        (RBX::HttpPostData *)v19,
        (const std::string *)&v14,
        (const std::string *)&xmmword_2A1BEA8,
        0);
      RBX::Analytics::EventIngest::EventIngestState::sendPostDataArrayToTarget(
        (const RBX::HttpPostData *)v19,
        (const std::string *)&v3.__ptr_[4],
        v2);
      if ( (v21 & 1) != 0 )
        operator delete(ptr);
      v4 = v20;
      if ( v20 )
      {
        if ( !_InterlockedSub(v20 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
      }
      v2 = this;
      if ( byte_2A11218 )
      {
        left = v17;
        if ( (p_pair3->__value_ & 1) != 0 )
          left = a2[1].__pair1_.__value_.__left_;
        if ( ((__int64)v3.__ptr_[4].__left_ & 1) != 0 )
          v6 = v3.__ptr_[6].__left_;
        else
          v6 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&v3.__ptr_[4].__left_ + 1);
        FLog::FastLog(byte_2A11218, "%s sent queued events to target: %s", left, v6, 0);
      }
      p_left = &v3.__ptr_[1].__left_->__left_;
      if ( v3.__ptr_[12].__left_ )
      {
        if ( p_left )
        {
          do
          {
            v8 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v8 = &v3.__ptr_[2].__left_->__left_;
          if ( (std::__tree_const_iterator<std::__value_type<std::string,std::queue<std::string> >,std::__tree_node<std::__value_type<std::string,std::queue<std::string> >,void *> *,long>::__iter_pointer)*v8 != v3.__ptr_ )
          {
            v9 = (__int64)&v3.__ptr_[2];
            do
            {
              v8 = *(_QWORD **)(*(_QWORD *)v9 + 16LL);
              v10 = *v8 == *(_QWORD *)v9;
              v9 = *(_QWORD *)v9 + 16LL;
            }
            while ( !v10 );
          }
        }
      }
      else
      {
        if ( p_left )
        {
          do
          {
            v8 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v8 = &v3.__ptr_[2].__left_->__left_;
          if ( (std::__tree_const_iterator<std::__value_type<std::string,std::queue<std::string> >,std::__tree_node<std::__value_type<std::string,std::queue<std::string> >,void *> *,long>::__iter_pointer)*v8 != v3.__ptr_ )
          {
            v11 = v3.__ptr_ + 2;
            do
            {
              v12 = v11->__left_;
              v8 = &v12[2].__left_->__left_;
              v10 = *v8 == (_QWORD)v12;
              v11 = v12 + 2;
            }
            while ( !v10 );
          }
        }
        std::__tree<std::__value_type<std::string,std::queue<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::queue<std::string>>>>::erase(
          v16,
          v3);
      }
      if ( (v14 & 1) != 0 )
        operator delete(v15);
      v3.__ptr_ = (std::__tree_const_iterator<std::__value_type<std::string,std::queue<std::string> >,std::__tree_node<std::__value_type<std::string,std::queue<std::string> >,void *> *,long>::__iter_pointer)v8;
    }
    while ( v8 != (_QWORD *)&a2[6].__pair1_ );
  }
  return v2;
}


// Address: 0x11f8e30 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporter12requestFlushEv
void __fastcall RBX::Analytics::EventIngest::DeferredReporter::requestFlush(
        RBX::Analytics::EventIngest::DeferredReporter *this)
{
  pthread_mutex_lock((pthread_mutex_t *)((char *)this + 56));
  pthread_cond_broadcast((pthread_cond_t *)this + 2);
  pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 56));
}


// Address: 0x11f8e60 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporter13blockingFlushEv
void __fastcall RBX::Analytics::EventIngest::DeferredReporter::blockingFlush(
        RBX::Analytics::EventIngest::DeferredReporter *this)
{
  char *v1; // rdx
  boost::detail::basic_future<std::string > *v2; // rbx
  boost::detail::basic_future<std::string > *v3; // r15
  boost::detail::basic_future<std::string > *v4; // r15
  volatile signed __int32 *pi; // r14
  boost::detail::basic_future<std::string > *v6; // rdi
  boost::unique_lock<boost::mutex> v7; // [rsp+8h] [rbp-50h] BYREF
  boost::detail::basic_future<std::string > *v8; // [rsp+18h] [rbp-40h] BYREF
  boost::detail::basic_future<std::string > *v9; // [rsp+20h] [rbp-38h]
  boost::chrono::time_point<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1,1000000000> > > abs_time; // [rsp+30h] [rbp-28h] BYREF

  v7.m = *(boost::mutex **)this;
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  if ( byte_2A11218 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
      v1 = (char *)*((_QWORD *)this + 4);
    else
      v1 = (char *)this + 17;
    FLog::FastLog(byte_2A11218, "%s blocking flush...", v1);
  }
  RBX::Analytics::EventIngest::DeferredReporter::sendDeferredEvents(
    (RBX::Analytics::EventIngest::DeferredReporter *)&v8,
    (std::__tree<std::__value_type<std::string,std::queue<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::queue<std::string> > > > *)this);
  boost::unique_lock<boost::mutex>::unlock(&v7);
  abs_time.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_ + 1000000LL * dword_285AC28;
  v2 = v8;
  v3 = v9;
  if ( v8 != v9 )
  {
    do
    {
      if ( v2->future_.px )
        boost::detail::basic_future<std::string>::wait_until<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1l,1000000000l>>>(
          v2,
          &abs_time);
      ++v2;
    }
    while ( v3 != v2 );
    v2 = v8;
  }
  if ( v2 )
  {
    v4 = v9;
    if ( v9 == v2 )
    {
      v6 = v2;
    }
    else
    {
      do
      {
        pi = (volatile signed __int32 *)v4[-1].future_.pn.pi_;
        if ( pi )
        {
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
        }
        --v4;
      }
      while ( v2 != v4 );
      v6 = v8;
    }
    v9 = v2;
    operator delete(v6);
  }
  if ( v7.is_locked )
    boost::mutex::unlock(v7.m);
}


// Address: 0x11f9070 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporter15requestShutdownEv
void __fastcall RBX::Analytics::EventIngest::DeferredReporter::requestShutdown(
        RBX::Analytics::EventIngest::DeferredReporter *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+8h] [rbp-20h] BYREF

  v1.m = *(boost::mutex **)this;
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  if ( *(_BYTE *)(*(_QWORD *)this + 40LL) )
  {
    if ( byte_2A11218 )
      FLog::FastLog(byte_2A11218, "Request shutdown early return because already requested", 0);
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)this + 40LL) = 1;
    boost::unique_lock<boost::mutex>::unlock(&v1);
    pthread_mutex_lock((pthread_mutex_t *)((char *)this + 56));
    pthread_cond_broadcast((pthread_cond_t *)this + 2);
    pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 56));
    if ( boost::thread::joinable((const boost::thread *)((char *)this + 40)) )
      boost::thread::join((boost::thread *)((char *)this + 40));
  }
  if ( v1.is_locked )
    boost::mutex::unlock(v1.m);
}


// Address: 0x11f9140 | Name: _ZN3RBX9Analytics5Event16registerReporterENS1_13GAReporterAppEPNS1_10GAReporterE
void __fastcall RBX::Analytics::Event::registerReporter(
        RBX::Analytics::Event::GAReporterApp reporterType,
        RBX::Analytics::Event::GAReporter *initializedReporter)
{
  RBX::Analytics::Event::GAReporter *v2; // r14
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  v2 = initializedReporter;
  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  if ( !v5 )
    goto LABEL_12;
  GAReporterState.px = *(boost::shared_ptr<RBX::Analytics::Event::GAReporterState>::element_type **)(v5 + 8);
  if ( (__int64)(*(_QWORD *)(v5 + 24) - (unsigned __int64)GAReporterState.px) >> 3 >= (unsigned __int64)(unsigned int)reporterType )
    goto LABEL_8;
  v4 = (__int64)(*(_QWORD *)(v5 + 16) - (unsigned __int64)GAReporterState.px) >> 3;
  if ( v4 >= (unsigned int)reporterType )
  {
    if ( v4 > (unsigned int)reporterType )
      *(_QWORD *)(v5 + 16) = (char *)GAReporterState.px + 8 * (unsigned int)reporterType;
LABEL_8:
    if ( !*((_QWORD *)GAReporterState.px + (unsigned int)reporterType) )
    {
LABEL_11:
      *((_QWORD *)GAReporterState.px + (unsigned int)reporterType) = v2;
      goto LABEL_12;
    }
    goto LABEL_9;
  }
  initializedReporter = (RBX::Analytics::Event::GAReporter *)((unsigned int)reporterType - v4);
  std::vector<RBX::Analytics::Event::GAReporter *>::__append(
    (std::vector<RBX::Analytics::Event::GAReporter *> *)(v5 + 8),
    (std::vector<RBX::Analytics::Event::GAReporter *>::size_type)initializedReporter);
  GAReporterState.px = *(boost::shared_ptr<RBX::Analytics::Event::GAReporterState>::element_type **)(v5 + 8);
  if ( !*((_QWORD *)GAReporterState.px + (unsigned int)reporterType) )
    goto LABEL_11;
LABEL_9:
  if ( byte_2A111E0 )
  {
    initializedReporter = (RBX::Analytics::Event::GAReporter *)"Google analytics already initialized!";
    FLog::FastLog(byte_2A111E0, "Google analytics already initialized!", 0);
  }
LABEL_12:
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Analytics::Event::GAReporter *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
      v6,
      initializedReporter,
      GAReporterState.pn.pi_);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
  }
}


// Address: 0x11f9250 | Name: _ZN3RBX9Analytics5Event15GAReporterState3getEv
boost::shared_ptr<RBX::Analytics::Event::GAReporterState> __cdecl RBX::Analytics::Event::GAReporterState::get()
{
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState>::element_type *v0; // rdi
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> result; // rax

  result = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  result.px = v0;
  return result;
}


// Address: 0x11f9260 | Name: _ZN3RBX9Analytics5Event18getCurrentReporterEv
RBX::Analytics::Event::GAReporter *__cdecl RBX::Analytics::Event::getCurrentReporter()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  RBX::Analytics::Event::GAReporter *v2; // r14
  unsigned int *v4; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v5; // [rsp+10h] [rbp-18h]

  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  if ( v4 )
    v2 = *(RBX::Analytics::Event::GAReporter **)(*((_QWORD *)v4 + 1) + 8LL * *v4);
  else
    v2 = 0;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        v0,
        GAReporterState.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
    }
  }
  return v2;
}


// Address: 0x11f92d0 | Name: _ZN3RBX9Analytics5Event17isClientIdUpdatedEv
// attributes: thunk
bool __cdecl RBX::Analytics::Event::isClientIdUpdated()
{
  return RBX::Analytics::Event::GAReporter::isClientIDUpdated();
}


// Address: 0x11f92e0 | Name: _ZN3RBX9Analytics5Event11getClientIdEv
const std::string *__cdecl RBX::Analytics::Event::getClientId()
{
  return RBX::Analytics::Event::GAReporter::getClientID();
}


// Address: 0x11f92f0 | Name: _ZN3RBX9Analytics5Event12getSessionIdEv
const std::string *__cdecl RBX::Analytics::Event::getSessionId()
{
  return RBX::Analytics::Event::GAReporter::getSessionID();
}


// Address: 0x11f9300 | Name: _ZN3RBX9Analytics5Event18setCurrentReporterENS1_13GAReporterAppE
void __fastcall RBX::Analytics::Event::setCurrentReporter(RBX::Analytics::Event::GAReporterApp reporter)
{
  const char *v1; // rsi
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  __int64 v3; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v4; // [rsp+10h] [rbp-18h]

  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  if ( v3 )
  {
    GAReporterState.pn.pi_ = *(boost::detail::sp_counted_base **)(v3 + 8);
    if ( *((_QWORD *)&GAReporterState.pn.pi_->_vptr$sp_counted_base + (unsigned int)reporter) )
    {
      *(_DWORD *)v3 = reporter;
    }
    else if ( byte_2A111E0 )
    {
      v1 = "Could not set Google Analytics reporter to uninitialized reporter.";
      FLog::FastLog(byte_2A111E0, "Could not set Google Analytics reporter to uninitialized reporter.", 0);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      v1,
      GAReporterState.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v4 + 24LL))();
  }
}


// Address: 0x11f93c0 | Name: _ZN3RBX9Analytics5Event10trackEventEPKcS3_S3_lb
void __fastcall RBX::Analytics::Event::trackEvent(
        const char *category,
        const char *action,
        const char *label,
        int64_t value,
        bool sync)
{
  const char *v8; // r12
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  RBX::Analytics::Event::GAReporter *v11; // rdi
  unsigned int *v12; // [rsp+0h] [rbp-38h]
  volatile signed __int32 *v13; // [rsp+8h] [rbp-30h]

  v8 = action;
  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  if ( v12 )
  {
    v11 = *(RBX::Analytics::Event::GAReporter **)(*((_QWORD *)v12 + 1) + 8LL * *v12);
    if ( v11 )
    {
      action = category;
      RBX::Analytics::Event::GAReporter::trackEvent(v11, category, v8, label, value, sync);
    }
    else if ( byte_2A111E0 )
    {
      action = "Google analytics not initialized!";
      FLog::FastLog(byte_2A111E0, "Google analytics not initialized!", 0);
    }
  }
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
      v13,
      action,
      GAReporterState.pn.pi_);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v13 + 24LL))();
  }
}


// Address: 0x11f94b0 | Name: _ZN3RBX9Analytics5Event18trackEventWithArgsEPKcS3_S3_N5boost9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEESD_NS4_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SD_EEEEEElb
void __fastcall RBX::Analytics::Event::trackEventWithArgs(
        const char *category,
        const char *action,
        const char *label,
        const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *value,
        __int64 sync,
        unsigned __int8 a6)
{
  const char *v9; // r12
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  RBX::Analytics::Event::GAReporterState *v11; // rbx
  __m128i v12; // xmm1
  double v13; // xmm0_8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  _QWORD *v19; // r14
  __int64 v20; // rbx
  void **v21; // rbp
  volatile signed __int32 *v22; // rbx
  _BYTE v23[56]; // [rsp+0h] [rbp-88h] BYREF
  float mlf; // [rsp+3Ch] [rbp-4Ch]
  bool v25[8]; // [rsp+40h] [rbp-48h]
  RBX::Analytics::Event::GAReporterState *v26; // [rsp+48h] [rbp-40h]
  volatile signed __int32 *v27; // [rsp+50h] [rbp-38h]

  *(_QWORD *)v25 = sync;
  v9 = action;
  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  v11 = v26;
  if ( v26 )
  {
    v23[8] = 0;
    v12 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)value->size_, (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    mlf = value->mlf_;
    v13 = floor((*(double *)_mm_shuffle_epi32(v12, 78).m128i_i64 + *(double *)v12.m128i_i64) / mlf) + 1.0;
    v14 = (unsigned int)(int)v13;
    if ( v13 >= 9.223372036854776e18 )
      v14 = (unsigned int)(int)(v13 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v15 = -1;
    if ( v13 < 1.844674407370955e19 )
      v15 = v14;
    if ( v15 >= 5 )
    {
      v17 = (v15 - 1) | ((v15 - 1) >> 1) | (((v15 - 1) | ((v15 - 1) >> 1)) >> 2);
      v18 = v17 | (v17 >> 4) | ((v17 | (v17 >> 4)) >> 8);
      v16 = (v18 | (v18 >> 16) | ((v18 | (v18 >> 16)) >> 32)) + 1;
    }
    else
    {
      v16 = 4;
    }
    *(_QWORD *)&v23[16] = v16;
    *(_QWORD *)&v23[24] = 0;
    *(float *)&v23[32] = mlf;
    *(_OWORD *)&v23[40] = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v23[8],
      value);
    *(_DWORD *)v23 = a6;
    action = category;
    RBX::Analytics::Event::GAReporterState::trackEventWithArgs(
      v11,
      category,
      v9,
      label,
      *(boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)v23,
      (int64_t)&v23[8],
      v25[0]);
    v19 = *(_QWORD **)&v23[48];
    if ( *(_QWORD *)&v23[48] )
    {
      if ( *(_QWORD *)&v23[24] )
      {
        v20 = *(_QWORD *)&v23[16];
        v21 = *(void ***)(*(_QWORD *)&v23[48] + 8LL * *(_QWORD *)&v23[16]);
        do
        {
          v19[v20] = *v21;
          if ( ((_BYTE)v21[5] & 1) != 0 )
            operator delete(v21[7]);
          if ( ((_BYTE)v21[2] & 1) != 0 )
            operator delete(v21[4]);
          operator delete(v21);
          --*(_QWORD *)&v23[24];
          v21 = (void **)v19[v20];
        }
        while ( v21 );
        v19 = *(_QWORD **)&v23[48];
      }
      operator delete(v19);
      *(_OWORD *)&v23[40] = 0;
    }
  }
  v22 = v27;
  if ( v27 && !_InterlockedSub(v27 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
      v22,
      action,
      GAReporterState.pn.pi_);
    if ( !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
  }
}


// Address: 0x11f97e0 | Name: _ZN3RBX9Analytics5Event27trackEventWithoutThrottlingEPKcS3_S3_lbi
void __fastcall RBX::Analytics::Event::trackEventWithoutThrottling(
        const char *category,
        const char *action,
        const char *label,
        int64_t value,
        bool sync,
        int engine)
{
  const char *v10; // r13
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  RBX::Analytics::Event::GAReporter *v13; // rdi
  unsigned int *v14; // [rsp+8h] [rbp-40h]
  volatile signed __int32 *v15; // [rsp+10h] [rbp-38h]

  v10 = action;
  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  if ( v14 )
  {
    v13 = *(RBX::Analytics::Event::GAReporter **)(*((_QWORD *)v14 + 1) + 8LL * *v14);
    if ( v13 )
    {
      action = category;
      RBX::Analytics::Event::GAReporter::trackEventWithoutThrottling(v13, category, v10, label, value, sync, engine);
    }
    else if ( byte_2A111E0 )
    {
      action = "Google analytics not initialized!";
      FLog::FastLog(byte_2A111E0, "Google analytics not initialized!", 0);
    }
  }
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
      v15,
      action,
      GAReporterState.pn.pi_);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v15 + 24LL))();
  }
}


// Address: 0x11f98e0 | Name: _ZN3RBX9Analytics5Event35trackEventWithArgsWithoutThrottlingEPKcS3_S3_N5boost9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEESD_NS4_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SD_EEEEEElbi
void __fastcall RBX::Analytics::Event::trackEventWithArgsWithoutThrottling(
        char *category,
        char *action,
        const char *label,
        const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *value,
        bool sync,
        unsigned __int8 engine,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > args)
{
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  RBX::Analytics::Event::GAReporterState *v12; // r15
  __m128i v13; // xmm1
  double v14; // xmm0_8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  _QWORD *v20; // r14
  __int64 v21; // rbx
  void **v22; // rbp
  volatile signed __int32 *v23; // rbx
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > v24; // [rsp-10h] [rbp-98h] BYREF
  int enginea[4]; // [rsp+20h] [rbp-68h]
  float mlf; // [rsp+34h] [rbp-54h]
  char *v27; // [rsp+38h] [rbp-50h]
  char *v28; // [rsp+40h] [rbp-48h]
  RBX::Analytics::Event::GAReporterState *v29; // [rsp+48h] [rbp-40h]
  volatile signed __int32 *v30; // [rsp+50h] [rbp-38h]

  v28 = category;
  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  v12 = v29;
  if ( v29 )
  {
    v27 = action;
    LOBYTE(v24.table_.size_) = 0;
    v13 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)value->size_, (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    mlf = value->mlf_;
    v14 = floor((*(double *)_mm_shuffle_epi32(v13, 78).m128i_i64 + *(double *)v13.m128i_i64) / mlf) + 1.0;
    v15 = (unsigned int)(int)v14;
    if ( v14 >= 9.223372036854776e18 )
      v15 = (unsigned int)(int)(v14 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v16 = -1;
    if ( v14 < 1.844674407370955e19 )
      v16 = v15;
    if ( v16 >= 5 )
    {
      v18 = (v16 - 1) | ((v16 - 1) >> 1) | (((v16 - 1) | ((v16 - 1) >> 1)) >> 2);
      v19 = v18 | (v18 >> 4) | ((v18 | (v18 >> 4)) >> 8);
      v17 = (v19 | (v19 >> 16) | ((v19 | (v19 >> 16)) >> 32)) + 1;
    }
    else
    {
      v17 = 4;
    }
    *(_QWORD *)&v24.table_.mlf_ = v17;
    v24.table_.max_load_ = 0;
    *(float *)&v24.table_.buckets_ = mlf;
    *(_OWORD *)enginea = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v24.table_.size_,
      value);
    action = v28;
    v24.table_.bucket_count_ = *(unsigned int *)&args.table_.current_;
    *(_QWORD *)&v24.table_.current_ = engine;
    RBX::Analytics::Event::GAReporterState::trackEventWithArgsWithoutThrottling(
      v12,
      v28,
      v27,
      label,
      v24,
      (int64_t)&v24.table_.size_,
      sync,
      enginea[0]);
    v20 = *(_QWORD **)&enginea[2];
    if ( *(_QWORD *)&enginea[2] )
    {
      if ( v24.table_.max_load_ )
      {
        v21 = *(_QWORD *)&v24.table_.mlf_;
        v22 = *(void ***)(*(_QWORD *)&enginea[2] + 8LL * *(_QWORD *)&v24.table_.mlf_);
        do
        {
          v20[v21] = *v22;
          if ( ((_BYTE)v22[5] & 1) != 0 )
            operator delete(v22[7]);
          if ( ((_BYTE)v22[2] & 1) != 0 )
            operator delete(v22[4]);
          operator delete(v22);
          --v24.table_.max_load_;
          v22 = (void **)v20[v21];
        }
        while ( v22 );
        v20 = *(_QWORD **)&enginea[2];
      }
      operator delete(v20);
      *(_OWORD *)enginea = 0;
    }
  }
  v23 = v30;
  if ( v30 && !_InterlockedSub(v30 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
      v23,
      action,
      GAReporterState.pn.pi_);
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
}


// Address: 0x11f9c20 | Name: _ZN3RBX9Analytics5Event15trackUserTimingEPKcS3_iS3_b
void __fastcall RBX::Analytics::Event::trackUserTiming(
        const char *category,
        const char *variable,
        int milliseconds,
        const char *label,
        bool sync)
{
  const char *v8; // r12
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  RBX::Analytics::Event::GAReporter *v11; // rdi
  unsigned int *v12; // [rsp+0h] [rbp-38h]
  volatile signed __int32 *v13; // [rsp+8h] [rbp-30h]

  v8 = variable;
  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  if ( v12 )
  {
    v11 = *(RBX::Analytics::Event::GAReporter **)(*((_QWORD *)v12 + 1) + 8LL * *v12);
    if ( v11 )
    {
      variable = category;
      RBX::Analytics::Event::GAReporter::trackUserTiming(v11, category, v8, milliseconds, label, sync);
    }
    else if ( byte_2A111E0 )
    {
      variable = "Google analytics not initialized!";
      FLog::FastLog(byte_2A111E0, "Google analytics not initialized!", 0);
    }
  }
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
      v13,
      variable,
      GAReporterState.pn.pi_);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v13 + 24LL))();
  }
}


// Address: 0x11f9d10 | Name: _ZN3RBX9Analytics5Event13trackPageViewERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_NS1_14SessionControlEb
void __fastcall RBX::Analytics::Event::trackPageView(
        const std::string *pageName,
        const std::string *pageTitle,
        RBX::Analytics::Event::SessionControl sc,
        bool sync)
{
  const std::string *v6; // r15
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> GAReporterState; // rax
  RBX::Analytics::Event::GAReporter *v9; // rdi
  unsigned int *v10; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v11; // [rsp+10h] [rbp-28h]

  v6 = pageTitle;
  GAReporterState = RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState();
  if ( v10 )
  {
    v9 = *(RBX::Analytics::Event::GAReporter **)(*((_QWORD *)v10 + 1) + 8LL * *v10);
    if ( v9 )
    {
      pageTitle = pageName;
      RBX::Analytics::Event::GAReporter::trackPageView(v9, pageName, v6, sc, sync);
    }
    else if ( byte_2A111E0 )
    {
      pageTitle = (const std::string *)"Google analytics not initialized!";
      FLog::FastLog(byte_2A111E0, "Google analytics not initialized!", 0);
    }
  }
  if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
      v11,
      pageTitle,
      GAReporterState.pn.pi_);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v11 + 24LL))();
  }
}


// Address: 0x11f9e00 | Name: _ZN3RBX9Analytics21reportFlagParseErrorsEv
void __cdecl RBX::Analytics::reportFlagParseErrors()
{
  __int128 v0; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( FFlag::getFintError() )
  {
    ptr = operator new(0x20u);
    v0 = xmmword_3E8C30;
    strcpy((char *)ptr, "Badly-formed-FInt-value");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v0, 1, 0);
    if ( (v0 & 1) != 0 )
      operator delete(ptr);
  }
  if ( FFlag::getFlagError() )
  {
    ptr = operator new(0x20u);
    v0 = *(_OWORD *)&userJoinData.vtable;
    strcpy((char *)ptr, "Badly-formed-FFlag-value");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v0, 1, 0);
    if ( (v0 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x11f9ef0 | Name: _ZN3RBX17DeferredEphemeral31startTimerThreadIfNotRunningYetERKN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::DeferredEphemeral::startTimerThreadIfNotRunningYet(
        RBX::DeferredEphemeral *this,
        const boost::unique_lock<boost::mutex> *lock)
{
  boost::thread *v2; // r14
  volatile signed __int32 *v3; // rbp
  volatile signed __int32 *v4; // r15
  volatile signed __int32 *v5; // r13
  volatile signed __int32 **v6; // r12
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rax
  char v9; // bp
  volatile signed __int32 *v10; // rdi
  boost::detail::sp_counted_base *v11; // rbx
  boost::thread other; // [rsp+8h] [rbp-40h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)this + 40LL) )
    return;
  v2 = (boost::thread *)((char *)this + 16);
  if ( boost::thread::native_handle((boost::thread *)this + 1) )
    return;
  if ( byte_2A1120C )
  {
    lock = (const boost::unique_lock<boost::mutex> *)"Starting DeferredEphemeral timer thread";
    FLog::FastLog(byte_2A1120C, "Starting DeferredEphemeral timer thread", 0);
  }
  v3 = *(volatile signed __int32 **)this;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    _InterlockedAdd(v4 + 2, 1u);
    _InterlockedAdd(v4 + 2, 1u);
    _InterlockedAdd(v4 + 2, 1u);
    _InterlockedAdd(v4 + 2, 1u);
    _InterlockedAdd(v4 + 2, 1u);
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v4 + 16LL))(
        v4,
        lock);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    _InterlockedAdd(v4 + 2, 1u);
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v4 + 16LL))(
        v4,
        lock);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v4 + 16LL))(
        v4,
        lock);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    v5 = v4;
  }
  else
  {
    v5 = 0;
  }
  v6 = (volatile signed __int32 **)operator new(0x1C8u);
  boost::detail::thread_data_base::thread_data_base((boost::detail::thread_data_base *)v6);
  *v6 = (volatile signed __int32 *)&off_28A26A8;
  *((_OWORD *)v6 + 26) = (unsigned __int64)RBX::DeferredEphemeral::timerThreadImpl;
  v6[54] = (volatile signed __int32 *)this;
  v6[55] = v3;
  v6[56] = v5;
  other.thread_info.px = v6;
  pi = (boost::detail::sp_counted_base *)operator new(0x18u);
  *(_QWORD *)&pi->use_count_ = 0x100000001LL;
  pi->_vptr$sp_counted_base = (int (**)(void))&off_28A26F8;
  pi[1]._vptr$sp_counted_base = (int (**)(void))v6;
  other.thread_info.pn.pi_ = pi;
  v8 = v6[2];
  if ( !v8 )
    goto LABEL_21;
  if ( !*((_DWORD *)v8 + 2) )
  {
    pi = other.thread_info.pn.pi_;
    if ( !other.thread_info.pn.pi_ )
    {
      v9 = 1;
      pi = 0;
      goto LABEL_22;
    }
LABEL_21:
    _InterlockedAdd(&pi->use_count_, 1u);
    v9 = 0;
LABEL_22:
    v6[1] = (volatile signed __int32 *)v6;
    v10 = v6[2];
    if ( pi != (boost::detail::sp_counted_base *)v10 )
    {
      if ( !v9 )
      {
        _InterlockedAdd(&pi->weak_count_, 1u);
        v10 = v6[2];
      }
      if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v10 + 24LL))(
          v10,
          lock);
      v6[2] = (volatile signed __int32 *)pi;
    }
    if ( !v9 && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const boost::unique_lock<boost::mutex> *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        lock);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::unique_lock<boost::mutex> *))(*(_QWORD *)v4 + 16LL))(
        v4,
        lock);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  boost::thread::start_thread(&other);
  boost::thread::operator=(v2, &other);
  boost::thread::detach(&other);
  v11 = other.thread_info.pn.pi_;
  if ( other.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&other.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x11fa320 | Name: _ZN3RBX17DeferredEphemeral15timerThreadImplEN5boost10shared_ptrIN12_GLOBAL__N_111SharedStateEEE
void __fastcall RBX::DeferredEphemeral::timerThreadImpl(
        RBX::DeferredEphemeral *this,
        boost::shared_ptr<(anonymous namespace)::SharedState> sharedState)
{
  boost::chrono::steady_clock::time_point v2; // rax
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v3; // rcx
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // rbp
  boost::chrono::steady_clock::time_point v5; // rax
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v6; // rdx
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v7; // rax
  FLog::Channel v8; // al
  boost::detail::sp_counted_base *pi; // r13
  boost::detail::sp_counted_base *v10; // rbp
  boost::unique_lock<boost::mutex> m; // [rsp+8h] [rbp-70h] BYREF
  timespec timeout; // [rsp+18h] [rbp-60h] BYREF
  std::pair<boost::shared_future<std::string >,boost::shared_future<std::string > > v13; // [rsp+28h] [rbp-50h] BYREF

  RBX::setThreadName("DeferredEphemeral TimerThread");
  m.m = (boost::mutex *)sharedState.px->mx.m.__align;
  m.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&m);
  while ( !*(_BYTE *)(*(_QWORD *)sharedState.px + 40LL) )
  {
    v2.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_;
    v3 = *((_QWORD *)this + 4);
    if ( v2.d_.rep_ >= v3 )
    {
      v8 = byte_2A1120C;
      if ( *(_BYTE *)(*(_QWORD *)sharedState.px + 40LL) )
        goto LABEL_22;
      if ( byte_2A1120C )
        FLog::FastLog(byte_2A1120C, "timerThreadImpl sending", 0);
      RBX::DeferredEphemeral::startSendNowAndUnlock(&v13, this, &m, 1);
      pi = v13.second.future_.pn.pi_;
      if ( v13.second.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v13.second.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v10 = v13.first.future_.pn.pi_;
      if ( v13.first.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v13.first.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
          if ( !_InterlockedSub(&v10->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
        }
      }
      boost::unique_lock<boost::mutex>::lock(&m);
    }
    else
    {
      if ( byte_2A1120C )
      {
        FLog::FastLog(byte_2A1120C, "timerThreadImpl waiting", 0);
        v3 = *((_QWORD *)this + 4);
      }
      if ( v3 == 0x7FFFFFFFFFFFFFFFLL )
      {
        boost::condition_variable::wait((boost::condition_variable *)((char *)this + 40), &m);
      }
      else
      {
        rep = boost::chrono::system_clock::now().d_.rep_;
        v5.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_;
        v6 = (rep + *((_QWORD *)this + 4) - v5.d_.rep_) / 1000000000;
        v7 = (rep + *((_QWORD *)this + 4) - v5.d_.rep_) % 1000000000;
        timeout.tv_sec = v6;
        timeout.tv_nsec = v7;
        boost::condition_variable::do_wait_until((boost::condition_variable *)((char *)this + 40), &m, &timeout);
        boost::chrono::steady_clock::now();
      }
    }
  }
  v8 = byte_2A1120C;
LABEL_22:
  if ( v8 )
    FLog::FastLog(v8, "Exiting DeferredEphemeral timer thread", 0);
  if ( m.is_locked )
    boost::mutex::unlock(m.m);
}


// Address: 0x11fa560 | Name: _ZN3RBX17DeferredEphemeral20updateTimerForInsertERKN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::DeferredEphemeral::updateTimerForInsert(
        RBX::DeferredEphemeral *this,
        const boost::unique_lock<boost::mutex> *lock)
{
  RBX::DeferredEphemeral::startTimerThreadIfNotRunningYet(this, lock);
  if ( *((_QWORD *)this + 16) == *((_QWORD *)this + 17) && !*((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 4) = boost::chrono::steady_clock::now().d_.rep_ + 1000000000LL * dword_285AC08;
    pthread_mutex_lock((pthread_mutex_t *)this + 1);
    pthread_cond_broadcast((pthread_cond_t *)((char *)this + 80));
    pthread_mutex_unlock((pthread_mutex_t *)this + 1);
  }
}


// Address: 0x11fafb0 | Name: _ZN3RBX17DeferredEphemeral21startSendNowAndUnlockERN5boost11unique_lockINS1_5mutexEEEb
std::pair<boost::shared_future<std::string >,boost::shared_future<std::string > > *__fastcall RBX::DeferredEphemeral::startSendNowAndUnlock(
        std::pair<boost::shared_future<std::string >,boost::shared_future<std::string > > *__return_ptr retstr,
        RBX::DeferredEphemeral *this,
        boost::unique_lock<boost::mutex> *lock,
        bool useThisThreadForHttp)
{
  void *v4; // rbx
  __m128i v5; // xmm0
  size_t v6; // r14
  size_t v7; // r13
  float v8; // eax
  __m128i v9; // xmm2
  _QWORD *v10; // xmm1_8
  __int64 v11; // r15
  void **v12; // r12
  void *v13; // r14
  boost::unordered::unordered_map<std::string,int,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,int> > > counters; // [rsp+10h] [rbp-78h] BYREF
  void *v17; // [rsp+40h] [rbp-48h] BYREF
  __m128i v18; // [rsp+48h] [rbp-40h]

  v4 = (void *)*((_QWORD *)this + 16);
  v17 = v4;
  v5 = _mm_loadu_si128((const __m128i *)((char *)this + 136));
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  v18 = v5;
  counters.table_.current_ = 0;
  v6 = *((_QWORD *)this + 20);
  counters.table_.bucket_count_ = v6;
  v7 = *((_QWORD *)this + 21);
  *((_OWORD *)this + 10) = 0x10u;
  counters.table_.size_ = v7;
  v8 = *((float *)this + 44);
  *((_DWORD *)this + 44) = 1065353216;
  counters.table_.mlf_ = v8;
  v9 = _mm_loadu_si128((const __m128i *)((char *)this + 184));
  *(_OWORD *)((char *)this + 184) = 0;
  *(__m128i *)&counters.table_.max_load_ = v9;
  *((_QWORD *)this + 4) = 0x7FFFFFFFFFFFFFFFLL;
  v10 = (_QWORD *)_mm_shuffle_epi32(v9, 78).m128i_u64[0];
  v11 = v5.m128i_i64[0];
  boost::unique_lock<boost::mutex>::unlock(lock);
  RBX::DeferredEphemeral::sendNowInternal(
    retstr,
    (const RBX::Analytics::EphemeralCounter::StatsVector *)&v17,
    &counters,
    useThisThreadForHttp);
  if ( v10 )
  {
    if ( v7 )
    {
      v12 = (void **)v10[v6];
      do
      {
        v10[v6] = *v12;
        if ( ((_BYTE)v12[2] & 1) != 0 )
          operator delete(v12[4]);
        operator delete(v12);
        --v7;
        v12 = (void **)v10[v6];
      }
      while ( v12 );
      counters.table_.size_ = v7;
    }
    operator delete(v10);
    *(_OWORD *)&counters.table_.max_load_ = 0;
  }
  if ( v4 )
  {
    if ( (void *)v5.m128i_i64[0] != v4 )
    {
      do
      {
        v13 = (void *)(v11 - 32);
        if ( (*(_BYTE *)(v11 - 32) & 1) != 0 )
          operator delete(*(void **)(v11 - 16));
        v11 -= 32;
      }
      while ( v4 != v13 );
    }
    v18.m128i_i64[0] = (__int64)v4;
    operator delete(v4);
  }
  return retstr;
}


// Address: 0x11fb1f0 | Name: _ZN3RBX17DeferredEphemeral21maybeSendNowAndUnlockERN5boost11unique_lockINS1_5mutexEEEb
void __fastcall RBX::DeferredEphemeral::maybeSendNowAndUnlock(
        RBX::DeferredEphemeral *this,
        boost::unique_lock<boost::mutex> *lock,
        bool useThisThreadForHttp)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  std::pair<boost::shared_future<std::string >,boost::shared_future<std::string > > v5; // [rsp+0h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 21) + ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 5) >= (unsigned __int64)dword_285AC18
    || useThisThreadForHttp )
  {
    RBX::DeferredEphemeral::startSendNowAndUnlock(&v5, this, lock, useThisThreadForHttp);
    pi = v5.second.future_.pn.pi_;
    if ( v5.second.future_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v5.second.future_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v4 = v5.first.future_.pn.pi_;
    if ( v5.first.future_.pn.pi_ && !_InterlockedSub(&v5.first.future_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
}


// Address: 0x11fb2a0 | Name: _ZN3RBX17DeferredEphemeral21shouldReportByVersionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::DeferredEphemeral::shouldReportByVersion(RBX::DeferredEphemeral *this, const std::string *name)
{
  char *v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  std::istream *v7; // rax
  RBX::DeferredEphemeral *v8; // r15
  char v9; // cl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  char *v13; // rsi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r14
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v18; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer next; // r15
  size_t v20; // rbp
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v21; // rbp
  __int64 v22; // rax
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  _BOOL8 v26; // rbx
  float v27; // xmm0_4
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::size_type_0 v28; // rsi
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v30; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v31; // rdx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int8 v34; // cl
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 __len[2]; // [rsp+0h] [rbp-1A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-198h]
  RBX::DeferredEphemeral *v40; // [rsp+20h] [rbp-188h]
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *v41; // [rsp+28h] [rbp-180h]
  unsigned __int64 v42; // [rsp+30h] [rbp-178h]
  const std::string *v43; // [rsp+38h] [rbp-170h]
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v44; // [rsp+40h] [rbp-168h]
  std::__murmur2_or_cityhash<unsigned long,64> v45; // [rsp+48h] [rbp-160h] BYREF
  void *v46; // [rsp+58h] [rbp-150h]
  __int128 v47; // [rsp+60h] [rbp-148h] BYREF
  _QWORD v48[8]; // [rsp+70h] [rbp-138h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-F8h]
  void *v50[2]; // [rsp+C0h] [rbp-E8h]
  int v51; // [rsp+D0h] [rbp-D8h]
  _QWORD v52[18]; // [rsp+D8h] [rbp-D0h] BYREF
  int v53; // [rsp+168h] [rbp-40h]

  if ( (xmmword_2A11270 & 1) != 0 )
  {
    if ( *(&xmmword_2A11270 + 1) )
      goto LABEL_11;
  }
  else if ( (unsigned __int64)xmmword_2A11270 >> 1 )
  {
    goto LABEL_11;
  }
  if ( !(unsigned int)std::string::compare(&xmmword_2A11270, 0, -1, &uri_string, 0) )
  {
    if ( (kByVersionList & 1) != 0 )
    {
      if ( !*(&kByVersionList + 1) )
      {
LABEL_10:
        if ( !(unsigned int)std::string::compare(&kByVersionList, 0, -1, &uri_string, 0) )
          return 0;
      }
    }
    else if ( !((unsigned __int64)kByVersionList >> 1) )
    {
      goto LABEL_10;
    }
  }
LABEL_11:
  v41 = (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)((char *)this + 200);
  if ( *((_QWORD *)this + 28) )
    return std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::find<std::string>(
             v41,
             name).__node_ != 0;
  std::operator+<char>((__int64)&v45, (unsigned __int8 *)&xmmword_2A11270, ",");
  if ( (kByVersionList & 1) != 0 )
  {
    v3 = (char *)qword_2A11368;
    v4 = *(&kByVersionList + 1);
  }
  else
  {
    v4 = (unsigned __int64)kByVersionList >> 1;
    v3 = (char *)&kByVersionList + 1;
  }
  v5 = std::string::append(&v45, v3, v4);
  ptr = *(void **)(v5 + 16);
  *(_OWORD *)__len = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  v6 = (unsigned __int64)v48;
  v52[0] = &off_2878EF0;
  v47 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v52, v48);
  v52[17] = 0;
  v53 = -1;
  *(_QWORD *)&v47 = &off_2878E58;
  v52[0] = off_2878E80;
  std::streambuf::basic_streambuf(v48);
  v48[0] = &off_28753A8;
  *(_OWORD *)v50 = 0;
  v49 = 0;
  v51 = 8;
  std::stringbuf::str((std::stringbuf *)v48, (const std::stringbuf::string_type *)__len);
  if ( (__len[0] & 1) != 0 )
    operator delete(ptr);
  v43 = name;
  if ( (v45.gap0 & 1) != 0 )
    operator delete(v46);
  *(_OWORD *)__len = 0;
  ptr = 0;
  v40 = this;
  v44 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)((char *)this + 216);
LABEL_21:
  while ( 1 )
  {
    v7 = std::getline<char,std::char_traits<char>,std::allocator<char>>((std::istream *)&v47, (std::string *)__len, 44);
    v8 = v40;
    v9 = __len[0] & 1;
    if ( (*((_BYTE *)v7 + *(_QWORD *)(*(_QWORD *)v7 - 24LL) + 32) & 5) != 0 )
      break;
    v10 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
    v11 = __len[1];
    v12 = __len[1];
    if ( !v9 )
      v12 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
    if ( v12 )
    {
LABEL_27:
      v13 = (char *)__len + 1;
      if ( v9 )
      {
        v13 = (char *)ptr;
        v10 = v11;
      }
      v14 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v45, v13, v10);
      v15 = v14;
      v16 = *((_QWORD *)v8 + 26);
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( (v16 & (v16 - 1)) != 0 )
        {
          v6 = v14;
          if ( v14 >= v16 )
            v6 = v14 % v16;
        }
        else
        {
          v6 = v14 & v17;
        }
        v18 = v41->__bucket_list_.__ptr_.__value_[v6];
        if ( !v18 || (next = v18->__next_) == 0 )
        {
          v8 = v40;
          goto LABEL_39;
        }
        v42 = v6;
        if ( (__len[0] & 1) != 0 )
        {
          v20 = __len[1];
          v6 = (unsigned __int64)ptr;
        }
        else
        {
          v20 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
          v6 = (unsigned __int64)__len + 1;
        }
        while ( 1 )
        {
          v33 = (unsigned __int64)next[1].__next_;
          if ( v33 != v15 )
          {
            if ( (v16 & v17) == 0 )
            {
              v33 &= v17;
LABEL_72:
              if ( v33 != v42 )
                goto LABEL_85;
              goto LABEL_73;
            }
            if ( v33 < v16 )
              goto LABEL_72;
            if ( v33 % v16 != v42 )
              goto LABEL_85;
          }
LABEL_73:
          v34 = (unsigned __int8)next[2].__next_;
          v35 = (unsigned __int64)v34 >> 1;
          if ( (v34 & 1) != 0 )
            v35 = (unsigned __int64)next[3].__next_;
          if ( v35 == v20 )
          {
            if ( (v34 & 1) != 0 )
            {
              if ( !v20 || !memcmp(next[4].__next_, (const void *)v6, v20) )
                goto LABEL_21;
            }
            else
            {
              if ( !v20 )
                goto LABEL_21;
              v36 = 0;
              while ( *((_BYTE *)&next[2].__next_ + v36 + 1) == *(_BYTE *)(v6 + v36) )
              {
                if ( (unsigned __int64)LOBYTE(next[2].__next_) >> 1 == ++v36 )
                  goto LABEL_21;
              }
            }
          }
          next = next->__next_;
          if ( !next )
          {
LABEL_85:
            v8 = v40;
            v6 = v42;
            break;
          }
        }
      }
LABEL_39:
      v21 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)operator new(0x28u);
      std::string::basic_string(&v21[2], __len);
      v21[1].__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v15;
      v21->__next_ = 0;
      v22 = *((_QWORD *)v8 + 28) + 1LL;
      if ( v22 < 0 )
        v23 = (float)(int)(((unsigned __int64)v22 >> 1) | v22 & 1)
            + (float)(int)(((unsigned __int64)v22 >> 1) | v22 & 1);
      else
        v23 = (float)(int)v22;
      if ( (v16 & 0x8000000000000000LL) != 0LL )
      {
        v24 = (float)(int)((v16 >> 1) | v16 & 1) + (float)(int)((v16 >> 1) | v16 & 1);
        v25 = *((float *)v8 + 58);
      }
      else
      {
        v24 = (float)(int)v16;
        v25 = *((float *)v8 + 58);
        if ( !v16 )
          goto LABEL_48;
      }
      if ( v23 <= (float)(v24 * v25) )
      {
        v15 = v6;
        goto LABEL_59;
      }
LABEL_48:
      v26 = v16 < 3 || (v16 & (v16 - 1)) != 0;
      v6 = (2 * v16) | v26;
      v27 = ceilf(v23 / v25);
      v28 = (unsigned int)(int)v27;
      if ( v27 >= 9.223372e18 )
        v28 = (unsigned int)(int)(float)(v27 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v6 >= v28 )
        v28 = v6;
      std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::rehash(
        v41,
        v28);
      v16 = *((_QWORD *)v8 + 26);
      if ( (v16 & (v16 - 1)) != 0 )
      {
        if ( v15 >= v16 )
          v15 %= v16;
      }
      else
      {
        v15 &= v16 - 1;
      }
LABEL_59:
      value = v41->__bucket_list_.__ptr_.__value_;
      v30 = v41->__bucket_list_.__ptr_.__value_[v15];
      if ( v30 )
      {
        v21->__next_ = v30->__next_;
      }
      else
      {
        v31 = v44;
        v21->__next_ = v44->__next_;
        v31->__next_ = v21;
        value[v15] = v31;
        if ( !v21->__next_ )
          goto LABEL_20;
        v32 = (unsigned __int64)v21->__next_[1].__next_;
        if ( (v16 & (v16 - 1)) != 0 )
        {
          if ( v32 >= v16 )
            v32 %= v16;
        }
        else
        {
          v32 &= v16 - 1;
        }
        v30 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)&v41->__bucket_list_.__ptr_.__value_[v32];
      }
      v30->__next_ = v21;
LABEL_20:
      ++*((_QWORD *)v8 + 28);
    }
    else if ( (unsigned int)std::string::compare(__len, 0, -1, &uri_string, 0) )
    {
      v11 = __len[1];
      v9 = __len[0] & 1;
      v10 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
      v8 = v40;
      goto LABEL_27;
    }
  }
  name = v43;
  if ( v9 )
    operator delete(ptr);
  *(_QWORD *)&v47 = &off_2878E58;
  v52[0] = off_2878E80;
  v48[0] = &off_28753A8;
  if ( (v49 & 1) != 0 )
    operator delete(v50[0]);
  std::streambuf::~streambuf(v48);
  std::istream::~istream(&v47, off_2878E98);
  std::ios::~ios(v52);
  return std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::find<std::string>(
           v41,
           name).__node_ != 0;
}


// Address: 0x11fba70 | Name: _ZN3RBX17DeferredEphemeral16getVersionSuffixEv
const std::string *__fastcall RBX::DeferredEphemeral::getVersionSuffix(RBX::DeferredEphemeral *this)
{
  if ( !(_BYTE)byte_2A11388 && __cxa_guard_acquire(&byte_2A11388) )
  {
    xmmword_2A11370 = 0;
    qword_2A11380 = 0;
    qword_2A11380 = (__int64)operator new(0x20u);
    xmmword_2A11370 = xmmword_3E5070;
    strcpy((char *)qword_2A11380, "_ByVersion_0.418.1.380321");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11370, &dso_handle);
    __cxa_guard_release(&byte_2A11388);
  }
  return (const std::string *)&xmmword_2A11370;
}


// Address: 0x11fbb30 | Name: _ZN3RBX17DeferredEphemeralC2Ev
void __fastcall RBX::DeferredEphemeral::DeferredEphemeral(RBX::DeferredEphemeral *this)
{
  boost::make_shared<`anonymous namespace'::SharedState>();
  boost::thread::thread((boost::thread *)this + 1);
  *((_QWORD *)this + 4) = 0x7FFFFFFFFFFFFFFFLL;
  boost::condition_variable::condition_variable((boost::condition_variable *)((char *)this + 40));
  *(_OWORD *)((char *)this + 137) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 10) = 0x10u;
  *((_DWORD *)this + 44) = 1065353216;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *((_DWORD *)this + 58) = 1065353216;
  *((_QWORD *)this + 34) = 0;
}


// Address: 0x11fbc50 | Name: _ZN3RBX17DeferredEphemeralD2Ev
void __fastcall RBX::DeferredEphemeral::~DeferredEphemeral(RBX::DeferredEphemeral *this)
{
  __int64 v2; // rdi
  RBX::DeferredEphemeral *v3; // rdi
  void **v4; // rbx
  void **v5; // r15
  void *v6; // rdi
  _QWORD *v7; // r15
  __int64 v8; // r12
  void **v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbx
  void *v13; // rdi
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx

  if ( !byte_2B180D8 || !stru_2A11240.value )
    goto LABEL_5;
  v2 = *((_QWORD *)this + 34);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
LABEL_5:
    v3 = (RBX::DeferredEphemeral *)*((_QWORD *)this + 34);
    goto LABEL_6;
  }
  v3 = 0;
LABEL_6:
  if ( (RBX::DeferredEphemeral *)((char *)this + 240) == v3 )
  {
    (*(void (__fastcall **)(RBX::DeferredEphemeral *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(RBX::DeferredEphemeral *))(*(_QWORD *)v3 + 40LL))(v3);
  }
  v4 = (void **)*((_QWORD *)this + 27);
  if ( v4 )
  {
    do
    {
      v5 = (void **)*v4;
      if ( ((_BYTE)v4[2] & 1) != 0 )
        operator delete(v4[4]);
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  v6 = (void *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0;
  if ( v6 )
    operator delete(v6);
  v7 = (_QWORD *)*((_QWORD *)this + 24);
  if ( v7 )
  {
    if ( *((_QWORD *)this + 21) )
    {
      v8 = *((_QWORD *)this + 20);
      v9 = (void **)v7[v8];
      do
      {
        v7[v8] = *v9;
        if ( ((_BYTE)v9[2] & 1) != 0 )
          operator delete(v9[4]);
        operator delete(v9);
        --*((_QWORD *)this + 21);
        v9 = (void **)v7[v8];
      }
      while ( v9 );
      v7 = (_QWORD *)*((_QWORD *)this + 24);
    }
    operator delete(v7);
    *(_OWORD *)((char *)this + 184) = 0;
  }
  v10 = *((_QWORD *)this + 16);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 17);
    if ( v11 == v10 )
    {
      v13 = (void *)*((_QWORD *)this + 16);
    }
    else
    {
      do
      {
        v12 = v11 - 32;
        if ( (*(_BYTE *)(v11 - 32) & 1) != 0 )
          operator delete(*(void **)(v11 - 16));
        v11 = v12;
      }
      while ( v10 != v12 );
      v13 = (void *)*((_QWORD *)this + 16);
    }
    *((_QWORD *)this + 17) = v10;
    operator delete(v13);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 1) == 4 )
    ;
  while ( pthread_cond_destroy((pthread_cond_t *)((char *)this + 80)) == 4 )
    ;
  boost::thread::detach((boost::thread *)this + 1);
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  }
}


// Address: 0x11fbf00 | Name: _ZN3RBX17DeferredEphemeral10reportStatERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEdb
void __fastcall RBX::DeferredEphemeral::reportStat(
        RBX::DeferredEphemeral *this,
        boost::unique_lock<boost::mutex> *name,
        double value,
        bool blocking)
{
  boost::mutex *m; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rax
  boost::mutex *v8; // rdx
  unsigned __int64 v9; // rbp
  double __args; // [rsp+8h] [rbp-50h] BYREF
  boost::unique_lock<boost::mutex> lock; // [rsp+10h] [rbp-48h] BYREF
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  __args = value;
  lock.m = *(boost::mutex **)this;
  lock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&lock);
  RBX::DeferredEphemeral::startTimerThreadIfNotRunningYet(this, name);
  if ( *((_QWORD *)this + 16) == *((_QWORD *)this + 17) && !*((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 4) = boost::chrono::steady_clock::now().d_.rep_ + 1000000000LL * dword_285AC08;
    pthread_mutex_lock((pthread_mutex_t *)this + 1);
    pthread_cond_broadcast((pthread_cond_t *)((char *)this + 80));
    pthread_mutex_unlock((pthread_mutex_t *)this + 1);
    if ( !stru_2A11258.value )
      goto LABEL_19;
  }
  else if ( !stru_2A11258.value )
  {
    goto LABEL_19;
  }
  if ( !RBX::DeferredEphemeral::shouldReportByVersion(this, (const std::string *)name) )
    goto LABEL_19;
  if ( !(_BYTE)byte_2A11388 && __cxa_guard_acquire(&byte_2A11388) )
  {
    xmmword_2A11370 = 0;
    qword_2A11380 = 0;
    qword_2A11380 = (__int64)operator new(0x20u);
    xmmword_2A11370 = xmmword_3E5070;
    strcpy((char *)qword_2A11380, "_ByVersion_0.418.1.380321");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11370, &dso_handle);
    __cxa_guard_release(&byte_2A11388);
  }
  if ( byte_2A1120C )
  {
    if ( ((__int64)name->m & 1) != 0 )
    {
      m = name[1].m;
      if ( (xmmword_2A11370 & 1) == 0 )
      {
LABEL_9:
        v6 = (char *)&xmmword_2A11370 + 1;
LABEL_14:
        FLog::FastLogFormatted(byte_2A1120C, "Adding stat %s%s = %f", m, v6, __args);
        goto LABEL_15;
      }
    }
    else
    {
      m = (boost::mutex *)((char *)&name->m + 1);
      if ( (xmmword_2A11370 & 1) == 0 )
        goto LABEL_9;
    }
    v6 = (char *)qword_2A11380;
    goto LABEL_14;
  }
LABEL_15:
  std::operator+<char>((__int64)&v12, (unsigned __int8 *)name, (unsigned __int8 *)&xmmword_2A11370);
  v7 = *((_QWORD *)this + 17);
  if ( v7 >= *((_QWORD *)this + 18) )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
      (RBX::DeferredEphemeral *)((char *)this + 128),
      (std::string *)&v12,
      &__args);
    if ( (v12 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v7 + 16) = ptr;
    *(_OWORD *)v7 = v12;
    v12 = 0;
    ptr = 0;
    *(double *)(v7 + 24) = __args;
    *((_QWORD *)this + 17) += 32LL;
  }
LABEL_19:
  if ( byte_2A1120C )
  {
    if ( ((__int64)name->m & 1) != 0 )
      v8 = name[1].m;
    else
      v8 = (boost::mutex *)((char *)&name->m + 1);
    FLog::FastLogFormatted(byte_2A1120C, "Adding stat %s = %f", v8, __args);
  }
  v9 = *((_QWORD *)this + 17);
  if ( v9 >= *((_QWORD *)this + 18) )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string const&,double &>(
      (RBX::DeferredEphemeral *)((char *)this + 128),
      (const std::string *)name,
      &__args);
  }
  else
  {
    std::string::basic_string(*((_QWORD *)this + 17), name);
    *(double *)(v9 + 24) = __args;
    *((_QWORD *)this + 17) += 32LL;
  }
  RBX::DeferredEphemeral::maybeSendNowAndUnlock(this, &lock, blocking);
  if ( lock.is_locked )
    boost::mutex::unlock(lock.m);
}


// Address: 0x11fc230 | Name: _ZN3RBX17DeferredEphemeral15bulkReportStatsERKNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEdEENS7_ISA_EEEEb
void __fastcall RBX::DeferredEphemeral::bulkReportStats(
        RBX::DeferredEphemeral *this,
        const RBX::Analytics::EphemeralCounter::StatsVector *container,
        bool blocking)
{
  _BOOL4 v3; // ebp
  __int64 v4; // rbp
  __int64 v5; // r12
  __int64 v6; // rdx
  char *v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r14
  boost::unique_lock<boost::mutex> lock; // [rsp+8h] [rbp-60h] BYREF
  _BOOL4 v12; // [rsp+1Ch] [rbp-4Ch]
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  v3 = blocking;
  lock.m = *(boost::mutex **)this;
  lock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&lock);
  RBX::DeferredEphemeral::startTimerThreadIfNotRunningYet(this, (const boost::unique_lock<boost::mutex> *)container);
  if ( *((_QWORD *)this + 16) == *((_QWORD *)this + 17) && !*((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 4) = boost::chrono::steady_clock::now().d_.rep_ + 1000000000LL * dword_285AC08;
    pthread_mutex_lock((pthread_mutex_t *)this + 1);
    pthread_cond_broadcast((pthread_cond_t *)((char *)this + 80));
    pthread_mutex_unlock((pthread_mutex_t *)this + 1);
  }
  v12 = v3;
  if ( !(_BYTE)byte_2A11388 && __cxa_guard_acquire(&byte_2A11388) )
  {
    xmmword_2A11370 = 0;
    qword_2A11380 = 0;
    qword_2A11380 = (__int64)operator new(0x20u);
    xmmword_2A11370 = xmmword_3E5070;
    strcpy((char *)qword_2A11380, "_ByVersion_0.418.1.380321");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11370, &dso_handle);
    __cxa_guard_release(&byte_2A11388);
  }
  v4 = *(_QWORD *)container;
  v5 = *((_QWORD *)container + 1);
  if ( *(_QWORD *)container != v5 )
  {
    do
    {
      if ( stru_2A11258.value && RBX::DeferredEphemeral::shouldReportByVersion(this, (const std::string *)v4) )
      {
        if ( byte_2A1120C )
        {
          if ( (*(_BYTE *)v4 & 1) != 0 )
            v6 = *(_QWORD *)(v4 + 16);
          else
            v6 = v4 + 1;
          v7 = (char *)&xmmword_2A11370 + 1;
          if ( (xmmword_2A11370 & 1) != 0 )
            v7 = (char *)qword_2A11380;
          FLog::FastLogFormatted(byte_2A1120C, "Adding stat %s%s = %f (bulk)", v6, v7, *(double *)(v4 + 24));
        }
        std::operator+<char>((__int64)&v13, (unsigned __int8 *)v4, (unsigned __int8 *)&xmmword_2A11370);
        v8 = *((_QWORD *)this + 17);
        if ( v8 >= *((_QWORD *)this + 18) )
        {
          std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double const&>(
            (RBX::DeferredEphemeral *)((char *)this + 128),
            (std::string *)&v13,
            (const double *)(v4 + 24));
          if ( (v13 & 1) != 0 )
            operator delete(ptr);
        }
        else
        {
          *(_QWORD *)(v8 + 16) = ptr;
          *(_OWORD *)v8 = v13;
          v13 = 0;
          ptr = 0;
          *(_QWORD *)(v8 + 24) = *(_QWORD *)(v4 + 24);
          *((_QWORD *)this + 17) += 32LL;
        }
      }
      if ( byte_2A1120C )
      {
        if ( (*(_BYTE *)v4 & 1) != 0 )
          v9 = *(_QWORD *)(v4 + 16);
        else
          v9 = v4 + 1;
        FLog::FastLogFormatted(byte_2A1120C, "Adding stat %s = %f (bulk)", v9, *(double *)(v4 + 24));
      }
      v10 = *((_QWORD *)this + 17);
      if ( v10 >= *((_QWORD *)this + 18) )
      {
        std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string const&,double const&>(
          (RBX::DeferredEphemeral *)((char *)this + 128),
          (const std::string *)v4,
          (const double *)(v4 + 24));
      }
      else
      {
        std::string::basic_string(*((_QWORD *)this + 17), v4);
        *(_QWORD *)(v10 + 24) = *(_QWORD *)(v4 + 24);
        *((_QWORD *)this + 17) += 32LL;
      }
      v4 += 32;
    }
    while ( v5 != v4 );
  }
  RBX::DeferredEphemeral::maybeSendNowAndUnlock(this, &lock, v12);
  if ( lock.is_locked )
    boost::mutex::unlock(lock.m);
}


// Address: 0x11fc580 | Name: _ZN3RBX17DeferredEphemeral13reportCounterERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEib
void __fastcall RBX::DeferredEphemeral::reportCounter(
        RBX::DeferredEphemeral *this,
        const std::string *name,
        int value,
        bool blocking)
{
  const char *v6; // rdx
  const char *v7; // rcx
  _DWORD *v8; // rax
  const char *v9; // rdx
  _DWORD *v10; // rax
  boost::unique_lock<boost::mutex> lock; // [rsp+8h] [rbp-50h] BYREF
  _BYTE k[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  lock.m = *(boost::mutex **)this;
  lock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&lock);
  RBX::DeferredEphemeral::startTimerThreadIfNotRunningYet(this, (const boost::unique_lock<boost::mutex> *)name);
  if ( *((_QWORD *)this + 16) == *((_QWORD *)this + 17) && !*((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 4) = boost::chrono::steady_clock::now().d_.rep_ + 1000000000LL * dword_285AC08;
    pthread_mutex_lock((pthread_mutex_t *)this + 1);
    pthread_cond_broadcast((pthread_cond_t *)((char *)this + 80));
    pthread_mutex_unlock((pthread_mutex_t *)this + 1);
  }
  if ( byte_2B180D8 && stru_2A11258.value && RBX::DeferredEphemeral::shouldReportByVersion(this, name) )
  {
    if ( !(_BYTE)byte_2A11388 && __cxa_guard_acquire(&byte_2A11388) )
    {
      xmmword_2A11370 = 0;
      qword_2A11380 = 0;
      qword_2A11380 = (__int64)operator new(0x20u);
      xmmword_2A11370 = xmmword_3E5070;
      strcpy((char *)qword_2A11380, "_ByVersion_0.418.1.380321");
      __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11370, &dso_handle);
      __cxa_guard_release(&byte_2A11388);
    }
    if ( !byte_2A1120C )
      goto LABEL_15;
    if ( (*(_BYTE *)name & 1) != 0 )
    {
      v6 = (const char *)*((_QWORD *)name + 2);
      if ( (xmmword_2A11370 & 1) == 0 )
      {
LABEL_11:
        v7 = (char *)&xmmword_2A11370 + 1;
LABEL_14:
        FLog::FastLogFormatted(byte_2A1120C, "Adding counter %s%s = %d", v6, v7, value);
LABEL_15:
        std::operator+<char>((__int64)k, (unsigned __int8 *)name, (unsigned __int8 *)&xmmword_2A11370);
        v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
               (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 152),
               k);
        v8[6] += value;
        if ( (k[0] & 1) != 0 )
          operator delete(ptr);
        goto LABEL_17;
      }
    }
    else
    {
      v6 = (char *)name + 1;
      if ( (xmmword_2A11370 & 1) == 0 )
        goto LABEL_11;
    }
    v7 = (const char *)qword_2A11380;
    goto LABEL_14;
  }
LABEL_17:
  if ( byte_2A1120C )
  {
    if ( (*(_BYTE *)name & 1) != 0 )
      v9 = (const char *)*((_QWORD *)name + 2);
    else
      v9 = (char *)name + 1;
    FLog::FastLogFormatted(byte_2A1120C, "Adding counter %s = %d", v9, value);
  }
  v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 152),
          name);
  v10[6] += value;
  RBX::DeferredEphemeral::maybeSendNowAndUnlock(this, &lock, blocking);
  if ( lock.is_locked )
    boost::mutex::unlock(lock.m);
}


// Address: 0x11fc830 | Name: _ZN3RBX17DeferredEphemeral18bulkReportCountersEN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEiNS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_iEEEEEEb
void __fastcall RBX::DeferredEphemeral::bulkReportCounters(RBX::DeferredEphemeral *this, __int64 blocking, _BOOL4 a3)
{
  RBX::DeferredEphemeral *v4; // r13
  __int64 *v5; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // r12
  _BYTE *v7; // r14
  const char *v8; // rdx
  int *v9; // rax
  const char *v10; // rcx
  int v11; // r13d
  _DWORD *v12; // rax
  const char *v13; // rdx
  int v14; // ebx
  _DWORD *v15; // rax
  boost::unique_lock<boost::mutex> v16; // [rsp+0h] [rbp-68h] BYREF
  _BOOL4 v17; // [rsp+14h] [rbp-54h]
  RBX::DeferredEphemeral *v18; // [rsp+18h] [rbp-50h]
  _BYTE k[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  v4 = this;
  v16.m = *(boost::mutex **)this;
  v16.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v16);
  RBX::DeferredEphemeral::startTimerThreadIfNotRunningYet(this, (const boost::unique_lock<boost::mutex> *)blocking);
  if ( *((_QWORD *)v4 + 16) == *((_QWORD *)v4 + 17) && !*((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 4) = boost::chrono::steady_clock::now().d_.rep_ + 1000000000LL * dword_285AC08;
    pthread_mutex_lock((pthread_mutex_t *)this + 1);
    pthread_cond_broadcast((pthread_cond_t *)((char *)this + 80));
    pthread_mutex_unlock((pthread_mutex_t *)this + 1);
  }
  v17 = a3;
  v18 = this;
  if ( (_BYTE)byte_2A11388 || !__cxa_guard_acquire(&byte_2A11388) )
  {
    if ( !*(_QWORD *)(blocking + 16) )
      goto LABEL_28;
  }
  else
  {
    xmmword_2A11370 = 0;
    qword_2A11380 = 0;
    qword_2A11380 = (__int64)operator new(0x20u);
    xmmword_2A11370 = xmmword_3E5070;
    strcpy((char *)qword_2A11380, "_ByVersion_0.418.1.380321");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11370, &dso_handle);
    __cxa_guard_release(&byte_2A11388);
    v4 = v18;
    if ( !*(_QWORD *)(blocking + 16) )
      goto LABEL_28;
  }
  v5 = *(__int64 **)(*(_QWORD *)(blocking + 40) + 8LL * *(_QWORD *)(blocking + 8));
  if ( v5 )
  {
    v6 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v4 + 152);
    do
    {
      v7 = v5 + 2;
      if ( byte_2B180D8
        && stru_2A11258.value
        && RBX::DeferredEphemeral::shouldReportByVersion(v4, (const std::string *)(v5 + 2)) )
      {
        if ( byte_2A1120C )
        {
          if ( (*v7 & 1) != 0 )
            v8 = (const char *)v5[4];
          else
            v8 = (char *)v5 + 17;
          v10 = (char *)&xmmword_2A11370 + 1;
          if ( (xmmword_2A11370 & 1) != 0 )
            v10 = (const char *)qword_2A11380;
          FLog::FastLogFormatted(byte_2A1120C, "Adding counter %s%s = %d (bulk)", v8, v10, *((_DWORD *)v5 + 10));
          v9 = (int *)(v5 + 5);
        }
        else
        {
          v9 = (int *)(v5 + 5);
        }
        v11 = *v9;
        std::operator+<char>((__int64)k, (unsigned __int8 *)v5 + 16, (unsigned __int8 *)&xmmword_2A11370);
        v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v6,
                k);
        v12[6] += v11;
        if ( (k[0] & 1) != 0 )
          operator delete(ptr);
        v4 = v18;
      }
      if ( byte_2A1120C )
      {
        if ( (*v7 & 1) != 0 )
          v13 = (const char *)v5[4];
        else
          v13 = (char *)v5 + 17;
        FLog::FastLogFormatted(byte_2A1120C, "Adding counter %s = %d (bulk)", v13, *((_DWORD *)v5 + 10));
      }
      v14 = *((_DWORD *)v5 + 10);
      v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
              v6,
              v5 + 2);
      v15[6] += v14;
      v5 = (__int64 *)*v5;
    }
    while ( v5 );
  }
LABEL_28:
  RBX::DeferredEphemeral::maybeSendNowAndUnlock(v4, &v16, v17);
  if ( v16.is_locked )
    boost::mutex::unlock(v16.m);
}


// Address: 0x11fcb60 | Name: _ZN3RBX17DeferredEphemeral7sendNowEb
void __fastcall RBX::DeferredEphemeral::sendNow(RBX::DeferredEphemeral *this, bool blocking)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::unique_lock<boost::mutex> lock; // [rsp+8h] [rbp-50h] BYREF
  boost::chrono::time_point<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1,1000000000> > > abs_time; // [rsp+18h] [rbp-40h] BYREF
  std::pair<boost::shared_future<std::string >,boost::shared_future<std::string > > v6; // [rsp+20h] [rbp-38h] BYREF

  if ( byte_2A1120C )
    FLog::FastLog(byte_2A1120C, "Send now, blocking = %d", (const void *)blocking);
  lock.m = *(boost::mutex **)this;
  lock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&lock);
  RBX::DeferredEphemeral::startSendNowAndUnlock(&v6, this, &lock, 0);
  if ( blocking )
  {
    abs_time.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_ + 1000000LL * dword_285AC28;
    if ( v6.first.future_.px )
      boost::detail::basic_future<std::string>::wait_until<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1l,1000000000l>>>(
        &v6.first,
        &abs_time);
    if ( v6.second.future_.px )
      boost::detail::basic_future<std::string>::wait_until<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1l,1000000000l>>>(
        &v6.second,
        &abs_time);
  }
  pi = v6.second.future_.pn.pi_;
  if ( v6.second.future_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v6.second.future_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v3 = v6.first.future_.pn.pi_;
  if ( v6.first.future_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v6.first.future_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  if ( lock.is_locked )
    boost::mutex::unlock(lock.m);
}


// Address: 0x11fcd20 | Name: _ZN3RBX17DeferredEphemeral15requestShutdownEv
void __fastcall RBX::DeferredEphemeral::requestShutdown(RBX::DeferredEphemeral *this)
{
  const char *p_abs_time; // rsi
  boost::chrono::steady_clock::time_point v2; // rcx
  char *v3; // r15
  __int64 v4; // rdx
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v5; // rcx
  boost::chrono::system_clock::time_point v6; // r14
  boost::chrono::steady_clock::time_point v7; // rax
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v8; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  boost::chrono::time_point<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1,1000000000> > > abs_time; // [rsp+8h] [rbp-F0h] BYREF
  boost::unique_lock<boost::mutex> lock; // [rsp+10h] [rbp-E8h] BYREF
  std::pair<boost::shared_future<std::string >,boost::shared_future<std::string > > v17; // [rsp+20h] [rbp-D8h] BYREF
  boost::shared_future<std::string > other; // [rsp+40h] [rbp-B8h] BYREF
  boost::shared_future<std::string > second; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-98h]
  boost::shared_future<std::string > v21; // [rsp+70h] [rbp-88h] BYREF
  boost::shared_future<std::string > v22; // [rsp+80h] [rbp-78h] BYREF
  __int128 v23; // [rsp+90h] [rbp-68h]
  std::function<void ()>_0 v24; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int64 v25; // [rsp+D0h] [rbp-28h]

  v25 = __readfsqword(0x28u);
  if ( byte_2A1120C )
    FLog::FastLog(byte_2A1120C, "Request shutdown starting", 0);
  lock.m = *(boost::mutex **)this;
  lock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&lock);
  if ( *(_BYTE *)(*(_QWORD *)this + 40LL) )
  {
    if ( byte_2A1120C )
      FLog::FastLog(byte_2A1120C, "Request shutdown early return because already requested", 0);
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)this + 40LL) = 1;
    pthread_mutex_lock((pthread_mutex_t *)this + 1);
    pthread_cond_broadcast((pthread_cond_t *)((char *)this + 80));
    pthread_mutex_unlock((pthread_mutex_t *)this + 1);
    p_abs_time = (const char *)this;
    RBX::DeferredEphemeral::startSendNowAndUnlock(&v17, this, &lock, 0);
    v2.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_ + 1000000LL * dword_285AC38;
    abs_time.d_.rep_ = v2.d_.rep_;
    if ( byte_2B180D8 && stru_2A11240.value )
    {
      other = v17.first;
      if ( v17.first.future_.pn.pi_ )
        _InterlockedAdd(&v17.first.future_.pn.pi_->use_count_, 1u);
      second = v17.second;
      if ( v17.second.future_.pn.pi_ )
        _InterlockedAdd(&v17.second.future_.pn.pi_->use_count_, 1u);
      *(boost::chrono::steady_clock::time_point *)&v20 = v2;
      *((_QWORD *)&v20 + 1) = this;
      boost::shared_future<std::string>::shared_future(&v21, &other);
      boost::shared_future<std::string>::shared_future(&v22, &second);
      v23 = v20;
      v24.__f_ = 0;
      v3 = (char *)operator new(0x38u);
      *(_QWORD *)v3 = &off_28A2758;
      boost::shared_future<std::string>::shared_future((boost::shared_future<std::string > *)(v3 + 8), &v21);
      boost::shared_future<std::string>::shared_future((boost::shared_future<std::string > *)(v3 + 24), &v22);
      *(_OWORD *)(v3 + 40) = v23;
      v24.__f_ = (std::function<void ()>::__base *)v3;
      p_abs_time = (char *)this + 240;
      std::function<void ()(void)>::swap(&v24, (std::function<void ()>_0 *)this + 5);
      if ( &v24 == (std::function<void ()>_0 *)v24.__f_ )
      {
        (*((void (__fastcall **)(std::function<void ()>::__base *))v24.__f_->_vptr$__base + 4))(v24.__f_);
      }
      else if ( v24.__f_ )
      {
        (*((void (**)(void))v24.__f_->_vptr$__base + 5))();
      }
      pi = v22.future_.pn.pi_;
      if ( v22.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v22.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v10 = v21.future_.pn.pi_;
      if ( v21.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v21.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
          if ( !_InterlockedSub(&v10->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
        }
      }
      v11 = second.future_.pn.pi_;
      if ( second.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&second.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
          if ( !_InterlockedSub(&v11->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
        }
      }
      v12 = other.future_.pn.pi_;
      if ( other.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&other.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
          if ( !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
    }
    else
    {
      if ( boost::thread::joinable((const boost::thread *)this + 1) )
      {
        v6.d_.rep_ = boost::chrono::system_clock::now().d_.rep_;
        do
        {
          v7.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_;
          v5 = abs_time.d_.rep_ - v7.d_.rep_;
          if ( abs_time.d_.rep_ <= v7.d_.rep_ )
            break;
          v8 = v6.d_.rep_ + v5;
          *(_QWORD *)v24.__buf_.__lx = v8 / 1000000000;
          *(_QWORD *)&v24.__buf_.__lx[8] = v8 % 1000000000;
          p_abs_time = (const char *)&v24;
        }
        while ( !boost::thread::do_try_join_until((boost::thread *)this + 1, (const timespec *)&v24) );
      }
      if ( v17.first.future_.px )
      {
        p_abs_time = (const char *)&abs_time;
        boost::detail::basic_future<std::string>::wait_until<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1l,1000000000l>>>(
          &v17.first,
          &abs_time);
      }
      if ( v17.second.future_.px )
      {
        p_abs_time = (const char *)&abs_time;
        boost::detail::basic_future<std::string>::wait_until<boost::chrono::steady_clock,boost::chrono::duration<long,boost::ratio<1l,1000000000l>>>(
          &v17.second,
          &abs_time);
      }
      if ( byte_2A1120C )
      {
        p_abs_time = "Request shutdown returning";
        FLog::FastLog(byte_2A1120C, "Request shutdown returning", 0);
      }
    }
    v13 = v17.second.future_.pn.pi_;
    if ( v17.second.future_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v17.second.future_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, __int64, boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep))v13->_vptr$sp_counted_base
         + 2))(
          v13,
          p_abs_time,
          v4,
          v5);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    v14 = v17.first.future_.pn.pi_;
    if ( v17.first.future_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v17.first.future_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, __int64, boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep))v14->_vptr$sp_counted_base
         + 2))(
          v14,
          p_abs_time,
          v4,
          v5);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
  }
  if ( lock.is_locked )
    boost::mutex::unlock(lock.m);
}


// Address: 0x11fd2e0 | Name: _ZN3RBX17DeferredEphemeral5clearEv
void __fastcall RBX::DeferredEphemeral::clear(RBX::DeferredEphemeral *this)
{
  __int64 v1; // r15
  __int64 v2; // rax
  __int64 v3; // rbx
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-28h] BYREF

  v4.m = *(boost::mutex **)this;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v1 = *((_QWORD *)this + 16);
  v2 = *((_QWORD *)this + 17);
  if ( v2 != v1 )
  {
    do
    {
      v3 = v2 - 32;
      if ( (*(_BYTE *)(v2 - 32) & 1) != 0 )
        operator delete(*(void **)(v2 - 16));
      v2 = v3;
    }
    while ( v1 != v3 );
  }
  *((_QWORD *)this + 17) = v1;
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x11fd370 | Name: _ZN3RBX17DeferredEphemeral4peekEv
RBX::DeferredEphemeral *__fastcall RBX::DeferredEphemeral::peek(RBX::DeferredEphemeral *this, boost::mutex **a2)
{
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-30h] BYREF

  v3.m = *a2;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  std::vector<std::pair<std::string,double>>::vector(
    this,
    (const std::vector<std::pair<std::string,double>> *)(a2 + 16));
  boost::unique_lock<boost::mutex>::unlock(&v3);
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  return this;
}


// Address: 0x11fd450 | Name: _ZN3RBX9Analytics3NS140measureCDNLatencyAndReportToPulsarBeaconEv
void __cdecl RBX::Analytics::NS1::measureCDNLatencyAndReportToPulsarBeacon()
{
  char *v0; // rbx
  uint32_t v1; // eax
  _QWORD *v2; // rbp
  unsigned __int64 v3; // r12
  __int64 v4; // rax
  __int64 v5; // rbx
  const char *v6; // r15
  const char *v7; // rsi
  bool isRobloxCdnDomain; // r13
  _BYTE *v9; // r14
  char *v10; // r13
  unsigned __int64 v11; // r12
  _BYTE *v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // rbp
  _QWORD *v15; // r15
  unsigned __int64 v16; // rax
  const char *v17; // rsi
  char *v18; // r14
  _QWORD *px; // r15
  _BYTE *v20; // rbx
  unsigned __int64 v21; // rax
  __int64 v22; // r13
  const char *v23; // rdx
  __int64 v24; // rbx
  unsigned __int64 v25; // rax
  __int64 v26; // r13
  unsigned __int64 v27; // rax
  _BYTE *v28; // rbp
  __int64 v29; // rbx
  char *v30; // rbx
  char *v31; // rax
  char *v32; // rsi
  void **v33; // r14
  char *v34; // rdx
  void **v35; // rbp
  void **v36; // rbx
  _BYTE *v37; // rbx
  unsigned __int64 v38; // rax
  __int64 v39; // r13
  __int64 v40; // rbx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rax
  _BYTE *v43; // r14
  __int64 v44; // rbx
  char *v45; // rbx
  char *v46; // rax
  char *v47; // rsi
  void **v48; // r14
  char *v49; // rdx
  void **v50; // rbp
  void **v51; // rbx
  _BYTE *v52; // rbp
  unsigned __int64 v53; // rax
  __int64 v54; // rbp
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rax
  _BYTE *v57; // r14
  char *v58; // r13
  char *v59; // rax
  char *v60; // rcx
  void **v61; // r14
  char *v62; // rdx
  void **v63; // rbx
  void **v64; // rbp
  boost::detail::sp_counted_base *v65; // rbx
  void **v66; // rbx
  void **v67; // rax
  void **v68; // rbp
  void *v69; // rdi
  __int64 v70; // rbx
  unsigned __int64 v71; // rax
  __int64 v72; // r14
  unsigned __int64 v73; // rax
  _BYTE *v74; // r15
  char *v75; // rbp
  char *v76; // rax
  char *v77; // rcx
  void **v78; // r14
  char *v79; // rdx
  void **v80; // rbx
  void **v81; // rbp
  _BYTE *v82; // r15
  unsigned __int64 v83; // rax
  __int64 v84; // r15
  unsigned __int64 v85; // rax
  __int64 v86; // r13
  unsigned __int64 v87; // rax
  _BYTE *v88; // r14
  char *v89; // rbp
  char *v90; // rax
  char *v91; // rcx
  void **v92; // r14
  char *v93; // rdx
  void **v94; // rbx
  void **v95; // rbp
  _BYTE *v96; // rbx
  unsigned __int64 v97; // rax
  __int64 v98; // rbx
  unsigned __int64 v99; // rax
  unsigned __int64 v100; // rax
  _BYTE *v101; // r14
  __int64 v102; // r15
  char *v103; // rbp
  char *v104; // rax
  char *v105; // rcx
  void **v106; // r14
  char *v107; // rdx
  void **v108; // rbx
  void **v109; // rbp
  double v110; // xmm0_8
  struct _Unwind_Exception *v111; // rax
  struct _Unwind_Exception *v112; // r12
  boost::detail::sp_counted_base *pi; // rbx
  void **v114; // rbx
  void **v115; // rax
  void **v116; // rbp
  void *v117; // rdi
  _BYTE *v118; // [rsp+0h] [rbp-108h]
  char *v119; // [rsp+0h] [rbp-108h]
  char *v120; // [rsp+8h] [rbp-100h]
  char *v121; // [rsp+8h] [rbp-100h]
  void *v122[2]; // [rsp+10h] [rbp-F8h] BYREF
  __int64 v123; // [rsp+20h] [rbp-E8h]
  _BYTE v124[16]; // [rsp+28h] [rbp-E0h] BYREF
  void *ptr; // [rsp+38h] [rbp-D0h]
  char v126; // [rsp+40h] [rbp-C8h]
  void *v127; // [rsp+50h] [rbp-B8h]
  char v128; // [rsp+58h] [rbp-B0h]
  void *v129; // [rsp+68h] [rbp-A0h]
  char v130; // [rsp+70h] [rbp-98h]
  void *v131; // [rsp+80h] [rbp-88h]
  char v132; // [rsp+88h] [rbp-80h]
  void *v133; // [rsp+98h] [rbp-70h]
  boost::shared_ptr<RBX::Analytics::NS1::(anonymous namespace)::ProbeState> self; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v135; // [rsp+B0h] [rbp-58h]
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v137; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v138; // [rsp+D0h] [rbp-38h]

  v138 = __readfsqword(0x28u);
  if ( RBX::globalRand() % 0x64 >= dword_2A1130C )
    return;
  *(_OWORD *)v122 = 0;
  v123 = 0;
  *(_QWORD *)eCompress = 124;
  v137 = 1;
  std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, v124);
  boost::algorithm::split<std::vector<std::string>,std::string,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)v122,
    (std::string *)&xmmword_2A112D0,
    eCompress,
    1);
  if ( v137 >= 0x11 && *(_QWORD *)eCompress )
    operator delete[](*(void **)eCompress);
  v0 = (char *)operator new(0x70u);
  *((_QWORD *)v0 + 1) = 0x100000001LL;
  *(_QWORD *)v0 = &off_28A27D8;
  *((_QWORD *)v0 + 2) = 0;
  *((_OWORD *)v0 + 5) = 0;
  *((_OWORD *)v0 + 4) = 0;
  *((_OWORD *)v0 + 3) = 0;
  *((_OWORD *)v0 + 2) = 0;
  *(_OWORD *)(v0 + 72) = 0x10u;
  *((_DWORD *)v0 + 22) = 1065353216;
  *((_OWORD *)v0 + 6) = 0;
  v0[24] = 1;
  self.px = v0 + 32;
  self.pn.pi_ = (boost::detail::sp_counted_base *)v0;
  _InterlockedAdd((volatile signed __int32 *)v0 + 2, 1u);
  if ( !_InterlockedSub((volatile signed __int32 *)v0 + 2, 1u) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v0 + 16LL))(v0);
    if ( !_InterlockedSub((volatile signed __int32 *)v0 + 3, 1u) )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v0 + 24LL))(v0);
  }
  if ( !stru_2A11318.value )
  {
    v15 = v122[0];
    if ( v122[1] == v122[0] )
    {
LABEL_108:
      if ( *(_QWORD *)self.px != *((_QWORD *)self.px + 1) )
        RBX::Analytics::NS1::`anonymous namespace'::ProbeState::makeNextRequest(&self);
      goto LABEL_121;
    }
    v16 = 0xAAAAAAAAAAAAAAABLL * (((char *)v122[1] - (char *)v122[0]) >> 3);
    v11 = 0;
    while ( 1 )
    {
      if ( (v11 | 1) >= v16 )
        goto LABEL_108;
      if ( (v15[3 * v11] & 1) != 0 )
        v17 = (const char *)v15[3 * v11 + 2];
      else
        v17 = (char *)&v15[3 * v11] + 1;
      RBX::Url::fromString((RBX::Url *)v124, v17);
      if ( !RBX::Http::isRobloxCdnDomain((const RBX::Url *)v124) )
      {
        if ( byte_2870CB0 )
        {
          if ( (*((_BYTE *)v122[0] + 24 * v11) & 1) != 0 )
            v23 = (const char *)*((_QWORD *)v122[0] + 3 * v11 + 2);
          else
            v23 = (char *)v122[0] + 24 * v11 + 1;
          FLog::FastLogFormatted(byte_2870CB0, "Skipped performance probe on untrusted domain. Url = %s.", v23);
        }
LABEL_33:
        if ( (v132 & 1) == 0 )
          goto LABEL_34;
        goto LABEL_79;
      }
      if ( RBX::globalRand() % 0x64 >= dword_285ACF8 )
        goto LABEL_33;
      v18 = (char *)&v15[3 * v11];
      v119 = (char *)&v15[3 * (v11 | 1)];
      px = self.px;
      v20 = (_BYTE *)*((_QWORD *)self.px + 1);
      v21 = *((_QWORD *)self.px + 2);
      v120 = v18;
      if ( (unsigned __int64)v20 >= v21 )
      {
        v24 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)&v20[-*(_QWORD *)self.px] >> 3);
        if ( (unsigned __int64)(v24 + 1) > 0x492492492492492LL )
        {
          std::__vector_base_common<true>::__throw_length_error(self.px);
LABEL_202:
          std::__vector_base_common<true>::__throw_length_error(px);
LABEL_203:
          std::__vector_base_common<true>::__throw_length_error(px);
LABEL_204:
          std::__vector_base_common<true>::__throw_length_error(v11);
LABEL_205:
          std::__vector_base_common<true>::__throw_length_error(v11);
LABEL_206:
          v110 = std::__vector_base_common<true>::__throw_length_error(v11);
          v112 = v111;
          if ( (v132 & 1) != 0 )
          {
            operator delete(v133);
            if ( (v130 & 1) == 0 )
              goto LABEL_214;
          }
          else if ( (v130 & 1) == 0 )
          {
LABEL_214:
            if ( (v128 & 1) == 0 )
            {
LABEL_215:
              if ( (v126 & 1) == 0 )
              {
LABEL_216:
                if ( (v124[0] & 1) != 0 )
LABEL_217:
                  operator delete(ptr);
LABEL_218:
                pi = self.pn.pi_;
                if ( self.pn.pi_ )
                {
                  if ( !_InterlockedSub(&self.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(
                      pi,
                      v110);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
                v114 = (void **)v122[0];
                if ( v122[0] )
                {
                  v115 = (void **)v122[1];
                  if ( v122[1] == v122[0] )
                  {
                    v117 = v122[0];
                  }
                  else
                  {
                    do
                    {
                      v116 = v115 - 3;
                      if ( (*(_BYTE *)(v115 - 3) & 1) != 0 )
                        operator delete(*(v115 - 1));
                      v115 = v116;
                    }
                    while ( v114 != v116 );
                    v117 = v122[0];
                  }
                  v122[1] = v114;
                  operator delete(v117);
                }
                _Unwind_Resume(v112);
              }
LABEL_210:
              operator delete(v127);
              if ( (v124[0] & 1) != 0 )
                goto LABEL_217;
              goto LABEL_218;
            }
LABEL_209:
            operator delete(v129);
            if ( (v126 & 1) == 0 )
              goto LABEL_216;
            goto LABEL_210;
          }
          operator delete(v131);
          if ( (v128 & 1) == 0 )
            goto LABEL_215;
          goto LABEL_209;
        }
        v25 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v21 - *(_QWORD *)self.px) >> 3);
        v26 = 0x492492492492492LL;
        if ( v25 >= 0x249249249249249LL )
          goto LABEL_46;
        v27 = 2 * v25;
        if ( v27 < v24 + 1 )
          v27 = v24 + 1;
        v26 = v27;
        if ( v27 )
        {
LABEL_46:
          v28 = operator new(56 * v26);
        }
        else
        {
          v26 = 0;
          v28 = 0;
        }
        v29 = 56 * v24;
        v28[v29] = 0;
        std::string::basic_string(&v28[v29 + 8], v18);
        std::string::basic_string(&v28[v29 + 32], v119);
        v30 = &v28[v29];
        v31 = &v28[56 * v26];
        v32 = v30 + 56;
        v33 = (void **)*px;
        v34 = (char *)px[1];
        if ( v34 == (char *)*px )
        {
          *px = v30;
          px[1] = v32;
          px[2] = v31;
          v22 = 0x492492492492492LL;
        }
        else
        {
          do
          {
            *(v30 - 56) = *(v34 - 56);
            *((_QWORD *)v30 - 4) = *((_QWORD *)v34 - 4);
            *((_OWORD *)v30 - 3) = *((_OWORD *)v34 - 3);
            *((_OWORD *)v34 - 3) = 0;
            *((_QWORD *)v34 - 4) = 0;
            *((_QWORD *)v30 - 1) = *((_QWORD *)v34 - 1);
            *(_OWORD *)(v30 - 24) = *(_OWORD *)(v34 - 24);
            v30 -= 56;
            *(_OWORD *)(v34 - 24) = 0;
            *((_QWORD *)v34 - 1) = 0;
            v34 -= 56;
          }
          while ( v33 != (void **)v34 );
          v33 = (void **)*px;
          v35 = (void **)px[1];
          *px = v30;
          px[1] = v32;
          px[2] = v31;
          v22 = 0x492492492492492LL;
          if ( v35 != v33 )
          {
            do
            {
              if ( (*(_BYTE *)(v35 - 3) & 1) != 0 )
                operator delete(*(v35 - 1));
              v36 = v35 - 7;
              if ( (*(_BYTE *)(v35 - 6) & 1) != 0 )
                operator delete(*(v35 - 4));
              v35 -= 7;
            }
            while ( v33 != v36 );
          }
        }
        if ( v33 )
          operator delete(v33);
      }
      else
      {
        *v20 = 0;
        std::string::basic_string(v20 + 8, v18);
        std::string::basic_string(v20 + 32, v119);
        px[1] += 56LL;
        v22 = 0x492492492492492LL;
      }
      v37 = (_BYTE *)px[1];
      v38 = px[2];
      if ( (unsigned __int64)v37 < v38 )
      {
        *v37 = 1;
        std::string::basic_string(v37 + 8, v120);
        std::string::basic_string(v37 + 32, v119);
        px[1] += 56LL;
        v39 = 0x492492492492492LL;
        goto LABEL_77;
      }
      v40 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)&v37[-*px] >> 3);
      if ( (unsigned __int64)(v40 + 1) > 0x492492492492492LL )
        goto LABEL_202;
      v41 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v38 - *px) >> 3);
      if ( v41 >= 0x249249249249249LL )
        goto LABEL_66;
      v42 = 2 * v41;
      if ( v42 < v40 + 1 )
        v42 = v40 + 1;
      v22 = v42;
      if ( v42 )
      {
LABEL_66:
        v43 = operator new(56 * v22);
      }
      else
      {
        v22 = 0;
        v43 = 0;
      }
      v44 = 56 * v40;
      v43[v44] = 1;
      std::string::basic_string(&v43[v44 + 8], v120);
      std::string::basic_string(&v43[v44 + 32], v119);
      v45 = &v43[v44];
      v46 = &v43[56 * v22];
      v47 = v45 + 56;
      v48 = (void **)*px;
      v49 = (char *)px[1];
      if ( v49 == (char *)*px )
      {
        *px = v45;
        px[1] = v47;
        px[2] = v46;
        v39 = 0x492492492492492LL;
        if ( v48 )
          goto LABEL_76;
      }
      else
      {
        do
        {
          *(v45 - 56) = *(v49 - 56);
          *((_QWORD *)v45 - 4) = *((_QWORD *)v49 - 4);
          *((_OWORD *)v45 - 3) = *((_OWORD *)v49 - 3);
          *((_OWORD *)v49 - 3) = 0;
          *((_QWORD *)v49 - 4) = 0;
          *((_QWORD *)v45 - 1) = *((_QWORD *)v49 - 1);
          *(_OWORD *)(v45 - 24) = *(_OWORD *)(v49 - 24);
          v45 -= 56;
          *(_OWORD *)(v49 - 24) = 0;
          *((_QWORD *)v49 - 1) = 0;
          v49 -= 56;
        }
        while ( v48 != (void **)v49 );
        v48 = (void **)*px;
        v50 = (void **)px[1];
        *px = v45;
        px[1] = v47;
        px[2] = v46;
        v39 = 0x492492492492492LL;
        if ( v50 != v48 )
        {
          do
          {
            if ( (*(_BYTE *)(v50 - 3) & 1) != 0 )
              operator delete(*(v50 - 1));
            v51 = v50 - 7;
            if ( (*(_BYTE *)(v50 - 6) & 1) != 0 )
              operator delete(*(v50 - 4));
            v50 -= 7;
          }
          while ( v48 != v51 );
        }
        if ( v48 )
LABEL_76:
          operator delete(v48);
      }
LABEL_77:
      v52 = (_BYTE *)px[1];
      v53 = px[2];
      if ( (unsigned __int64)v52 >= v53 )
      {
        v54 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)&v52[-*px] >> 3);
        if ( (unsigned __int64)(v54 + 1) > 0x492492492492492LL )
          goto LABEL_203;
        v55 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v53 - *px) >> 3);
        if ( v55 >= 0x249249249249249LL )
          goto LABEL_89;
        v56 = 2 * v55;
        if ( v56 < v54 + 1 )
          v56 = v54 + 1;
        v39 = v56;
        if ( v56 )
        {
LABEL_89:
          v57 = operator new(56 * v39);
          v135 = v39;
        }
        else
        {
          v135 = 0;
          v57 = 0;
        }
        v57[56 * v54] = 1;
        std::string::basic_string(&v57[56 * v54 + 8], v120);
        std::string::basic_string(&v57[56 * v54 + 32], v119);
        v58 = &v57[56 * v54];
        v59 = &v57[56 * v135];
        v60 = v58 + 56;
        v61 = (void **)*px;
        v62 = (char *)px[1];
        if ( v62 == (char *)*px )
        {
          *px = v58;
          px[1] = v60;
          px[2] = v59;
          if ( !v61 )
            goto LABEL_33;
        }
        else
        {
          do
          {
            *(v58 - 56) = *(v62 - 56);
            *((_QWORD *)v58 - 4) = *((_QWORD *)v62 - 4);
            *((_OWORD *)v58 - 3) = *((_OWORD *)v62 - 3);
            *((_OWORD *)v62 - 3) = 0;
            *((_QWORD *)v62 - 4) = 0;
            *((_QWORD *)v58 - 1) = *((_QWORD *)v62 - 1);
            *(_OWORD *)(v58 - 24) = *(_OWORD *)(v62 - 24);
            v58 -= 56;
            *(_OWORD *)(v62 - 24) = 0;
            *((_QWORD *)v62 - 1) = 0;
            v62 -= 56;
          }
          while ( v61 != (void **)v62 );
          v61 = (void **)*px;
          v63 = (void **)px[1];
          *px = v58;
          px[1] = v60;
          px[2] = v59;
          if ( v63 != v61 )
          {
            do
            {
              if ( (*(_BYTE *)(v63 - 3) & 1) != 0 )
                operator delete(*(v63 - 1));
              v64 = v63 - 7;
              if ( (*(_BYTE *)(v63 - 6) & 1) != 0 )
                operator delete(*(v63 - 4));
              v63 -= 7;
            }
            while ( v61 != v64 );
          }
          if ( !v61 )
            goto LABEL_33;
        }
        operator delete(v61);
        if ( (v132 & 1) == 0 )
        {
LABEL_34:
          if ( (v130 & 1) == 0 )
            goto LABEL_35;
          goto LABEL_80;
        }
      }
      else
      {
        *v52 = 1;
        std::string::basic_string(v52 + 8, v120);
        std::string::basic_string(v52 + 32, v119);
        px[1] += 56LL;
        if ( (v132 & 1) == 0 )
          goto LABEL_34;
      }
LABEL_79:
      operator delete(v133);
      if ( (v130 & 1) == 0 )
      {
LABEL_35:
        if ( (v128 & 1) == 0 )
          goto LABEL_36;
        goto LABEL_81;
      }
LABEL_80:
      operator delete(v131);
      if ( (v128 & 1) == 0 )
      {
LABEL_36:
        if ( (v126 & 1) != 0 )
          goto LABEL_82;
        goto LABEL_37;
      }
LABEL_81:
      operator delete(v129);
      if ( (v126 & 1) != 0 )
      {
LABEL_82:
        operator delete(v127);
        if ( (v124[0] & 1) == 0 )
          goto LABEL_39;
LABEL_38:
        operator delete(ptr);
        goto LABEL_39;
      }
LABEL_37:
      if ( (v124[0] & 1) != 0 )
        goto LABEL_38;
LABEL_39:
      v11 += 2LL;
      v15 = v122[0];
      v16 = 0xAAAAAAAAAAAAAAABLL * (((char *)v122[1] - (char *)v122[0]) >> 3);
      if ( v11 >= v16 )
        goto LABEL_108;
    }
  }
  if ( v122[0] == v122[1] )
    goto LABEL_121;
  v1 = RBX::globalRand();
  v2 = v122[0];
  v3 = v1 % ((0xAAAAAAAAAAAAAAABLL * (((char *)v122[1] - (char *)v122[0]) >> 3)) >> 1);
  v4 = 2 * (int)v3;
  v5 = 3 * v4;
  v6 = (char *)v122[0] + 24 * v4 + 1;
  v7 = v6;
  if ( (*((_BYTE *)v122[0] + 24 * v4) & 1) != 0 )
    v7 = (const char *)*((_QWORD *)v122[0] + 3 * v4 + 2);
  RBX::Url::fromString((RBX::Url *)v124, v7);
  isRobloxCdnDomain = RBX::Http::isRobloxCdnDomain((const RBX::Url *)v124);
  v9 = &v2[v5];
  if ( stru_2A11340.value && RBX::Http::isRobloxDomain((const RBX::Url *)v124) )
  {
    if ( RBX::Url::pathEquals((const RBX::Url *)v124, "/_/_/origin-1px.gif")
      || RBX::Url::pathEquals((const RBX::Url *)v124, "/_/_/1px.gif")
      || isRobloxCdnDomain )
    {
      goto LABEL_16;
    }
LABEL_111:
    if ( byte_2870CB0 )
    {
      if ( (*v9 & 1) != 0 )
        v6 = (const char *)v2[v5 + 2];
      FLog::FastLogFormatted(byte_2870CB0, "Skipped performance probe on untrusted domain. Url = %s.", v6);
    }
    goto LABEL_115;
  }
  if ( !isRobloxCdnDomain )
    goto LABEL_111;
LABEL_16:
  v10 = (char *)&v2[6 * (int)v3 + 3];
  v11 = (unsigned __int64)self.px;
  v12 = (_BYTE *)*((_QWORD *)self.px + 1);
  v13 = *((_QWORD *)self.px + 2);
  v118 = v9;
  if ( (unsigned __int64)v12 >= v13 )
  {
    v70 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)&v12[-*(_QWORD *)self.px] >> 3);
    if ( (unsigned __int64)(v70 + 1) > 0x492492492492492LL )
      goto LABEL_204;
    v71 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v13 - *(_QWORD *)self.px) >> 3);
    v72 = 0x492492492492492LL;
    if ( v71 >= 0x249249249249249LL )
      goto LABEL_144;
    v73 = 2 * v71;
    if ( v73 < v70 + 1 )
      v73 = v70 + 1;
    v72 = v73;
    if ( v73 )
    {
LABEL_144:
      v74 = operator new(56 * v72);
    }
    else
    {
      v72 = 0;
      v74 = 0;
    }
    v74[56 * v70] = 0;
    std::string::basic_string(&v74[56 * v70 + 8], v118);
    std::string::basic_string(&v74[56 * v70 + 32], v10);
    v75 = &v74[56 * v70];
    v76 = &v74[56 * v72];
    v77 = v75 + 56;
    v78 = *(void ***)v11;
    v79 = *(char **)(v11 + 8);
    if ( v79 == *(char **)v11 )
    {
      *(_QWORD *)v11 = v75;
      *(_QWORD *)(v11 + 8) = v77;
      *(_QWORD *)(v11 + 16) = v76;
    }
    else
    {
      do
      {
        *(v75 - 56) = *(v79 - 56);
        *((_QWORD *)v75 - 4) = *((_QWORD *)v79 - 4);
        *((_OWORD *)v75 - 3) = *((_OWORD *)v79 - 3);
        *((_OWORD *)v79 - 3) = 0;
        *((_QWORD *)v79 - 4) = 0;
        *((_QWORD *)v75 - 1) = *((_QWORD *)v79 - 1);
        *(__m128i *)(v75 - 24) = _mm_loadu_si128((const __m128i *)(v79 - 24));
        v75 -= 56;
        *(_OWORD *)(v79 - 24) = 0;
        *((_QWORD *)v79 - 1) = 0;
        v79 -= 56;
      }
      while ( v78 != (void **)v79 );
      v78 = *(void ***)v11;
      v80 = *(void ***)(v11 + 8);
      *(_QWORD *)v11 = v75;
      *(_QWORD *)(v11 + 8) = v77;
      *(_QWORD *)(v11 + 16) = v76;
      if ( v80 != v78 )
      {
        do
        {
          if ( (*(_BYTE *)(v80 - 3) & 1) != 0 )
            operator delete(*(v80 - 1));
          v81 = v80 - 7;
          if ( (*(_BYTE *)(v80 - 6) & 1) != 0 )
            operator delete(*(v80 - 4));
          v80 -= 7;
        }
        while ( v78 != v81 );
      }
    }
    v14 = 0x492492492492492LL;
    if ( v78 )
      operator delete(v78);
  }
  else
  {
    *v12 = 0;
    std::string::basic_string(v12 + 8, v9);
    std::string::basic_string(v12 + 32, v10);
    *(_QWORD *)(v11 + 8) += 56LL;
    v14 = 0x492492492492492LL;
  }
  v121 = v10;
  v82 = *(_BYTE **)(v11 + 8);
  v83 = *(_QWORD *)(v11 + 16);
  if ( (unsigned __int64)v82 >= v83 )
  {
    v84 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)&v82[-*(_QWORD *)v11] >> 3);
    if ( (unsigned __int64)(v84 + 1) > 0x492492492492492LL )
      goto LABEL_205;
    v85 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v83 - *(_QWORD *)v11) >> 3);
    v86 = 0x492492492492492LL;
    if ( v85 >= 0x249249249249249LL )
      goto LABEL_164;
    v87 = 2 * v85;
    if ( v87 < v84 + 1 )
      v87 = v84 + 1;
    v86 = v87;
    if ( v87 )
    {
LABEL_164:
      v88 = operator new(56 * v86);
    }
    else
    {
      v86 = 0;
      v88 = 0;
    }
    v88[56 * v84] = 1;
    std::string::basic_string(&v88[56 * v84 + 8], v118);
    std::string::basic_string(&v88[56 * v84 + 32], v121);
    v89 = &v88[56 * v84];
    v90 = &v88[56 * v86];
    v91 = v89 + 56;
    v92 = *(void ***)v11;
    v93 = *(char **)(v11 + 8);
    if ( v93 == *(char **)v11 )
    {
      *(_QWORD *)v11 = v89;
      *(_QWORD *)(v11 + 8) = v91;
      *(_QWORD *)(v11 + 16) = v90;
      v10 = v121;
    }
    else
    {
      do
      {
        *(v89 - 56) = *(v93 - 56);
        *((_QWORD *)v89 - 4) = *((_QWORD *)v93 - 4);
        *((_OWORD *)v89 - 3) = *((_OWORD *)v93 - 3);
        *((_OWORD *)v93 - 3) = 0;
        *((_QWORD *)v93 - 4) = 0;
        *((_QWORD *)v89 - 1) = *((_QWORD *)v93 - 1);
        *(__m128i *)(v89 - 24) = _mm_loadu_si128((const __m128i *)(v93 - 24));
        v89 -= 56;
        *(_OWORD *)(v93 - 24) = 0;
        *((_QWORD *)v93 - 1) = 0;
        v93 -= 56;
      }
      while ( v92 != (void **)v93 );
      v92 = *(void ***)v11;
      v94 = *(void ***)(v11 + 8);
      *(_QWORD *)v11 = v89;
      *(_QWORD *)(v11 + 8) = v91;
      *(_QWORD *)(v11 + 16) = v90;
      v10 = v121;
      if ( v94 != v92 )
      {
        do
        {
          if ( (*(_BYTE *)(v94 - 3) & 1) != 0 )
            operator delete(*(v94 - 1));
          v95 = v94 - 7;
          if ( (*(_BYTE *)(v94 - 6) & 1) != 0 )
            operator delete(*(v94 - 4));
          v94 -= 7;
        }
        while ( v92 != v95 );
      }
    }
    v14 = 0x492492492492492LL;
    if ( v92 )
      operator delete(v92);
  }
  else
  {
    *v82 = 1;
    std::string::basic_string(v82 + 8, v118);
    std::string::basic_string(v82 + 32, v10);
    *(_QWORD *)(v11 + 8) += 56LL;
  }
  v96 = *(_BYTE **)(v11 + 8);
  v97 = *(_QWORD *)(v11 + 16);
  if ( (unsigned __int64)v96 >= v97 )
  {
    v98 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)&v96[-*(_QWORD *)v11] >> 3);
    if ( (unsigned __int64)(v98 + 1) > 0x492492492492492LL )
      goto LABEL_206;
    v99 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v97 - *(_QWORD *)v11) >> 3);
    if ( v99 >= 0x249249249249249LL )
      goto LABEL_184;
    v100 = 2 * v99;
    if ( v100 < v98 + 1 )
      v100 = v98 + 1;
    v14 = v100;
    if ( v100 )
    {
LABEL_184:
      v101 = operator new(56 * v14);
      v102 = v14;
    }
    else
    {
      v102 = 0;
      v101 = 0;
    }
    v101[56 * v98] = 1;
    std::string::basic_string(&v101[56 * v98 + 8], v118);
    std::string::basic_string(&v101[56 * v98 + 32], v10);
    v103 = &v101[56 * v98];
    v104 = &v101[56 * v102];
    v105 = v103 + 56;
    v106 = *(void ***)v11;
    v107 = *(char **)(v11 + 8);
    if ( v107 == *(char **)v11 )
    {
      *(_QWORD *)v11 = v103;
      *(_QWORD *)(v11 + 8) = v105;
      *(_QWORD *)(v11 + 16) = v104;
    }
    else
    {
      do
      {
        *(v103 - 56) = *(v107 - 56);
        *((_QWORD *)v103 - 4) = *((_QWORD *)v107 - 4);
        *((_OWORD *)v103 - 3) = *((_OWORD *)v107 - 3);
        *((_OWORD *)v107 - 3) = 0;
        *((_QWORD *)v107 - 4) = 0;
        *((_QWORD *)v103 - 1) = *((_QWORD *)v107 - 1);
        *(__m128i *)(v103 - 24) = _mm_loadu_si128((const __m128i *)(v107 - 24));
        v103 -= 56;
        *(_OWORD *)(v107 - 24) = 0;
        *((_QWORD *)v107 - 1) = 0;
        v107 -= 56;
      }
      while ( v106 != (void **)v107 );
      v106 = *(void ***)v11;
      v108 = *(void ***)(v11 + 8);
      *(_QWORD *)v11 = v103;
      *(_QWORD *)(v11 + 8) = v105;
      *(_QWORD *)(v11 + 16) = v104;
      if ( v108 != v106 )
      {
        do
        {
          if ( (*(_BYTE *)(v108 - 3) & 1) != 0 )
            operator delete(*(v108 - 1));
          v109 = v108 - 7;
          if ( (*(_BYTE *)(v108 - 6) & 1) != 0 )
            operator delete(*(v108 - 4));
          v108 -= 7;
        }
        while ( v106 != v109 );
      }
    }
    if ( v106 )
      operator delete(v106);
  }
  else
  {
    *v96 = 1;
    std::string::basic_string(v96 + 8, v118);
    std::string::basic_string(v96 + 32, v10);
    *(_QWORD *)(v11 + 8) += 56LL;
  }
  RBX::Analytics::NS1::`anonymous namespace'::ProbeState::makeNextRequest(&self);
LABEL_115:
  if ( (v132 & 1) != 0 )
  {
    operator delete(v133);
    if ( (v130 & 1) == 0 )
    {
LABEL_117:
      if ( (v128 & 1) == 0 )
        goto LABEL_118;
      goto LABEL_136;
    }
  }
  else if ( (v130 & 1) == 0 )
  {
    goto LABEL_117;
  }
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_118:
    if ( (v126 & 1) == 0 )
      goto LABEL_119;
    goto LABEL_137;
  }
LABEL_136:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_119:
    if ( (v124[0] & 1) == 0 )
      goto LABEL_121;
    goto LABEL_120;
  }
LABEL_137:
  operator delete(v127);
  if ( (v124[0] & 1) != 0 )
LABEL_120:
    operator delete(ptr);
LABEL_121:
  v65 = self.pn.pi_;
  if ( self.pn.pi_ )
  {
    if ( !_InterlockedSub(&self.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 2))(v65);
      if ( !_InterlockedSub(&v65->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 3))(v65);
    }
  }
  v66 = (void **)v122[0];
  if ( v122[0] )
  {
    v67 = (void **)v122[1];
    if ( v122[1] == v122[0] )
    {
      v69 = v122[0];
    }
    else
    {
      do
      {
        v68 = v67 - 3;
        if ( (*(_BYTE *)(v67 - 3) & 1) != 0 )
          operator delete(*(v67 - 1));
        v67 = v68;
      }
      while ( v66 != v68 );
      v69 = v122[0];
    }
    v122[1] = v66;
    operator delete(v69);
  }
}


// Address: 0x11fe880 | Name: _ZN3RBX9Analytics3NS112_GLOBAL__N_110ProbeState15makeNextRequestERKN5boost10shared_ptrIS3_EE
void __fastcall RBX::Analytics::NS1::`anonymous namespace'::ProbeState::makeNextRequest(
        const boost::shared_ptr<RBX::Analytics::NS1::(anonymous namespace)::ProbeState> *self)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  boost::shared_ptr<RBX::Analytics::NS1::(anonymous namespace)::ProbeState>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::HttpRequest *v8; // [rsp+0h] [rbp-68h]
  volatile signed __int32 *v9; // [rsp+8h] [rbp-60h]
  RBX::HttpCallback cb; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-20h]

  v11 = __readfsqword(0x28u);
  v1 = *(_QWORD *)self->px;
  v2 = 56LL * *((_QWORD *)self->px + 3);
  RBX::HttpRequest::create();
  v3 = *(unsigned __int8 *)(v1 + v2 + 8);
  if ( (v3 & 1) != 0 )
  {
    v4 = *(_QWORD *)(v1 + v2 + 24);
    v5 = *(_QWORD *)(v1 + v2 + 16);
  }
  else
  {
    v5 = v3 >> 1;
    v4 = v1 + v2 + 9;
  }
  RBX::HttpRequest::setUrl(v8, (boost::string_view)__PAIR128__(v5, v4));
  RBX::HttpRequest::setMethodGet(v8);
  RBX::HttpRequest::setTimeout(v8, ms);
  *((_DWORD *)v8 + 90) = 22;
  px = self->px;
  pi = self->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  cb.__f_ = 0;
  *(_QWORD *)cb.__buf_.__lx = &off_28A23F0;
  *(_QWORD *)&cb.__buf_.__lx[8] = px;
  *(_QWORD *)&cb.__buf_.__lx[16] = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
  RBX::HttpRequest::send(v8, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
    if ( !pi )
      goto LABEL_16;
    goto LABEL_12;
  }
  if ( cb.__f_ )
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  if ( pi )
  {
LABEL_12:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_16:
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v9 + 16LL))();
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v9 + 24LL))();
  }
}


// Address: 0x11fea80 | Name: _ZN3RBX9Analytics30shutDownAndFlushDeferredEventsEv
void __cdecl RBX::Analytics::shutDownAndFlushDeferredEvents()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> EventIngestState; // rax
  __int64 v2; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v3; // [rsp+10h] [rbp-18h]

  if ( byte_2B180D8 && stru_2A11228.value )
    RBX::HttpClient_reportAccumulatedStats();
  RBX::Analytics::EphemeralCounter::shutDownAndFlushDeferredEvents();
  EventIngestState = RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState();
  if ( v2 )
    RBX::Analytics::EventIngest::DeferredReporter::requestShutdown((RBX::Analytics::EventIngest::DeferredReporter *)(v2 + 144));
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      v0,
      EventIngestState.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v3 + 24LL))();
  }
}


// Address: 0x11feb40 | Name: _ZN3RBX9Analytics19flushDeferredEventsEv
void __cdecl RBX::Analytics::flushDeferredEvents()
{
  RBX::Analytics::EphemeralCounter::flushDeferredEvents();
  RBX::Analytics::EventIngest::flushDeferredEvents();
}


// Address: 0x11feb50 | Name: _ZN3RBX9Analytics27flushDeferredEventsBlockingEv
void __cdecl RBX::Analytics::flushDeferredEventsBlocking()
{
  RBX::Analytics::EphemeralCounter::flushDeferredEventsBlocking();
  RBX::Analytics::EventIngest::flushDeferredEventsBlocking();
}


// Address: 0x12004c0 | Name: _ZN3RBX9Analytics16EphemeralCounter21EphemeralCounterState17reportCountersCSVERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEb
void __fastcall RBX::Analytics::EphemeralCounter::EphemeralCounterState::reportCountersCSV(
        RBX::Analytics::EphemeralCounter::EphemeralCounterState *this,
        const std::string *counterNamesCSV,
        bool blocking)
{
  const char *v3; // rdx
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rcx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v10; // r14
  size_t v11; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > x; // [rsp+10h] [rbp-A8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > v15; // [rsp+40h] [rbp-78h] BYREF
  _BYTE k[16]; // [rsp+70h] [rbp-48h] BYREF
  void *ptr; // [rsp+80h] [rbp-38h]

  if ( *(_BYTE *)this )
  {
    if ( byte_2A1120C )
    {
      if ( (*(_BYTE *)counterNamesCSV & 1) != 0 )
        v3 = (const char *)*((_QWORD *)counterNamesCSV + 2);
      else
        v3 = (char *)counterNamesCSV + 1;
      FLog::FastLogFormatted(byte_2A1120C, "Converting CSV to bulk counters: %s", v3);
    }
    x.current_ = 0;
    *(_OWORD *)&x.bucket_count_ = 0x10u;
    x.mlf_ = 1.0;
    *(_OWORD *)&x.max_load_ = 0;
    v4 = 0;
    do
    {
      v5 = std::string::find(counterNamesCSV, 44, v4);
      v6 = v5 - v4;
      if ( v5 == -1 )
        v6 = -1;
      std::string::basic_string(k, counterNamesCSV, v4, v6, counterNamesCSV);
      *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &x,
                    k)
      + 6) = 1;
      if ( (k[0] & 1) != 0 )
        operator delete(ptr);
      v4 = v5 + 1;
    }
    while ( v5 != -1 );
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::table_impl(
      &v15,
      &x);
    RBX::DeferredEphemeral::bulkReportCounters(
      (RBX::Analytics::EphemeralCounter::EphemeralCounterState *)((char *)this + 16),
      (__int64)&v15,
      blocking);
    buckets = v15.buckets_;
    if ( v15.buckets_ )
    {
      if ( v15.size_ )
      {
        bucket_count = v15.bucket_count_;
        next = v15.buckets_[v15.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v15.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v15.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v15.max_load_ = 0;
    }
    v10 = x.buckets_;
    if ( x.buckets_ )
    {
      if ( x.size_ )
      {
        v11 = x.bucket_count_;
        v12 = x.buckets_[x.bucket_count_].next_;
        do
        {
          v10[v11] = (boost::unordered::detail::ptr_bucket)v12->next_;
          if ( ((__int64)v12[2].next_ & 1) != 0 )
            operator delete(v12[4].next_);
          operator delete(v12);
          --x.size_;
          v12 = v10[v11].next_;
        }
        while ( v12 );
        v10 = x.buckets_;
      }
      operator delete(v10);
    }
  }
}


// Address: 0x12007b0 | Name: _ZN3RBX9Analytics16EphemeralCounter21EphemeralCounterState15registerCounterERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::EphemeralCounter::EphemeralCounterState::registerCounter(
        RBX::Analytics::EphemeralCounter::EphemeralCounterState *this,
        const std::string *counterName)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = (boost::mutex *)((char *)this + 400);
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  std::__tree<std::string>::__emplace_unique_key_args<std::string,std::string const&>(
    (std::__tree<std::string> *)((char *)this + 440),
    counterName,
    counterName);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x1200840 | Name: _ZN3RBX9Analytics16EphemeralCounter21EphemeralCounterState24reportRegisteredCountersEv
void __fastcall RBX::Analytics::EphemeralCounter::EphemeralCounterState::reportRegisteredCounters(
        RBX::Analytics::EphemeralCounter::EphemeralCounterState *this)
{
  char *v1; // rbx
  char *v2; // r13
  char *v3; // rcx
  char *v4; // rax
  __int64 v5; // rbx
  bool v6; // zf
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  _QWORD *v10; // r14
  __int64 v11; // r15
  void **v12; // rbx
  boost::unordered::unordered_map<std::string,int,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,int> > > data; // [rsp+0h] [rbp-98h] BYREF
  __int128 v14; // [rsp+30h] [rbp-68h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > v15; // [rsp+40h] [rbp-58h] BYREF

  if ( *(_BYTE *)this )
  {
    LOBYTE(data.table_.size_) = 0;
    *(_OWORD *)&data.table_.mlf_ = 0x10u;
    LODWORD(data.table_.buckets_) = 1065353216;
    v14 = 0;
    *(_QWORD *)&data.table_.current_ = (char *)this + 400;
    LOBYTE(data.table_.bucket_count_) = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&data);
    v1 = (char *)*((_QWORD *)this + 55);
    v2 = (char *)this + 448;
    if ( v1 != (char *)this + 448 )
    {
      do
      {
        *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)&data.table_.size_,
                      v1 + 32)
        + 6) = 1;
        v3 = (char *)*((_QWORD *)v1 + 1);
        if ( v3 )
        {
          do
          {
            v4 = v3;
            v3 = *(char **)v3;
          }
          while ( v3 );
        }
        else
        {
          v4 = (char *)*((_QWORD *)v1 + 2);
          if ( *(char **)v4 != v1 )
          {
            v5 = (__int64)(v1 + 16);
            do
            {
              v4 = *(char **)(*(_QWORD *)v5 + 16LL);
              v6 = *(_QWORD *)v4 == *(_QWORD *)v5;
              v5 = *(_QWORD *)v5 + 16LL;
            }
            while ( !v6 );
          }
        }
        v1 = v4;
      }
      while ( v4 != v2 );
    }
    std::__tree<std::string>::destroy(
      (std::__tree<std::string> *)((char *)this + 440),
      *((std::__tree<std::string>::__node_pointer *)this + 56));
    *((_QWORD *)this + 55) = v2;
    *((_OWORD *)this + 28) = 0;
    if ( LOBYTE(data.table_.bucket_count_) )
      boost::mutex::unlock(*(boost::mutex **)&data.table_.current_);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::table_impl(
      &v15,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)&data.table_.size_);
    RBX::DeferredEphemeral::bulkReportCounters(
      (RBX::Analytics::EphemeralCounter::EphemeralCounterState *)((char *)this + 16),
      (__int64)&v15,
      0);
    buckets = v15.buckets_;
    if ( v15.buckets_ )
    {
      if ( v15.size_ )
      {
        bucket_count = v15.bucket_count_;
        next = v15.buckets_[v15.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v15.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v15.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v15.max_load_ = 0;
    }
    v10 = (_QWORD *)*((_QWORD *)&v14 + 1);
    if ( *((_QWORD *)&v14 + 1) )
    {
      if ( data.table_.max_load_ )
      {
        v11 = *(_QWORD *)&data.table_.mlf_;
        v12 = *(void ***)(*((_QWORD *)&v14 + 1) + 8LL * *(_QWORD *)&data.table_.mlf_);
        do
        {
          v10[v11] = *v12;
          if ( ((_BYTE)v12[2] & 1) != 0 )
            operator delete(v12[4]);
          operator delete(v12);
          --data.table_.max_load_;
          v12 = (void **)v10[v11];
        }
        while ( v12 );
        v10 = (_QWORD *)*((_QWORD *)&v14 + 1);
      }
      operator delete(v10);
    }
  }
}


// Address: 0x1200b50 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState17setRBXEventStreamENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_S9_N5boost9unordered13unordered_mapIS9_S9_NSA_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairIKS9_S9_EEEEEE
void __fastcall RBX::Analytics::EventIngest::EventIngestState::setRBXEventStream(
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::queue<std::string> > >,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string > > > *this,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::queue<std::string> > >,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *k,
        const std::string *a3,
        const std::string *a4,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *a5)
{
  char *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int128 v13; // [rsp+0h] [rbp-48h] BYREF
  void *v14; // [rsp+10h] [rbp-38h]
  _BYTE v15[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  v13 = 0;
  v14 = 0;
  if ( RBX::Analytics::EventIngest::EventIngestState::constructEventArgsString(
         (RBX::Analytics::EventIngest::EventIngestState *)this,
         (const std::string *)k,
         a3,
         a4,
         a5,
         (std::string *)&v13) )
  {
    v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::queue<std::string>>>,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   this,
                   k);
    v8 = *((_QWORD *)v7 + 4);
    v9 = *((_QWORD *)v7 + 5);
    v10 = 170 * ((v9 - v8) >> 3) - 1;
    if ( v9 == v8 )
      v10 = v9 - v8;
    v11 = *((_QWORD *)v7 + 7) + *((_QWORD *)v7 + 8);
    if ( v10 == v11 )
    {
      std::deque<std::string>::__add_back_capacity((std::deque<std::string> *)(v7 + 24));
      v8 = *((_QWORD *)v7 + 4);
      v9 = *((_QWORD *)v7 + 5);
      v11 = *((_QWORD *)v7 + 8) + *((_QWORD *)v7 + 7);
    }
    if ( v9 == v8 )
      v12 = 0;
    else
      v12 = *(_QWORD *)(v8 + 8 * (v11 / 0xAA)) + 24 * (v11 % 0xAA);
    std::string::basic_string(v12, &v13);
    ++*((_QWORD *)v7 + 8);
  }
  if ( dword_285AC78 > 0
    && *((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::queue<std::string>>>,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     this,
                     k)
       + 8) >= (unsigned __int64)dword_285AC78 )
  {
    std::string::basic_string(v15, k);
    RBX::Analytics::EventIngest::EventIngestState::releaseRBXEventStream(this, v15);
    if ( (v15[0] & 1) != 0 )
      operator delete(ptr);
  }
  if ( (v13 & 1) != 0 )
    operator delete(v14);
}


// Address: 0x1200d20 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState25releaseAllRBXEventStreamsEv
void __fastcall RBX::Analytics::EventIngest::EventIngestState::releaseAllRBXEventStreams(
        RBX::Analytics::EventIngest::EventIngestState *this)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  void *v4; // rdi
  const std::string *v5; // rsi
  void **v6; // rbx
  void **v7; // r12
  void **v8; // rax
  void **v9; // rbx
  void **v10; // rdi
  void *v11[2]; // [rsp+0h] [rbp-58h] BYREF
  void *v12; // [rsp+10h] [rbp-48h]
  _BYTE v13[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  *(_OWORD *)v11 = 0;
  v12 = 0;
  if ( *((_QWORD *)this + 2) )
  {
    v2 = *(_QWORD **)(*((_QWORD *)this + 5) + 8LL * *((_QWORD *)this + 1));
    if ( v2 )
    {
      v3 = 0;
      v4 = 0;
      while ( 1 )
      {
        v5 = (const std::string *)(v2 + 2);
        if ( v4 == v3 )
        {
          std::vector<std::string>::__push_back_slow_path<std::string const&>((std::vector<std::string> *)v11, v5);
        }
        else
        {
          std::string::basic_string(v4, v5);
          v11[1] = (char *)v11[1] + 24;
        }
        v2 = (_QWORD *)*v2;
        if ( !v2 )
          break;
        v4 = v11[1];
        v3 = v12;
      }
      v6 = (void **)v11[0];
      v7 = (void **)v11[1];
      if ( v11[0] != v11[1] )
      {
        do
        {
          std::string::basic_string(v13, v6);
          RBX::Analytics::EventIngest::EventIngestState::releaseRBXEventStream(
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::queue<std::string> > >,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string > > > *)this,
            v13);
          if ( (v13[0] & 1) != 0 )
            operator delete(ptr);
          v6 += 3;
        }
        while ( v7 != v6 );
        v7 = (void **)v11[0];
      }
      if ( v7 )
      {
        v8 = (void **)v11[1];
        if ( v11[1] == v7 )
        {
          v10 = v7;
        }
        else
        {
          do
          {
            v9 = v8 - 3;
            if ( (*(_BYTE *)(v8 - 3) & 1) != 0 )
              operator delete(*(v8 - 1));
            v8 = v9;
          }
          while ( v7 != v9 );
          v10 = (void **)v11[0];
        }
        v11[1] = v7;
        operator delete(v10);
      }
    }
  }
}


// Address: 0x1201570 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState11setRBXEventENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_S9_N5boost9unordered13unordered_mapIS9_S9_NSA_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairIKS9_S9_EEEEEE
void __fastcall RBX::Analytics::EventIngest::EventIngestState::setRBXEvent(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        __int64 a5)
{
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  const std::string *BaseURL; // rax
  unsigned __int64 v12; // rsi
  __m128i v13; // xmm1
  double v14; // xmm0_8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  size_t v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __m128i v20; // xmm1
  double v21; // xmm0_8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  _QWORD *v27; // r14
  __int64 v28; // rbp
  void **v29; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  const char *p_url; // rdi
  void (__fastcall *v34)(_BYTE *, _BYTE *, __int64); // rax
  _QWORD *v35; // r14
  __int64 v36; // rbp
  void **v37; // rbx
  boost::function<void (std::string *,std::exception *)> v38; // [rsp+0h] [rbp-1B8h] BYREF
  int vtable_high; // [rsp+20h] [rbp-198h]
  __int128 v40; // [rsp+28h] [rbp-190h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v41; // [rsp+38h] [rbp-180h] BYREF
  char v42; // [rsp+68h] [rbp-150h] BYREF
  char url; // [rsp+69h] [rbp-14Fh] BYREF
  void *v44; // [rsp+78h] [rbp-140h]
  _BYTE v45[8]; // [rsp+80h] [rbp-138h] BYREF
  unsigned __int64 v46; // [rsp+88h] [rbp-130h]
  void *v47; // [rsp+90h] [rbp-128h]
  bool externalRequest[8]; // [rsp+98h] [rbp-120h] BYREF
  _BYTE v49[24]; // [rsp+A0h] [rbp-118h] BYREF
  _BYTE v50[16]; // [rsp+B8h] [rbp-100h] BYREF
  void *ptr; // [rsp+C8h] [rbp-F0h]
  _BYTE v52[16]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v53; // [rsp+E0h] [rbp-D8h]
  _BYTE v54[16]; // [rsp+E8h] [rbp-D0h] BYREF
  void *v55; // [rsp+F8h] [rbp-C0h]
  _BYTE v56[40]; // [rsp+100h] [rbp-B8h] BYREF
  void *v57; // [rsp+128h] [rbp-90h]
  __int64 v58; // [rsp+140h] [rbp-78h]
  __int64 v59; // [rsp+148h] [rbp-70h]
  __int128 v60; // [rsp+158h] [rbp-60h]
  char v61; // [rsp+168h] [rbp-50h]
  void *v62; // [rsp+178h] [rbp-40h]

  v9 = *a3;
  if ( (v9 & 1) != 0 )
  {
    if ( !*((_QWORD *)a3 + 1) )
      return;
  }
  else if ( !(v9 >> 1) )
  {
    return;
  }
  v10 = *a4;
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)a4 + 1) )
      return;
  }
  else if ( !(v10 >> 1) )
  {
    return;
  }
  BaseURL = GetBaseURL();
  std::string::basic_string(v45, BaseURL);
  if ( (v45[0] & 1) != 0 )
  {
    v12 = v46;
    if ( !v46 )
      goto LABEL_15;
  }
  else
  {
    v12 = (unsigned __int64)v45[0] >> 1;
    if ( !v12 )
      goto LABEL_15;
  }
  if ( *(_BYTE *)std::string::at(v45, v12 - 1) != 47 )
    std::string::push_back(v45, 47);
LABEL_15:
  std::string::basic_string(v54, a2);
  std::string::basic_string(v52, a3);
  std::string::basic_string(v50, a4);
  v41.current_ = 0;
  v13 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(a1 + 64), (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  HIDWORD(v38.vtable) = *(_DWORD *)(a1 + 72);
  v14 = floor((*(double *)_mm_shuffle_epi32(v13, 78).m128i_i64 + *(double *)v13.m128i_i64) / *((float *)&v38.vtable + 1))
      + 1.0;
  v15 = (unsigned int)(int)v14;
  if ( v14 >= 9.223372036854776e18 )
    v15 = (unsigned int)(int)(v14 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v16 = -1;
  if ( v14 < 1.844674407370955e19 )
    v16 = v15;
  if ( v16 >= 5 )
  {
    v18 = (v16 - 1) | ((v16 - 1) >> 1) | (((v16 - 1) | ((v16 - 1) >> 1)) >> 2);
    v19 = v18 | (v18 >> 4) | ((v18 | (v18 >> 4)) >> 8);
    v17 = (v19 | (v19 >> 16) | ((v19 | (v19 >> 16)) >> 32)) + 1;
  }
  else
  {
    v17 = 4;
  }
  v41.bucket_count_ = v17;
  v41.size_ = 0;
  v41.mlf_ = *((float *)&v38.vtable + 1);
  *(_OWORD *)&v41.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v41,
    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 48));
  v38.functor.data = 0;
  v20 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(a5 + 16), (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  HIDWORD(v38.vtable) = *(_DWORD *)(a5 + 24);
  v21 = floor((*(double *)_mm_shuffle_epi32(v20, 78).m128i_i64 + *(double *)v20.m128i_i64) / *((float *)&v38.vtable + 1))
      + 1.0;
  v22 = (unsigned int)(int)v21;
  if ( v21 >= 9.223372036854776e18 )
    v22 = (unsigned int)(int)(v21 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v23 = -1;
  if ( v21 < 1.844674407370955e19 )
    v23 = v22;
  if ( v23 >= 5 )
  {
    v25 = (v23 - 1) | ((v23 - 1) >> 1) | (((v23 - 1) | ((v23 - 1) >> 1)) >> 2);
    v26 = v25 | (v25 >> 4) | ((v25 | (v25 >> 4)) >> 8);
    v24 = (v26 | (v26 >> 16) | ((v26 | (v26 >> 16)) >> 32)) + 1;
  }
  else
  {
    v24 = 4;
  }
  *(_OWORD *)(&v38.functor.data + 8) = (unsigned __int64)v24;
  vtable_high = HIDWORD(v38.vtable);
  v40 = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v38.functor,
    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)a5);
  ((void (__usercall *)(RBX::Url *@<rdi>, _DWORD, void *, _DWORD, char, int, void *, _DWORD, char, _DWORD, void *, _DWORD, char, _DWORD))ApiAnalyticsUrlConstruction::constructSetRbxEventTargetUrl)(
    (RBX::Url *)&v42,
    v38.vtable,
    v38.functor.obj_ptr,
    *((_DWORD *)&v38.functor.data + 2),
    *(&v38.functor.data + 16),
    vtable_high,
    (void *)v40,
    DWORD2(v40),
    v41.current_,
    v41.bucket_count_,
    (void *)v41.size_,
    LODWORD(v41.mlf_),
    v41.max_load_,
    v41.buckets_);
  v27 = (_QWORD *)*((_QWORD *)&v40 + 1);
  if ( *((_QWORD *)&v40 + 1) )
  {
    if ( v38.functor.bound_memfunc_ptr.obj_ptr )
    {
      v28 = *((_QWORD *)&v38.functor.data + 1);
      v29 = *(void ***)(*((_QWORD *)&v40 + 1) + 8LL * *((_QWORD *)&v38.functor.data + 1));
      do
      {
        v27[v28] = *v29;
        if ( ((_BYTE)v29[5] & 1) != 0 )
          operator delete(v29[7]);
        if ( ((_BYTE)v29[2] & 1) != 0 )
          operator delete(v29[4]);
        operator delete(v29);
        --v38.functor.bound_memfunc_ptr.obj_ptr;
        v29 = (void **)v27[v28];
      }
      while ( v29 );
      v27 = (_QWORD *)*((_QWORD *)&v40 + 1);
    }
    operator delete(v27);
    v40 = 0;
  }
  buckets = v41.buckets_;
  if ( v41.buckets_ )
  {
    if ( v41.size_ )
    {
      bucket_count = v41.bucket_count_;
      next = v41.buckets_[v41.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v41.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v41.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v41.max_load_ = 0;
  }
  if ( (v50[0] & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v52[0] & 1) == 0 )
    {
LABEL_51:
      if ( (v54[0] & 1) == 0 )
        goto LABEL_52;
LABEL_56:
      operator delete(v55);
      if ( (v42 & 1) != 0 )
        goto LABEL_53;
LABEL_57:
      p_url = &url;
      goto LABEL_58;
    }
  }
  else if ( (v52[0] & 1) == 0 )
  {
    goto LABEL_51;
  }
  operator delete(v53);
  if ( (v54[0] & 1) != 0 )
    goto LABEL_56;
LABEL_52:
  if ( (v42 & 1) == 0 )
    goto LABEL_57;
LABEL_53:
  p_url = (const char *)v44;
LABEL_58:
  if ( RBX::Http::isRobloxSite(p_url, 0) )
  {
    RBX::Http::Http((RBX::Http *)v56, (const std::string *)&v42, RBX::HttpRequestType::Http_RequestAnalytics);
    *(_QWORD *)externalRequest = (char *)off_28A2398 + 1;
    RBX::Http::get((RBX::Http *)v56, v38, (bool)externalRequest);
    if ( *(_QWORD *)externalRequest )
    {
      if ( !externalRequest[0] )
      {
        v34 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
        if ( v34 )
          v34(v49, v49, 2);
      }
      *(_QWORD *)externalRequest = 0;
    }
    if ( (v61 & 1) != 0 )
      operator delete(v62);
    v35 = (_QWORD *)*((_QWORD *)&v60 + 1);
    if ( *((_QWORD *)&v60 + 1) )
    {
      if ( v59 )
      {
        v36 = v58;
        v37 = *(void ***)(*((_QWORD *)&v60 + 1) + 8 * v58);
        do
        {
          v35[v36] = *v37;
          if ( ((_BYTE)v37[5] & 1) != 0 )
            operator delete(v37[7]);
          if ( ((_BYTE)v37[2] & 1) != 0 )
            operator delete(v37[4]);
          operator delete(v37);
          --v59;
          v37 = (void **)v35[v36];
        }
        while ( v37 );
        v35 = (_QWORD *)*((_QWORD *)&v60 + 1);
      }
      operator delete(v35);
      v60 = 0;
    }
    if ( (v56[24] & 1) != 0 )
      operator delete(v57);
  }
  if ( (v42 & 1) != 0 )
    operator delete(v44);
  if ( (v45[0] & 1) != 0 )
    operator delete(v47);
}


// Address: 0x1201f00 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState11setRBXEventEPNS_8InstanceENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_N5boost9unordered13unordered_mapISB_SB_NSC_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SB_EEEEEE
void __fastcall RBX::Analytics::EventIngest::EventIngestState::setRBXEvent(
        __int64 a1,
        RBX::Instance *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        __int64 a5)
{
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  RBX::DataModel *v10; // rax
  unsigned int *v11; // rsi
  unsigned int *v12; // rdx
  bool v13; // al
  const char *v14; // rsi
  __int64 v15; // r14
  __m128i v16; // xmm1
  double v17; // xmm0_8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  size_t v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  __m128i v23; // xmm1
  double v24; // xmm0_8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  void *v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  _QWORD *v30; // r14
  void *obj_ptr; // rbx
  void **v32; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  const char *p_url; // rdi
  void (__fastcall *v37)(_BYTE *, _BYTE *, __int64); // rax
  _QWORD *v38; // r14
  __int64 v39; // rbx
  void **v40; // rbp
  boost::function<void (std::string *,std::exception *)> v41; // [rsp+0h] [rbp-1D8h] BYREF
  __int64 v42; // [rsp+20h] [rbp-1B8h]
  int memfunc_ptr_high; // [rsp+28h] [rbp-1B0h]
  __int128 v44; // [rsp+30h] [rbp-1A8h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v45; // [rsp+40h] [rbp-198h] BYREF
  __int128 dest; // [rsp+70h] [rbp-168h] BYREF
  void *v47; // [rsp+80h] [rbp-158h]
  char v48; // [rsp+90h] [rbp-148h] BYREF
  char url; // [rsp+91h] [rbp-147h] BYREF
  void *v50; // [rsp+A0h] [rbp-138h]
  unsigned int *v51; // [rsp+A8h] [rbp-130h]
  unsigned int *v52; // [rsp+B0h] [rbp-128h]
  __int64 v53; // [rsp+B8h] [rbp-120h]
  __int64 v54; // [rsp+C0h] [rbp-118h]
  __int64 v55; // [rsp+C8h] [rbp-110h]
  bool externalRequest[8]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v57[24]; // [rsp+D8h] [rbp-100h] BYREF
  _BYTE v58[16]; // [rsp+F0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+100h] [rbp-D8h]
  _BYTE v60[16]; // [rsp+108h] [rbp-D0h] BYREF
  void *v61; // [rsp+118h] [rbp-C0h]
  _BYTE v62[40]; // [rsp+120h] [rbp-B8h] BYREF
  void *v63; // [rsp+148h] [rbp-90h]
  __int64 v64; // [rsp+160h] [rbp-78h]
  __int64 v65; // [rsp+168h] [rbp-70h]
  __int128 v66; // [rsp+178h] [rbp-60h]
  char v67; // [rsp+188h] [rbp-50h]
  void *v68; // [rsp+198h] [rbp-40h]

  v8 = *a3;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)a3 + 1) )
      return;
  }
  else if ( !(v8 >> 1) )
  {
    return;
  }
  v9 = *a4;
  if ( (v9 & 1) != 0 )
  {
    if ( !*((_QWORD *)a4 + 1) )
      return;
  }
  else if ( !(v9 >> 1) )
  {
    return;
  }
  v10 = RBX::DataModel::get(a2);
  if ( !v10 )
    return;
  v11 = (unsigned int *)*((_QWORD *)v10 + 230);
  v12 = (unsigned int *)*((_QWORD *)v10 + 234);
  v55 = *v11;
  v51 = v11;
  v54 = *v12;
  v52 = v12;
  v53 = v12[1];
  v13 = RBX::Players::frontendProcessing((const RBX::Instance *)((char *)v10 + 136), 1);
  v14 = "RCC";
  if ( v13 )
    v14 = "client";
  dest = 0;
  v47 = 0;
  v15 = 3LL * v13;
  LOBYTE(dest) = 2 * (v15 + 3);
  memcpy((char *)&dest + 1, v14, v15 + 3);
  *((_BYTE *)&dest + v15 + 4) = 0;
  std::string::basic_string(v60, a3);
  std::string::basic_string(v58, a4);
  v45.current_ = 0;
  v16 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(a1 + 64), (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  HIDWORD(v41.functor.bound_memfunc_ptr.memfunc_ptr) = *(_DWORD *)(a1 + 72);
  v17 = floor(
          (*(double *)_mm_shuffle_epi32(v16, 78).m128i_i64 + *(double *)v16.m128i_i64)
        / *((float *)&v41.functor.bound_memfunc_ptr.memfunc_ptr + 1))
      + 1.0;
  v18 = (unsigned int)(int)v17;
  if ( v17 >= 9.223372036854776e18 )
    v18 = (unsigned int)(int)(v17 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v19 = -1;
  if ( v17 < 1.844674407370955e19 )
    v19 = v18;
  if ( v19 >= 5 )
  {
    v21 = (v19 - 1) | ((v19 - 1) >> 1) | (((v19 - 1) | ((v19 - 1) >> 1)) >> 2);
    v22 = v21 | (v21 >> 4) | ((v21 | (v21 >> 4)) >> 8);
    v20 = (v22 | (v22 >> 16) | ((v22 | (v22 >> 16)) >> 32)) + 1;
  }
  else
  {
    v20 = 4;
  }
  v45.bucket_count_ = v20;
  v45.size_ = 0;
  v45.mlf_ = *((float *)&v41.functor.bound_memfunc_ptr.memfunc_ptr + 1);
  *(_OWORD *)&v45.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v45,
    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 48));
  v41.functor.type.const_qualified = 0;
  v23 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(a5 + 16), (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  HIDWORD(v41.functor.bound_memfunc_ptr.memfunc_ptr) = *(_DWORD *)(a5 + 24);
  v24 = floor(
          (*(double *)_mm_shuffle_epi32(v23, 78).m128i_i64 + *(double *)v23.m128i_i64)
        / *((float *)&v41.functor.bound_memfunc_ptr.memfunc_ptr + 1))
      + 1.0;
  v25 = (unsigned int)(int)v24;
  if ( v24 >= 9.223372036854776e18 )
    v25 = (unsigned int)(int)(v24 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v26 = -1;
  if ( v24 < 1.844674407370955e19 )
    v26 = v25;
  if ( v26 >= 5 )
  {
    v28 = (v26 - 1) | ((v26 - 1) >> 1) | (((v26 - 1) | ((v26 - 1) >> 1)) >> 2);
    v29 = v28 | (v28 >> 4) | ((v28 | (v28 >> 4)) >> 8);
    v27 = (void *)((v29 | (v29 >> 16) | ((v29 | (v29 >> 16)) >> 32)) + 1);
  }
  else
  {
    v27 = &instanceIdentifier;
  }
  v41.functor.bound_memfunc_ptr.obj_ptr = v27;
  v42 = 0;
  memfunc_ptr_high = HIDWORD(v41.functor.bound_memfunc_ptr.memfunc_ptr);
  v44 = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(&v41.functor.data + 8),
    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)a5);
  ((void (__usercall *)(RBX::Url *@<rdi>, __int64, void *, _DWORD, char))ApiAnalyticsUrlConstruction::constructSetRbxEventDataModelUrl)(
    (RBX::Url *)&v48,
    (__int64)&v45,
    &v41.functor.data + 8,
    v41.vtable,
    v41.functor.data);
  v30 = (_QWORD *)*((_QWORD *)&v44 + 1);
  if ( *((_QWORD *)&v44 + 1) )
  {
    if ( v42 )
    {
      obj_ptr = v41.functor.bound_memfunc_ptr.obj_ptr;
      v32 = *(void ***)(*((_QWORD *)&v44 + 1) + 8 * (__int64)v41.functor.bound_memfunc_ptr.obj_ptr);
      do
      {
        v30[(_QWORD)obj_ptr] = *v32;
        if ( ((_BYTE)v32[5] & 1) != 0 )
          operator delete(v32[7]);
        if ( ((_BYTE)v32[2] & 1) != 0 )
          operator delete(v32[4]);
        operator delete(v32);
        --v42;
        v32 = (void **)v30[(_QWORD)obj_ptr];
      }
      while ( v32 );
      v30 = (_QWORD *)*((_QWORD *)&v44 + 1);
    }
    operator delete(v30);
    v44 = 0;
  }
  buckets = v45.buckets_;
  if ( v45.buckets_ )
  {
    if ( v45.size_ )
    {
      bucket_count = v45.bucket_count_;
      next = v45.buckets_[v45.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v45.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v45.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v45.max_load_ = 0;
  }
  if ( (v58[0] & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v60[0] & 1) == 0 )
    {
LABEL_48:
      if ( (dest & 1) == 0 )
        goto LABEL_49;
LABEL_53:
      operator delete(v47);
      if ( (v48 & 1) != 0 )
        goto LABEL_50;
LABEL_54:
      p_url = &url;
      goto LABEL_55;
    }
  }
  else if ( (v60[0] & 1) == 0 )
  {
    goto LABEL_48;
  }
  operator delete(v61);
  if ( (dest & 1) != 0 )
    goto LABEL_53;
LABEL_49:
  if ( (v48 & 1) == 0 )
    goto LABEL_54;
LABEL_50:
  p_url = (const char *)v50;
LABEL_55:
  if ( RBX::Http::isRobloxSite(p_url, 0) )
  {
    RBX::Http::Http((RBX::Http *)v62, (const std::string *)&v48, RBX::HttpRequestType::Http_RequestAnalytics);
    *(_QWORD *)externalRequest = (char *)off_28A23B8 + 1;
    RBX::Http::get((RBX::Http *)v62, v41, (bool)externalRequest);
    if ( *(_QWORD *)externalRequest )
    {
      if ( !externalRequest[0] )
      {
        v37 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
        if ( v37 )
          v37(v57, v57, 2);
      }
      *(_QWORD *)externalRequest = 0;
    }
    if ( (v67 & 1) != 0 )
      operator delete(v68);
    v38 = (_QWORD *)*((_QWORD *)&v66 + 1);
    if ( *((_QWORD *)&v66 + 1) )
    {
      if ( v65 )
      {
        v39 = v64;
        v40 = *(void ***)(*((_QWORD *)&v66 + 1) + 8 * v64);
        do
        {
          v38[v39] = *v40;
          if ( ((_BYTE)v40[5] & 1) != 0 )
            operator delete(v40[7]);
          if ( ((_BYTE)v40[2] & 1) != 0 )
            operator delete(v40[4]);
          operator delete(v40);
          --v65;
          v40 = (void **)v38[v39];
        }
        while ( v40 );
        v38 = (_QWORD *)*((_QWORD *)&v66 + 1);
      }
      operator delete(v38);
      v66 = 0;
    }
    if ( (v62[24] & 1) != 0 )
      operator delete(v63);
  }
  if ( (v48 & 1) != 0 )
    operator delete(v50);
}


// Address: 0x1202920 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState20sendEventImmediatelyERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_SB_RKN5boost9unordered13unordered_mapIS9_S9_NSC_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairISA_S9_EEEEEE
void __fastcall RBX::Analytics::EventIngest::EventIngestState::sendEventImmediately(
        RBX::Analytics::EventIngest::EventIngestState *this,
        const std::string *target,
        const std::string *eventContext,
        const std::string *eventName,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *additionalArgs)
{
  char *v5; // rdi
  volatile signed __int32 *v6; // rbx
  void **begin; // rbx
  std::__split_buffer<std::string *>::pointer end; // r14
  std::__deque_base<std::string> v9; // [rsp+0h] [rbp-B8h] BYREF
  __int128 v10; // [rsp+30h] [rbp-88h] BYREF
  void *v11; // [rsp+40h] [rbp-78h]
  __int128 v12; // [rsp+50h] [rbp-68h] BYREF
  void *v13; // [rsp+60h] [rbp-58h]
  _BYTE v14[8]; // [rsp+70h] [rbp-48h] BYREF
  volatile signed __int32 *v15; // [rsp+78h] [rbp-40h]
  char v16; // [rsp+80h] [rbp-38h]
  void *ptr; // [rsp+90h] [rbp-28h]

  v12 = 0;
  v13 = 0;
  if ( RBX::Analytics::EventIngest::EventIngestState::constructEventArgsString(
         this,
         target,
         eventContext,
         eventName,
         additionalArgs,
         (std::string *)&v12) )
  {
    memset(&v9, 0, sizeof(v9));
    std::deque<std::string>::__add_back_capacity((std::deque<std::string> *)&v9);
    if ( v9.__map_.__end_ == v9.__map_.__begin_ )
      v5 = 0;
    else
      v5 = (char *)v9.__map_.__begin_[(v9.__size_.__value_ + v9.__start_) / 0xAA]
         + 24 * ((v9.__size_.__value_ + v9.__start_) % 0xAA);
    std::string::basic_string(v5, &v12);
    ++v9.__size_.__value_;
    v10 = 0;
    v11 = 0;
    RBX::Analytics::EventIngest::EventIngestState::popFromQueueToPostArrayString(
      (std::queue<std::string> *)&v9,
      (std::string *)&v10);
    RBX::HttpPostData::HttpPostData(
      (RBX::HttpPostData *)v14,
      (const std::string *)&v10,
      (const std::string *)&xmmword_2A1BEA8,
      0);
    RBX::Analytics::EventIngest::EventIngestState::sendPostDataArrayToTarget((const RBX::HttpPostData *)v14, target);
    if ( (v16 & 1) != 0 )
      operator delete(ptr);
    v6 = v15;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    if ( (v10 & 1) != 0 )
      operator delete(v11);
    std::__deque_base<std::string>::clear(&v9);
    begin = (void **)v9.__map_.__begin_;
    end = v9.__map_.__end_;
    if ( v9.__map_.__begin_ != v9.__map_.__end_ )
    {
      do
        operator delete(*begin++);
      while ( end != (std::__split_buffer<std::string *>::pointer)begin );
      if ( v9.__map_.__end_ != v9.__map_.__begin_ )
        v9.__map_.__end_ = (std::__split_buffer<std::string *>::pointer)((char *)v9.__map_.__end_
                                                                       + (~((char *)(v9.__map_.__end_ - 1)
                                                                          - (char *)v9.__map_.__begin_)
                                                                        & 0xFFFFFFFFFFFFFFF8LL));
    }
    if ( v9.__map_.__first_ )
      operator delete(v9.__map_.__first_);
  }
  if ( (v12 & 1) != 0 )
    operator delete(v13);
}


// Address: 0x1202be0 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState15appendCommonArgERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERN5boost9unordered13unordered_mapIS9_S9_NSC_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairISA_S9_EEEEEE
void __fastcall RBX::Analytics::EventIngest::EventIngestState::appendCommonArg(
        RBX::Analytics::EventIngest::EventIngestState *this,
        const std::string *name,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *args)
{
  unsigned __int64 v4; // rdx
  char *v5; // r11
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  int v12; // ebx
  char *v13; // rax
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9

  v4 = *(unsigned __int8 *)name;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)name + 2);
    v6 = *((_QWORD *)name + 1);
  }
  else
  {
    v5 = (char *)name + 1;
    v6 = v4 >> 1;
  }
  if ( !v6 )
  {
    v8 = 0;
    goto LABEL_13;
  }
  v7 = v6 & 1;
  if ( v6 != 1 )
  {
    v9 = v7 - v6;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v5 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( !v7 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v8 = 0;
  if ( v7 )
LABEL_12:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
LABEL_13:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)this
              + 2,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 96) + 97).node_;
  if ( v11.node_ )
  {
    v12 = LODWORD(v11.node_) + 40;
    v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &args->table_,
                    name);
    std::string::operator=((soap *)(v13 + 24), v12, v14, v15, v16, v17);
  }
}


// Address: 0x1202d30 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState27appendAvailableStandardArgsERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESC_NS3_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SC_EEEEEE
void __fastcall RBX::Analytics::EventIngest::EventIngestState::appendAvailableStandardArgs(
        RBX::Analytics::EventIngest::EventIngestState *this,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *args)
{
  unsigned __int64 v2; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v3; // r15
  char *v4; // rax
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rbx
  char *v12; // rax
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  _OWORD v17[3]; // [rsp+0h] [rbp-38h] BYREF

  if ( (xmmword_2A1BF70 & 1) != 0 )
    v2 = *((_QWORD *)&xmmword_2A1BF70 + 1);
  else
    v2 = (unsigned __int64)(unsigned __int8)xmmword_2A1BF70 >> 1;
  if ( v2 )
  {
    *(_OWORD *)((char *)v17 + 8) = 0;
    LOBYTE(v17[0]) = 12;
    strcpy((char *)v17 + 1, "gameId");
    v3.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &args->table_,
                 0xD54713B4347698B7LL,
                 (const std::string *)v17,
                 (const std::equal_to<std::string > *)&args->table_.funcs_[(unsigned __int8)args->table_.current_]).node_;
    if ( (v17[0] & 1) != 0 )
      operator delete(*(void **)&v17[1]);
    if ( !v3.node_ )
    {
      *(_OWORD *)((char *)v17 + 8) = 0;
      LOBYTE(v17[0]) = 12;
      strcpy((char *)v17 + 1, "gameId");
      v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &args->table_,
                     v17);
      std::string::operator=((soap *)(v4 + 24), (int)&xmmword_2A1BF70, v5, v6, v7, v8);
      if ( (v17[0] & 1) != 0 )
        operator delete(*(void **)&v17[1]);
    }
  }
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2AB7600 + 1) )
      return;
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1) )
  {
    return;
  }
  memset(v17, 0, 24);
  LOBYTE(v17[0]) = 6;
  *(_DWORD *)((char *)v17 + 1) = (_DWORD)&unk_646970;
  v9 = (~(((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL)
        ^ 0x9E377A29LL
        ^ ((char)((unsigned int)&unk_646970 >> 16)
         + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL) ^ 0x9E377A29uLL) >> 2)
         + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL) ^ 0x9E377A29LL) << 6)
         + 2654435769LL))
      + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL)
        ^ 0x9E377A29LL
        ^ ((char)((unsigned int)&unk_646970 >> 16)
         + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL) ^ 0x9E377A29uLL) >> 2)
         + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL) ^ 0x9E377A29LL) << 6)
         + 2654435769LL)) << 21))
     ^ ((~(((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL)
         ^ 0x9E377A29LL
         ^ ((char)((unsigned int)&unk_646970 >> 16)
          + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL) ^ 0x9E377A29uLL) >> 2)
          + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL) ^ 0x9E377A29LL) << 6)
          + 2654435769LL))
       + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL)
         ^ 0x9E377A29LL
         ^ ((char)((unsigned int)&unk_646970 >> 16)
          + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL) ^ 0x9E377A29uLL) >> 2)
          + ((((char)((unsigned __int16)&unk_646970 >> 8) + 0x2853A3E283LL) ^ 0x9E377A29LL) << 6)
          + 2654435769LL)) << 21)) >> 24);
  v10 = 21 * ((265 * v9) ^ ((265 * v9) >> 14));
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &args->table_,
                2147483649u * (v10 ^ (v10 >> 28)),
                (const std::string *)v17,
                (const std::equal_to<std::string > *)&args->table_.funcs_[(unsigned __int8)args->table_.current_]).node_;
  if ( (v17[0] & 1) != 0 )
    operator delete(*(void **)&v17[1]);
  if ( !v11.node_ )
  {
    memset(v17, 0, 24);
    LOBYTE(v17[0]) = 6;
    *(_DWORD *)((char *)v17 + 1) = (_DWORD)&unk_646970;
    v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &args->table_,
                    v17);
    std::string::operator=((soap *)(v12 + 24), (int)&xmmword_2AB7600, v13, v14, v15, v16);
    if ( (v17[0] & 1) != 0 )
      operator delete(*(void **)&v17[1]);
  }
}


// Address: 0x1203050 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState24constructEventArgsStringERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_SB_RKN5boost9unordered13unordered_mapIS9_S9_NSC_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairISA_S9_EEEEEERS9_
bool __fastcall RBX::Analytics::EventIngest::EventIngestState::constructEventArgsString(
        RBX::Analytics::EventIngest::EventIngestState *this,
        const std::string *target,
        const std::string *eventContext,
        const std::string *eventName,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *additionalArgs,
        std::string *args)
{
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v16; // rax
  char v17; // bl
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 **i; // rbp
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  char *v25; // rsi
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  char *v28; // rsi
  unsigned __int64 v29; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer j; // rbx
  unsigned __int64 next_low; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  char *v35; // rsi
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  char *v38; // rsi
  unsigned __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  char *v42; // rsi
  unsigned __int64 v43; // rdx
  __int128 v44; // [rsp+0h] [rbp-C8h] BYREF
  void *v45; // [rsp+10h] [rbp-B8h]
  __int128 v46; // [rsp+20h] [rbp-A8h] BYREF
  void *v47; // [rsp+30h] [rbp-98h]
  RBX::Time v48[2]; // [rsp+40h] [rbp-88h] BYREF
  void *v49; // [rsp+50h] [rbp-78h]
  unsigned __int8 v50; // [rsp+60h] [rbp-68h] BYREF
  char v51; // [rsp+61h] [rbp-67h] BYREF
  unsigned __int64 v52; // [rsp+68h] [rbp-60h]
  void *ptr; // [rsp+70h] [rbp-58h]
  __int128 v54; // [rsp+78h] [rbp-50h] BYREF
  void *v55; // [rsp+88h] [rbp-40h]
  unsigned __int64 v56; // [rsp+90h] [rbp-38h]

  v56 = __readfsqword(0x28u);
  v8 = *(unsigned __int8 *)target;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)target + 1) )
      return 0;
  }
  else if ( !(v8 >> 1) )
  {
    return 0;
  }
  v9 = *(unsigned __int8 *)eventContext;
  if ( (v9 & 1) != 0 )
  {
    if ( !*((_QWORD *)eventContext + 1) )
      return 0;
  }
  else if ( !(v9 >> 1) )
  {
    return 0;
  }
  v10 = *(unsigned __int8 *)eventName;
  if ( (v10 & 1) != 0 )
  {
    if ( *((_QWORD *)eventName + 1) )
      goto LABEL_11;
    return 0;
  }
  if ( !(v10 >> 1) )
    return 0;
LABEL_11:
  RBX::Url::urlEncode((RBX::Url *)v48);
  v11 = std::string::insert(v48, 0, "ctx=");
  v47 = *(void **)(v11 + 16);
  v46 = *(_OWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  v12 = std::string::append(&v46, "&evt=");
  v45 = *(void **)(v12 + 16);
  v44 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  RBX::Url::urlEncode((RBX::Url *)&v50);
  if ( (v50 & 1) != 0 )
  {
    v13 = (char *)ptr;
    v14 = v52;
  }
  else
  {
    v14 = (unsigned __int64)v50 >> 1;
    v13 = &v51;
  }
  v16 = std::string::append(&v44, v13, v14);
  v17 = *(_BYTE *)v16;
  *(_QWORD *)((char *)&v54 + 7) = *(_QWORD *)(v16 + 8);
  *(_QWORD *)&v54 = *(_QWORD *)(v16 + 1);
  v18 = *(_QWORD *)(v16 + 16);
  *(_OWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  if ( (*(_BYTE *)args & 1) != 0 )
  {
    **((_BYTE **)args + 2) = 0;
    *((_QWORD *)args + 1) = 0;
  }
  else
  {
    *(_WORD *)args = 0;
  }
  std::string::reserve(args, 0);
  *(_BYTE *)args = v17;
  v19 = v54;
  *((_QWORD *)args + 1) = *(_QWORD *)((char *)&v54 + 7);
  *(_QWORD *)((char *)args + 1) = v19;
  *((_QWORD *)args + 2) = v18;
  *(_QWORD *)((char *)&v54 + 7) = 0;
  *(_QWORD *)&v54 = 0;
  if ( (v50 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v44 & 1) == 0 )
    {
LABEL_21:
      if ( (v46 & 1) == 0 )
        goto LABEL_22;
      goto LABEL_27;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v45);
  if ( (v46 & 1) == 0 )
  {
LABEL_22:
    if ( (LOBYTE(v48[0].sec) & 1) == 0 )
      goto LABEL_23;
LABEL_28:
    operator delete(v49);
    if ( !*((_QWORD *)this + 8) )
      goto LABEL_57;
    goto LABEL_29;
  }
LABEL_27:
  operator delete(v47);
  if ( (LOBYTE(v48[0].sec) & 1) != 0 )
    goto LABEL_28;
LABEL_23:
  if ( !*((_QWORD *)this + 8) )
    goto LABEL_57;
LABEL_29:
  for ( i = *(__int64 ***)(*((_QWORD *)this + 11) + 8LL * *((_QWORD *)this + 7)); i; i = (__int64 **)*i )
  {
    v21 = *((unsigned __int8 *)i + 16);
    if ( (v21 & 1) != 0 )
    {
      if ( !i[3] )
        continue;
    }
    else if ( !(v21 >> 1) )
    {
      continue;
    }
    v22 = *((unsigned __int8 *)i + 40);
    if ( (v22 & 1) != 0 )
    {
      if ( !i[6] )
        continue;
    }
    else if ( !(v22 >> 1) )
    {
      continue;
    }
    RBX::Url::urlEncode((RBX::Url *)&v50);
    v23 = std::string::insert(&v50, 0, "&");
    v49 = *(void **)(v23 + 16);
    *(_OWORD *)&v48[0].sec = *(_OWORD *)v23;
    *(_OWORD *)v23 = 0;
    *(_QWORD *)(v23 + 16) = 0;
    v24 = std::string::append(v48, "=");
    v47 = *(void **)(v24 + 16);
    v46 = *(_OWORD *)v24;
    *(_OWORD *)v24 = 0;
    *(_QWORD *)(v24 + 16) = 0;
    RBX::Url::urlEncode((RBX::Url *)&v54);
    if ( (v54 & 1) != 0 )
    {
      v25 = (char *)v55;
      v26 = *((_QWORD *)&v54 + 1);
    }
    else
    {
      v26 = (unsigned __int64)(unsigned __int8)v54 >> 1;
      v25 = (char *)&v54 + 1;
    }
    v27 = std::string::append(&v46, v25, v26);
    v45 = *(void **)(v27 + 16);
    v44 = *(_OWORD *)v27;
    *(_OWORD *)v27 = 0;
    *(_QWORD *)(v27 + 16) = 0;
    if ( (v44 & 1) != 0 )
    {
      v28 = (char *)v45;
      v29 = *((_QWORD *)&v44 + 1);
    }
    else
    {
      v29 = (unsigned __int64)(unsigned __int8)v44 >> 1;
      v28 = (char *)&v44 + 1;
    }
    std::string::append(args, v28, v29);
    if ( (v44 & 1) != 0 )
    {
      operator delete(v45);
      if ( (v54 & 1) != 0 )
        goto LABEL_32;
    }
    else if ( (v54 & 1) != 0 )
    {
LABEL_32:
      operator delete(v55);
      if ( (v46 & 1) == 0 )
        goto LABEL_53;
      goto LABEL_33;
    }
    if ( (v46 & 1) == 0 )
    {
LABEL_53:
      if ( (LOBYTE(v48[0].sec) & 1) != 0 )
      {
LABEL_34:
        operator delete(v49);
        if ( (v50 & 1) == 0 )
          continue;
LABEL_55:
        operator delete(ptr);
        continue;
      }
      goto LABEL_54;
    }
LABEL_33:
    operator delete(v47);
    if ( (LOBYTE(v48[0].sec) & 1) != 0 )
      goto LABEL_34;
LABEL_54:
    if ( (v50 & 1) != 0 )
      goto LABEL_55;
  }
LABEL_57:
  if ( additionalArgs->table_.size_ )
  {
    for ( j = additionalArgs->table_.buckets_[additionalArgs->table_.bucket_count_].next_; j; j = j->next_ )
    {
      next_low = LOBYTE(j[2].next_);
      if ( (next_low & 1) != 0 )
      {
        if ( !j[3].next_ )
          continue;
      }
      else if ( !(next_low >> 1) )
      {
        continue;
      }
      v32 = LOBYTE(j[5].next_);
      if ( (v32 & 1) != 0 )
      {
        if ( !j[6].next_ )
          continue;
      }
      else if ( !(v32 >> 1) )
      {
        continue;
      }
      RBX::Url::urlEncode((RBX::Url *)&v50);
      v33 = std::string::insert(&v50, 0, "&");
      v49 = *(void **)(v33 + 16);
      *(_OWORD *)&v48[0].sec = *(_OWORD *)v33;
      *(_OWORD *)v33 = 0;
      *(_QWORD *)(v33 + 16) = 0;
      v34 = std::string::append(v48, "=");
      v47 = *(void **)(v34 + 16);
      v46 = *(_OWORD *)v34;
      *(_OWORD *)v34 = 0;
      *(_QWORD *)(v34 + 16) = 0;
      RBX::Url::urlEncode((RBX::Url *)&v54);
      if ( (v54 & 1) != 0 )
      {
        v35 = (char *)v55;
        v36 = *((_QWORD *)&v54 + 1);
      }
      else
      {
        v36 = (unsigned __int64)(unsigned __int8)v54 >> 1;
        v35 = (char *)&v54 + 1;
      }
      v37 = std::string::append(&v46, v35, v36);
      v45 = *(void **)(v37 + 16);
      v44 = *(_OWORD *)v37;
      *(_OWORD *)v37 = 0;
      *(_QWORD *)(v37 + 16) = 0;
      if ( (v44 & 1) != 0 )
      {
        v38 = (char *)v45;
        v39 = *((_QWORD *)&v44 + 1);
      }
      else
      {
        v39 = (unsigned __int64)(unsigned __int8)v44 >> 1;
        v38 = (char *)&v44 + 1;
      }
      std::string::append(args, v38, v39);
      if ( (v44 & 1) != 0 )
      {
        operator delete(v45);
        if ( (v54 & 1) != 0 )
          goto LABEL_61;
      }
      else if ( (v54 & 1) != 0 )
      {
LABEL_61:
        operator delete(v55);
        if ( (v46 & 1) == 0 )
          goto LABEL_82;
        goto LABEL_62;
      }
      if ( (v46 & 1) == 0 )
      {
LABEL_82:
        if ( (LOBYTE(v48[0].sec) & 1) != 0 )
        {
LABEL_63:
          operator delete(v49);
          if ( (v50 & 1) == 0 )
            continue;
LABEL_84:
          operator delete(ptr);
          continue;
        }
        goto LABEL_83;
      }
LABEL_62:
      operator delete(v47);
      if ( (LOBYTE(v48[0].sec) & 1) != 0 )
        goto LABEL_63;
LABEL_83:
      if ( (v50 & 1) != 0 )
        goto LABEL_84;
    }
  }
  v40 = RBX::Time::epochTimeMs();
  RBX::Time::createISO8601Timestamp(v48, v40);
  RBX::Url::urlEncode((RBX::Url *)&v46);
  v41 = std::string::insert(&v46, 0, "&lt=");
  v45 = *(void **)(v41 + 16);
  v44 = *(_OWORD *)v41;
  *(_OWORD *)v41 = 0;
  *(_QWORD *)(v41 + 16) = 0;
  if ( (v44 & 1) != 0 )
  {
    v42 = (char *)v45;
    v43 = *((_QWORD *)&v44 + 1);
  }
  else
  {
    v43 = (unsigned __int64)(unsigned __int8)v44 >> 1;
    v42 = (char *)&v44 + 1;
  }
  std::string::append(args, v42, v43);
  if ( (v44 & 1) == 0 )
  {
    if ( (v46 & 1) == 0 )
      goto LABEL_91;
LABEL_95:
    operator delete(v47);
    if ( (LOBYTE(v48[0].sec) & 1) == 0 )
      return 1;
    goto LABEL_92;
  }
  operator delete(v45);
  if ( (v46 & 1) != 0 )
    goto LABEL_95;
LABEL_91:
  if ( (LOBYTE(v48[0].sec) & 1) != 0 )
LABEL_92:
    operator delete(v49);
  return 1;
}


// Address: 0x12038f0 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestState29popFromQueueToPostArrayStringERNSt3__15queueINS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS3_5dequeISA_NS8_ISA_EEEEEERSA_
void __fastcall RBX::Analytics::EventIngest::EventIngestState::popFromQueueToPostArrayString(
        std::queue<std::string> *eventQueue,
        std::string *out)
{
  int v3; // ebp
  __int64 v4; // rax
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  std::__deque_base<std::string>::size_type start; // rcx
  std::string *v8; // rax
  unsigned __int64 value; // rax
  std::__deque_base<std::string>::size_type v10; // rcx
  __int128 v11; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  _BYTE v13[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+30h] [rbp-38h]

  std::string::assign(out, "[");
  if ( dword_285AC68 > 0 )
  {
    v3 = 0;
    do
    {
      std::operator+<char>(
        v13,
        "\"",
        (char *)eventQueue->c.__map_.__begin_[eventQueue->c.__start_ / 0xAA] + 24 * (eventQueue->c.__start_ % 0xAA));
      v4 = std::string::append(v13, "\"");
      ptr = *(void **)(v4 + 16);
      v11 = *(_OWORD *)v4;
      *(_OWORD *)v4 = 0;
      *(_QWORD *)(v4 + 16) = 0;
      if ( (v11 & 1) != 0 )
      {
        v5 = (char *)ptr;
        v6 = *((_QWORD *)&v11 + 1);
      }
      else
      {
        v6 = (unsigned __int64)(unsigned __int8)v11 >> 1;
        v5 = (char *)&v11 + 1;
      }
      std::string::append(out, v5, v6);
      if ( (v11 & 1) != 0 )
        operator delete(ptr);
      if ( (v13[0] & 1) != 0 )
        operator delete(v14);
      start = eventQueue->c.__start_;
      v8 = eventQueue->c.__map_.__begin_[start / 0xAA];
      if ( (*((_BYTE *)v8 + 24 * (start % 0xAA)) & 1) != 0 )
      {
        operator delete(*((void **)v8 + 3 * (start % 0xAA) + 2));
        start = eventQueue->c.__start_;
      }
      value = eventQueue->c.__size_.__value_ - 1;
      eventQueue->c.__size_.__value_ = value;
      v10 = start + 1;
      eventQueue->c.__start_ = v10;
      if ( v10 >= 0x154 )
      {
        operator delete(*(void **)eventQueue->c.__map_.__begin_);
        ++eventQueue->c.__map_.__begin_;
        eventQueue->c.__start_ -= 170LL;
        value = eventQueue->c.__size_.__value_;
      }
      if ( !value )
        break;
      std::string::append(out, ",");
      ++v3;
    }
    while ( v3 < dword_285AC68 );
  }
  std::string::append(out, "]");
}


// Address: 0x1203e30 | Name: _ZN3RBX9Analytics5Event15GAReporterState18trackEventWithArgsEPKcS4_S4_N5boost9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEESE_NS5_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SE_EEEEEElb
void __fastcall RBX::Analytics::Event::GAReporterState::trackEventWithArgs(
        RBX::Analytics::Event::GAReporterState *this,
        const char *category,
        const char *action,
        const char *label,
        const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *value,
        bool sync,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > args)
{
  RBX::Analytics::Event::GAReporter *v8; // rbx
  __m128i v12; // xmm1
  double v13; // xmm0_8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  _QWORD *v19; // r14
  __int64 v20; // rbx
  void **v21; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > v22; // [rsp+0h] [rbp-78h] BYREF
  __int128 v23; // [rsp+30h] [rbp-48h]
  float mlf; // [rsp+44h] [rbp-34h]

  v8 = *(RBX::Analytics::Event::GAReporter **)(*((_QWORD *)this + 1) + 8LL * *(unsigned int *)this);
  if ( v8 )
  {
    HIBYTE(v22.table_.bucket_count_) = args.table_.current_;
    LOBYTE(v22.table_.size_) = 0;
    v12 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)value->size_, (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    mlf = value->mlf_;
    v13 = floor((*(double *)_mm_shuffle_epi32(v12, 78).m128i_i64 + *(double *)v12.m128i_i64) / mlf) + 1.0;
    v14 = (unsigned int)(int)v13;
    if ( v13 >= 9.223372036854776e18 )
      v14 = (unsigned int)(int)(v13 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v15 = -1;
    if ( v13 < 1.844674407370955e19 )
      v15 = v14;
    if ( v15 >= 5 )
    {
      v17 = (v15 - 1) | ((v15 - 1) >> 1) | (((v15 - 1) | ((v15 - 1) >> 1)) >> 2);
      v18 = v17 | (v17 >> 4) | ((v17 | (v17 >> 4)) >> 8);
      v16 = (v18 | (v18 >> 16) | ((v18 | (v18 >> 16)) >> 32)) + 1;
    }
    else
    {
      v16 = 4;
    }
    *(_QWORD *)&v22.table_.mlf_ = v16;
    v22.table_.max_load_ = 0;
    *(float *)&v22.table_.buckets_ = mlf;
    v23 = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v22.table_.size_,
      value);
    *(_DWORD *)&v22.table_.current_ = HIBYTE(v22.table_.bucket_count_);
    RBX::Analytics::Event::GAReporter::trackEventWithArgs(
      v8,
      category,
      action,
      label,
      v22,
      (int64_t)&v22.table_.size_,
      sync);
    v19 = (_QWORD *)*((_QWORD *)&v23 + 1);
    if ( *((_QWORD *)&v23 + 1) )
    {
      if ( v22.table_.max_load_ )
      {
        v20 = *(_QWORD *)&v22.table_.mlf_;
        v21 = *(void ***)(*((_QWORD *)&v23 + 1) + 8LL * *(_QWORD *)&v22.table_.mlf_);
        do
        {
          v19[v20] = *v21;
          if ( ((_BYTE)v21[5] & 1) != 0 )
            operator delete(v21[7]);
          if ( ((_BYTE)v21[2] & 1) != 0 )
            operator delete(v21[4]);
          operator delete(v21);
          --v22.table_.max_load_;
          v21 = (void **)v19[v20];
        }
        while ( v21 );
        v19 = (_QWORD *)*((_QWORD *)&v23 + 1);
      }
      operator delete(v19);
    }
  }
  else if ( byte_2A111E0 )
  {
    FLog::FastLog(byte_2A111E0, "Google analytics not initialized!", 0);
  }
}


// Address: 0x1204130 | Name: _ZN3RBX9Analytics5Event15GAReporterState35trackEventWithArgsWithoutThrottlingEPKcS4_S4_N5boost9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEESE_NS5_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SE_EEEEEElbi
void __fastcall RBX::Analytics::Event::GAReporterState::trackEventWithArgsWithoutThrottling(
        RBX::Analytics::Event::GAReporterState *this,
        const char *category,
        const char *action,
        const char *label,
        int64_t value,
        bool sync,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > args)
{
  RBX::Analytics::Event::GAReporter *v8; // rbx
  __m128i v12; // xmm1
  double v13; // xmm0_8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  size_t v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  _QWORD *v19; // r14
  size_t max_load; // rbx
  void **v21; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > v22; // [rsp-10h] [rbp-88h] BYREF
  int v23; // [rsp+20h] [rbp-58h]
  __int128 v24; // [rsp+28h] [rbp-50h]
  int v25; // [rsp+3Ch] [rbp-3Ch]
  size_t bucket_count_low; // [rsp+40h] [rbp-38h]

  v8 = *(RBX::Analytics::Event::GAReporter **)(*((_QWORD *)this + 1) + 8LL * *(unsigned int *)this);
  if ( v8 )
  {
    bucket_count_low = LODWORD(args.table_.bucket_count_);
    HIBYTE(v22.table_.size_) = args.table_.current_;
    LOBYTE(v22.table_.mlf_) = 0;
    v12 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(value + 16), (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    v25 = *(int *)(value + 24);
    v13 = floor((*(double *)_mm_shuffle_epi32(v12, 78).m128i_i64 + *(double *)v12.m128i_i64) / *(float *)&v25) + 1.0;
    v14 = (unsigned int)(int)v13;
    if ( v13 >= 9.223372036854776e18 )
      v14 = (unsigned int)(int)(v13 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v15 = -1;
    if ( v13 < 1.844674407370955e19 )
      v15 = v14;
    if ( v15 >= 5 )
    {
      v17 = (v15 - 1) | ((v15 - 1) >> 1) | (((v15 - 1) | ((v15 - 1) >> 1)) >> 2);
      v18 = v17 | (v17 >> 4) | ((v17 | (v17 >> 4)) >> 8);
      v16 = (v18 | (v18 >> 16) | ((v18 | (v18 >> 16)) >> 32)) + 1;
    }
    else
    {
      v16 = 4;
    }
    v22.table_.max_load_ = v16;
    v22.table_.buckets_ = 0;
    v23 = v25;
    v24 = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v22.table_.mlf_,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)value);
    v22.table_.bucket_count_ = bucket_count_low;
    *(_QWORD *)&v22.table_.current_ = HIBYTE(v22.table_.size_);
    RBX::Analytics::Event::GAReporter::trackEventWithArgsWithoutThrottling(
      v8,
      category,
      action,
      label,
      v22,
      (int64_t)&v22.table_.mlf_,
      sync,
      v23);
    v19 = (_QWORD *)*((_QWORD *)&v24 + 1);
    if ( *((_QWORD *)&v24 + 1) )
    {
      if ( v22.table_.buckets_ )
      {
        max_load = v22.table_.max_load_;
        v21 = *(void ***)(*((_QWORD *)&v24 + 1) + 8 * v22.table_.max_load_);
        do
        {
          v19[max_load] = *v21;
          if ( ((_BYTE)v21[5] & 1) != 0 )
            operator delete(v21[7]);
          if ( ((_BYTE)v21[2] & 1) != 0 )
            operator delete(v21[4]);
          operator delete(v21);
          --v22.table_.buckets_;
          v21 = (void **)v19[max_load];
        }
        while ( v21 );
        v19 = (_QWORD *)*((_QWORD *)&v24 + 1);
      }
      operator delete(v19);
    }
  }
  else if ( byte_2A111E0 )
  {
    FLog::FastLog(byte_2A111E0, "Google analytics not initialized!", 0);
  }
}


// Address: 0x1204670 | Name: _ZN3RBX9Analytics24AnalyticsSingletonHolder24getEphemeralCounterStateEv
boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> __cdecl RBX::Analytics::AnalyticsSingletonHolder::getEphemeralCounterState()
{
  _QWORD *v0; // rdi
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> result; // rax
  __int64 v2; // rax
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  if ( !(_BYTE)byte_2A113D8 && __cxa_guard_acquire(&byte_2A113D8) )
  {
    RBX::Analytics::AnalyticsSingletonHolder::AnalyticsSingletonHolder(&stru_2A113A0);
    __cxa_atexit(
      (void (*)(void *))RBX::Analytics::AnalyticsSingletonHolder::~AnalyticsSingletonHolder,
      &stru_2A113A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A113D8);
  }
  v3.m = (boost::mutex *)qword_2A11398;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  result.px = (boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState>::element_type *)qword_2A11390;
  if ( !qword_2A11390 )
  {
    *(_OWORD *)v0 = 0;
    if ( !v3.is_locked )
      goto LABEL_9;
LABEL_8:
    boost::mutex::unlock(v3.m);
    goto LABEL_9;
  }
  *v0 = *(_QWORD *)qword_2A11390;
  v2 = *((_QWORD *)result.px + 1);
  v0[1] = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  if ( v3.is_locked )
    goto LABEL_8;
LABEL_9:
  result.px = v0;
  return result;
}


// Address: 0x1204750 | Name: _ZN3RBX9Analytics24AnalyticsSingletonHolder19getEventIngestStateEv
boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> __cdecl RBX::Analytics::AnalyticsSingletonHolder::getEventIngestState()
{
  _QWORD *v0; // rdi
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> result; // rax
  __int64 v2; // rax
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  if ( !(_BYTE)byte_2A113D8 && __cxa_guard_acquire(&byte_2A113D8) )
  {
    RBX::Analytics::AnalyticsSingletonHolder::AnalyticsSingletonHolder(&stru_2A113A0);
    __cxa_atexit(
      (void (*)(void *))RBX::Analytics::AnalyticsSingletonHolder::~AnalyticsSingletonHolder,
      &stru_2A113A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A113D8);
  }
  v3.m = (boost::mutex *)qword_2A11398;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  result.px = (boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState>::element_type *)qword_2A11390;
  if ( !qword_2A11390 )
  {
    *(_OWORD *)v0 = 0;
    if ( !v3.is_locked )
      goto LABEL_9;
LABEL_8:
    boost::mutex::unlock(v3.m);
    goto LABEL_9;
  }
  *v0 = *(_QWORD *)(qword_2A11390 + 16);
  v2 = *((_QWORD *)result.px + 3);
  v0[1] = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  if ( v3.is_locked )
    goto LABEL_8;
LABEL_9:
  result.px = v0;
  return result;
}


// Address: 0x1204830 | Name: _ZN3RBX9Analytics24AnalyticsSingletonHolder18getGAReporterStateEv
boost::shared_ptr<RBX::Analytics::Event::GAReporterState> __cdecl RBX::Analytics::AnalyticsSingletonHolder::getGAReporterState()
{
  _QWORD *v0; // rdi
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> result; // rax
  __int64 v2; // rax
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  if ( !(_BYTE)byte_2A113D8 && __cxa_guard_acquire(&byte_2A113D8) )
  {
    RBX::Analytics::AnalyticsSingletonHolder::AnalyticsSingletonHolder(&stru_2A113A0);
    __cxa_atexit(
      (void (*)(void *))RBX::Analytics::AnalyticsSingletonHolder::~AnalyticsSingletonHolder,
      &stru_2A113A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A113D8);
  }
  v3.m = (boost::mutex *)qword_2A11398;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  result.px = (boost::shared_ptr<RBX::Analytics::Event::GAReporterState>::element_type *)qword_2A11390;
  if ( !qword_2A11390 )
  {
    *(_OWORD *)v0 = 0;
    if ( !v3.is_locked )
      goto LABEL_9;
LABEL_8:
    boost::mutex::unlock(v3.m);
    goto LABEL_9;
  }
  *v0 = *(_QWORD *)(qword_2A11390 + 32);
  v2 = *((_QWORD *)result.px + 5);
  v0[1] = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  if ( v3.is_locked )
    goto LABEL_8;
LABEL_9:
  result.px = v0;
  return result;
}


// Address: 0x1207150 | Name: _ZN3RBX9Analytics24AnalyticsSingletonHolderC2Ev
void __fastcall RBX::Analytics::AnalyticsSingletonHolder::AnalyticsSingletonHolder(
        RBX::Analytics::AnalyticsSingletonHolder *this)
{
  __int64 v1; // rsi
  rbx::signals::scoped_connection *p_httpDisableHandler; // r14
  boost::detail::sp_if_not_array<RBX::Analytics::EphemeralCounter::EphemeralCounterState>::type v3; // rax
  boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> v4; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::Analytics::EventIngest::EventIngestState>::type v6; // rax
  boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> v7; // xmm0
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_if_not_array<RBX::Analytics::Event::GAReporterState>::type v9; // rax
  boost::shared_ptr<RBX::Analytics::Event::GAReporterState> v10; // xmm0
  boost::detail::sp_counted_base *v11; // rbx
  boost::mutex *v12; // rbx
  void *v13; // rdi
  std::function<void ()> handler; // [rsp+0h] [rbp-78h] BYREF
  std::function<void ()> *v15; // [rsp+30h] [rbp-48h]
  unsigned __int64 v16; // [rsp+48h] [rbp-30h]

  v16 = __readfsqword(0x28u);
  p_httpDisableHandler = &this->httpDisableHandler;
  this->gaState = 0;
  this->eventIngest = 0;
  this->ephemeralCounter = 0;
  this->httpDisableHandler.con.weak_slot.p_ = 0;
  v3 = boost::make_shared<RBX::Analytics::EphemeralCounter::EphemeralCounterState>();
  v4 = *(boost::shared_ptr<RBX::Analytics::EphemeralCounter::EphemeralCounterState> *)handler.__buf_.__lx;
  *(_OWORD *)handler.__buf_.__lx = 0;
  pi = this->ephemeralCounter.pn.pi_;
  this->ephemeralCounter = v4;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v1,
        v3.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( *(_QWORD *)&handler.__buf_.__lx[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, boost::detail::sp_counted_base *))(**(_QWORD **)&handler.__buf_.__lx[8]
                                                                                + 16LL))(
        *(_QWORD *)&handler.__buf_.__lx[8],
        v1,
        v3.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&handler.__buf_.__lx[8] + 24LL))(*(_QWORD *)&handler.__buf_.__lx[8]);
    }
  }
  v6 = boost::make_shared<RBX::Analytics::EventIngest::EventIngestState>();
  v7 = *(boost::shared_ptr<RBX::Analytics::EventIngest::EventIngestState> *)handler.__buf_.__lx;
  *(_OWORD *)handler.__buf_.__lx = 0;
  v8 = this->eventIngest.pn.pi_;
  this->eventIngest = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
       + 2))(
        v8,
        v1,
        v6.pn.pi_);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  if ( *(_QWORD *)&handler.__buf_.__lx[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, boost::detail::sp_counted_base *))(**(_QWORD **)&handler.__buf_.__lx[8]
                                                                                + 16LL))(
        *(_QWORD *)&handler.__buf_.__lx[8],
        v1,
        v6.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&handler.__buf_.__lx[8] + 24LL))(*(_QWORD *)&handler.__buf_.__lx[8]);
    }
  }
  v9 = boost::make_shared<RBX::Analytics::Event::GAReporterState>();
  v10 = *(boost::shared_ptr<RBX::Analytics::Event::GAReporterState> *)handler.__buf_.__lx;
  *(_OWORD *)handler.__buf_.__lx = 0;
  v11 = this->gaState.pn.pi_;
  this->gaState = v10;
  if ( v11 )
  {
    if ( !_InterlockedSub(&v11->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base
       + 2))(
        v11,
        v1,
        v9.pn.pi_);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  if ( *(_QWORD *)&handler.__buf_.__lx[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, boost::detail::sp_counted_base *))(**(_QWORD **)&handler.__buf_.__lx[8]
                                                                                + 16LL))(
        *(_QWORD *)&handler.__buf_.__lx[8],
        v1,
        v9.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler.__buf_.__lx[8] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&handler.__buf_.__lx[8] + 24LL))(*(_QWORD *)&handler.__buf_.__lx[8]);
    }
  }
  qword_2A11390 = (__int64)this;
  v12 = (boost::mutex *)operator new(0x28u);
  boost::mutex::mutex(v12);
  qword_2A11398 = (__int64)v12;
  if ( byte_2B180D8 && stru_2A11228.value )
  {
    *(_QWORD *)&handler.__buf_.__lx[16] = &off_28A2958;
    v15 = (std::function<void ()> *)&handler.__buf_.__lx[16];
    RBX::httpRegisterDisableSignal(handler);
    if ( rbx::signals::connection::operator!=(&p_httpDisableHandler->con, (const rbx::signals::connection *)&handler) )
    {
      rbx::signals::connection::disconnect(&p_httpDisableHandler->con);
      rbx::signals::connection::operator=(&p_httpDisableHandler->con, (const rbx::signals::connection *)&handler);
    }
    v13 = *(void **)handler.__buf_.__lx;
    if ( *(_QWORD *)handler.__buf_.__lx
      && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)handler.__buf_.__lx + 4LL), 1u) )
    {
      operator delete(v13);
    }
    if ( &handler.__buf_.__lx[16] == (unsigned __int8 *)v15 )
    {
      (*(void (__fastcall **)(std::function<void ()> *))(*(_QWORD *)v15->__buf_.__lx + 32LL))(v15);
    }
    else if ( v15 )
    {
      (*(void (**)(void))(*(_QWORD *)v15->__buf_.__lx + 40LL))();
    }
  }
}


// Address: 0x12074f0 | Name: _ZN3RBX9Analytics24AnalyticsSingletonHolderD2Ev
void __fastcall RBX::Analytics::AnalyticsSingletonHolder::~AnalyticsSingletonHolder(
        RBX::Analytics::AnalyticsSingletonHolder *this)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v3; // r15
  boost::detail::sp_counted_base *v4; // rbx
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::unique_lock<boost::mutex> v9; // [rsp+8h] [rbp-30h] BYREF

  if ( byte_2B180D8 && stru_2A11228.value )
    RBX::Analytics::shutDownAndFlushDeferredEvents();
  v9.m = (boost::mutex *)qword_2A11398;
  v9.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v9);
  this->ephemeralCounter.px = 0;
  pi = this->ephemeralCounter.pn.pi_;
  v3 = this->eventIngest.pn.pi_;
  *(_OWORD *)&this->ephemeralCounter.pn.pi_ = 0;
  *(_OWORD *)&this->eventIngest.pn.pi_ = 0;
  v4 = this->gaState.pn.pi_;
  this->gaState.pn.pi_ = 0;
  qword_2A11390 = 0;
  if ( v9.is_locked )
    boost::mutex::unlock(v9.m);
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rbx::signals::connection::disconnect(&this->httpDisableHandler.con);
  p = this->httpDisableHandler.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  v6 = this->gaState.pn.pi_;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  v7 = this->eventIngest.pn.pi_;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = this->ephemeralCounter.pn.pi_;
  if ( v8 && !_InterlockedSub(&v8->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
    if ( !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  }
}


// Address: 0x1207a10 | Name: _ZN3RBX9Analytics16EphemeralCounter21EphemeralCounterStateC2Ev
void __fastcall RBX::Analytics::EphemeralCounter::EphemeralCounterState::EphemeralCounterState(
        RBX::Analytics::EphemeralCounter::EphemeralCounterState *this)
{
  *(_BYTE *)this = 1;
  RBX::DeferredEphemeral::DeferredEphemeral((RBX::Analytics::EphemeralCounter::EphemeralCounterState *)((char *)this + 16));
  *((_OWORD *)this + 20) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 42) = 0;
  RBX::SimpleTimer::SimpleTimer((RBX::SimpleTimer *)((char *)this + 344));
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *((_QWORD *)this + 49) = 0;
  boost::mutex::mutex((boost::mutex *)this + 10);
  *((_OWORD *)this + 28) = 0;
  *((_QWORD *)this + 55) = (char *)this + 448;
}


// Address: 0x1207b80 | Name: _ZN3RBX9Analytics16EphemeralCounter21EphemeralCounterStateD2Ev
void __fastcall RBX::Analytics::EphemeralCounter::EphemeralCounterState::~EphemeralCounterState(
        RBX::Analytics::EphemeralCounter::EphemeralCounterState *this)
{
  RBX::DeferredEphemeral::requestShutdown((RBX::Analytics::EphemeralCounter::EphemeralCounterState *)((char *)this + 16));
  if ( stru_2A112B0.value )
    RBX::DeferredEphemeralV2::requestShutdown((RBX::Analytics::EphemeralCounter::EphemeralCounterState *)((char *)this + 304));
  std::__tree<std::string>::destroy(
    (std::__tree<std::string> *)((char *)this + 440),
    *((std::__tree<std::string>::__node_pointer *)this + 56));
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 10) == 4 )
    ;
  RBX::DeferredEphemeralV2::~DeferredEphemeralV2((RBX::Analytics::EphemeralCounter::EphemeralCounterState *)((char *)this + 304));
  RBX::DeferredEphemeral::~DeferredEphemeral((RBX::Analytics::EphemeralCounter::EphemeralCounterState *)((char *)this + 16));
}


// Address: 0x1207c40 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestStateC2Ev
void __fastcall RBX::Analytics::EventIngest::EventIngestState::EventIngestState(
        RBX::Analytics::EventIngest::EventIngestState *this)
{
  __m128i *v1; // rax
  __int128 v2; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_BYTE *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0x10u;
  *((_DWORD *)this + 6) = 1065353216;
  *((_OWORD *)this + 2) = 0;
  *((_BYTE *)this + 48) = 0;
  *(_OWORD *)((char *)this + 56) = 0x10u;
  *((_DWORD *)this + 18) = 1065353216;
  *((_OWORD *)this + 5) = 0;
  *((_BYTE *)this + 96) = 0;
  *(_OWORD *)((char *)this + 104) = 0x10u;
  *((_DWORD *)this + 30) = 1065353216;
  *((_OWORD *)this + 8) = 0;
  v1 = (__m128i *)operator new(0x20u);
  ptr = v1;
  v2 = xmmword_3E8C30;
  *v1 = _mm_loadu_si128((const __m128i *)&xmmword_3FD829);
  strcpy(&v1->m128i_i8[15], "erThread");
  RBX::Analytics::EventIngest::DeferredReporter::DeferredReporter(
    (RBX::Analytics::EventIngest::EventIngestState *)((char *)this + 144),
    (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1207e40 | Name: _ZN3RBX9Analytics11EventIngest16EventIngestStateD2Ev
void __fastcall RBX::Analytics::EventIngest::EventIngestState::~EventIngestState(
        RBX::Analytics::EventIngest::EventIngestState *this)
{
  char *v2; // rdi
  bucket *v3; // rbx

  RBX::Analytics::EventIngest::DeferredReporter::requestShutdown((RBX::Analytics::EventIngest::EventIngestState *)((char *)this + 144));
  RBX::Analytics::EventIngest::DeferredReporter::~DeferredReporter((RBX::Analytics::EventIngest::EventIngestState *)((char *)this + 144));
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)this
  + 2);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)this
  + 1);
  v2 = (char *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v3 = (bucket *)&v2[8 * *((_QWORD *)this + 1)];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::queue<std::string>>>,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::queue<std::string> > >,std::string,std::queue<std::string>,boost::hash<std::string>,std::equal_to<std::string > > > *)this,
          v3);
      while ( v3->next_ );
      v2 = (char *)*((_QWORD *)this + 5);
    }
    operator delete(v2);
    *((_OWORD *)this + 2) = 0;
  }
}


// Address: 0x1207ef0 | Name: _ZN3RBX9Analytics11EventIngest16DeferredReporterD2Ev
void __fastcall RBX::Analytics::EventIngest::DeferredReporter::~DeferredReporter(
        RBX::Analytics::EventIngest::DeferredReporter *this)
{
  volatile signed __int32 *v1; // r14
  volatile signed __int32 *v2; // rbx

  std::__tree<std::__value_type<std::string,std::queue<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::queue<std::string>>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::queue<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::queue<std::string> > > > *)this
  + 6,
    *((std::__tree<std::__value_type<std::string,std::queue<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::queue<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::queue<std::string> > > >::__node_pointer *)this
    + 19));
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 56)) == 4 )
    ;
  while ( pthread_cond_destroy((pthread_cond_t *)this + 2) == 4 )
    ;
  boost::thread::detach((boost::thread *)((char *)this + 40));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1208220 | Name: j__ZN3RBX9Analytics30shutDownAndFlushDeferredEventsEv
// attributes: thunk
void __fastcall RBX::Analytics::shutDownAndFlushDeferredEvents(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_Analytics_cpp:1887:65),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_Analytics_cpp:1887:65)>,void ()> *this)
{
  _ZN3RBX9Analytics30shutDownAndFlushDeferredEventsEv();
}


// Address: 0x120a050 | Name: _GLOBAL__sub_I_Analytics.cpp
void __cdecl GLOBAL__sub_I_Analytics_cpp()
{
  _BYTE *v0; // rbx

  qword_2A110C0 = (__int64)boost::system::generic_category();
  qword_2A110C8 = (__int64)boost::system::generic_category();
  qword_2A110D0 = (__int64)boost::system::system_category();
  BYTE1(qword_2A110E8) = 116;
  WORD1(qword_2A110E8) = 0;
  HIDWORD(qword_2A110E8) = 0;
  strcpy((char *)&xmmword_2A110D8, "\"LuaAppsErrorCou");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A110D8, &dso_handle);
  dword_2A110F0 = FLog::RegisterString(
                    "LuaAppsDiagErrorCounter",
                    (std::string *)&xmmword_2A110D8,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A11100 = 0;
  qword_2A11110 = 0;
  qword_2A11110 = (__int64)operator new(0x30u);
  xmmword_2A11100 = xmmword_3E8C20;
  strcpy((char *)qword_2A11110, "LuaAppsDiagRateLimitedErrorsCount");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11100, &dso_handle);
  dword_2A11118 = FLog::RegisterString(
                    "LuaAppsDiagRateLimitedErrorsCounter",
                    (std::string *)&xmmword_2A11100,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A11120 = 0;
  qword_2A11130 = 0;
  qword_2A11130 = (__int64)operator new(0x20u);
  xmmword_2A11120 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)qword_2A11130, "LuaAppsPageLoadTimeCatalog");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11120, &dso_handle);
  dword_2A11138 = FLog::RegisterString(
                    "LuaAppsDiagPageLoadTimeCatalog",
                    (std::string *)&xmmword_2A11120,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A11140 = 0;
  qword_2A11150 = 0;
  qword_2A11150 = (__int64)operator new(0x20u);
  xmmword_2A11140 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)qword_2A11150, "LuaAppsPageLoadTimeGames");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11140, &dso_handle);
  dword_2A11158 = FLog::RegisterString(
                    "LuaAppsDiagPageLoadTimeGames",
                    (std::string *)&xmmword_2A11140,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A11160 = 0;
  qword_2A11170 = 0;
  qword_2A11170 = (__int64)operator new(0x20u);
  xmmword_2A11160 = xmmword_3E8C30;
  strcpy((char *)qword_2A11170, "LuaAppsPageLoadTimeHome");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11160, &dso_handle);
  dword_2A11178 = FLog::RegisterString(
                    "LuaAppsDiagPageLoadTimeHome",
                    (std::string *)&xmmword_2A11160,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A11180 = 0;
  qword_2A11190 = 0;
  qword_2A11190 = (__int64)operator new(0x20u);
  xmmword_2A11180 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A11190, "LuaAppsPageLoadTimeItemDetails");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11180, &dso_handle);
  dword_2A11198 = FLog::RegisterString(xmmword_3F85C2, (std::string *)&xmmword_2A11180, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A111A0 = 0;
  qword_2A111B0 = 0;
  qword_2A111B0 = (__int64)operator new(0x20u);
  xmmword_2A111A0 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)qword_2A111B0, "LuaAppsLoadTimeAvatarModel");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A111A0, &dso_handle);
  dword_2A111B8 = FLog::RegisterString(
                    "LuaAppsDiagLoadTimeAvatarModel",
                    (std::string *)&xmmword_2A111A0,
                    FastVarType::FASTVARTYPE_STATIC);
  qword_2A111D0 = 0;
  byte_2A111C0 = 28;
  strcpy((char *)&qword_2A111C1, "LuaShellErrors");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A111C0, &dso_handle);
  dword_2A111D8 = FLog::RegisterString(
                    "LuaErrorsInfluxSeries",
                    (std::string *)&byte_2A111C0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A111DC = FLog::RegisterInt("LuaErrorsInfluxThrottling", &dword_285ABE8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A111E4 = FLog::RegisterLogGroup("GoogleAnalyticsTracking", &byte_2A111E0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A111E8.value = 0;
  stru_2A111E8.name = "DebugAnalyticsForceLotteryWin";
  dword_2A111F8 = FLog::RegisterFlag("DebugAnalyticsForceLotteryWin", &stru_2A111E8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A111FC = FLog::RegisterInt(
                    "AnalyticsDeferredEphemeralReportingIntervalSeconds",
                    &dword_285AC08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11200 = FLog::RegisterInt("AnalyticsMaxDeferredStats", &dword_285AC18, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11204 = FLog::RegisterInt("AnalyticsMaxSendWaitTimeMs", &dword_285AC28, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11208 = FLog::RegisterInt("AnalyticsMaxShutdownWaitTimeMs", &dword_285AC38, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11210 = FLog::RegisterLogGroup(
                    "AnalyticsDeferredEphemeralReportingDiagnostic",
                    &byte_2A1120C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11214 = FLog::RegisterInt(
                    "AnalyticsDeferredEventIngestReportingIntervalSeconds",
                    &dword_285AC50,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1121C = FLog::RegisterLogGroup(
                    "AnalyticsDeferredReporterDiagnostic",
                    &byte_2A11218,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11220 = FLog::RegisterInt(
                    "AnalyticsMaxEventIngestPostArrayLength",
                    &dword_285AC68,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11224 = FLog::RegisterInt("ReleaseEventStreamThreshold", &dword_285AC78, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11228.value = 0;
  stru_2A11228.name = "AnalyticsReportHttpStatsAtExit";
  dword_2A11238 = FLog::RegisterFlag("AnalyticsReportHttpStatsAtExit", &stru_2A11228, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11240.value = 0;
  stru_2A11240.name = "NonBlockingAnalyticsExit";
  dword_2A11250 = FLog::RegisterFlag("NonBlockingAnalyticsExit", &stru_2A11240, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11258.value = 0;
  stru_2A11258.name = "AnalyticsMetricsByVersion";
  dword_2A11268 = FLog::RegisterFlag("AnalyticsMetricsByVersion", &stru_2A11258, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A11270 = 0;
  qword_2A11280 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11270, &dso_handle);
  dword_2A11288 = FLog::RegisterString(
                    "AnalyticsMetricsByVersionList",
                    (std::string *)&xmmword_2A11270,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A11290 = 0;
  qword_2A112A0 = 0;
  xmmword_2A11290 = 14;
  *(_QWORD *)((char *)&xmmword_2A11290 + 1) = 0x7363697274656DLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11290, &dso_handle);
  dword_2A112A8 = FLog::RegisterString(
                    "PerformanceSendMeasurementAPISubdomain",
                    (std::string *)&xmmword_2A11290,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A112B0.value = 0;
  stru_2A112B0.name = "UsingSendMeasureBatch2";
  dword_2A112C0 = FLog::RegisterFlag("UsingSendMeasureBatch2", &stru_2A112B0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A112C4 = FLog::RegisterInt("MeasurementsMaxPendingReports", &dword_285ACB8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A112C8 = FLog::RegisterInt("MeasurementsMaxPendingTime", &dword_285ACC8, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A112D0 = 0;
  qword_2A112E0 = 0;
  v0 = operator new(0xC0u);
  qword_2A112E0 = (__int64)v0;
  xmmword_2A112D0 = xmmword_3E7250;
  memcpy(
    v0,
    "https://c0ak.rbxcdn.com/test-50kb.png|glzvw4|https://c0cfly.rbxcdn.com/test-50kb.png|glyhbo|https://c0hw.rbxcdn.com/"
    "test-50kb.png|glvo6s|https://c0ll.rbxcdn.com/test-50kb.png|glx2r8",
    0xB5u);
  v0[181] = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A112D0, &dso_handle);
  dword_2A112E8 = FLog::RegisterString(
                    "AnalyticsNS1BeaconConfig",
                    (std::string *)&xmmword_2A112D0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  unk_2A112F8 = 0;
  byte_2A112F0 = 12;
  strcpy((char *)&dword_2A112F1, "alpts0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A112F0, &dso_handle);
  dword_2A11308 = FLog::RegisterString(
                    "AnalyticsNS1ApplicationId",
                    (std::string *)&byte_2A112F0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11310 = FLog::RegisterInt(
                    "AnalyticsNS1CDNProbeChancePercent",
                    &dword_2A1130C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11318.value = 0;
  stru_2A11318.name = "AnalyticsCDNProbeOnlyQueryOneHost";
  dword_2A11328 = FLog::RegisterFlag(
                    "AnalyticsCDNProbeOnlyQueryOneHost",
                    &stru_2A11318,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1132C = FLog::RegisterInt(
                    "AnalyticsCDNProbePerHostChancePercent",
                    &dword_285ACF8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11330 = FLog::RegisterInt("AnalyticsNS1CDNProbeTimeoutMs", &ms, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A11338 = FLog::RegisterInt(
                    "AnalyticsCDNProbeInfluxPermyriad",
                    &dword_2A11334,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11340.value = 0;
  stru_2A11340.name = "AnalyticsNS1BeaconSupportLimitedRobloxUrls";
  dword_2A11350 = FLog::RegisterFlag(
                    "AnalyticsNS1BeaconSupportLimitedRobloxUrls",
                    &stru_2A11340,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  kByVersionList = 0;
  qword_2A11368 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &kByVersionList, &dso_handle);
}


