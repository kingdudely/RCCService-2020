// Address: 0x12d8820 | Name: _ZNK3RBX5Pages10isFinishedEv
bool __fastcall RBX::Pages::isFinished(const RBX::Pages *this)
{
  return this->finished;
}


// Address: 0x12d8830 | Name: _ZN3RBX5Pages22advanceToNextPageAsyncEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Pages::advanceToNextPageAsync(RBX::Pages *this, __int64 *a2, __int64 *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  void (__fastcall *v6)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v7)(__int128 *, __int128 *, __int64); // rax
  __int64 v8; // [rsp+0h] [rbp-68h] BYREF
  __int128 v9; // [rsp+8h] [rbp-60h] BYREF
  __int64 v10; // [rsp+18h] [rbp-50h]
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int128 v14[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( this->finished )
  {
    strcpy((char *)v14, ",No pages to advance to");
    boost::function1<void,std::string>::operator()(a3, v14);
    if ( (v14[0] & 1) != 0 )
      operator delete(*(void **)&v14[1]);
  }
  else
  {
    v11 = 0;
    v4 = *a2;
    if ( *a2 )
    {
      v11 = *a2;
      if ( (v4 & 1) != 0 )
      {
        v13 = a2[3];
        v12 = *(_OWORD *)(a2 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v12, 0);
      }
    }
    v8 = 0;
    v5 = *a3;
    if ( *a3 )
    {
      v8 = *a3;
      if ( (v5 & 1) != 0 )
      {
        v10 = a3[3];
        v9 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v9, 0);
      }
    }
    (*((void (__fastcall **)(RBX::Pages *, __int64 *, __int64 *))this->_vptr$EventSource + 38))(this, &v11, &v8);
    if ( v8 )
    {
      if ( (v8 & 1) == 0 )
      {
        v6 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
        if ( v6 )
          v6(&v9, &v9, 2);
      }
      v8 = 0;
    }
    if ( v11 )
    {
      if ( (v11 & 1) == 0 )
      {
        v7 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v11 & 0xFFFFFFFFFFFFFFFELL);
        if ( v7 )
          v7(&v12, &v12, 2);
      }
    }
  }
}


// Address: 0x12d8a50 | Name: _ZN3RBX5PagesC2Ev
void __fastcall RBX::Pages::Pages(RBX::Pages *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A6B58;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2890588;
  this->finished = 0;
  *(_OWORD *)&this->httpRequestType = 0;
  HIDWORD(this->currentPage.pn.pi_) = 0;
}


// Address: 0x12d8ab0 | Name: _ZN3RBX5PagesC2ENS_15HttpRequestTypeE
void __fastcall RBX::Pages::Pages(RBX::Pages *this, RBX::HttpRequestType requestType)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A6B58;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2890588;
  this->finished = 0;
  this->httpRequestType = requestType;
  this->currentPage = 0;
}


// Address: 0x12d8b10 | Name: _ZN3RBX13StandardPagesC2EN5boost8weak_ptrINS_9DataModelEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESD_NS_15HttpRequestTypeE
void __fastcall RBX::StandardPages::StandardPages(
        RBX::Described<RBX::StandardPages,RBX::Pages> *this,
        boost::weak_ptr<RBX::DataModel> weakDM,
        const std::string *requestUrl,
        const std::string *fieldName,
        RBX::HttpRequestType httpRequestType)
{
  RBX::HttpRequestType v5; // r14d
  boost::detail::sp_counted_base *pi; // r15
  __int64 v8; // rax

  v5 = (int)fieldName;
  pi = weakDM.pn.pi_;
  RBX::Described<RBX::StandardPages,RBX::Pages>::Described<>(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A64A0;
  *((_QWORD *)this + 19) = *(_QWORD *)weakDM.px;
  v8 = *((_QWORD *)weakDM.px + 1);
  *((_QWORD *)this + 20) = v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 12), 1u);
  std::string::basic_string((char *)this + 168, requestUrl);
  std::string::basic_string((char *)this + 192, pi);
  *((_DWORD *)this + 54) = 1;
  this->httpRequestType = v5;
}


// Address: 0x12d8c20 | Name: _ZN3RBX13StandardPages14fetchNextChunkEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::StandardPages::fetchNextChunk(RBX::StandardPages *this, __int64 *rsi0, __int64 *rdx0)
{
  volatile signed __int32 *v4; // rbp
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rax
  const char *v8; // rbp
  __int64 v9; // rcx
  RBX::HttpRequestType v10; // ebp
  __int64 v11; // rax
  __int64 v12; // rax
  boost::shared_ptr<RBX::StandardPages> v13; // rdx
  __int64 v14; // rax
  boost::shared_ptr<RBX::StandardPages> v15; // rdx
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  void (__fastcall *v19)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v20; // rbx
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  _BYTE a3[104]; // [rsp+0h] [rbp-1C8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-160h]
  boost::arg<1> a2[8]; // [rsp+70h] [rbp-158h] BYREF
  __int128 v28; // [rsp+78h] [rbp-150h] BYREF
  __int64 v29; // [rsp+88h] [rbp-140h]
  char v30; // [rsp+90h] [rbp-138h] BYREF
  volatile signed __int32 *v31; // [rsp+98h] [rbp-130h]
  boost::function<void (std::string)>_0 v32; // [rsp+A0h] [rbp-128h] BYREF
  char a1; // [rsp+C0h] [rbp-108h] BYREF
  volatile signed __int32 *v34; // [rsp+C8h] [rbp-100h]
  boost::function<void (std::string)>_0 v35; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE v36[16]; // [rsp+F0h] [rbp-D8h] BYREF
  void *v37; // [rsp+100h] [rbp-C8h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::StandardPages,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::StandardPages> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v38; // [rsp+108h] [rbp-C0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::StandardPages,std::string,boost::function<void ()>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::StandardPages> >,boost::arg<1>,boost::_bi::value<boost::function<void ()> >,boost::_bi::value<boost::function<void (std::string)> > > > v39; // [rsp+148h] [rbp-80h] BYREF

  *(_QWORD *)a3 = 0;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  *(_QWORD *)&a3[8] = v4;
  if ( !v4 )
  {
LABEL_9:
    v4 = 0;
LABEL_10:
    *(_QWORD *)&a3[32] = operator new(0x30u);
    *(_OWORD *)&a3[16] = xmmword_3E8C20;
    strcpy(*(char **)&a3[32], "OrderedDataStore no longer exists");
    boost::function1<void,std::string>::operator()(rdx0, (__int128 *)&a3[16]);
    if ( (a3[16] & 1) != 0 )
      operator delete(*(void **)&a3[32]);
    if ( !v4 )
      return;
LABEL_13:
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    return;
  }
  v5 = *((_DWORD *)v4 + 2);
  do
  {
    if ( !v5 )
    {
      *(_QWORD *)&a3[8] = 0;
      goto LABEL_9;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
  }
  while ( v6 != v5 );
  *(_QWORD *)a3 = *((_QWORD *)this + 19);
  if ( !*(_QWORD *)a3 )
    goto LABEL_10;
  v7 = std::string::find((char *)this + 192, 63, 0);
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
    v8 = (const char *)*((_QWORD *)this + 26);
  else
    v8 = (char *)this + 193;
  v9 = 38;
  if ( v7 == -1 )
    v9 = 63;
  RBX::format((RBX *)v36, "%s%cpage=%i", v8, v9, *((_DWORD *)this + 54));
  v10 = *((_DWORD *)this + 33);
  RBX::shared_from<RBX::StandardPages>(this);
  *(_QWORD *)&a2[0].gap0 = 0;
  v11 = *rsi0;
  if ( *rsi0 )
  {
    *(_QWORD *)&a2[0].gap0 = *rsi0;
    if ( (v11 & 1) != 0 )
    {
      v29 = rsi0[3];
      v28 = *(_OWORD *)(rsi0 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(rsi0 + 1, &v28, 0);
    }
  }
  *(_QWORD *)&a3[80] = 0;
  v12 = *rdx0;
  if ( *rdx0 )
  {
    *(_QWORD *)&a3[80] = *rdx0;
    if ( (v12 & 1) != 0 )
    {
      v26 = rdx0[3];
      *(_OWORD *)&a3[88] = *(_OWORD *)(rdx0 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &a3[88], 0);
    }
  }
  v13.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  v13.px = 0;
  boost::bind<void,RBX::StandardPages,std::string,boost::function<void ()(void)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::StandardPages>,boost::arg<1>,boost::function<void ()(void)>,boost::function<void ()(std::string)>>(
    &v39,
    (void (*)(RBX::StandardPages *, std::string, boost::function<void ()>, boost::function<void (std::string)>))&RBX::StandardPages::processFetchSuccess,
    v13,
    (boost::arg<1>)a2,
    *(boost::function<void ()>_0 *)a3,
    *(boost::function<void (std::string)>_0 *)&a3[32]);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::StandardPages,std::string,boost::function<void ()(void)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::StandardPages>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &v35,
    *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::StandardPages,std::string,boost::function<void ()>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::StandardPages> >,boost::arg<1>,boost::_bi::value<boost::function<void ()> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a3,
    (boost::enable_if_c<true,int>::type)&v39);
  RBX::shared_from<RBX::StandardPages>(this);
  *(_QWORD *)&a3[48] = 0;
  v14 = *rdx0;
  if ( *rdx0 )
  {
    *(_QWORD *)&a3[48] = *rdx0;
    if ( (v14 & 1) != 0 )
    {
      *(_QWORD *)&a3[72] = rdx0[3];
      *(_OWORD *)&a3[56] = *(_OWORD *)(rdx0 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &a3[56], 0);
    }
  }
  v15.pn.pi_ = (boost::detail::sp_counted_base *)&v30;
  v15.px = 0;
  boost::bind<void,RBX::StandardPages,std::string,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::StandardPages>,boost::arg<1>,boost::function<void ()(std::string)>>(
    &v38,
    (void (*)(RBX::StandardPages *, std::string, boost::function<void (std::string)>))RBX::StandardPages::processFetchError,
    v15,
    (boost::arg<1>)&a3[48],
    *(boost::function<void (std::string)>_0 *)a3);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::StandardPages,std::string,boost::function<void ()(std::string)>>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::StandardPages>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &v32,
    *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::StandardPages,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::StandardPages> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > *)a3,
    (boost::enable_if_c<true,int>::type)&v38);
  RBX::httpRbxApiGetAsync(
    (const std::string *)v36,
    v10,
    (const boost::shared_ptr<RBX::DataModel> *)a3,
    *(boost::function<void (std::string)>_0 *)a3,
    *(boost::function<void (std::string)>_0 *)&a3[32]);
  if ( v32.vtable )
  {
    if ( ((__int64)v32.vtable & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v32.functor, &v32.functor, 2);
    }
    v32.vtable = 0;
  }
  if ( v38.l_.a3_.t_.vtable )
  {
    if ( ((__int64)v38.l_.a3_.t_.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v38.l_.a3_.t_.functor, &v38.l_.a3_.t_.functor, 2);
    }
    v38.l_.a3_.t_.vtable = 0;
  }
  pi = v38.l_.a1_.t_.pn.pi_;
  if ( v38.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v38.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( *(_QWORD *)&a3[48] )
  {
    if ( (a3[48] & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&a3[56], &a3[56], 2);
    }
    *(_QWORD *)&a3[48] = 0;
  }
  v20 = v31;
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  if ( v35.vtable )
  {
    if ( ((__int64)v35.vtable & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v35.functor, &v35.functor, 2);
    }
    v35.vtable = 0;
  }
  boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::StandardPages>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage4(&v39.l_);
  if ( *(_QWORD *)&a3[80] )
  {
    if ( (a3[80] & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[80] & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&a3[88], &a3[88], 2);
    }
    *(_QWORD *)&a3[80] = 0;
  }
  if ( *(_QWORD *)&a2[0].gap0 )
  {
    if ( (a2[0].gap0 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v28, &v28, 2);
    }
    *(_QWORD *)&a2[0].gap0 = 0;
  }
  v24 = v34;
  if ( v34 )
  {
    if ( !_InterlockedSub(v34 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  v4 = *(volatile signed __int32 **)&a3[8];
  if ( *(_QWORD *)&a3[8] )
    goto LABEL_13;
}


// Address: 0x12d9460 | Name: _ZN3RBXL18httpRbxApiGetAsyncERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS_15HttpRequestTypeERKN5boost10shared_ptrINS_9DataModelEEENSA_8functionIFvS6_EEESI_
void __fastcall RBX::httpRbxApiGetAsync(
        const std::string *url,
        RBX::HttpRequestType httpRequestType,
        const boost::shared_ptr<RBX::DataModel> *dm,
        __int64 *a4,
        __int64 *a5)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v8; // rax
  void *v9; // rdi
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int64 v13; // [rsp+0h] [rbp-98h]
  __int128 v14; // [rsp+8h] [rbp-90h] BYREF
  __int64 v15; // [rsp+18h] [rbp-80h]
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int128 v17; // [rsp+28h] [rbp-70h] BYREF
  __int64 v18; // [rsp+38h] [rbp-60h]
  __int128 v19; // [rsp+40h] [rbp-58h] BYREF
  void *v20; // [rsp+50h] [rbp-48h]
  _BYTE v21[16]; // [rsp+58h] [rbp-40h] BYREF
  void *ptr; // [rsp+68h] [rbp-30h]

  if ( !dm->px
    || (px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)((char *)dm->px + 136))->px) == 0 )
  {
    v20 = operator new(0x40u);
    v19 = xmmword_3E49F0;
    strcpy((char *)v20, "Network API call failed. HttpRbxApiService is not present.");
    boost::function1<void,std::string>::operator()(a5, &v19);
    if ( (v19 & 1) == 0 )
      return;
    v9 = v20;
    goto LABEL_24;
  }
  std::string::basic_string(v21, url);
  v16 = 0;
  v8 = *a4;
  if ( *a4 )
  {
    v16 = *a4;
    if ( (v8 & 1) != 0 )
    {
      v18 = a4[3];
      v17 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v17, 0);
    }
  }
  v13 = 0;
  v10 = *a5;
  if ( *a5 )
  {
    v13 = *a5;
    if ( (v10 & 1) != 0 )
    {
      v15 = a5[3];
      v14 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v14, 0);
    }
  }
  RBX::HttpRbxApiService::getAsyncFullUrl((RBX::HttpRbxApiService *)px);
  if ( v13 )
  {
    if ( (v13 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v14, &v14, 2);
    }
  }
  if ( v16 )
  {
    if ( (v16 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v17, &v17, 2);
    }
    v16 = 0;
  }
  if ( (v21[0] & 1) != 0 )
  {
    v9 = ptr;
LABEL_24:
    operator delete(v9);
  }
}


// Address: 0x12d9700 | Name: _ZN3RBX13StandardPages19processFetchSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvvEEENS9_IFvS7_EEE
void __fastcall RBX::StandardPages::processFetchSuccess(__int64 a1, const std::string *a2, _QWORD *a3, _QWORD *a4)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v8; // rdi
  bool v9; // bp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v11; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v12; // rdi
  bool v13; // bl
  boost::detail::sp_counted_base *v14; // rbp
  boost::detail::sp_counted_base *v15; // rbx
  __int128 v16; // kr00_16
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  char v19; // [rsp+Fh] [rbp-F9h] BYREF
  __int128 v20; // [rsp+10h] [rbp-F8h] BYREF
  void *ptr; // [rsp+20h] [rbp-E8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C8h] BYREF
  void *v24; // [rsp+50h] [rbp-B8h]
  __int128 v25; // [rsp+60h] [rbp-A8h] BYREF
  void *v26; // [rsp+70h] [rbp-98h]
  __int128 v27; // [rsp+80h] [rbp-88h] BYREF
  __int128 v28; // [rsp+90h] [rbp-78h] BYREF
  void *v29; // [rsp+A0h] [rbp-68h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v30; // [rsp+A8h] [rbp-60h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v31; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-40h] BYREF
  void *v33; // [rsp+D8h] [rbp-30h]

  valueTable = 0;
  v23 = 0;
  v24 = 0;
  if ( !a2 )
  {
    std::string::assign(&v23, "Request Failed");
    goto LABEL_23;
  }
  if ( !RBX::WebParser::parseJSONTable(a2, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    std::string::assign(&v23, "Can't parse JSON");
LABEL_23:
    RBX::StandardOut::print(MESSAGE_ERROR, (const std::string *)&v23, RBX::StudioGameStateType::NumStudioGameStateTypes);
    std::string::basic_string(&v32, &v23);
    boost::function1<void,std::string>::operator()(a4, &v32);
    if ( (v32 & 1) != 0 )
      operator delete(v33);
    goto LABEL_25;
  }
  px = valueTable.px;
  v31 = valueTable;
  if ( valueTable.pn.pi_ )
    _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
  *((_QWORD *)&v20 + 1) = 25856;
  ptr = 0;
  LOBYTE(v20) = 18;
  *(_QWORD *)((char *)&v20 + 1) = 0x6761506C616E6946LL;
  v8.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v31;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)&v20;
  v9 = RBX::valueTableGet<bool>(v8, (const std::string *)&v19, &px->table_.current_);
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  pi = v31.pn.pi_;
  if ( v31.pn.pi_ )
  {
    if ( !_InterlockedSub(&v31.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v9 )
  {
    v27 = 0;
    v11 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)valueTable.px;
    v30 = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    v12.pn.pi_ = (boost::detail::sp_counted_base *)(a1 + 168);
    v12.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v30;
    v13 = RBX::valueTableGet<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
            v12,
            (const std::string *)&v27,
            v11);
    v14 = v30.pn.pi_;
    if ( v30.pn.pi_ )
    {
      if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v14->_vptr$sp_counted_base + 2))(v14, 0.0);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    if ( v13 )
    {
      if ( v19 )
        *(_BYTE *)(a1 + 128) = 1;
      else
        ++*(_DWORD *)(a1 + 216);
      v16 = v27;
      if ( *((_QWORD *)&v27 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 1u);
      *(_QWORD *)(a1 + 136) = v16;
      v17 = *(volatile signed __int32 **)(a1 + 144);
      *(_QWORD *)(a1 + 144) = *((_QWORD *)&v16 + 1);
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v17 + 16LL))(v17, 0.0);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      if ( !*a3 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v20, "call to empty boost::function");
        *(_QWORD *)&v20 = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v20);
      }
      (*(void (__fastcall **)(_QWORD *, double))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 0.0);
    }
    else
    {
      v25 = 0;
      v26 = 0;
      v26 = operator new(0x20u);
      v25 = xmmword_3E8C30;
      strcpy((char *)v26, "Unexpected web response");
      boost::function1<void,std::string>::operator()(a4, &v25);
      if ( (v25 & 1) != 0 )
        operator delete(v26);
    }
    v18 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
    if ( *((_QWORD *)&v27 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
  }
  else
  {
    v28 = 0;
    v29 = 0;
    v29 = operator new(0x20u);
    v28 = xmmword_3E8C30;
    strcpy((char *)v29, "Unexpected web response");
    boost::function1<void,std::string>::operator()(a4, &v28);
    if ( (v28 & 1) != 0 )
    {
      operator delete(v29);
      if ( (v23 & 1) == 0 )
        goto LABEL_27;
      goto LABEL_26;
    }
  }
LABEL_25:
  if ( (v23 & 1) != 0 )
LABEL_26:
    operator delete(v24);
LABEL_27:
  v15 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
    if ( !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x12d9d00 | Name: _ZN3RBX13StandardPages17processFetchErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::StandardPages::processFetchError(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v4; // rcx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = *(const char **)(a2 + 16);
  else
    v4 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v5, "StandardPages: Request Failed because %s", v4);
  boost::function1<void,std::string>::operator()(a3, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x12d9d80 | Name: _ZN3RBX13LuaWebService26parseWebJSONResponseHelperEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionRN5boost10shared_ptrIKNSB_9unordered13unordered_mapIS7_NS_10Reflection7VariantENSB_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SG_EEEEEEEERS7_
bool __fastcall RBX::LuaWebService::parseWebJSONResponseHelper(
        std::string *response,
        std::exception *exception,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *result,
        std::string *status)
{
  bool v5; // cl
  bool v6; // al
  const char *v7; // rsi

  if ( response )
  {
    v5 = RBX::WebParser::parseJSONTable(response, result, RBX::WebParser::JSONParseCompatibility::Standard);
    v6 = 1;
    if ( v5 )
      return v6;
    v7 = "Can't parse JSON";
  }
  else if ( exception )
  {
    v7 = (const char *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)exception + 16LL))(exception);
  }
  else
  {
    v7 = "Request Failed";
  }
  std::string::assign(status, v7);
  return 0;
}


// Address: 0x12d9dd0 | Name: _ZN3RBX13StandardPages12processFetchEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionN5boost8functionIFvvEEENSC_IFvS7_EEE
void __fastcall RBX::StandardPages::processFetch(
        RBX::StandardPages *this,
        std::string *response,
        std::exception *exception,
        _QWORD *a4,
        _QWORD *a5)
{
  boost::detail::sp_counted_base *v9; // rcx
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v14; // rdi
  bool v15; // bl
  boost::detail::sp_counted_base *v16; // rbp
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v17; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v18; // rdi
  bool v19; // bl
  boost::detail::sp_counted_base *v20; // rbp
  const char *v21; // rsi
  boost::detail::sp_counted_base *v22; // rbx
  __int128 v23; // kr00_16
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  char v26; // [rsp+Fh] [rbp-119h] BYREF
  __int128 v27; // [rsp+10h] [rbp-118h] BYREF
  void *ptr; // [rsp+20h] [rbp-108h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+30h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-D8h] BYREF
  void *v32; // [rsp+60h] [rbp-C8h]
  __int128 v33; // [rsp+70h] [rbp-B8h] BYREF
  void *v34; // [rsp+80h] [rbp-A8h]
  __int128 v35; // [rsp+90h] [rbp-98h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-88h] BYREF
  void *v37; // [rsp+B0h] [rbp-78h]
  RBX::DataModel::LegacyLock v38; // [rsp+B8h] [rbp-70h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v39; // [rsp+C0h] [rbp-68h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v40; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v41; // [rsp+E0h] [rbp-48h] BYREF
  void *v42; // [rsp+F0h] [rbp-38h]

  dataModel.px = 0;
  v9 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 20);
  dataModel.pn.pi_ = v9;
  if ( v9 )
  {
    use_count = v9->use_count_;
    while ( use_count )
    {
      v11 = use_count;
      use_count = _InterlockedCompareExchange(&v9->use_count_, use_count + 1, use_count);
      if ( v11 == use_count )
      {
        dataModel.px = (boost::shared_ptr<RBX::DataModel>::element_type *)*((_QWORD *)this + 19);
        goto LABEL_7;
      }
    }
    dataModel.pn.pi_ = 0;
  }
LABEL_7:
  RBX::DataModel::LegacyLock::LegacyLock(
    &v38,
    (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel),
    (RBX::DataModelJob::TaskType)v9);
  pi = dataModel.pn.pi_;
  if ( dataModel.pn.pi_ )
  {
    if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  valueTable = 0;
  v31 = 0;
  v32 = 0;
  if ( !response )
  {
    if ( exception )
      v21 = (const char *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)exception + 16LL))(exception);
    else
      v21 = "Request Failed";
    std::string::assign(&v31, v21);
LABEL_39:
    RBX::StandardOut::print(MESSAGE_ERROR, (const std::string *)&v31, RBX::StudioGameStateType::NumStudioGameStateTypes);
    std::string::basic_string(&v41, &v31);
    boost::function1<void,std::string>::operator()(a5, &v41);
    if ( (v41 & 1) != 0 )
      operator delete(v42);
    goto LABEL_41;
  }
  if ( !RBX::WebParser::parseJSONTable(response, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    std::string::assign(&v31, "Can't parse JSON");
    goto LABEL_39;
  }
  px = valueTable.px;
  v40 = valueTable;
  if ( valueTable.pn.pi_ )
    _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
  *((_QWORD *)&v27 + 1) = 25856;
  ptr = 0;
  LOBYTE(v27) = 18;
  *(_QWORD *)((char *)&v27 + 1) = 0x6761506C616E6946LL;
  v14.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v40;
  v14.pn.pi_ = (boost::detail::sp_counted_base *)&v27;
  v15 = RBX::valueTableGet<bool>(v14, (const std::string *)&v26, &px->table_.current_);
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  v16 = v40.pn.pi_;
  if ( v40.pn.pi_ )
  {
    if ( !_InterlockedSub(&v40.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  if ( v15 )
  {
    v35 = 0;
    v17 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)valueTable.px;
    v39 = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    v18.pn.pi_ = (boost::detail::sp_counted_base *)((char *)this + 168);
    v18.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v39;
    v19 = RBX::valueTableGet<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
            v18,
            (const std::string *)&v35,
            v17);
    v20 = v39.pn.pi_;
    if ( v39.pn.pi_ )
    {
      if ( !_InterlockedSub(&v39.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v20->_vptr$sp_counted_base + 2))(v20, 0.0);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
    if ( v19 )
    {
      if ( v26 )
        *((_BYTE *)this + 128) = 1;
      else
        ++*((_DWORD *)this + 54);
      v23 = v35;
      if ( *((_QWORD *)&v35 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u);
      *((_QWORD *)this + 17) = v23;
      v24 = (volatile signed __int32 *)*((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = *((_QWORD *)&v23 + 1);
      if ( v24 )
      {
        if ( !_InterlockedSub(v24 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v24 + 16LL))(v24, 0.0);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
      }
      if ( !*a4 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v27, "call to empty boost::function");
        *(_QWORD *)&v27 = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v27);
      }
      (*(void (__fastcall **)(_QWORD *, double))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(a4 + 1, 0.0);
    }
    else
    {
      v33 = 0;
      v34 = 0;
      v34 = operator new(0x20u);
      v33 = xmmword_3E8C30;
      strcpy((char *)v34, "Unexpected web response");
      boost::function1<void,std::string>::operator()(a5, &v33);
      if ( (v33 & 1) != 0 )
        operator delete(v34);
    }
    v25 = (volatile signed __int32 *)*((_QWORD *)&v35 + 1);
    if ( *((_QWORD *)&v35 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
  }
  else
  {
    v36 = 0;
    v37 = 0;
    v37 = operator new(0x20u);
    v36 = xmmword_3E8C30;
    strcpy((char *)v37, "Unexpected web response");
    boost::function1<void,std::string>::operator()(a5, &v36);
    if ( (v36 & 1) != 0 )
    {
      operator delete(v37);
      if ( (v31 & 1) == 0 )
        goto LABEL_43;
      goto LABEL_42;
    }
  }
LABEL_41:
  if ( (v31 & 1) != 0 )
LABEL_42:
    operator delete(v32);
LABEL_43:
  v22 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ )
  {
    if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  RBX::DataModel::LegacyLock::~LegacyLock(&v38);
}


// Address: 0x12da4e0 | Name: _ZN3RBX11FriendPagesC2EN5boost8weak_ptrINS_9DataModelEEElNS_15HttpRequestTypeE
void __fastcall RBX::FriendPages::FriendPages(
        RBX::FriendPages *this,
        boost::weak_ptr<RBX::DataModel> weakDM,
        int64_t userId,
        RBX::HttpRequestType httpRequestType)
{
  int v4; // r15d
  __int64 pi; // rbx
  __int64 v6; // rax
  bool v7; // cc
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  _BYTE v12[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = userId;
  pi = (__int64)weakDM.pn.pi_;
  RBX::Described<RBX::FriendPages,RBX::Pages>::Described<>((RBX::Described<RBX::FriendPages,RBX::Pages> *)this);
  *(_QWORD *)this = &off_28A65E8;
  *((_QWORD *)this + 19) = *(_QWORD *)weakDM.px;
  v6 = *((_QWORD *)weakDM.px + 1);
  *((_QWORD *)this + 20) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 12), 1u);
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 31) = 0;
  v7 = pi % 100 < dword_2A13A7C;
  *((_BYTE *)this + 256) = v7;
  *((_DWORD *)this + 65) = 0;
  *((_BYTE *)this + 264) = 1;
  *((_DWORD *)this + 33) = v4;
  if ( v7 )
    ApiFriendsUrlConstruction::constructGetFriendsUrlV2((ApiFriendsUrlConstruction *)v12, pi);
  else
    ApiFriendsUrlConstruction::constructGetFriendsUrl((ApiFriendsUrlConstruction *)v12, pi);
  std::string::operator=((soap *)((char *)this + 192), (int)v12, v8, v9, v10, v11);
  if ( (v12[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x12da7a0 | Name: _ZN3RBX11FriendPagesC2EN5boost8weak_ptrINS_9DataModelEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_15HttpRequestTypeE
void __fastcall RBX::FriendPages::FriendPages(
        RBX::FriendPages *this,
        boost::weak_ptr<RBX::DataModel> weakDM,
        const std::string *requestUrl,
        RBX::HttpRequestType httpRequestType)
{
  int v4; // r14d
  boost::detail::sp_counted_base *pi; // r15
  __int64 v6; // rax

  v4 = (int)requestUrl;
  pi = weakDM.pn.pi_;
  RBX::Described<RBX::FriendPages,RBX::Pages>::Described<>((RBX::Described<RBX::FriendPages,RBX::Pages> *)this);
  *(_QWORD *)this = &off_28A65E8;
  *((_QWORD *)this + 19) = *(_QWORD *)weakDM.px;
  v6 = *((_QWORD *)weakDM.px + 1);
  *((_QWORD *)this + 20) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 12), 1u);
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 23) = 0;
  std::string::basic_string((char *)this + 192, pi);
  *(_OWORD *)((char *)this + 241) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_DWORD *)this + 65) = 1;
  *((_BYTE *)this + 264) = 1;
  *((_DWORD *)this + 33) = v4;
}


// Address: 0x12da8d0 | Name: _ZN3RBX11FriendPages14fetchNextChunkEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::FriendPages::fetchNextChunk(RBX::FriendPages *this, __int64 *rsi0, __int64 *rdx0)
{
  boost::detail::sp_counted_base *v4; // rcx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  boost::shared_ptr<RBX::FriendPages> v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // r14
  volatile signed __int32 *v11; // r13
  RBX::HttpRequestType v12; // ebx
  __int64 v13; // rax
  void *v14; // rdi
  boost::detail::sp_counted_base *v15; // rbx
  char v16; // bl
  _BYTE *v17; // r13
  __int64 v18; // r14
  const char *v19; // r13
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  volatile signed __int32 *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  volatile signed __int32 *v29; // rbx
  const char *v30; // r13
  __int64 v31; // rax
  char *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  void (__fastcall *v36)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v37)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  __int64 v40; // rdi
  void (__fastcall *v41)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v42)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v43; // rdi
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v45)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v46; // rdi
  void (__fastcall *v47)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v49; // rdi
  __int64 v50; // rax
  __int64 v51; // rax
  char *v52; // rbp
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  void (__fastcall *v56)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v57)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v58)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v59)(__int128 *, __int128 *, __int64); // rax
  __int64 v60; // rdi
  void (__fastcall *v61)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v62)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v63; // rdi
  void (__fastcall *v64)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v65)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v66; // rdi
  void (__fastcall *v67)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v68)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v69; // rdi
  void (__fastcall *v70)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v71)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v72)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v73; // rdi
  void (__fastcall *v74)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v75)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v76)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v77; // rdi
  __int64 v78; // rcx
  __int64 v79; // rcx
  RBX::HttpRequestType v80; // r14d
  __int64 v81; // rax
  __int64 v82; // rax
  boost::shared_ptr<RBX::FriendPages> v83; // rdx
  __int64 v84; // rax
  boost::shared_ptr<RBX::FriendPages> v85; // rdx
  void (__fastcall *v86)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v87)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  void (__fastcall *v89)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v90; // rbx
  void (__fastcall *v91)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v92)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v93)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v94; // rbx
  _BYTE a3[104]; // [rsp+0h] [rbp-438h] BYREF
  __int64 v96; // [rsp+68h] [rbp-3D0h]
  __int128 v97; // [rsp+70h] [rbp-3C8h] BYREF
  __int64 v98; // [rsp+80h] [rbp-3B8h]
  __int64 v99; // [rsp+88h] [rbp-3B0h]
  __int128 v100; // [rsp+90h] [rbp-3A8h] BYREF
  __int64 v101; // [rsp+A0h] [rbp-398h]
  __int64 v102; // [rsp+A8h] [rbp-390h]
  volatile signed __int32 *v103; // [rsp+B0h] [rbp-388h]
  __int64 v104; // [rsp+B8h] [rbp-380h]
  __int128 v105; // [rsp+C0h] [rbp-378h] BYREF
  __int64 v106; // [rsp+D0h] [rbp-368h]
  __int64 v107; // [rsp+D8h] [rbp-360h]
  __int128 v108; // [rsp+E0h] [rbp-358h] BYREF
  __int64 v109; // [rsp+F0h] [rbp-348h]
  __int64 v110; // [rsp+F8h] [rbp-340h]
  volatile signed __int32 *v111; // [rsp+100h] [rbp-338h]
  __int64 v112; // [rsp+108h] [rbp-330h]
  __int128 v113; // [rsp+110h] [rbp-328h] BYREF
  __int64 v114; // [rsp+120h] [rbp-318h]
  __int64 v115; // [rsp+128h] [rbp-310h]
  __int128 v116; // [rsp+130h] [rbp-308h] BYREF
  __int64 v117; // [rsp+140h] [rbp-2F8h]
  __int64 v118; // [rsp+148h] [rbp-2F0h]
  volatile signed __int32 *v119; // [rsp+150h] [rbp-2E8h]
  __int64 v120; // [rsp+158h] [rbp-2E0h]
  __int128 v121; // [rsp+160h] [rbp-2D8h] BYREF
  __int64 v122; // [rsp+170h] [rbp-2C8h]
  __int64 v123; // [rsp+178h] [rbp-2C0h]
  __int128 v124; // [rsp+180h] [rbp-2B8h] BYREF
  __int64 v125; // [rsp+190h] [rbp-2A8h]
  __int64 v126; // [rsp+198h] [rbp-2A0h]
  volatile signed __int32 *v127; // [rsp+1A0h] [rbp-298h]
  __int64 v128; // [rsp+1A8h] [rbp-290h]
  __int128 v129; // [rsp+1B0h] [rbp-288h] BYREF
  __int64 v130; // [rsp+1C0h] [rbp-278h]
  __int64 v131; // [rsp+1C8h] [rbp-270h]
  __int128 v132; // [rsp+1D0h] [rbp-268h] BYREF
  __int64 v133; // [rsp+1E0h] [rbp-258h]
  __int64 v134; // [rsp+1E8h] [rbp-250h]
  volatile signed __int32 *v135; // [rsp+1F0h] [rbp-248h]
  __int64 v136; // [rsp+1F8h] [rbp-240h]
  __int128 v137; // [rsp+200h] [rbp-238h] BYREF
  __int64 v138; // [rsp+210h] [rbp-228h]
  __int64 v139; // [rsp+218h] [rbp-220h]
  __int128 v140; // [rsp+220h] [rbp-218h] BYREF
  __int64 v141; // [rsp+230h] [rbp-208h]
  boost::shared_ptr<RBX::DataModel> dm; // [rsp+238h] [rbp-200h] BYREF
  RBX::HttpRequestType httpRequestType; // [rsp+24Ch] [rbp-1ECh]
  __int128 v144; // [rsp+250h] [rbp-1E8h] BYREF
  void *ptr; // [rsp+260h] [rbp-1D8h]
  boost::arg<1> v146[8]; // [rsp+268h] [rbp-1D0h] BYREF
  __int128 v147; // [rsp+270h] [rbp-1C8h] BYREF
  __int64 v148; // [rsp+280h] [rbp-1B8h]
  __int64 v149; // [rsp+288h] [rbp-1B0h]
  __int128 v150; // [rsp+290h] [rbp-1A8h] BYREF
  __int64 v151; // [rsp+2A0h] [rbp-198h]
  boost::arg<1> a2[8]; // [rsp+2A8h] [rbp-190h] BYREF
  __int128 v153; // [rsp+2B0h] [rbp-188h] BYREF
  __int64 v154; // [rsp+2C0h] [rbp-178h]
  unsigned __int64 v155; // [rsp+2C8h] [rbp-170h] BYREF
  _QWORD v156[3]; // [rsp+2D0h] [rbp-168h] BYREF
  unsigned __int64 v157; // [rsp+2E8h] [rbp-150h] BYREF
  _QWORD v158[3]; // [rsp+2F0h] [rbp-148h] BYREF
  char v159; // [rsp+308h] [rbp-130h] BYREF
  volatile signed __int32 *v160; // [rsp+310h] [rbp-128h]
  boost::function<void (std::string)>_0 v161; // [rsp+318h] [rbp-120h] BYREF
  char a1; // [rsp+338h] [rbp-100h] BYREF
  volatile signed __int32 *v163; // [rsp+340h] [rbp-F8h]
  boost::function<void (std::string)>_0 v164; // [rsp+348h] [rbp-F0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::FriendPages,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::FriendPages> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v165; // [rsp+368h] [rbp-D0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendPages,std::string,boost::function<void ()>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::FriendPages> >,boost::arg<1>,boost::_bi::value<boost::function<void ()> >,boost::_bi::value<boost::function<void (std::string)> > > > v166; // [rsp+3A8h] [rbp-90h] BYREF

  dm.px = 0;
  v4 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 20);
  dm.pn.pi_ = v4;
  if ( !v4 )
  {
LABEL_18:
    ptr = operator new(0x20u);
    v144 = *(_OWORD *)&errorFunction.vtable;
    strcpy((char *)ptr, "DataModel no longer exists");
    boost::function1<void,std::string>::operator()(rdx0, &v144);
    if ( (v144 & 1) == 0 )
      goto LABEL_21;
    v14 = ptr;
    goto LABEL_20;
  }
  use_count = v4->use_count_;
  do
  {
    if ( !use_count )
    {
      dm.pn.pi_ = 0;
      goto LABEL_18;
    }
    v7 = use_count;
    use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
  }
  while ( v7 != use_count );
  dm.px = (boost::shared_ptr<RBX::DataModel>::element_type *)*((_QWORD *)this + 19);
  if ( !dm.px )
    goto LABEL_18;
  if ( !*((_BYTE *)this + 256) )
  {
    memset(a3, 0, 24);
    v16 = *((_BYTE *)this + 264);
    v17 = (char *)this + 192;
    v18 = std::string::find((char *)this + 192, 63, 0);
    if ( v16 )
    {
      if ( (*v17 & 1) != 0 )
        v19 = (const char *)*((_QWORD *)this + 26);
      else
        v19 = (char *)this + 193;
      v78 = 38;
      if ( v18 == -1 )
        v78 = 63;
      RBX::format((RBX *)&a3[88], "%s%cpage=%i", v19, v78, *((_DWORD *)this + 65));
      if ( (a3[0] & 1) != 0 )
      {
        **(_BYTE **)&a3[16] = 0;
        *(_QWORD *)&a3[8] = 0;
      }
      else
      {
        *(_WORD *)a3 = 0;
      }
    }
    else
    {
      v27 = *((_QWORD *)this + 27);
      if ( v27 )
      {
        v28 = *((_QWORD *)this + 28);
        if ( v28 )
          _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
        *((_QWORD *)this + 17) = v27;
        v29 = (volatile signed __int32 *)*((_QWORD *)this + 18);
        *((_QWORD *)this + 18) = v28;
        if ( v29 )
        {
          if ( !_InterlockedSub(v29 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
            if ( !_InterlockedSub(v29 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
          }
        }
      }
      if ( (*v17 & 1) != 0 )
        v30 = (const char *)*((_QWORD *)this + 26);
      else
        v30 = (char *)this + 193;
      v79 = 38;
      if ( v18 == -1 )
        v79 = 63;
      RBX::format((RBX *)&a3[88], "%s%cpage=%i", v30, v79, *((_DWORD *)this + 65) + 1);
      if ( (a3[0] & 1) != 0 )
      {
        **(_BYTE **)&a3[16] = 0;
        *(_QWORD *)&a3[8] = 0;
      }
      else
      {
        *(_WORD *)a3 = 0;
      }
    }
    std::string::reserve(a3, 0);
    *(_QWORD *)&a3[16] = v96;
    *(_OWORD *)a3 = *(_OWORD *)&a3[88];
    v80 = *((_DWORD *)this + 33);
    RBX::shared_from<RBX::FriendPages>(this);
    *(_QWORD *)&a2[0].gap0 = 0;
    v81 = *rsi0;
    if ( *rsi0 )
    {
      *(_QWORD *)&a2[0].gap0 = *rsi0;
      if ( (v81 & 1) != 0 )
      {
        v154 = rsi0[3];
        v153 = *(_OWORD *)(rsi0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(rsi0 + 1, &v153, 0);
      }
    }
    v149 = 0;
    v82 = *rdx0;
    if ( *rdx0 )
    {
      v149 = *rdx0;
      if ( (v82 & 1) != 0 )
      {
        v151 = rdx0[3];
        v150 = *(_OWORD *)(rdx0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v82 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &v150, 0);
      }
    }
    v83.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
    v83.px = 0;
    boost::bind<void,RBX::FriendPages,std::string,boost::function<void ()(void)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::FriendPages>,boost::arg<1>,boost::function<void ()(void)>,boost::function<void ()(std::string)>>(
      &v166,
      (void (*)(RBX::FriendPages *, std::string, boost::function<void ()>, boost::function<void (std::string)>))RBX::FriendPages::processFetchSuccess,
      v83,
      (boost::arg<1>)a2,
      *(boost::function<void ()>_0 *)a3,
      *(boost::function<void (std::string)>_0 *)&a3[32]);
    boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendPages,std::string,boost::function<void ()(void)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::FriendPages>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      &v164,
      *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendPages,std::string,boost::function<void ()>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::FriendPages> >,boost::arg<1>,boost::_bi::value<boost::function<void ()> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a3,
      (boost::enable_if_c<true,int>::type)&v166);
    RBX::shared_from<RBX::FriendPages>(this);
    *(_QWORD *)&v146[0].gap0 = 0;
    v84 = *rdx0;
    if ( *rdx0 )
    {
      *(_QWORD *)&v146[0].gap0 = *rdx0;
      if ( (v84 & 1) != 0 )
      {
        v148 = rdx0[3];
        v147 = *(_OWORD *)(rdx0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &v147, 0);
      }
    }
    v85.pn.pi_ = (boost::detail::sp_counted_base *)&v159;
    v85.px = 0;
    boost::bind<void,RBX::FriendPages,std::string,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::FriendPages>,boost::arg<1>,boost::function<void ()(std::string)>>(
      &v165,
      (void (*)(RBX::FriendPages *, std::string, boost::function<void (std::string)>))RBX::FriendPages::processFetchError,
      v85,
      (boost::arg<1>)v146,
      *(boost::function<void (std::string)>_0 *)a3);
    boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::FriendPages,std::string,boost::function<void ()(std::string)>>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::FriendPages>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      &v161,
      *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::FriendPages,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::FriendPages> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > *)a3,
      (boost::enable_if_c<true,int>::type)&v165);
    RBX::httpRbxApiGetAsync((const std::string *)a3, v80, &dm, (__int64 *)&v164, (__int64 *)&v161);
    if ( v161.vtable )
    {
      if ( ((__int64)v161.vtable & 1) == 0 )
      {
        v86 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v161.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v86 )
          v86(&v161.functor, &v161.functor, 2);
      }
      v161.vtable = 0;
    }
    if ( v165.l_.a3_.t_.vtable )
    {
      if ( ((__int64)v165.l_.a3_.t_.vtable & 1) == 0 )
      {
        v87 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v165.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v87 )
          v87(&v165.l_.a3_.t_.functor, &v165.l_.a3_.t_.functor, 2);
      }
      v165.l_.a3_.t_.vtable = 0;
    }
    pi = v165.l_.a1_.t_.pn.pi_;
    if ( v165.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v165.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( *(_QWORD *)&v146[0].gap0 )
    {
      if ( (v146[0].gap0 & 1) == 0 )
      {
        v89 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&v146[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
        if ( v89 )
          v89(&v147, &v147, 2);
      }
      *(_QWORD *)&v146[0].gap0 = 0;
    }
    v90 = v160;
    if ( v160 )
    {
      if ( !_InterlockedSub(v160 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 16LL))(v90);
        if ( !_InterlockedSub(v90 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 24LL))(v90);
      }
    }
    if ( v164.vtable )
    {
      if ( ((__int64)v164.vtable & 1) == 0 )
      {
        v91 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v164.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v91 )
          v91(&v164.functor, &v164.functor, 2);
      }
      v164.vtable = 0;
    }
    boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::FriendPages>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage4(&v166.l_);
    if ( v149 )
    {
      if ( (v149 & 1) == 0 )
      {
        v92 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v149 & 0xFFFFFFFFFFFFFFFELL);
        if ( v92 )
          v92(&v150, &v150, 2);
      }
      v149 = 0;
    }
    if ( *(_QWORD *)&a2[0].gap0 )
    {
      if ( (a2[0].gap0 & 1) == 0 )
      {
        v93 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
        if ( v93 )
          v93(&v153, &v153, 2);
      }
      *(_QWORD *)&a2[0].gap0 = 0;
    }
    v94 = v163;
    if ( v163 )
    {
      if ( !_InterlockedSub(v163 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v94 + 16LL))(v94);
        if ( !_InterlockedSub(v94 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v94 + 24LL))(v94);
      }
    }
    if ( (a3[0] & 1) == 0 )
      goto LABEL_21;
    v14 = *(void **)&a3[16];
LABEL_20:
    operator delete(v14);
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 264) )
  {
    v8 = RBX::shared_from<RBX::FriendPages>(this);
    v10 = *(_QWORD *)a3;
    v11 = *(volatile signed __int32 **)&a3[8];
    if ( *(_QWORD *)&a3[8] )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[8] + 12LL), 1u);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, RBX::FriendPages *, boost::detail::sp_counted_base *))(**(_QWORD **)&a3[8] + 16LL))(
          *(_QWORD *)&a3[8],
          this,
          v8.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[8] + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a3[8] + 24LL))(*(_QWORD *)&a3[8]);
      }
    }
    v12 = *((_DWORD *)this + 33);
    v134 = *(_QWORD *)a3;
    v135 = *(volatile signed __int32 **)&a3[8];
    if ( *(_QWORD *)&a3[8] )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[8] + 12LL), 1u);
    v136 = 0;
    v13 = *rsi0;
    if ( *rsi0 )
    {
      v136 = *rsi0;
      if ( (v13 & 1) != 0 )
      {
        v9 = rsi0;
        v138 = rsi0[3];
        v137 = *(_OWORD *)(rsi0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(rsi0 + 1, &v137, 0);
      }
    }
    v139 = 0;
    v31 = *rdx0;
    if ( *rdx0 )
    {
      v139 = *rdx0;
      if ( (v31 & 1) != 0 )
      {
        v141 = rdx0[3];
        v140 = *(_OWORD *)(rdx0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64 *))(v31 & 0xFFFFFFFFFFFFFFFELL))(
          rdx0 + 1,
          &v140,
          0,
          v9);
      }
    }
    v102 = v134;
    v103 = v135;
    if ( v135 )
      _InterlockedAdd(v135 + 3, 1u);
    v104 = 0;
    if ( v136 )
    {
      v104 = v136;
      if ( (v136 & 1) != 0 )
      {
        v106 = v138;
        v105 = v137;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v136 & 0xFFFFFFFFFFFFFFFELL))(&v137, &v105, 0);
      }
    }
    v107 = 0;
    if ( v139 )
    {
      v107 = v139;
      if ( (v139 & 1) != 0 )
      {
        v109 = v141;
        v108 = v140;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v139 & 0xFFFFFFFFFFFFFFFELL))(&v140, &v108, 0);
      }
    }
    v157 = 0;
    v110 = v102;
    v111 = v103;
    if ( v103 )
      _InterlockedAdd(v103 + 3, 1u);
    v112 = 0;
    if ( v104 )
    {
      v112 = v104;
      if ( (v104 & 1) != 0 )
      {
        v114 = v106;
        v113 = v105;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v104 & 0xFFFFFFFFFFFFFFFELL))(&v105, &v113, 0);
      }
    }
    v115 = 0;
    if ( v107 )
    {
      v115 = v107;
      if ( (v107 & 1) != 0 )
      {
        v117 = v109;
        v116 = v108;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v107 & 0xFFFFFFFFFFFFFFFELL))(&v108, &v116, 0);
      }
    }
    v118 = v110;
    v119 = v111;
    if ( v111 )
      _InterlockedAdd(v111 + 3, 1u);
    v120 = 0;
    if ( v112 )
    {
      v120 = v112;
      if ( (v112 & 1) != 0 )
      {
        v122 = v114;
        v121 = v113;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v112 & 0xFFFFFFFFFFFFFFFELL))(&v113, &v121, 0);
      }
    }
    v123 = 0;
    if ( v115 )
    {
      v123 = v115;
      if ( (v115 & 1) != 0 )
      {
        v125 = v117;
        v124 = v116;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v115 & 0xFFFFFFFFFFFFFFFELL))(&v116, &v124, 0);
      }
    }
    *(_QWORD *)&a3[88] = v118;
    *(_QWORD *)&a3[96] = v119;
    if ( v119 )
      _InterlockedAdd(v119 + 3, 1u);
    v96 = 0;
    if ( v120 )
    {
      v96 = v120;
      if ( (v120 & 1) != 0 )
      {
        v98 = v122;
        v97 = v121;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v120 & 0xFFFFFFFFFFFFFFFELL))(&v121, &v97, 0);
      }
    }
    v99 = 0;
    if ( v123 )
    {
      v99 = v123;
      if ( (v123 & 1) != 0 )
      {
        v101 = v125;
        v100 = v124;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v123 & 0xFFFFFFFFFFFFFFFELL))(&v124, &v100, 0);
      }
    }
    *(_QWORD *)a3 = *(_QWORD *)&a3[88];
    *(_QWORD *)&a3[8] = *(_QWORD *)&a3[96];
    if ( *(_QWORD *)&a3[96] )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[96] + 12LL), 1u);
    *(_QWORD *)&a3[16] = 0;
    if ( v96 )
    {
      *(_QWORD *)&a3[16] = v96;
      if ( (v96 & 1) != 0 )
      {
        *(_QWORD *)&a3[40] = v98;
        *(_OWORD *)&a3[24] = v97;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v96 & 0xFFFFFFFFFFFFFFFELL))(&v97, &a3[24], 0);
      }
    }
    *(_QWORD *)&a3[48] = 0;
    if ( v99 )
    {
      *(_QWORD *)&a3[48] = v99;
      if ( (v99 & 1) != 0 )
      {
        *(_QWORD *)&a3[72] = v101;
        *(_OWORD *)&a3[56] = v100;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v99 & 0xFFFFFFFFFFFFFFFELL))(&v100, &a3[56], 0);
      }
    }
    httpRequestType = v12;
    v32 = (char *)operator new(0x50u);
    *(_QWORD *)v32 = *(_QWORD *)a3;
    v33 = *(_QWORD *)&a3[8];
    *((_QWORD *)v32 + 1) = *(_QWORD *)&a3[8];
    if ( v33 )
      _InterlockedAdd((volatile signed __int32 *)(v33 + 12), 1u);
    *((_QWORD *)v32 + 2) = 0;
    v34 = *(_QWORD *)&a3[16];
    if ( *(_QWORD *)&a3[16] )
    {
      *((_QWORD *)v32 + 2) = *(_QWORD *)&a3[16];
      if ( (v34 & 1) != 0 )
      {
        *((_QWORD *)v32 + 5) = *(_QWORD *)&a3[40];
        *(_OWORD *)(v32 + 24) = *(_OWORD *)&a3[24];
      }
      else
      {
        (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(&a3[24], v32 + 24, 0);
      }
    }
    *((_QWORD *)v32 + 6) = 0;
    v35 = *(_QWORD *)&a3[48];
    if ( !*(_QWORD *)&a3[48] )
    {
      v158[0] = v32;
      goto LABEL_121;
    }
    *((_QWORD *)v32 + 6) = *(_QWORD *)&a3[48];
    if ( (v35 & 1) != 0 )
    {
      *((_QWORD *)v32 + 9) = *(_QWORD *)&a3[72];
      *(_OWORD *)(v32 + 56) = *(_OWORD *)&a3[56];
      v158[0] = v32;
    }
    else
    {
      (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v35 & 0xFFFFFFFFFFFFFFFELL))(&a3[56], v32 + 56, 0);
      v35 = *(_QWORD *)&a3[48];
      v158[0] = v32;
      if ( !*(_QWORD *)&a3[48] )
        goto LABEL_121;
    }
    if ( (v35 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v35 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&a3[56], &a3[56], 2);
    }
    *(_QWORD *)&a3[48] = 0;
LABEL_121:
    if ( *(_QWORD *)&a3[16] )
    {
      if ( (a3[16] & 1) == 0 )
      {
        v37 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v37 )
          v37(&a3[24], &a3[24], 2);
      }
      *(_QWORD *)&a3[16] = 0;
    }
    if ( *(_QWORD *)&a3[8] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[8] + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a3[8] + 24LL))(*(_QWORD *)&a3[8]);
    if ( v99 )
    {
      if ( (v99 & 1) == 0 )
      {
        v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
        if ( v38 )
          v38(&v100, &v100, 2);
      }
      v99 = 0;
    }
    if ( v96 )
    {
      if ( (v96 & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(&v97, &v97, 2);
      }
      v96 = 0;
    }
    v40 = *(_QWORD *)&a3[96];
    if ( *(_QWORD *)&a3[96] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[96] + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 24LL))(v40);
    if ( v123 )
    {
      if ( (v123 & 1) == 0 )
      {
        v41 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v123 & 0xFFFFFFFFFFFFFFFELL);
        if ( v41 )
          v41(&v124, &v124, 2);
      }
      v123 = 0;
    }
    if ( v120 )
    {
      if ( (v120 & 1) == 0 )
      {
        v42 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v120 & 0xFFFFFFFFFFFFFFFELL);
        if ( v42 )
          v42(&v121, &v121, 2);
      }
      v120 = 0;
    }
    v43 = v119;
    if ( v119 && !_InterlockedSub(v119 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    v157 = (unsigned __int64)off_28A68B8;
    if ( v115 )
    {
      if ( (v115 & 1) == 0 )
      {
        v44 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v115 & 0xFFFFFFFFFFFFFFFELL);
        if ( v44 )
          v44(&v116, &v116, 2);
      }
      v115 = 0;
    }
    if ( v112 )
    {
      if ( (v112 & 1) == 0 )
      {
        v45 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v112 & 0xFFFFFFFFFFFFFFFELL);
        if ( v45 )
          v45(&v113, &v113, 2);
      }
      v112 = 0;
    }
    v46 = v111;
    if ( v111 && !_InterlockedSub(v111 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    if ( v107 )
    {
      if ( (v107 & 1) == 0 )
      {
        v47 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v107 & 0xFFFFFFFFFFFFFFFELL);
        if ( v47 )
          v47(&v108, &v108, 2);
      }
      v107 = 0;
    }
    if ( v104 )
    {
      if ( (v104 & 1) == 0 )
      {
        v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v104 & 0xFFFFFFFFFFFFFFFELL);
        if ( v48 )
          v48(&v105, &v105, 2);
      }
      v104 = 0;
    }
    v49 = v103;
    if ( v103 && !_InterlockedSub(v103 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    v126 = v10;
    v127 = v11;
    if ( v11 )
      _InterlockedAdd(v11 + 3, 1u);
    v128 = 0;
    v50 = *rsi0;
    if ( *rsi0 )
    {
      v128 = *rsi0;
      if ( (v50 & 1) != 0 )
      {
        v130 = rsi0[3];
        v129 = *(_OWORD *)(rsi0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL))(rsi0 + 1, &v129, 0);
      }
    }
    v131 = 0;
    v51 = *rdx0;
    if ( *rdx0 )
    {
      v131 = *rdx0;
      if ( (v51 & 1) != 0 )
      {
        v133 = rdx0[3];
        v132 = *(_OWORD *)(rdx0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &v132, 0);
      }
    }
    v102 = v126;
    v103 = v127;
    if ( v127 )
      _InterlockedAdd(v127 + 3, 1u);
    v104 = 0;
    if ( v128 )
    {
      v104 = v128;
      if ( (v128 & 1) != 0 )
      {
        v106 = v130;
        v105 = v129;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v128 & 0xFFFFFFFFFFFFFFFELL))(&v129, &v105, 0);
      }
    }
    v107 = 0;
    if ( v131 )
    {
      v107 = v131;
      if ( (v131 & 1) != 0 )
      {
        v109 = v133;
        v108 = v132;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v131 & 0xFFFFFFFFFFFFFFFELL))(&v132, &v108, 0);
      }
    }
    v155 = 0;
    v110 = v102;
    v111 = v103;
    if ( v103 )
      _InterlockedAdd(v103 + 3, 1u);
    v112 = 0;
    if ( v104 )
    {
      v112 = v104;
      if ( (v104 & 1) != 0 )
      {
        v114 = v106;
        v113 = v105;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v104 & 0xFFFFFFFFFFFFFFFELL))(&v105, &v113, 0);
      }
    }
    v115 = 0;
    if ( v107 )
    {
      v115 = v107;
      if ( (v107 & 1) != 0 )
      {
        v117 = v109;
        v116 = v108;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v107 & 0xFFFFFFFFFFFFFFFELL))(&v108, &v116, 0);
      }
    }
    v118 = v110;
    v119 = v111;
    if ( v111 )
      _InterlockedAdd(v111 + 3, 1u);
    v120 = 0;
    if ( v112 )
    {
      v120 = v112;
      if ( (v112 & 1) != 0 )
      {
        v122 = v114;
        v121 = v113;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v112 & 0xFFFFFFFFFFFFFFFELL))(&v113, &v121, 0);
      }
    }
    v123 = 0;
    if ( v115 )
    {
      v123 = v115;
      if ( (v115 & 1) != 0 )
      {
        v125 = v117;
        v124 = v116;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v115 & 0xFFFFFFFFFFFFFFFELL))(&v116, &v124, 0);
      }
    }
    *(_QWORD *)&a3[88] = v118;
    *(_QWORD *)&a3[96] = v119;
    if ( v119 )
      _InterlockedAdd(v119 + 3, 1u);
    v96 = 0;
    if ( v120 )
    {
      v96 = v120;
      if ( (v120 & 1) != 0 )
      {
        v98 = v122;
        v97 = v121;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v120 & 0xFFFFFFFFFFFFFFFELL))(&v121, &v97, 0);
      }
    }
    v99 = 0;
    if ( v123 )
    {
      v99 = v123;
      if ( (v123 & 1) != 0 )
      {
        v101 = v125;
        v100 = v124;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v123 & 0xFFFFFFFFFFFFFFFELL))(&v124, &v100, 0);
      }
    }
    *(_QWORD *)a3 = *(_QWORD *)&a3[88];
    *(_QWORD *)&a3[8] = *(_QWORD *)&a3[96];
    if ( *(_QWORD *)&a3[96] )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[96] + 12LL), 1u);
    *(_QWORD *)&a3[16] = 0;
    if ( v96 )
    {
      *(_QWORD *)&a3[16] = v96;
      if ( (v96 & 1) != 0 )
      {
        *(_QWORD *)&a3[40] = v98;
        *(_OWORD *)&a3[24] = v97;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v96 & 0xFFFFFFFFFFFFFFFELL))(&v97, &a3[24], 0);
      }
    }
    *(_QWORD *)&a3[48] = 0;
    if ( v99 )
    {
      *(_QWORD *)&a3[48] = v99;
      if ( (v99 & 1) != 0 )
      {
        *(_QWORD *)&a3[72] = v101;
        *(_OWORD *)&a3[56] = v100;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v99 & 0xFFFFFFFFFFFFFFFELL))(&v100, &a3[56], 0);
      }
    }
    v52 = (char *)operator new(0x50u);
    *(_QWORD *)v52 = *(_QWORD *)a3;
    v53 = *(_QWORD *)&a3[8];
    *((_QWORD *)v52 + 1) = *(_QWORD *)&a3[8];
    if ( v53 )
      _InterlockedAdd((volatile signed __int32 *)(v53 + 12), 1u);
    *((_QWORD *)v52 + 2) = 0;
    v54 = *(_QWORD *)&a3[16];
    if ( *(_QWORD *)&a3[16] )
    {
      *((_QWORD *)v52 + 2) = *(_QWORD *)&a3[16];
      if ( (v54 & 1) != 0 )
      {
        *((_QWORD *)v52 + 5) = *(_QWORD *)&a3[40];
        *(_OWORD *)(v52 + 24) = *(_OWORD *)&a3[24];
      }
      else
      {
        (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(&a3[24], v52 + 24, 0);
      }
    }
    *((_QWORD *)v52 + 6) = 0;
    v55 = *(_QWORD *)&a3[48];
    if ( *(_QWORD *)&a3[48] )
    {
      *((_QWORD *)v52 + 6) = *(_QWORD *)&a3[48];
      if ( (v55 & 1) != 0 )
      {
        *((_QWORD *)v52 + 9) = *(_QWORD *)&a3[72];
        *(_OWORD *)(v52 + 56) = *(_OWORD *)&a3[56];
        v156[0] = v52;
      }
      else
      {
        (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(&a3[56], v52 + 56, 0);
        v55 = *(_QWORD *)&a3[48];
        v156[0] = v52;
        if ( !*(_QWORD *)&a3[48] )
          goto LABEL_257;
      }
      if ( (v55 & 1) == 0 )
      {
        v56 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
        if ( v56 )
          v56(&a3[56], &a3[56], 2);
      }
      *(_QWORD *)&a3[48] = 0;
      goto LABEL_257;
    }
    v156[0] = v52;
LABEL_257:
    if ( *(_QWORD *)&a3[16] )
    {
      if ( (a3[16] & 1) == 0 )
      {
        v57 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v57 )
          v57(&a3[24], &a3[24], 2);
      }
      *(_QWORD *)&a3[16] = 0;
    }
    if ( *(_QWORD *)&a3[8] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[8] + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a3[8] + 24LL))(*(_QWORD *)&a3[8]);
    if ( v99 )
    {
      if ( (v99 & 1) == 0 )
      {
        v58 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
        if ( v58 )
          v58(&v100, &v100, 2);
      }
      v99 = 0;
    }
    if ( v96 )
    {
      if ( (v96 & 1) == 0 )
      {
        v59 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
        if ( v59 )
          v59(&v97, &v97, 2);
      }
      v96 = 0;
    }
    v60 = *(_QWORD *)&a3[96];
    if ( *(_QWORD *)&a3[96] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[96] + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 24LL))(v60);
    if ( v123 )
    {
      if ( (v123 & 1) == 0 )
      {
        v61 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v123 & 0xFFFFFFFFFFFFFFFELL);
        if ( v61 )
          v61(&v124, &v124, 2);
      }
      v123 = 0;
    }
    if ( v120 )
    {
      if ( (v120 & 1) == 0 )
      {
        v62 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v120 & 0xFFFFFFFFFFFFFFFELL);
        if ( v62 )
          v62(&v121, &v121, 2);
      }
      v120 = 0;
    }
    v63 = v119;
    if ( v119 && !_InterlockedSub(v119 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
    v155 = (unsigned __int64)off_28A68D8;
    if ( v115 )
    {
      if ( (v115 & 1) == 0 )
      {
        v64 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v115 & 0xFFFFFFFFFFFFFFFELL);
        if ( v64 )
          v64(&v116, &v116, 2);
      }
      v115 = 0;
    }
    if ( v112 )
    {
      if ( (v112 & 1) == 0 )
      {
        v65 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v112 & 0xFFFFFFFFFFFFFFFELL);
        if ( v65 )
          v65(&v113, &v113, 2);
      }
      v112 = 0;
    }
    v66 = v111;
    if ( v111 && !_InterlockedSub(v111 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
    if ( v107 )
    {
      if ( (v107 & 1) == 0 )
      {
        v67 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v107 & 0xFFFFFFFFFFFFFFFELL);
        if ( v67 )
          v67(&v108, &v108, 2);
      }
      v107 = 0;
    }
    if ( v104 )
    {
      if ( (v104 & 1) == 0 )
      {
        v68 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v104 & 0xFFFFFFFFFFFFFFFELL);
        if ( v68 )
          v68(&v105, &v105, 2);
      }
      v104 = 0;
    }
    v69 = v103;
    if ( v103 && !_InterlockedSub(v103 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
    RBX::httpRbxApiGetAsync(
      (RBX::FriendPages *)((char *)this + 192),
      httpRequestType,
      &dm,
      (__int64 *)&v157,
      (__int64 *)&v155);
    if ( v155 )
    {
      if ( (v155 & 1) == 0 )
      {
        v70 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v155 & 0xFFFFFFFFFFFFFFFELL);
        if ( v70 )
          v70(v156, v156, 2);
      }
      v155 = 0;
    }
    if ( v131 )
    {
      if ( (v131 & 1) == 0 )
      {
        v71 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v131 & 0xFFFFFFFFFFFFFFFELL);
        if ( v71 )
          v71(&v132, &v132, 2);
      }
      v131 = 0;
    }
    if ( v128 )
    {
      if ( (v128 & 1) == 0 )
      {
        v72 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v128 & 0xFFFFFFFFFFFFFFFELL);
        if ( v72 )
          v72(&v129, &v129, 2);
      }
      v128 = 0;
    }
    v73 = v127;
    if ( v127 && !_InterlockedSub(v127 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
    if ( v157 )
    {
      if ( (v157 & 1) == 0 )
      {
        v74 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v157 & 0xFFFFFFFFFFFFFFFELL);
        if ( v74 )
          v74(v158, v158, 2);
      }
      v157 = 0;
    }
    if ( v139 )
    {
      if ( (v139 & 1) == 0 )
      {
        v75 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v139 & 0xFFFFFFFFFFFFFFFELL);
        if ( v75 )
          v75(&v140, &v140, 2);
      }
      v139 = 0;
    }
    if ( v136 )
    {
      if ( (v136 & 1) == 0 )
      {
        v76 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v136 & 0xFFFFFFFFFFFFFFFELL);
        if ( v76 )
          v76(&v137, &v137, 2);
      }
      v136 = 0;
    }
    v77 = v135;
    if ( v135 && !_InterlockedSub(v135 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
    if ( v11 && !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    goto LABEL_21;
  }
  v20 = *((int *)this + 65) + 1LL;
  *((_DWORD *)this + 65) = v20;
  v21 = *((_QWORD *)this + 29);
  v22 = *((_QWORD *)this + 30) - v21;
  if ( !v22 )
    goto LABEL_38;
  if ( v22 >> 4 > v20 )
  {
    v23 = 16 * v20;
    v24 = *(_QWORD *)(v21 + v23);
    v25 = *(_QWORD *)(v21 + v23 + 8);
    if ( v25 )
      _InterlockedAdd((volatile signed __int32 *)(v25 + 8), 1u);
    *((_QWORD *)this + 17) = v24;
    v26 = (volatile signed __int32 *)*((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = v25;
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
  }
  if ( ((__int64)(*((_QWORD *)this + 30) - *((_QWORD *)this + 29)) >> 4) - 1 <= (unsigned __int64)*((int *)this + 65) )
LABEL_38:
    *((_BYTE *)this + 128) = 1;
  if ( !*rsi0 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)a3, "call to empty boost::function");
    *(_QWORD *)a3 = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)a3);
  }
  (*(void (__fastcall **)(__int64 *))((*rsi0 & 0xFFFFFFFFFFFFFFFELL) + 8))(rsi0 + 1);
LABEL_21:
  v15 = dm.pn.pi_;
  if ( dm.pn.pi_ && !_InterlockedSub(&dm.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
    if ( !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x12dd770 | Name: _ZN3RBX11FriendPages19processFetchSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvvEEENS9_IFvS7_EEE
void __fastcall RBX::FriendPages::processFetchSuccess(
        volatile signed __int32 **this,
        std::string *rawWebResponse,
        __int64 *a3,
        __int64 *a4)
{
  volatile signed __int32 *obj_ptr; // r15
  __int64 v7; // rax
  __int128 v8; // kr00_16
  volatile signed __int32 *v9; // r15
  __int64 v10; // rax
  volatile signed __int32 *v11; // rax
  __int64 v12; // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v19; // rcx
  volatile signed __int32 *v20; // r14
  volatile signed __int32 *v21; // rbx
  boost::function<void ()>_0 resumeFunction; // [rsp+0h] [rbp-108h] BYREF
  boost::function<void (std::string)>_0 v23; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C8h] BYREF
  void *ptr; // [rsp+50h] [rbp-B8h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  __int128 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h]
  __int64 unformattedData; // [rsp+78h] [rbp-90h] BYREF
  __int128 v30; // [rsp+80h] [rbp-88h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-70h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-58h]
  __int64 v35; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-38h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v38; // [rsp+D8h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 256) )
  {
    *(_OWORD *)&resumeFunction.vtable = 0;
    if ( RBX::WebParser::parseJSONTable(
           rawWebResponse,
           (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&resumeFunction,
           RBX::WebParser::JSONParseCompatibility::Standard) )
    {
      if ( resumeFunction.vtable )
      {
        v38.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)resumeFunction.vtable;
        obj_ptr = (volatile signed __int32 *)resumeFunction.functor.obj_ptr;
        v38.pn.pi_ = (boost::detail::sp_counted_base *)resumeFunction.functor.obj_ptr;
        if ( resumeFunction.functor.obj_ptr )
          _InterlockedAdd((volatile signed __int32 *)resumeFunction.functor.obj_ptr + 2, 1u);
        unformattedData = 0;
        v7 = *a3;
        if ( *a3 )
        {
          unformattedData = *a3;
          if ( (v7 & 1) != 0 )
          {
            v31 = a3[3];
            v30 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v30, 0);
          }
        }
        v26 = 0;
        v12 = *a4;
        if ( *a4 )
        {
          v26 = *a4;
          if ( (v12 & 1) != 0 )
          {
            v28 = a4[3];
            v27 = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v27, 0);
          }
        }
        RBX::FriendPages::formatPages(
          (RBX::FriendPages *)this,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&unformattedData, &v38),
          resumeFunction,
          v23);
        if ( v26 )
        {
          if ( (v26 & 1) == 0 )
          {
            v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v26 & 0xFFFFFFFFFFFFFFFELL);
            if ( v13 )
              v13(&v27, &v27, 2);
          }
          v26 = 0;
        }
        if ( unformattedData )
        {
          if ( (unformattedData & 1) == 0 )
          {
            v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(unformattedData & 0xFFFFFFFFFFFFFFFELL);
            if ( v14 )
              v14(&v30, &v30, 2);
          }
          unformattedData = 0;
        }
        if ( obj_ptr )
        {
          if ( !_InterlockedSub(obj_ptr + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
            if ( !_InterlockedSub(obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
          }
        }
      }
    }
    else
    {
      v24 = 0;
      ptr = 0;
      ptr = operator new(0x30u);
      v24 = xmmword_3E71C0;
      strcpy((char *)ptr, "Can't parse JSON! Expecting a table");
      boost::function1<void,std::string>::operator()(a4, &v24);
      if ( (v24 & 1) != 0 )
        operator delete(ptr);
    }
    v15 = (volatile signed __int32 *)resumeFunction.functor.obj_ptr;
    if ( resumeFunction.functor.obj_ptr
      && !_InterlockedSub((volatile signed __int32 *)resumeFunction.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  else
  {
    *(_OWORD *)(&resumeFunction.functor.data + 8) = 0;
    if ( RBX::WebParser::parseJSONArray(
           rawWebResponse,
           (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)(&resumeFunction.functor.data + 8)) )
    {
      if ( *((_BYTE *)this + 264) )
      {
        v8 = *(_OWORD *)(&resumeFunction.functor.data + 8);
        if ( resumeFunction.functor.bound_memfunc_ptr.obj_ptr )
          _InterlockedAdd((volatile signed __int32 *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
        *(this + 17) = (volatile signed __int32 *)v8;
        v9 = *(this + 18);
        *(this + 18) = (volatile signed __int32 *)*((_QWORD *)&v8 + 1);
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
        *((_BYTE *)this + 264) = 0;
        v35 = 0;
        v10 = *a3;
        if ( *a3 )
        {
          v35 = *a3;
          if ( (v10 & 1) != 0 )
          {
            v37 = a3[3];
            v36 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v36, 0);
          }
        }
        v32 = 0;
        v16 = *a4;
        if ( *a4 )
        {
          v32 = *a4;
          if ( (v16 & 1) != 0 )
          {
            v34 = a4[3];
            v33 = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v33, 0);
          }
        }
        (*((void (__fastcall **)(volatile signed __int32 **, __int64 *, __int64 *))*this + 38))(this, &v35, &v32);
        if ( v32 )
        {
          if ( (v32 & 1) == 0 )
          {
            v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
            if ( v17 )
              v17(&v33, &v33, 2);
          }
          v32 = 0;
        }
        if ( v35 )
        {
          if ( (v35 & 1) == 0 )
          {
            v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v35 & 0xFFFFFFFFFFFFFFFELL);
            if ( v18 )
              v18(&v36, &v36, 2);
          }
          v35 = 0;
        }
      }
      else
      {
        v11 = (volatile signed __int32 *)*((_QWORD *)&resumeFunction.functor.data + 1);
        if ( **((_QWORD **)&resumeFunction.functor.data + 1) == *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1)
                                                                          + 8LL) )
          *((_BYTE *)this + 128) = 1;
        else
          ++*((_DWORD *)this + 65);
        v19 = (volatile signed __int32 *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
        if ( resumeFunction.functor.bound_memfunc_ptr.obj_ptr )
          _InterlockedAdd((volatile signed __int32 *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
        *(this + 27) = v11;
        v20 = *(this + 28);
        *(this + 28) = v19;
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
        if ( !*a3 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&resumeFunction, "call to empty boost::function");
          resumeFunction.vtable = (boost::detail::function::vtable_base *)off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&resumeFunction);
        }
        (*(void (__fastcall **)(__int64 *))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1);
      }
    }
    else
    {
      RBX::StandardOut::print(MESSAGE_ERROR, "Can't process JSON", RBX::StudioGameStateType::NumStudioGameStateTypes);
      v23.functor.type.volatile_qualified = 0;
      *((_WORD *)&v23.functor.data + 5) = 0;
      *((_DWORD *)&v23.functor.data + 3) = 0;
      strcpy((char *)&v23, " Can't parse JSO");
      boost::function1<void,std::string>::operator()(a4, (__int128 *)&v23);
      if ( ((__int64)v23.vtable & 1) != 0 )
        operator delete(*((void **)&v23.functor.data + 1));
    }
    v21 = (volatile signed __int32 *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
    if ( resumeFunction.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
  }
}


// Address: 0x12ddf50 | Name: _ZN3RBX11FriendPages17processFetchErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::FriendPages::processFetchError(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v4; // rcx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = *(const char **)(a2 + 16);
  else
    v4 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v5, "FriendPages: Request Failed because %s", v4);
  boost::function1<void,std::string>::operator()(a3, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x12ddfd0 | Name: _ZN3RBX11FriendPages11formatPagesEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS1_8functionIFvvEEENSP_IFvSB_EEE
void __fastcall RBX::FriendPages::formatPages(
        RBX::FriendPages *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > unformattedData,
        _QWORD *a3)
{
  boost::detail::sp_counted_base *pi; // r13
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v6; // rbp
  const RBX::Reflection::Type *v7; // rbx
  const RBX::Reflection::Type *v8; // rbx
  __int64 v9; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v10; // rbp
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v11; // rcx
  __int64 v12; // rax
  float v13; // xmm0_4
  float v14; // xmm0_4
  std::vector<boost::shared_ptr<std::vector<RBX::Reflection::Variant> >>::size_type v15; // r15
  std::vector<boost::shared_ptr<std::vector<RBX::Reflection::Variant> >>::size_type v16; // r12
  __int64 v17; // rbx
  boost::detail::sp_if_not_array<std::vector<RBX::Reflection::Variant> >::type v18; // rax
  __int128 v19; // xmm0
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *holder; // rbp
  __int64 v22; // rbx
  char *data; // r15
  unsigned __int64 v24; // rsi
  __int64 v25; // r13
  __int128 v26; // xmm0
  __m128i v27; // xmm0
  const RBX::Reflection::Type *v28; // rbp
  __int64 v29; // rax
  __int64 v30; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v31; // r12
  volatile signed __int32 *v32; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v33; // rbx
  __m128i v34; // xmm0
  void (__fastcall **v35)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *, double); // rax
  const rbx::implementation::type_holder *v36; // rax
  char *v37; // rbx
  __int64 v38; // rax
  const rbx::implementation::type_holder *v39; // rax
  __m128i *v40; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v41; // r15
  __int128 v42; // xmm0
  void (__fastcall **v43)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *, double); // rax
  const rbx::implementation::type_holder *v44; // rax
  _QWORD *v45; // rbx
  __int64 v46; // rax
  const rbx::implementation::type_holder *v47; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v48; // rbx
  bool v49; // zf
  void (__fastcall **v50)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *, double); // rax
  const rbx::implementation::type_holder *v51; // rax
  char *v52; // rbx
  __int64 v53; // rax
  const rbx::implementation::type_holder *v54; // rax
  _QWORD *v55; // rbx
  __int64 v56; // rax
  const rbx::implementation::type_holder *v57; // rax
  _QWORD *v58; // rbx
  __int64 v59; // rax
  const rbx::implementation::type_holder *v60; // rax
  std::vector<RBX::Reflection::Variant> *v61; // rbp
  const RBX::Reflection::Type **v62; // rbx
  const rbx::implementation::type_holder *v63; // rax
  volatile signed __int32 *v64; // rbx
  volatile signed __int32 *v65; // rbp
  __int64 *v66; // r14
  __int64 v67; // r15
  __int64 v68; // rbx
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rsi
  bool v71; // cf
  bool v72; // cc
  std::vector<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >>::size_type v73; // rsi
  boost::detail::sp_counted_base *v74; // r12
  __int64 i; // r15
  volatile signed __int32 *v76; // rbp
  char *v77; // rax
  unsigned __int64 v78; // r15
  __int64 v79; // rbx
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rax
  volatile signed __int32 *v83; // rbp
  RBX::FriendPages *v84; // rbp
  __int64 *v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  volatile signed __int32 *v88; // rbx
  char *v89; // r14
  char *v90; // rbp
  volatile signed __int32 *v91; // rbx
  void *v92; // rdi
  volatile signed __int32 *v93; // rbx
  __m128i v94; // [rsp+0h] [rbp-188h] BYREF
  void *v95; // [rsp+10h] [rbp-178h]
  volatile signed __int32 *v96; // [rsp+18h] [rbp-170h]
  void *ptr[2]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v98; // [rsp+30h] [rbp-158h]
  volatile signed __int32 *v99; // [rsp+38h] [rbp-150h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v100; // [rsp+40h] [rbp-148h]
  volatile signed __int32 *v101; // [rsp+48h] [rbp-140h]
  RBX::FriendPages *v102; // [rsp+50h] [rbp-138h]
  __int64 *v103; // [rsp+58h] [rbp-130h]
  __int128 k; // [rsp+60h] [rbp-128h] BYREF
  void *v105; // [rsp+70h] [rbp-118h]
  char v106; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v107[23]; // [rsp+81h] [rbp-107h]
  boost::detail::sp_counted_base *v108; // [rsp+98h] [rbp-F0h]
  __int64 v109; // [rsp+A0h] [rbp-E8h]
  unsigned __int64 v110; // [rsp+A8h] [rbp-E0h]
  __m128i v111; // [rsp+B0h] [rbp-D8h] BYREF
  __m128i v112; // [rsp+C0h] [rbp-C8h] BYREF
  __m128i v113; // [rsp+D0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+E0h] [rbp-A8h] BYREF
  unsigned __int64 v115; // [rsp+150h] [rbp-38h]

  pi = unformattedData.pn.pi_;
  v102 = this;
  v115 = __readfsqword(0x28u);
  v5 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&unformattedData.px->table_.current_;
  memset(&__x, 0, 24);
  LOBYTE(__x._type) = 8;
  strcpy((char *)&__x._type + 1, "data");
  v109 = 2147483649LL;
  v6.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               v5,
               0x7D5A8A1A86C5AF96uLL,
               (const std::string *)&__x,
               (const std::equal_to<std::string > *)&v5->funcs_[(unsigned __int8)v5->current_]).node_;
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  if ( v6.node_
    && (v7 = (const RBX::Reflection::Type *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v7) )
  {
    v8 = (const RBX::Reflection::Type *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v8 )
      RBX::throw_runtime_error("Variant cast failed");
    v9 = *((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 4);
    v10 = &v6.node_->value_base_.data_.data_.align_ + 5;
    if ( !v9 )
      v10 = 0;
    v103 = (__int64 *)*v10;
    v11 = v10[1];
    if ( v11 )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v11 + 8LL), 1u);
    v12 = 0x6DB6DB6DB6DB6DB7LL * ((v103[1] - *v103) >> 4);
    v96 = (volatile signed __int32 *)v11;
    if ( v12 < 0 )
      v13 = (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1) + (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1);
    else
      v13 = (float)(int)v12;
    v14 = ceilf(v13 / 50.0);
    v15 = (unsigned int)(int)v14;
    if ( v14 >= 9.223372e18 )
      v15 = (unsigned int)(int)(float)(v14 - 9.223372e18) ^ 0x8000000000000000LL;
    *(_OWORD *)ptr = 0;
    v98 = 0;
    if ( v15 )
    {
      std::vector<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>::__append(
        (std::vector<boost::shared_ptr<std::vector<RBX::Reflection::Variant> >> *)ptr,
        v15);
      v16 = 0;
      v17 = 8;
      do
      {
        v18 = boost::make_shared<std::vector<RBX::Reflection::Variant>>();
        v19 = *(_OWORD *)&__x._type;
        *(_OWORD *)&__x._type = 0;
        v20 = *(volatile signed __int32 **)((char *)ptr[0] + v17);
        *(_OWORD *)((char *)ptr[0] + v17 - 8) = v19;
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, std::vector<boost::shared_ptr<std::vector<RBX::Reflection::Variant> >>::size_type, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
              v20,
              v15,
              v18.pn.pi_);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
        holder = (volatile signed __int32 *)__x.value.holder;
        if ( __x.value.holder )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&__x.value.holder->moveConstruct, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, std::vector<boost::shared_ptr<std::vector<RBX::Reflection::Variant> >>::size_type, boost::detail::sp_counted_base *))(*(_QWORD *)holder + 16LL))(
              holder,
              v15,
              v18.pn.pi_);
            if ( !_InterlockedSub(holder + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
          }
        }
        ++v16;
        v17 += 16;
      }
      while ( v16 < v15 );
    }
    v108 = pi;
    v22 = *v103;
    if ( v103[1] != *v103 )
    {
      data = __x.value.data;
      v24 = 0;
      v25 = 16;
      v113 = _mm_unpacklo_epi64(
               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      v112 = _mm_unpacklo_epi64(
               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      v111 = _mm_unpacklo_epi64(
               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::construct_func,
               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::moveConstruct_func);
      do
      {
        v110 = v24;
        v28 = *(const RBX::Reflection::Type **)(v22 + v25 - 16);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v28 )
          RBX::throw_runtime_error("Variant cast failed");
        v29 = *(_QWORD *)(v22 + v25 - 8);
        v30 = v25 + v22;
        if ( !v29 )
          v30 = 0;
        v31 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v30;
        v32 = *(volatile signed __int32 **)(v30 + 8);
        if ( v32 )
          _InterlockedAdd(v32 + 2, 1u);
        v99 = v32;
        boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
        memset(&__x, 0, 24);
        LOBYTE(__x._type) = 4;
        strcpy((char *)&__x._type + 1, "id");
        v33.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v31,
                      0x4F6D33BBDFCE56BEuLL,
                      (const std::string *)&__x,
                      (const std::equal_to<std::string > *)&v31->funcs_[(unsigned __int8)v31->current_]).node_;
        if ( ((__int64)__x._type & 1) != 0 )
          operator delete(*(void **)__x.value.data);
        v34 = 0;
        if ( v33.node_ )
        {
          __x._type = (const RBX::Reflection::Type *)*((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 3);
          __x.value.holder = 0;
          v35 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *, double))*((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 4);
          if ( v35 )
          {
            (*v35)(&v33.node_->value_base_.data_.data_.align_ + 5, __x.value.data, 0.0);
            v36 = (const rbx::implementation::type_holder *)*((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 4);
            v34 = 0;
          }
          else
          {
            v36 = 0;
          }
          __x.value.holder = v36;
          v94 = v34;
          v95 = 0;
          v94.m128i_i8[0] = 4;
          strcpy(&v94.m128i_i8[1], "Id");
          v37 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v100,
                          &v94);
          *((_QWORD *)v37 + 3) = __x._type;
          if ( &__x != (RBX::Reflection::Variant *)(v37 + 24) )
          {
            v38 = *((_QWORD *)v37 + 4);
            if ( v38 )
            {
              (*(void (__fastcall **)(char *))(v38 + 16))(v37 + 40);
              *((_QWORD *)v37 + 4) = 0;
            }
            if ( __x.value.holder )
            {
              __x.value.holder->moveConstruct(__x.value.data, v37 + 40);
              v39 = __x.value.holder;
              *((_QWORD *)v37 + 4) = __x.value.holder;
              if ( v39 )
              {
                v39->destruct(__x.value.data);
                __x.value.holder = 0;
              }
            }
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          if ( (v94.m128i_i8[0] & 1) != 0 )
          {
            operator delete(v95);
            if ( __x.value.holder )
              __x.value.holder->destruct(__x.value.data);
          }
          v34 = 0;
        }
        v40 = (__m128i *)data;
        *(__m128i *)&__x._type = v34;
        *(_QWORD *)__x.value.data = 0;
        LOBYTE(__x._type) = 8;
        strcpy((char *)&__x._type + 1, "name");
        v41.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v31,
                      0xC2F6E7DAB3D5746uLL,
                      (const std::string *)&__x,
                      (const std::equal_to<std::string > *)&v31->funcs_[(unsigned __int8)v31->current_]).node_;
        if ( ((__int64)__x._type & 1) != 0 )
          operator delete(*(void **)__x.value.data);
        v42 = 0;
        if ( v41.node_ )
        {
          __x._type = (const RBX::Reflection::Type *)*((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 3);
          __x.value.holder = 0;
          v43 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *, double))*((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 4);
          if ( v43 )
          {
            (*v43)(&v41.node_->value_base_.data_.data_.align_ + 5, __x.value.data, 0.0);
            v44 = (const rbx::implementation::type_holder *)*((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 4);
            v42 = 0;
          }
          else
          {
            v44 = 0;
          }
          __x.value.holder = v44;
          v94.m128i_i64[1] = *((_QWORD *)&v42 + 1);
          v95 = 0;
          v94.m128i_i8[0] = 16;
          strcpy(&v94.m128i_i8[1], "Username");
          v45 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v100,
                  &v94);
          v45[3] = __x._type;
          if ( &__x != (RBX::Reflection::Variant *)(v45 + 3) )
          {
            v46 = v45[4];
            if ( v46 )
            {
              (*(void (__fastcall **)(_QWORD *, double))(v46 + 16))(v45 + 5, *(double *)&v42);
              v45[4] = 0;
            }
            if ( __x.value.holder )
            {
              ((void (__fastcall *)(char *, _QWORD *, double))__x.value.holder->moveConstruct)(
                __x.value.data,
                v45 + 5,
                *(double *)&v42);
              v47 = __x.value.holder;
              v45[4] = __x.value.holder;
              if ( v47 )
              {
                v47->destruct(__x.value.data);
                __x.value.holder = 0;
              }
            }
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            ((void (__fastcall *)(char *, double))__x.value.holder->destruct)(__x.value.data, *(double *)&v42);
            __x.value.holder = 0;
          }
          if ( (v94.m128i_i8[0] & 1) != 0 )
          {
            operator delete(v95);
            if ( __x.value.holder )
              ((void (__fastcall *)(char *, double))__x.value.holder->destruct)(__x.value.data, *(double *)&v42);
          }
          v42 = 0;
        }
        __x.value.holder = (const rbx::implementation::type_holder *)*((_QWORD *)&v42 + 1);
        *(_QWORD *)__x.value.data = 0;
        LOBYTE(__x._type) = 16;
        strcpy((char *)&__x._type + 1, "isOnline");
        v48.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v31,
                      0xA341917FAA604671LL * v109,
                      (const std::string *)&__x,
                      (const std::equal_to<std::string > *)&v31->funcs_[(unsigned __int8)v31->current_]).node_;
        if ( ((__int64)__x._type & 1) != 0 )
          operator delete(*(void **)__x.value.data);
        v49 = v41.node_ == 0;
        data = (char *)v40;
        if ( !v49 )
        {
          __x._type = (const RBX::Reflection::Type *)*((_QWORD *)&v48.node_->value_base_.data_.data_.align_ + 3);
          __x.value.holder = 0;
          v50 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *, double))*((_QWORD *)&v48.node_->value_base_.data_.data_.align_ + 4);
          if ( v50 )
          {
            (*v50)(&v48.node_->value_base_.data_.data_.align_ + 5, __x.value.data, *(double *)&v42);
            v51 = (const rbx::implementation::type_holder *)*((_QWORD *)&v48.node_->value_base_.data_.data_.align_ + 4);
          }
          else
          {
            v51 = 0;
          }
          __x.value.holder = v51;
          v94.m128i_i64[1] = 0;
          v95 = 0;
          v94.m128i_i8[0] = 16;
          *(__int64 *)((char *)v94.m128i_i64 + 1) = 0x656E696C6E4F7349LL;
          v52 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v100,
                          &v94);
          *((_QWORD *)v52 + 3) = __x._type;
          if ( &__x != (RBX::Reflection::Variant *)(v52 + 24) )
          {
            v53 = *((_QWORD *)v52 + 4);
            if ( v53 )
            {
              (*(void (__fastcall **)(char *))(v53 + 16))(v52 + 40);
              *((_QWORD *)v52 + 4) = 0;
            }
            if ( __x.value.holder )
            {
              __x.value.holder->moveConstruct(__x.value.data, v52 + 40);
              v54 = __x.value.holder;
              *((_QWORD *)v52 + 4) = __x.value.holder;
              if ( v54 )
              {
                v54->destruct(__x.value.data);
                __x.value.holder = 0;
              }
            }
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          if ( (v94.m128i_i8[0] & 1) != 0 )
          {
            operator delete(v95);
            if ( __x.value.holder )
              __x.value.holder->destruct(__x.value.data);
          }
        }
        __x._type = RBX::Reflection::Type::getSingleton<bool>();
        __x.value.holder = 0;
        __x.value.data[0] = 0;
        v26 = 0;
        if ( !(_BYTE)byte_29F1F20 )
        {
          v26 = 0;
          if ( __cxa_guard_acquire(&byte_29F1F20) )
          {
            *(__m128i *)&xmmword_29F1F08 = _mm_load_si128(&v113);
            qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
            __cxa_guard_release(&byte_29F1F20);
            v26 = 0;
          }
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
        v94.m128i_i32[3] = HIDWORD(v26);
        v95 = 0;
        v94.m128i_i8[0] = 22;
        strcpy(&v94.m128i_i8[1], "AvatarFinal");
        v55 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v100,
                &v94);
        v55[3] = __x._type;
        if ( &__x != (RBX::Reflection::Variant *)(v55 + 3) )
        {
          v56 = v55[4];
          if ( v56 )
          {
            (*(void (__fastcall **)(_QWORD *, double))(v56 + 16))(v55 + 5, *(double *)&v26);
            v55[4] = 0;
          }
          if ( __x.value.holder )
          {
            ((void (__fastcall *)(__m128i *, _QWORD *, double))__x.value.holder->moveConstruct)(
              v40,
              v55 + 5,
              *(double *)&v26);
            v57 = __x.value.holder;
            v55[4] = __x.value.holder;
            if ( v57 )
            {
              v57->destruct(v40->m128i_i8);
              __x.value.holder = 0;
            }
          }
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          ((void (__fastcall *)(__m128i *, double))__x.value.holder->destruct)(v40, *(double *)&v26);
          __x.value.holder = 0;
        }
        if ( (v94.m128i_i8[0] & 1) != 0 )
        {
          operator delete(v95);
          if ( __x.value.holder )
            ((void (__fastcall *)(__m128i *, double))__x.value.holder->destruct)(v40, *(double *)&v26);
        }
        v94 = 0;
        v95 = 0;
        __x._type = RBX::Reflection::Type::getSingleton<std::string>();
        __x.value.holder = 0;
        v40[1].m128i_i64[0] = (__int64)v95;
        *v40 = _mm_load_si128(&v94);
        v94 = 0;
        v95 = 0;
        v27 = 0;
        if ( !(_BYTE)byte_29F1F00 )
        {
          v27 = 0;
          if ( __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v112);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
            v27 = 0;
          }
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
        *((_QWORD *)&k + 1) = v27.m128i_i64[1];
        v105 = 0;
        LOBYTE(k) = 18;
        strcpy((char *)&k + 1, "AvatarUri");
        v58 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v100,
                &k);
        v58[3] = __x._type;
        if ( &__x != (RBX::Reflection::Variant *)(v58 + 3) )
        {
          v59 = v58[4];
          if ( v59 )
          {
            (*(void (__fastcall **)(_QWORD *, double))(v59 + 16))(v58 + 5, *(double *)v27.m128i_i64);
            v58[4] = 0;
          }
          if ( __x.value.holder )
          {
            ((void (__fastcall *)(__m128i *, _QWORD *, double))__x.value.holder->moveConstruct)(
              v40,
              v58 + 5,
              *(double *)v27.m128i_i64);
            v60 = __x.value.holder;
            v58[4] = __x.value.holder;
            if ( v60 )
            {
              v60->destruct(v40->m128i_i8);
              __x.value.holder = 0;
            }
          }
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          ((void (__fastcall *)(__m128i *, double))__x.value.holder->destruct)(v40, *(double *)v27.m128i_i64);
          __x.value.holder = 0;
        }
        if ( (k & 1) != 0 )
        {
          operator delete(v105);
          if ( __x.value.holder )
            ((void (__fastcall *)(__m128i *, double))__x.value.holder->destruct)(v40, *(double *)v27.m128i_i64);
        }
        if ( (v94.m128i_i8[0] & 1) != 0 )
          operator delete(v95);
        v61 = (std::vector<RBX::Reflection::Variant> *)*((_QWORD *)ptr[0] + 2 * (v24 / 0x32));
        __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        __x.value.holder = 0;
        *(_QWORD *)__x.value.data = v100;
        *(_QWORD *)&__x.value.data[8] = v101;
        if ( v101 )
          _InterlockedAdd(v101 + 2, 1u);
        if ( !(_BYTE)byte_2A0A8B0 && __cxa_guard_acquire(&byte_2A0A8B0) )
        {
          v27 = _mm_load_si128(&v111);
          xmmword_2A0A898 = (__int128)v27;
          qword_2A0A8A8 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::destruct_func;
          __cxa_guard_release(&byte_2A0A8B0);
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0A898;
        v62 = (const RBX::Reflection::Type **)*((_QWORD *)v61 + 1);
        if ( (unsigned __int64)v62 >= *((_QWORD *)v61 + 2) )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v61, &__x);
          if ( __x.value.holder )
            ((void (__fastcall *)(char *, double))__x.value.holder->destruct)(__x.value.data, *(double *)v27.m128i_i64);
        }
        else
        {
          *v62 = __x._type;
          v62[1] = 0;
          if ( __x.value.holder )
          {
            ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double))__x.value.holder->moveConstruct)(
              __x.value.data,
              v62 + 2,
              *(double *)v27.m128i_i64);
            v63 = __x.value.holder;
          }
          else
          {
            v63 = 0;
          }
          v62[1] = (const RBX::Reflection::Type *)v63;
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          *((_QWORD *)v61 + 1) += 112LL;
        }
        v64 = v101;
        v65 = v99;
        if ( v101 )
        {
          if ( !_InterlockedSub(v101 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v64 + 16LL))(
              v64,
              *(double *)v27.m128i_i64);
            if ( !_InterlockedSub(v64 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
          }
        }
        if ( v65 )
        {
          if ( !_InterlockedSub(v65 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v65 + 16LL))(
              v65,
              *(double *)v27.m128i_i64);
            if ( !_InterlockedSub(v65 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
          }
        }
        v24 = v110 + 1;
        v22 = *v103;
        v25 += 112;
      }
      while ( v110 + 1 < 0x6DB6DB6DB6DB6DB7LL * ((v103[1] - *v103) >> 4) );
    }
    v66 = (__int64 *)((char *)v102 + 232);
    v67 = *((_QWORD *)v102 + 29);
    v68 = *((_QWORD *)v102 + 30);
    v69 = (v68 - v67) >> 4;
    v70 = ((char *)ptr[1] - (char *)ptr[0]) >> 4;
    v71 = v70 < v69;
    v72 = v70 <= v69;
    v73 = v70 - v69;
    if ( v72 )
    {
      v74 = v108;
      if ( v71 )
      {
        for ( i = 16 * (((char *)ptr[1] - (char *)ptr[0]) >> 4) + v67; i != v68; v68 -= 16 )
        {
          v76 = *(volatile signed __int32 **)(v68 - 8);
          if ( v76 )
          {
            if ( !_InterlockedSub(v76 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, std::vector<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >>::size_type))(*(_QWORD *)v76 + 16LL))(
                v76,
                v73);
              if ( !_InterlockedSub(v76 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
            }
          }
        }
        *((_QWORD *)v102 + 30) = i;
      }
    }
    else
    {
      std::vector<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::__append(
        (RBX::FriendPages *)((char *)v102 + 232),
        v73);
      v74 = v108;
    }
    v77 = (char *)ptr[0];
    if ( ptr[1] != ptr[0] )
    {
      v78 = 0;
      v79 = 8;
      do
      {
        v80 = *v66;
        v81 = *(_QWORD *)&v77[v79 - 8];
        v82 = *(_QWORD *)&v77[v79];
        if ( v82 )
          _InterlockedAdd((volatile signed __int32 *)(v82 + 8), 1u);
        *(_QWORD *)(v80 + v79 - 8) = v81;
        v83 = *(volatile signed __int32 **)(v80 + v79);
        *(_QWORD *)(v80 + v79) = v82;
        if ( v83 )
        {
          if ( !_InterlockedSub(v83 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 16LL))(v83);
            if ( !_InterlockedSub(v83 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 24LL))(v83);
          }
        }
        ++v78;
        v77 = (char *)ptr[0];
        v79 += 16;
      }
      while ( v78 < ((char *)ptr[1] - (char *)ptr[0]) >> 4 );
    }
    v84 = v102;
    v85 = (__int64 *)*((_QWORD *)v102 + 29);
    if ( *((__int64 **)v102 + 30) != v85 )
    {
      v86 = *v85;
      v87 = v85[1];
      if ( v87 )
        _InterlockedAdd((volatile signed __int32 *)(v87 + 8), 1u);
      *((_QWORD *)v84 + 17) = v86;
      v88 = (volatile signed __int32 *)*((_QWORD *)v84 + 18);
      *((_QWORD *)v84 + 18) = v87;
      if ( v88 )
      {
        if ( !_InterlockedSub(v88 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 16LL))(v88);
          if ( !_InterlockedSub(v88 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
        }
      }
    }
    if ( (unsigned __int64)((__int64)(*((_QWORD *)v84 + 30) - *((_QWORD *)v84 + 29)) >> 4) <= 1 )
      *((_BYTE *)v84 + 128) = 1;
    *((_BYTE *)v84 + 264) = 0;
    if ( !v74->_vptr$sp_counted_base )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&__x, "call to empty boost::function");
      __x._type = (const RBX::Reflection::Type *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&__x);
    }
    (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *))(((unsigned __int64)v74->_vptr$sp_counted_base
                                                                   & 0xFFFFFFFFFFFFFFFELL)
                                                                  + 8))(&v74->use_count_);
    v89 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v90 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v92 = ptr[0];
      }
      else
      {
        do
        {
          v91 = (volatile signed __int32 *)*((_QWORD *)v90 - 1);
          if ( v91 )
          {
            if ( !_InterlockedSub(v91 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 16LL))(v91);
              if ( !_InterlockedSub(v91 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 24LL))(v91);
            }
          }
          v90 -= 16;
        }
        while ( v89 != v90 );
        v92 = ptr[0];
      }
      ptr[1] = v89;
      operator delete(v92);
    }
    v93 = v96;
    if ( v96 )
    {
      if ( !_InterlockedSub(v96 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 16LL))(v93);
        if ( !_InterlockedSub(v93 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 24LL))(v93);
      }
    }
  }
  else
  {
    *(_QWORD *)&v107[15] = 0;
    v106 = 32;
    *(__m128i *)v107 = _mm_loadu_si128((const __m128i *)"Can't parse JSON");
    boost::function1<void,std::string>::operator()(a3, (__int128 *)&v106);
    if ( (v106 & 1) != 0 )
      operator delete(*(void **)&v107[15]);
  }
}


// Address: 0x12df6e0 | Name: _ZN3RBX11FriendPages12processFetchEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionN5boost8functionIFvvEEENSC_IFvS7_EEE
void __fastcall RBX::FriendPages::processFetch(
        RBX::FriendPages *this,
        std::string *response,
        std::exception *exception,
        __int64 *a4,
        __int64 *a5)
{
  boost::detail::sp_counted_base *v7; // rcx
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v11; // kr00_16
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rax
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *px; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v18; // rcx
  volatile signed __int32 *v19; // r15
  boost::detail::sp_counted_base *v20; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v21; // [rsp+0h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+10h] [rbp-A8h] BYREF
  _BYTE v23[24]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v24; // [rsp+38h] [rbp-80h] BYREF
  __int128 v25; // [rsp+40h] [rbp-78h] BYREF
  __int64 v26; // [rsp+50h] [rbp-68h]
  __int64 v27; // [rsp+58h] [rbp-60h] BYREF
  __int128 v28; // [rsp+60h] [rbp-58h] BYREF
  __int64 v29; // [rsp+70h] [rbp-48h]
  RBX::DataModel::LegacyLock v30; // [rsp+78h] [rbp-40h] BYREF
  _QWORD v31[7]; // [rsp+80h] [rbp-38h] BYREF

  dataModel.px = 0;
  v7 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 20);
  dataModel.pn.pi_ = v7;
  if ( v7 )
  {
    use_count = v7->use_count_;
    while ( use_count )
    {
      v9 = use_count;
      use_count = _InterlockedCompareExchange(&v7->use_count_, use_count + 1, use_count);
      if ( v9 == use_count )
      {
        dataModel.px = (boost::shared_ptr<RBX::DataModel>::element_type *)*((_QWORD *)this + 19);
        goto LABEL_7;
      }
    }
    dataModel.pn.pi_ = 0;
  }
LABEL_7:
  RBX::DataModel::LegacyLock::LegacyLock(
    &v30,
    (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel),
    (RBX::DataModelJob::TaskType)v7);
  pi = dataModel.pn.pi_;
  if ( dataModel.pn.pi_ )
  {
    if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v21 = 0;
  if ( RBX::WebParser::parseJSONArray(response, &v21) )
  {
    if ( *((_BYTE *)this + 264) )
    {
      v11 = v21;
      if ( v21.pn.pi_ )
        _InterlockedAdd(&v21.pn.pi_->use_count_, 1u);
      *((_QWORD *)this + 17) = v11.px;
      v12 = (volatile signed __int32 *)*((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = v11.pn.pi_;
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      *((_BYTE *)this + 264) = 0;
      v27 = 0;
      v13 = *a4;
      if ( *a4 )
      {
        v27 = *a4;
        if ( (v13 & 1) != 0 )
        {
          v29 = a4[3];
          v28 = *(_OWORD *)(a4 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v28, 0);
        }
      }
      v24 = 0;
      v15 = *a5;
      if ( *a5 )
      {
        v24 = *a5;
        if ( (v15 & 1) != 0 )
        {
          v26 = a5[3];
          v25 = *(_OWORD *)(a5 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v25, 0);
        }
      }
      (*(void (__fastcall **)(RBX::FriendPages *, __int64 *, __int64 *))(*(_QWORD *)this + 304LL))(this, &v27, &v24);
      if ( v24 )
      {
        if ( (v24 & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(&v25, &v25, 2);
        }
        v24 = 0;
      }
      if ( v27 )
      {
        if ( (v27 & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v28, &v28, 2);
        }
        v27 = 0;
      }
    }
    else
    {
      px = v21.px;
      if ( *(_QWORD *)v21.px == *((_QWORD *)v21.px + 1) )
        *((_BYTE *)this + 128) = 1;
      else
        ++*((_DWORD *)this + 65);
      v18 = v21.pn.pi_;
      if ( v21.pn.pi_ )
        _InterlockedAdd(&v21.pn.pi_->use_count_, 1u);
      *((_QWORD *)this + 27) = px;
      v19 = (volatile signed __int32 *)*((_QWORD *)this + 28);
      *((_QWORD *)this + 28) = v18;
      if ( v19 )
      {
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      if ( !*a4 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v31, "call to empty boost::function");
        v31[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v31);
      }
      (*(void (__fastcall **)(__int64 *))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(a4 + 1);
    }
  }
  else
  {
    RBX::StandardOut::print(MESSAGE_ERROR, "Can't process JSON", RBX::StudioGameStateType::NumStudioGameStateTypes);
    v23[17] = 0;
    *(_WORD *)&v23[18] = 0;
    *(_DWORD *)&v23[20] = 0;
    strcpy(v23, " Can't parse JSO");
    boost::function1<void,std::string>::operator()(a5, (__int128 *)v23);
    if ( (v23[0] & 1) != 0 )
      operator delete(*(void **)&v23[16]);
  }
  v20 = v21.pn.pi_;
  if ( v21.pn.pi_ )
  {
    if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  RBX::DataModel::LegacyLock::~LegacyLock(&v30);
}


// Address: 0x12dfbd0 | Name: _ZN3RBX13findLocalFileERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPS6_
bool __fastcall RBX::findLocalFile(const std::string *url, std::string *filename)
{
  return 1;
}


// Address: 0x12dfbe0 | Name: _ZN3RBX13LuaWebService11updateCacheENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
unsigned __int64 __fastcall RBX::LuaWebService::updateCache(__int64 a1, const std::string *a2, char a3)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *v4; // rbx
  bool CacheItem; // bl
  const rbx::implementation::type_holder *v6; // rax
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *v7; // rbx
  __int128 v9; // [rsp+0h] [rbp-128h] BYREF
  void *v10; // [rsp+10h] [rbp-118h]
  const RBX::Reflection::Type *v11; // [rsp+20h] [rbp-108h] BYREF
  const rbx::implementation::type_holder *v12; // [rsp+28h] [rbp-100h]
  void *v13; // [rsp+30h] [rbp-F8h] BYREF
  char v14; // [rsp+38h] [rbp-F0h]
  void *v15; // [rsp+48h] [rbp-E0h]
  char v16; // [rsp+50h] [rbp-D8h]
  void *ptr; // [rsp+60h] [rbp-C8h]
  RBX::LuaWebService::CachedLuaWebServiceInfo result; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v19; // [rsp+100h] [rbp-28h]

  v19 = __readfsqword(0x28u);
  result.value._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.value.holder = 0;
  v4 = *(RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> **)(a1 + 136);
  v9 = 0;
  v10 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)&v11,
    a2,
    (const std::string *)&v9,
    (const std::string *)&xmmword_2A11CA0);
  CacheItem = RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::findCacheItem(
                v4,
                (const RBX::HttpTarget *)&v11,
                &result);
  if ( (v16 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v14 & 1) == 0 )
    {
LABEL_3:
      if ( ((unsigned __int8)v11 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_9;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v15);
  if ( ((unsigned __int8)v11 & 1) == 0 )
  {
LABEL_4:
    if ( (v9 & 1) == 0 )
      goto LABEL_5;
LABEL_10:
    operator delete(v10);
    if ( !CacheItem )
      goto LABEL_23;
    goto LABEL_11;
  }
LABEL_9:
  operator delete(v13);
  if ( (v9 & 1) != 0 )
    goto LABEL_10;
LABEL_5:
  if ( !CacheItem )
    goto LABEL_23;
LABEL_11:
  v11 = RBX::Reflection::Type::getSingleton<bool>();
  v12 = 0;
  LOBYTE(v13) = a3;
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v6 = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
  v12 = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
  result.value._type = v11;
  if ( !result.value.value.holder
    || (result.value.value.holder->destruct(result.value.value.data), result.value.value.holder = 0, (v6 = v12) != 0) )
  {
    v6->moveConstruct((char *)&v13, result.value.value.data);
    result.value.value.holder = v12;
    if ( v12 )
    {
      v12->destruct((char *)&v13);
      v12 = 0;
    }
  }
  v11 = RBX::Reflection::Type::getSingleton<void>();
  if ( v12 )
  {
    v12->destruct((char *)&v13);
    v12 = 0;
  }
  v7 = *(RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> **)(a1 + 136);
  v9 = 0;
  v10 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)&v11,
    a2,
    (const std::string *)&v9,
    (const std::string *)&xmmword_2A11CA0);
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::insertCacheItem(
    v7,
    (const RBX::HttpTarget *)&v11,
    &result);
  if ( (v16 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v14 & 1) == 0 )
    {
LABEL_20:
      if ( ((unsigned __int8)v11 & 1) == 0 )
        goto LABEL_21;
      goto LABEL_28;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v15);
  if ( ((unsigned __int8)v11 & 1) == 0 )
  {
LABEL_21:
    if ( (v9 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
LABEL_28:
  operator delete(v13);
  if ( (v9 & 1) != 0 )
LABEL_22:
    operator delete(v10);
LABEL_23:
  if ( result.value.value.holder )
    result.value.value.holder->destruct(result.value.value.data);
  return __readfsqword(0x28u);
}


// Address: 0x12dff90 | Name: _ZN3RBX13LuaWebService26CachedRawLuaWebServiceInfoC2EN5boost10shared_ptrIKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEESC_
void __fastcall RBX::LuaWebService::CachedRawLuaWebServiceInfo::CachedRawLuaWebServiceInfo(
        RBX::LuaWebService::CachedRawLuaWebServiceInfo *this,
        boost::shared_ptr<const std::string > data,
        boost::shared_ptr<const std::string > filename)
{
  __int64 v3; // rsi
  __int64 v4; // rsi

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3 = *(_QWORD *)data.px;
  if ( (*(_BYTE *)v3 & 1) != 0 )
    v4 = *(_QWORD *)(v3 + 16);
  else
    v4 = v3 + 1;
  std::string::assign(this, v4);
}


// Address: 0x12dffe0 | Name: _ZN3RBX13LuaWebService23CachedLuaWebServiceInfoC2EN5boost10shared_ptrIKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEESC_
void __fastcall RBX::LuaWebService::CachedLuaWebServiceInfo::CachedLuaWebServiceInfo(
        RBX::LuaWebService::CachedLuaWebServiceInfo *this,
        boost::shared_ptr<const std::string > data,
        boost::shared_ptr<const std::string > filename)
{
  _QWORD *v3; // rbx
  const std::stringbuf::string_type *v4; // r15
  std::runtime_error *exception; // r12

  this->value._type = RBX::Reflection::Type::getSingleton<void>();
  this->value.value.holder = 0;
  v3 = operator new(0x110u);
  v4 = *(const std::stringbuf::string_type **)data.px;
  v3[15] = &off_2878EF0;
  *(_OWORD *)v3 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)(v3 + 15), v3 + 2);
  v3[32] = 0;
  *((_DWORD *)v3 + 66) = -1;
  *v3 = &off_2878E58;
  v3[15] = off_2878E80;
  std::streambuf::basic_streambuf(v3 + 2);
  v3[2] = &off_28753A8;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_DWORD *)v3 + 28) = 8;
  std::stringbuf::str((std::stringbuf *)(v3 + 2), v4);
  if ( !RBX::WebParser::parseWebGenericResponse((std::istream *)v3, &this->value) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "bad xml");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
}


// Address: 0x12e0190 | Name: _ZN3RBX13LuaWebService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::LuaWebService::onServiceProvider(
        RBX::LuaWebService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::AsyncHttpQueue::onServiceProvider(this->webCache.px, oldProvider, newProvider);
  RBX::AsyncHttpQueue::onServiceProvider(this->webRawCache.px, oldProvider, newProvider);
}


// Address: 0x12e01d0 | Name: _ZN3RBX13LuaWebServiceC2Ev
void __fastcall RBX::LuaWebService::LuaWebService(RBX::LuaWebService *this)
{
  char *v1; // rbx
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  char *v3; // rbx
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<bool (const std::string &,std::string *)> getLocalFile; // [rsp+8h] [rbp-70h] BYREF
  boost::function<bool (const std::string &,std::string *)> v6; // [rsp+28h] [rbp-50h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28A6FA8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28A6730;
  this->timeToRecheckApiAccess.sec = 0.0;
  this->apiAccess.m_initialized = 0;
  this->webRawCache = 0;
  this->webCache = 0;
  this->checkApiAccess = 0;
  v1 = (char *)operator new(0x300u);
  getLocalFile.functor.obj_ptr = RBX::findLocalFile;
  getLocalFile.vtable = (boost::detail::function::vtable_base *)((char *)off_28A4278 + 1);
  RBX::AsyncHttpQueue::AsyncHttpQueue((RBX::AsyncHttpQueue *)v1, &getLocalFile, 2, dword_2A13A84);
  *(_QWORD *)v1 = &off_28A70E8;
  boost::mutex::mutex((boost::mutex *)(v1 + 528));
  *((_QWORD *)v1 + 72) = v1 + 576;
  *((_QWORD *)v1 + 73) = v1 + 576;
  *((_QWORD *)v1 + 74) = 0;
  v1[600] = 0;
  *((_OWORD *)v1 + 38) = 0x10u;
  *((_DWORD *)v1 + 156) = 1065353216;
  *(_OWORD *)(v1 + 632) = 0;
  *((_QWORD *)v1 + 81) = 0;
  *((_QWORD *)v1 + 71) = &off_28A7138;
  *((_QWORD *)v1 + 82) = 500;
  *((_QWORD *)v1 + 84) = v1 + 672;
  *((_QWORD *)v1 + 85) = v1 + 672;
  *((_QWORD *)v1 + 86) = 0;
  v1[696] = 0;
  *((_OWORD *)v1 + 44) = 0x10u;
  *((_DWORD *)v1 + 180) = 1065353216;
  *(_OWORD *)(v1 + 728) = 0;
  *((_QWORD *)v1 + 93) = 0;
  *((_QWORD *)v1 + 83) = &off_28A71C8;
  *((_QWORD *)v1 + 94) = 500;
  v1[760] = 0;
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>>::reset<RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>>(
    &this->webCache,
    (RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *)v1);
  if ( getLocalFile.vtable )
  {
    if ( ((__int64)getLocalFile.vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)getLocalFile.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(&getLocalFile.functor, &getLocalFile.functor, 2);
    }
    getLocalFile.vtable = 0;
  }
  this->webCache.px->logEnabled = 1;
  v3 = (char *)operator new(0x300u);
  v6.functor.obj_ptr = RBX::findLocalFile;
  v6.vtable = (boost::detail::function::vtable_base *)((char *)off_28A4278 + 1);
  RBX::AsyncHttpQueue::AsyncHttpQueue((RBX::AsyncHttpQueue *)v3, &v6, 2, dword_2A13A84);
  *(_QWORD *)v3 = &off_28A72B8;
  boost::mutex::mutex((boost::mutex *)(v3 + 528));
  *((_QWORD *)v3 + 72) = v3 + 576;
  *((_QWORD *)v3 + 73) = v3 + 576;
  *((_QWORD *)v3 + 74) = 0;
  v3[600] = 0;
  *((_OWORD *)v3 + 38) = 0x10u;
  *((_DWORD *)v3 + 156) = 1065353216;
  *(_OWORD *)(v3 + 632) = 0;
  *((_QWORD *)v3 + 81) = 0;
  *((_QWORD *)v3 + 71) = &off_28A7308;
  *((_QWORD *)v3 + 82) = 500;
  *((_QWORD *)v3 + 84) = v3 + 672;
  *((_QWORD *)v3 + 85) = v3 + 672;
  *((_QWORD *)v3 + 86) = 0;
  v3[696] = 0;
  *((_OWORD *)v3 + 44) = 0x10u;
  *((_DWORD *)v3 + 180) = 1065353216;
  *(_OWORD *)(v3 + 728) = 0;
  *((_QWORD *)v3 + 93) = 0;
  *((_QWORD *)v3 + 83) = &off_28A7398;
  *((_QWORD *)v3 + 94) = 500;
  v3[760] = 0;
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>>::reset<RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>>(
    &this->webRawCache,
    (RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *)v3);
  if ( v6.vtable )
  {
    if ( ((__int64)v6.vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v6.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&v6.functor, &v6.functor, 2);
    }
    v6.vtable = 0;
  }
  this->webRawCache.px->logEnabled = 1;
}


// Address: 0x12e06c0 | Name: _ZN3RBX13LuaWebServiceD2Ev
void __fastcall RBX::LuaWebService::~LuaWebService(RBX::LuaWebService *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$EventSource = (int (**)(void))off_28A6730;
  if ( this->apiAccess.m_initialized )
    this->apiAccess.m_initialized = 0;
  pi = this->webRawCache.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->webCache.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x12e0760 | Name: _ZN3RBX13LuaWebServiceD0Ev
void __fastcall RBX::LuaWebService::~LuaWebService(RBX::LuaWebService *this)
{
  RBX::LuaWebService::~LuaWebService(this);
  operator delete(this);
}


// Address: 0x12e0780 | Name: _ZN3RBX13LuaWebService21TryRawDispatchRequestEPNS_14AsyncHttpCacheINS0_26CachedRawLuaWebServiceInfoEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEN5boost8functionIFvSB_EEESH_
__int64 __fastcall RBX::LuaWebService::TryRawDispatchRequest(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *webCache,
        const std::string *url,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  void *v8; // rdi
  __int128 v10; // [rsp+0h] [rbp-D8h] BYREF
  void *v11; // [rsp+10h] [rbp-C8h]
  __int128 v12; // [rsp+20h] [rbp-B8h] BYREF
  void *v13; // [rsp+30h] [rbp-A8h]
  __int128 v14; // [rsp+40h] [rbp-98h] BYREF
  void *v15; // [rsp+50h] [rbp-88h]
  __int128 v16; // [rsp+60h] [rbp-78h] BYREF
  void *v17; // [rsp+70h] [rbp-68h]
  _BYTE v18[16]; // [rsp+78h] [rbp-60h] BYREF
  void *v19; // [rsp+88h] [rbp-50h]
  char v20; // [rsp+90h] [rbp-48h]
  void *v21; // [rsp+A0h] [rbp-38h]
  char v22; // [rsp+A8h] [rbp-30h]
  void *ptr; // [rsp+B8h] [rbp-20h]

  v10 = 0;
  v11 = 0;
  v14 = 0;
  v15 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)v18,
    url,
    (const std::string *)&v14,
    (const std::string *)&xmmword_2A11CA0);
  LOBYTE(v6) = RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>::findCacheItem(
                 webCache,
                 (const RBX::HttpTarget *)v18,
                 (RBX::LuaWebService::CachedRawLuaWebServiceInfo *)&v10);
  v7 = v6;
  if ( (v22 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v20 & 1) == 0 )
    {
LABEL_3:
      if ( (v18[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_12;
    }
  }
  else if ( (v20 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v21);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_4:
    if ( (v14 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_13;
  }
LABEL_12:
  operator delete(v19);
  if ( (v14 & 1) == 0 )
  {
LABEL_5:
    if ( (_BYTE)v7 )
      goto LABEL_6;
LABEL_14:
    v7 = 0;
    if ( (v10 & 1) == 0 )
      return v7;
    goto LABEL_21;
  }
LABEL_13:
  operator delete(v15);
  if ( !(_BYTE)v7 )
    goto LABEL_14;
LABEL_6:
  if ( (v10 & 1) != 0 )
  {
    if ( *((_QWORD *)&v10 + 1) )
    {
LABEL_8:
      std::string::basic_string(&v16, &v10);
      boost::function1<void,std::string>::operator()(a3, &v16);
      LOBYTE(v7) = 1;
      if ( (v16 & 1) == 0 )
        goto LABEL_20;
      v8 = v17;
      goto LABEL_19;
    }
  }
  else if ( (unsigned __int64)(unsigned __int8)v10 >> 1 )
  {
    goto LABEL_8;
  }
  v12 = 0;
  v13 = 0;
  v13 = operator new(0x20u);
  v12 = *(_OWORD *)&stru_3EB180.vtable;
  strcpy((char *)v13, "Raw Request: string is empty");
  boost::function1<void,std::string>::operator()(a4, &v12);
  LOBYTE(v7) = 1;
  if ( (v12 & 1) == 0 )
    goto LABEL_20;
  v8 = v13;
LABEL_19:
  operator delete(v8);
LABEL_20:
  if ( (v10 & 1) != 0 )
LABEL_21:
    operator delete(v11);
  return v7;
}


// Address: 0x12e0a20 | Name: _ZN3RBX13LuaWebService11RawCallbackEN5boost8weak_ptrIS0_EENS_17HttpRequestResultENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvSB_EEESE_
void __fastcall RBX::LuaWebService::RawCallback(_QWORD *a1, int a2, const std::string *a3, __int64 *a4, __int64 a5)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *v10; // r12
  __int64 v11; // rax
  boost::detail::function::vtable_base *v12; // rax
  char v13; // bp
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  __int128 v16[2]; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  __int128 v19; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]

  if ( a2 == 1 )
  {
    v6 = (volatile signed __int32 *)a1[1];
    if ( v6 )
    {
      v8 = *((_DWORD *)v6 + 2);
      while ( v8 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(v6 + 2, v8 + 1, v8);
        if ( v9 == v8 )
        {
          if ( *a1 )
          {
            v10 = *(RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> **)(*a1 + 152LL);
            v18 = 0;
            v11 = *a4;
            if ( *a4 )
            {
              v18 = *a4;
              if ( (v11 & 1) != 0 )
              {
                v20 = a4[3];
                v19 = *(_OWORD *)(a4 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
              }
            }
            errorFunction.vtable = 0;
            v12 = *(boost::detail::function::vtable_base **)a5;
            if ( *(_QWORD *)a5 )
            {
              errorFunction.vtable = *(boost::detail::function::vtable_base **)a5;
              if ( ((unsigned __int8)v12 & 1) != 0 )
                errorFunction.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
              else
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
                  a5 + 8,
                  &errorFunction.functor,
                  0);
            }
            v13 = RBX::LuaWebService::TryRawDispatchRequest(v10, a3, &v18, &errorFunction);
            if ( errorFunction.vtable )
            {
              if ( ((__int64)errorFunction.vtable & 1) == 0 )
              {
                v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v14 )
                  v14(&errorFunction.functor, &errorFunction.functor, 2);
              }
              errorFunction.vtable = 0;
            }
            if ( v18 )
            {
              if ( (v18 & 1) == 0 )
              {
                v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
                if ( v15 )
                  v15(&v19, &v19, 2);
              }
              v18 = 0;
            }
            if ( v13 )
            {
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
              return;
            }
          }
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
          break;
        }
      }
    }
  }
  BYTE1(v16[1]) = 114;
  WORD1(v16[1]) = 0;
  DWORD1(v16[1]) = 0;
  strcpy((char *)v16, "\"RawCallback err");
  boost::function1<void,std::string>::operator()((_QWORD *)a5, v16);
  if ( (v16[0] & 1) != 0 )
    operator delete(*(void **)&v16[1]);
}


// Address: 0x12e0d00 | Name: _ZN3RBX13LuaWebService12asyncRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEfNS_15HttpRequestTypeEN5boost8functionIFvNSB_10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISG_EEEEEEEEENSC_IFvS7_EEE
void __fastcall RBX::LuaWebService::asyncRequest(
        RBX::LuaWebService *this,
        const std::string *url,
        float priority,
        RBX::HttpRequestType httpRequestType,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  bool v12; // bl
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v22; // rdi
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> >::element_type *px; // rbx
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _BYTE v25[72]; // [rsp+0h] [rbp-1F8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-1B0h]
  __int64 v27; // [rsp+50h] [rbp-1A8h]
  __int128 v28; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-190h]
  __int64 v30; // [rsp+70h] [rbp-188h]
  __int128 v31; // [rsp+78h] [rbp-180h] BYREF
  __int64 v32; // [rsp+88h] [rbp-170h]
  __int128 v33; // [rsp+90h] [rbp-168h] BYREF
  void *v34; // [rsp+A0h] [rbp-158h]
  __int128 v35; // [rsp+B0h] [rbp-148h] BYREF
  void *v36; // [rsp+C0h] [rbp-138h]
  _BYTE v37[16]; // [rsp+C8h] [rbp-130h] BYREF
  void *ptr; // [rsp+D8h] [rbp-120h]
  _BYTE v39[8]; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-110h]
  RBX::AsyncHttpQueue::RequestCallback callback; // [rsp+F0h] [rbp-108h] BYREF
  _BYTE v42[16]; // [rsp+110h] [rbp-E8h] BYREF
  void *v43; // [rsp+120h] [rbp-D8h]
  char v44; // [rsp+128h] [rbp-D0h]
  void *v45; // [rsp+138h] [rbp-C0h]
  char v46; // [rsp+140h] [rbp-B8h]
  void *v47; // [rsp+150h] [rbp-A8h]
  _BYTE v48[8]; // [rsp+158h] [rbp-A0h] BYREF
  _BYTE v49[152]; // [rsp+160h] [rbp-98h] BYREF

  *(float *)&v25[12] = priority;
  v30 = 0;
  v10 = *a5;
  if ( *a5 )
  {
    v30 = *a5;
    if ( (v10 & 1) != 0 )
    {
      v32 = a5[3];
      v31 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v31, 0);
    }
  }
  v27 = 0;
  v11 = *a6;
  if ( *a6 )
  {
    v27 = *a6;
    if ( (v11 & 1) != 0 )
    {
      v29 = a6[3];
      v28 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v28, 0);
    }
  }
  v12 = RBX::LuaWebService::checkCache<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
          this,
          url,
          *(boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 *)v25,
          *(boost::function<void (std::string)>_0 *)&v25[32]);
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v28, &v28, 2);
    }
    v27 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v31, &v31, 2);
    }
    v30 = 0;
  }
  if ( !v12 )
  {
    RBX::weak_from<RBX::LuaWebService>(this);
    std::string::basic_string(v37, url);
    *(_QWORD *)&v25[48] = 0;
    v15 = *a5;
    if ( *a5 )
    {
      *(_QWORD *)&v25[48] = *a5;
      if ( (v15 & 1) != 0 )
      {
        v26 = a5[3];
        *(_OWORD *)&v25[56] = *(_OWORD *)(a5 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v25[56], 0);
      }
    }
    *(_QWORD *)&v25[16] = 0;
    v16 = *a6;
    if ( *a6 )
    {
      *(_QWORD *)&v25[16] = *a6;
      if ( (v16 & 1) != 0 )
      {
        *(_QWORD *)&v25[40] = a6[3];
        *(_OWORD *)&v25[24] = *(_OWORD *)(a6 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v25[24], 0);
      }
    }
    boost::bind<void,boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::LuaWebService>,boost::arg<1>,std::string,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>(
      v48,
      &RBX::LuaWebService::Callback<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>,
      v39,
      v37,
      &v25[48],
      &v25[16]);
    boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (unsigned int)&callback,
      (unsigned int)v48,
      0,
      v17,
      v18,
      v19,
      *(_DWORD *)v25,
      v25[8],
      *(_DWORD *)&v25[16],
      *(_DWORD *)&v25[24],
      *(_DWORD *)&v25[32],
      *(_DWORD *)&v25[40],
      *(_DWORD *)&v25[48],
      *(_DWORD *)&v25[56],
      *(_DWORD *)&v25[64],
      v26,
      v27,
      v28,
      DWORD2(v28),
      v29,
      v30,
      v31);
    boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v49);
    if ( *(_QWORD *)&v25[16] )
    {
      if ( (v25[16] & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v25[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v25[24], &v25[24], 2);
      }
      *(_QWORD *)&v25[16] = 0;
    }
    if ( *(_QWORD *)&v25[48] )
    {
      if ( (v25[48] & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v25[48] & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v25[56], &v25[56], 2);
      }
      *(_QWORD *)&v25[48] = 0;
    }
    if ( (v37[0] & 1) != 0 )
      operator delete(ptr);
    v22 = v40;
    if ( v40 && !_InterlockedSub((volatile signed __int32 *)(v40 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    px = this->webCache.px;
    v35 = 0;
    v36 = 0;
    RBX::HttpTarget::HttpTarget(
      (RBX::HttpTarget *)v42,
      url,
      (const std::string *)&v35,
      (const std::string *)&xmmword_2A11CA0);
    v33 = 0;
    v34 = 0;
    RBX::AsyncHttpQueue::asyncRequest(
      px,
      (const RBX::HttpTarget *)v42,
      (const std::string *)&v33,
      (__m128i)*(unsigned int *)&v25[12],
      &callback,
      1u,
      httpRequestType,
      0,
      1,
      1);
    if ( (v33 & 1) != 0 )
    {
      operator delete(v34);
      if ( (v46 & 1) == 0 )
      {
LABEL_45:
        if ( (v44 & 1) == 0 )
          goto LABEL_46;
        goto LABEL_57;
      }
    }
    else if ( (v46 & 1) == 0 )
    {
      goto LABEL_45;
    }
    operator delete(v47);
    if ( (v44 & 1) == 0 )
    {
LABEL_46:
      if ( (v42[0] & 1) == 0 )
        goto LABEL_47;
      goto LABEL_58;
    }
LABEL_57:
    operator delete(v45);
    if ( (v42[0] & 1) == 0 )
    {
LABEL_47:
      if ( (v35 & 1) == 0 )
        goto LABEL_49;
      goto LABEL_48;
    }
LABEL_58:
    operator delete(v43);
    if ( (v35 & 1) == 0 )
    {
LABEL_49:
      if ( callback.vtable )
      {
        if ( ((__int64)callback.vtable & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&callback.functor, &callback.functor, 2);
        }
        callback.vtable = 0;
      }
      return;
    }
LABEL_48:
    operator delete(v36);
    goto LABEL_49;
  }
}


// Address: 0x12e1430 | Name: _ZN3RBX13LuaWebService19asyncRequestNoCacheERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEfNS_15HttpRequestTypeEN5boost8functionIFvNSB_10shared_ptrIKNS1_3mapIS7_NS_10Reflection7VariantENS1_4lessIS7_EENS5_INS1_4pairIS8_SG_EEEEEEEEEEENS_13HttpResultJobE
void __fastcall RBX::LuaWebService::asyncRequestNoCache(
        RBX::LuaWebService *this,
        const std::string *url,
        float priority,
        RBX::HttpRequestType httpRequestType,
        __int64 *resultJob,
        unsigned int a6)
{
  __int64 v10; // rax
  boost::detail::sp_counted_base *pi; // rbp
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v13; // rbp
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v15; // rax
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  void (__fastcall *v19)(char *, char *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  __int64 v21; // rdi
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> >::element_type *px; // rbx
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > > > > v25; // [rsp+0h] [rbp-248h] BYREF
  __int64 v26; // [rsp+30h] [rbp-218h] BYREF
  __int128 v27; // [rsp+38h] [rbp-210h] BYREF
  __int64 v28; // [rsp+48h] [rbp-200h]
  _QWORD v29[3]; // [rsp+50h] [rbp-1F8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-1E0h]
  boost::function<void (std::string)>_0 v31; // [rsp+70h] [rbp-1D8h] BYREF
  __int128 v32; // [rsp+90h] [rbp-1B8h] BYREF
  void *v33; // [rsp+A0h] [rbp-1A8h]
  __int128 v34; // [rsp+B0h] [rbp-198h] BYREF
  void *v35; // [rsp+C0h] [rbp-188h]
  __int128 a1; // [rsp+D0h] [rbp-178h] BYREF
  _BYTE v37[16]; // [rsp+E8h] [rbp-160h] BYREF
  void *ptr; // [rsp+F8h] [rbp-150h]
  _BYTE v39[8]; // [rsp+100h] [rbp-148h] BYREF
  __int64 v40; // [rsp+108h] [rbp-140h]
  RBX::AsyncHttpQueue::RequestCallback callback; // [rsp+110h] [rbp-138h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > > > > v42; // [rsp+130h] [rbp-118h] BYREF
  _BYTE v43[16]; // [rsp+160h] [rbp-E8h] BYREF
  void *v44; // [rsp+170h] [rbp-D8h]
  char v45; // [rsp+178h] [rbp-D0h]
  void *v46; // [rsp+188h] [rbp-C0h]
  char v47; // [rsp+190h] [rbp-B8h]
  void *v48; // [rsp+1A0h] [rbp-A8h]
  _BYTE v49[8]; // [rsp+1A8h] [rbp-A0h] BYREF
  _BYTE v50[152]; // [rsp+1B0h] [rbp-98h] BYREF

  *((float *)&v25.f_.functor.bound_memfunc_ptr.memfunc_ptr + 1) = priority;
  v29[0] = 0;
  v10 = *resultJob;
  if ( *resultJob )
  {
    v29[0] = *resultJob;
    if ( (v10 & 1) != 0 )
    {
      v30 = resultJob[3];
      *(_OWORD *)&v29[1] = *(_OWORD *)(resultJob + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(resultJob + 1, &v29[1], 0);
    }
  }
  a1 = 0;
  boost::bind<boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
    &v42,
    v25.f_,
    (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)__PAIR128__(&a1, v29));
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>>>>(
    &v31,
    v25,
    (boost::enable_if_c<true,int>::type)&v42);
  pi = v42.l_.a1_.t_.pn.pi_;
  if ( v42.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v42.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v42.f_.vtable )
  {
    if ( ((__int64)v42.f_.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v42.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v42.f_.functor, &v42.f_.functor, 2);
    }
    v42.f_.vtable = 0;
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)&a1 + 1);
  if ( *((_QWORD *)&a1 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( v29[0] )
  {
    if ( (v29[0] & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v29[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v29[1], &v29[1], 2);
    }
    v29[0] = 0;
  }
  RBX::weak_from<RBX::LuaWebService>(this);
  std::string::basic_string(v37, url);
  v26 = 0;
  v15 = *resultJob;
  if ( *resultJob )
  {
    v26 = *resultJob;
    if ( (v15 & 1) != 0 )
    {
      v28 = resultJob[3];
      v27 = *(_OWORD *)(resultJob + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(resultJob + 1, &v27, 0);
    }
  }
  *((_QWORD *)&v25.f_.functor.data + 1) = 0;
  if ( v31.vtable )
  {
    *((_QWORD *)&v25.f_.functor.data + 1) = v31.vtable;
    if ( ((__int64)v31.vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)((char *)&v25.f_.functor + 16) = v31.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)v31.vtable
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
        &v31.functor,
        &v25.f_.functor.data + 16,
        0);
  }
  boost::bind<void,boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::LuaWebService>,boost::arg<1>,std::string,boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>(
    v49,
    &RBX::LuaWebService::Callback<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>,
    v39,
    v37,
    &v26,
    &v25.f_.functor.data + 8);
  boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    (unsigned int)&callback,
    (unsigned int)v49,
    0,
    v16,
    v17,
    v18,
    v25.f_.vtable,
    v25.f_.functor.data,
    *((_DWORD *)&v25.f_.functor.data + 2),
    *((_DWORD *)&v25.f_.functor.data + 4),
    v25.l_.a1_.t_.px,
    v25.l_.a1_.t_.pn.pi_,
    v26,
    v27,
    DWORD2(v27),
    v28,
    v29[0],
    v29[1],
    v29[2],
    v30,
    v31.vtable,
    v31.functor.data);
  boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v50);
  if ( *((_QWORD *)&v25.f_.functor.data + 1) )
  {
    if ( !v25.f_.functor.type.const_qualified )
    {
      v19 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v25.f_.functor.data + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v25.f_.functor.data + 16, &v25.f_.functor.data + 16, 2);
    }
    *((_QWORD *)&v25.f_.functor.data + 1) = 0;
  }
  if ( v26 )
  {
    if ( (v26 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v26 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v27, &v27, 2);
    }
    v26 = 0;
  }
  if ( (v37[0] & 1) != 0 )
    operator delete(ptr);
  v21 = v40;
  if ( v40 && !_InterlockedSub((volatile signed __int32 *)(v40 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
  px = this->webCache.px;
  v34 = 0;
  v35 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)v43,
    url,
    (const std::string *)&v34,
    (const std::string *)&xmmword_2A11CA0);
  v32 = 0;
  v33 = 0;
  RBX::AsyncHttpQueue::asyncRequest(
    px,
    (const RBX::HttpTarget *)v43,
    (const std::string *)&v32,
    (__m128i)HIDWORD(v25.f_.functor.bound_memfunc_ptr.memfunc_ptr),
    &callback,
    a6,
    httpRequestType,
    1,
    1,
    1);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v33);
    if ( (v47 & 1) == 0 )
    {
LABEL_48:
      if ( (v45 & 1) == 0 )
        goto LABEL_49;
      goto LABEL_65;
    }
  }
  else if ( (v47 & 1) == 0 )
  {
    goto LABEL_48;
  }
  operator delete(v48);
  if ( (v45 & 1) == 0 )
  {
LABEL_49:
    if ( (v43[0] & 1) == 0 )
      goto LABEL_50;
    goto LABEL_66;
  }
LABEL_65:
  operator delete(v46);
  if ( (v43[0] & 1) == 0 )
  {
LABEL_50:
    if ( (v34 & 1) == 0 )
      goto LABEL_52;
    goto LABEL_51;
  }
LABEL_66:
  operator delete(v44);
  if ( (v34 & 1) != 0 )
LABEL_51:
    operator delete(v35);
LABEL_52:
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( v31.vtable )
  {
    if ( ((__int64)v31.vtable & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v31.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v31.functor, &v31.functor, 2);
    }
    v31.vtable = 0;
  }
}


// Address: 0x12e1ca0 | Name: _ZN3RBX13LuaWebService12asyncRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEfNS_15HttpRequestTypeEN5boost8functionIFvNSB_10shared_ptrIKNS1_3mapIS7_NS_10Reflection7VariantENS1_4lessIS7_EENS5_INS1_4pairIS8_SG_EEEEEEEEEEENSC_IFvS7_EEE
void __fastcall RBX::LuaWebService::asyncRequest(
        RBX::LuaWebService *this,
        const std::string *url,
        float priority,
        RBX::HttpRequestType httpRequestType,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  bool v12; // bl
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v22; // rdi
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> >::element_type *px; // rbx
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _BYTE v25[72]; // [rsp+0h] [rbp-1F8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-1B0h]
  __int64 v27; // [rsp+50h] [rbp-1A8h]
  __int128 v28; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-190h]
  __int64 v30; // [rsp+70h] [rbp-188h]
  __int128 v31; // [rsp+78h] [rbp-180h] BYREF
  __int64 v32; // [rsp+88h] [rbp-170h]
  __int128 v33; // [rsp+90h] [rbp-168h] BYREF
  void *v34; // [rsp+A0h] [rbp-158h]
  __int128 v35; // [rsp+B0h] [rbp-148h] BYREF
  void *v36; // [rsp+C0h] [rbp-138h]
  _BYTE v37[16]; // [rsp+C8h] [rbp-130h] BYREF
  void *ptr; // [rsp+D8h] [rbp-120h]
  _BYTE v39[8]; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-110h]
  RBX::AsyncHttpQueue::RequestCallback callback; // [rsp+F0h] [rbp-108h] BYREF
  _BYTE v42[16]; // [rsp+110h] [rbp-E8h] BYREF
  void *v43; // [rsp+120h] [rbp-D8h]
  char v44; // [rsp+128h] [rbp-D0h]
  void *v45; // [rsp+138h] [rbp-C0h]
  char v46; // [rsp+140h] [rbp-B8h]
  void *v47; // [rsp+150h] [rbp-A8h]
  _BYTE v48[8]; // [rsp+158h] [rbp-A0h] BYREF
  _BYTE v49[152]; // [rsp+160h] [rbp-98h] BYREF

  *(float *)&v25[12] = priority;
  v30 = 0;
  v10 = *a5;
  if ( *a5 )
  {
    v30 = *a5;
    if ( (v10 & 1) != 0 )
    {
      v32 = a5[3];
      v31 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v31, 0);
    }
  }
  v27 = 0;
  v11 = *a6;
  if ( *a6 )
  {
    v27 = *a6;
    if ( (v11 & 1) != 0 )
    {
      v29 = a6[3];
      v28 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v28, 0);
    }
  }
  v12 = RBX::LuaWebService::checkCache<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
          this,
          url,
          *(boost::function<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> *)v25,
          *(boost::function<void (std::string)>_0 *)&v25[32]);
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v28, &v28, 2);
    }
    v27 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v31, &v31, 2);
    }
    v30 = 0;
  }
  if ( !v12 )
  {
    RBX::weak_from<RBX::LuaWebService>(this);
    std::string::basic_string(v37, url);
    *(_QWORD *)&v25[48] = 0;
    v15 = *a5;
    if ( *a5 )
    {
      *(_QWORD *)&v25[48] = *a5;
      if ( (v15 & 1) != 0 )
      {
        v26 = a5[3];
        *(_OWORD *)&v25[56] = *(_OWORD *)(a5 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v25[56], 0);
      }
    }
    *(_QWORD *)&v25[16] = 0;
    v16 = *a6;
    if ( *a6 )
    {
      *(_QWORD *)&v25[16] = *a6;
      if ( (v16 & 1) != 0 )
      {
        *(_QWORD *)&v25[40] = a6[3];
        *(_OWORD *)&v25[24] = *(_OWORD *)(a6 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v25[24], 0);
      }
    }
    boost::bind<void,boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::LuaWebService>,boost::arg<1>,std::string,boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>(
      v48,
      &RBX::LuaWebService::Callback<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>,
      v39,
      v37,
      &v25[48],
      &v25[16]);
    boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (unsigned int)&callback,
      (unsigned int)v48,
      0,
      v17,
      v18,
      v19,
      *(_DWORD *)v25,
      v25[8],
      *(_DWORD *)&v25[16],
      *(_DWORD *)&v25[24],
      *(_DWORD *)&v25[32],
      *(_DWORD *)&v25[40],
      *(_DWORD *)&v25[48],
      *(_DWORD *)&v25[56],
      *(_DWORD *)&v25[64],
      v26,
      v27,
      v28,
      DWORD2(v28),
      v29,
      v30,
      v31);
    boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v49);
    if ( *(_QWORD *)&v25[16] )
    {
      if ( (v25[16] & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v25[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v25[24], &v25[24], 2);
      }
      *(_QWORD *)&v25[16] = 0;
    }
    if ( *(_QWORD *)&v25[48] )
    {
      if ( (v25[48] & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v25[48] & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v25[56], &v25[56], 2);
      }
      *(_QWORD *)&v25[48] = 0;
    }
    if ( (v37[0] & 1) != 0 )
      operator delete(ptr);
    v22 = v40;
    if ( v40 && !_InterlockedSub((volatile signed __int32 *)(v40 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    px = this->webCache.px;
    v35 = 0;
    v36 = 0;
    RBX::HttpTarget::HttpTarget(
      (RBX::HttpTarget *)v42,
      url,
      (const std::string *)&v35,
      (const std::string *)&xmmword_2A11CA0);
    v33 = 0;
    v34 = 0;
    RBX::AsyncHttpQueue::asyncRequest(
      px,
      (const RBX::HttpTarget *)v42,
      (const std::string *)&v33,
      (__m128i)*(unsigned int *)&v25[12],
      &callback,
      1u,
      httpRequestType,
      0,
      1,
      1);
    if ( (v33 & 1) != 0 )
    {
      operator delete(v34);
      if ( (v46 & 1) == 0 )
      {
LABEL_45:
        if ( (v44 & 1) == 0 )
          goto LABEL_46;
        goto LABEL_57;
      }
    }
    else if ( (v46 & 1) == 0 )
    {
      goto LABEL_45;
    }
    operator delete(v47);
    if ( (v44 & 1) == 0 )
    {
LABEL_46:
      if ( (v42[0] & 1) == 0 )
        goto LABEL_47;
      goto LABEL_58;
    }
LABEL_57:
    operator delete(v45);
    if ( (v42[0] & 1) == 0 )
    {
LABEL_47:
      if ( (v35 & 1) == 0 )
        goto LABEL_49;
      goto LABEL_48;
    }
LABEL_58:
    operator delete(v43);
    if ( (v35 & 1) == 0 )
    {
LABEL_49:
      if ( callback.vtable )
      {
        if ( ((__int64)callback.vtable & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&callback.functor, &callback.functor, 2);
        }
        callback.vtable = 0;
      }
      return;
    }
LABEL_48:
    operator delete(v36);
    goto LABEL_49;
  }
}


// Address: 0x12e23d0 | Name: _ZN3RBX13LuaWebService12asyncRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEfNS_15HttpRequestTypeEN5boost8functionIFvbEEENSC_IFvS7_EEE
void __fastcall RBX::LuaWebService::asyncRequest(
        RBX::LuaWebService *this,
        const std::string *url,
        float priority,
        RBX::HttpRequestType httpRequestType,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  bool v12; // bl
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v22; // rdi
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> >::element_type *px; // rbx
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _BYTE v25[72]; // [rsp+0h] [rbp-1F8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-1B0h]
  __int64 v27; // [rsp+50h] [rbp-1A8h]
  __int128 v28; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-190h]
  __int64 v30; // [rsp+70h] [rbp-188h]
  __int128 v31; // [rsp+78h] [rbp-180h] BYREF
  __int64 v32; // [rsp+88h] [rbp-170h]
  __int128 v33; // [rsp+90h] [rbp-168h] BYREF
  void *v34; // [rsp+A0h] [rbp-158h]
  __int128 v35; // [rsp+B0h] [rbp-148h] BYREF
  void *v36; // [rsp+C0h] [rbp-138h]
  _BYTE v37[16]; // [rsp+C8h] [rbp-130h] BYREF
  void *ptr; // [rsp+D8h] [rbp-120h]
  _BYTE v39[8]; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-110h]
  RBX::AsyncHttpQueue::RequestCallback callback; // [rsp+F0h] [rbp-108h] BYREF
  _BYTE v42[16]; // [rsp+110h] [rbp-E8h] BYREF
  void *v43; // [rsp+120h] [rbp-D8h]
  char v44; // [rsp+128h] [rbp-D0h]
  void *v45; // [rsp+138h] [rbp-C0h]
  char v46; // [rsp+140h] [rbp-B8h]
  void *v47; // [rsp+150h] [rbp-A8h]
  _BYTE v48[8]; // [rsp+158h] [rbp-A0h] BYREF
  _BYTE v49[152]; // [rsp+160h] [rbp-98h] BYREF

  *(float *)&v25[12] = priority;
  v30 = 0;
  v10 = *a5;
  if ( *a5 )
  {
    v30 = *a5;
    if ( (v10 & 1) != 0 )
    {
      v32 = a5[3];
      v31 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v31, 0);
    }
  }
  v27 = 0;
  v11 = *a6;
  if ( *a6 )
  {
    v27 = *a6;
    if ( (v11 & 1) != 0 )
    {
      v29 = a6[3];
      v28 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v28, 0);
    }
  }
  v12 = RBX::LuaWebService::checkCache<bool>(
          this,
          url,
          *(boost::function<void (bool)> *)v25,
          *(boost::function<void (std::string)>_0 *)&v25[32]);
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v28, &v28, 2);
    }
    v27 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v31, &v31, 2);
    }
    v30 = 0;
  }
  if ( !v12 )
  {
    RBX::weak_from<RBX::LuaWebService>(this);
    std::string::basic_string(v37, url);
    *(_QWORD *)&v25[48] = 0;
    v15 = *a5;
    if ( *a5 )
    {
      *(_QWORD *)&v25[48] = *a5;
      if ( (v15 & 1) != 0 )
      {
        v26 = a5[3];
        *(_OWORD *)&v25[56] = *(_OWORD *)(a5 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v25[56], 0);
      }
    }
    *(_QWORD *)&v25[16] = 0;
    v16 = *a6;
    if ( *a6 )
    {
      *(_QWORD *)&v25[16] = *a6;
      if ( (v16 & 1) != 0 )
      {
        *(_QWORD *)&v25[40] = a6[3];
        *(_OWORD *)&v25[24] = *(_OWORD *)(a6 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v25[24], 0);
      }
    }
    boost::bind<void,boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::LuaWebService>,boost::arg<1>,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>(
      v48,
      &RBX::LuaWebService::Callback<bool>,
      v39,
      v37,
      &v25[48],
      &v25[16]);
    boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (unsigned int)&callback,
      (unsigned int)v48,
      0,
      v17,
      v18,
      v19,
      *(_DWORD *)v25,
      v25[8],
      *(_DWORD *)&v25[16],
      *(_DWORD *)&v25[24],
      *(_DWORD *)&v25[32],
      *(_DWORD *)&v25[40],
      *(_DWORD *)&v25[48],
      *(_DWORD *)&v25[56],
      *(_DWORD *)&v25[64],
      v26,
      v27,
      v28,
      DWORD2(v28),
      v29,
      v30,
      v31);
    boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v49);
    if ( *(_QWORD *)&v25[16] )
    {
      if ( (v25[16] & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v25[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v25[24], &v25[24], 2);
      }
      *(_QWORD *)&v25[16] = 0;
    }
    if ( *(_QWORD *)&v25[48] )
    {
      if ( (v25[48] & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v25[48] & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v25[56], &v25[56], 2);
      }
      *(_QWORD *)&v25[48] = 0;
    }
    if ( (v37[0] & 1) != 0 )
      operator delete(ptr);
    v22 = v40;
    if ( v40 && !_InterlockedSub((volatile signed __int32 *)(v40 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    px = this->webCache.px;
    v35 = 0;
    v36 = 0;
    RBX::HttpTarget::HttpTarget(
      (RBX::HttpTarget *)v42,
      url,
      (const std::string *)&v35,
      (const std::string *)&xmmword_2A11CA0);
    v33 = 0;
    v34 = 0;
    RBX::AsyncHttpQueue::asyncRequest(
      px,
      (const RBX::HttpTarget *)v42,
      (const std::string *)&v33,
      (__m128i)*(unsigned int *)&v25[12],
      &callback,
      1u,
      httpRequestType,
      0,
      1,
      1);
    if ( (v33 & 1) != 0 )
    {
      operator delete(v34);
      if ( (v46 & 1) == 0 )
      {
LABEL_45:
        if ( (v44 & 1) == 0 )
          goto LABEL_46;
        goto LABEL_57;
      }
    }
    else if ( (v46 & 1) == 0 )
    {
      goto LABEL_45;
    }
    operator delete(v47);
    if ( (v44 & 1) == 0 )
    {
LABEL_46:
      if ( (v42[0] & 1) == 0 )
        goto LABEL_47;
      goto LABEL_58;
    }
LABEL_57:
    operator delete(v45);
    if ( (v42[0] & 1) == 0 )
    {
LABEL_47:
      if ( (v35 & 1) == 0 )
        goto LABEL_49;
      goto LABEL_48;
    }
LABEL_58:
    operator delete(v43);
    if ( (v35 & 1) == 0 )
    {
LABEL_49:
      if ( callback.vtable )
      {
        if ( ((__int64)callback.vtable & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&callback.functor, &callback.functor, 2);
        }
        callback.vtable = 0;
      }
      return;
    }
LABEL_48:
    operator delete(v36);
    goto LABEL_49;
  }
}


// Address: 0x12e2b00 | Name: _ZN3RBX13LuaWebService12asyncRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEfNS_15HttpRequestTypeEN5boost8functionIFviEEENSC_IFvS7_EEE
void __fastcall RBX::LuaWebService::asyncRequest(
        RBX::LuaWebService *this,
        const std::string *url,
        float priority,
        RBX::HttpRequestType httpRequestType,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  bool v12; // bl
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v22; // rdi
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> >::element_type *px; // rbx
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _BYTE v25[72]; // [rsp+0h] [rbp-1F8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-1B0h]
  __int64 v27; // [rsp+50h] [rbp-1A8h]
  __int128 v28; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-190h]
  __int64 v30; // [rsp+70h] [rbp-188h]
  __int128 v31; // [rsp+78h] [rbp-180h] BYREF
  __int64 v32; // [rsp+88h] [rbp-170h]
  __int128 v33; // [rsp+90h] [rbp-168h] BYREF
  void *v34; // [rsp+A0h] [rbp-158h]
  __int128 v35; // [rsp+B0h] [rbp-148h] BYREF
  void *v36; // [rsp+C0h] [rbp-138h]
  _BYTE v37[16]; // [rsp+C8h] [rbp-130h] BYREF
  void *ptr; // [rsp+D8h] [rbp-120h]
  _BYTE v39[8]; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-110h]
  RBX::AsyncHttpQueue::RequestCallback callback; // [rsp+F0h] [rbp-108h] BYREF
  _BYTE v42[16]; // [rsp+110h] [rbp-E8h] BYREF
  void *v43; // [rsp+120h] [rbp-D8h]
  char v44; // [rsp+128h] [rbp-D0h]
  void *v45; // [rsp+138h] [rbp-C0h]
  char v46; // [rsp+140h] [rbp-B8h]
  void *v47; // [rsp+150h] [rbp-A8h]
  _BYTE v48[8]; // [rsp+158h] [rbp-A0h] BYREF
  _BYTE v49[152]; // [rsp+160h] [rbp-98h] BYREF

  *(float *)&v25[12] = priority;
  v30 = 0;
  v10 = *a5;
  if ( *a5 )
  {
    v30 = *a5;
    if ( (v10 & 1) != 0 )
    {
      v32 = a5[3];
      v31 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v31, 0);
    }
  }
  v27 = 0;
  v11 = *a6;
  if ( *a6 )
  {
    v27 = *a6;
    if ( (v11 & 1) != 0 )
    {
      v29 = a6[3];
      v28 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v28, 0);
    }
  }
  v12 = RBX::LuaWebService::checkCache<int>(
          this,
          url,
          *(boost::function<void (int)>_0 *)v25,
          *(boost::function<void (std::string)>_0 *)&v25[32]);
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v28, &v28, 2);
    }
    v27 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v31, &v31, 2);
    }
    v30 = 0;
  }
  if ( !v12 )
  {
    RBX::weak_from<RBX::LuaWebService>(this);
    std::string::basic_string(v37, url);
    *(_QWORD *)&v25[48] = 0;
    v15 = *a5;
    if ( *a5 )
    {
      *(_QWORD *)&v25[48] = *a5;
      if ( (v15 & 1) != 0 )
      {
        v26 = a5[3];
        *(_OWORD *)&v25[56] = *(_OWORD *)(a5 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v25[56], 0);
      }
    }
    *(_QWORD *)&v25[16] = 0;
    v16 = *a6;
    if ( *a6 )
    {
      *(_QWORD *)&v25[16] = *a6;
      if ( (v16 & 1) != 0 )
      {
        *(_QWORD *)&v25[40] = a6[3];
        *(_OWORD *)&v25[24] = *(_OWORD *)(a6 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v25[24], 0);
      }
    }
    boost::bind<void,boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(int)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::LuaWebService>,boost::arg<1>,std::string,boost::function<void ()(int)>,boost::function<void ()(std::string)>>(
      v48,
      &RBX::LuaWebService::Callback<int>,
      v39,
      v37,
      &v25[48],
      &v25[16]);
    boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(int)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(int)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (unsigned int)&callback,
      (unsigned int)v48,
      0,
      v17,
      v18,
      v19,
      *(_DWORD *)v25,
      v25[8],
      *(_DWORD *)&v25[16],
      *(_DWORD *)&v25[24],
      *(_DWORD *)&v25[32],
      *(_DWORD *)&v25[40],
      *(_DWORD *)&v25[48],
      *(_DWORD *)&v25[56],
      *(_DWORD *)&v25[64],
      v26,
      v27,
      v28,
      DWORD2(v28),
      v29,
      v30,
      v31);
    boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(int)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v49);
    if ( *(_QWORD *)&v25[16] )
    {
      if ( (v25[16] & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v25[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v25[24], &v25[24], 2);
      }
      *(_QWORD *)&v25[16] = 0;
    }
    if ( *(_QWORD *)&v25[48] )
    {
      if ( (v25[48] & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v25[48] & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v25[56], &v25[56], 2);
      }
      *(_QWORD *)&v25[48] = 0;
    }
    if ( (v37[0] & 1) != 0 )
      operator delete(ptr);
    v22 = v40;
    if ( v40 && !_InterlockedSub((volatile signed __int32 *)(v40 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    px = this->webCache.px;
    v35 = 0;
    v36 = 0;
    RBX::HttpTarget::HttpTarget(
      (RBX::HttpTarget *)v42,
      url,
      (const std::string *)&v35,
      (const std::string *)&xmmword_2A11CA0);
    v33 = 0;
    v34 = 0;
    RBX::AsyncHttpQueue::asyncRequest(
      px,
      (const RBX::HttpTarget *)v42,
      (const std::string *)&v33,
      (__m128i)*(unsigned int *)&v25[12],
      &callback,
      1u,
      httpRequestType,
      0,
      1,
      1);
    if ( (v33 & 1) != 0 )
    {
      operator delete(v34);
      if ( (v46 & 1) == 0 )
      {
LABEL_45:
        if ( (v44 & 1) == 0 )
          goto LABEL_46;
        goto LABEL_57;
      }
    }
    else if ( (v46 & 1) == 0 )
    {
      goto LABEL_45;
    }
    operator delete(v47);
    if ( (v44 & 1) == 0 )
    {
LABEL_46:
      if ( (v42[0] & 1) == 0 )
        goto LABEL_47;
      goto LABEL_58;
    }
LABEL_57:
    operator delete(v45);
    if ( (v42[0] & 1) == 0 )
    {
LABEL_47:
      if ( (v35 & 1) == 0 )
        goto LABEL_49;
      goto LABEL_48;
    }
LABEL_58:
    operator delete(v43);
    if ( (v35 & 1) == 0 )
    {
LABEL_49:
      if ( callback.vtable )
      {
        if ( ((__int64)callback.vtable & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&callback.functor, &callback.functor, 2);
        }
        callback.vtable = 0;
      }
      return;
    }
LABEL_48:
    operator delete(v36);
    goto LABEL_49;
  }
}


// Address: 0x12e3230 | Name: _ZN3RBX13LuaWebService12asyncRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEfNS_15HttpRequestTypeEN5boost8functionIFvS7_EEESE_
void __fastcall RBX::LuaWebService::asyncRequest(
        RBX::LuaWebService *this,
        const std::string *url,
        float priority,
        RBX::HttpRequestType httpRequestType,
        __int64 *a5,
        __int64 *a6)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *px; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  char v13; // bl
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // ecx
  int v19; // r8d
  int v20; // r9d
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  __int64 v23; // rdi
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> >::element_type *v24; // rbx
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v26; // [rsp+10h] [rbp-1E8h] BYREF
  __int128 v27; // [rsp+18h] [rbp-1E0h] BYREF
  __int64 v28; // [rsp+28h] [rbp-1D0h]
  __int64 v29; // [rsp+30h] [rbp-1C8h] BYREF
  __int128 v30; // [rsp+38h] [rbp-1C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-1B0h]
  __int64 v32; // [rsp+50h] [rbp-1A8h] BYREF
  __int128 v33; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-190h]
  __int64 v35; // [rsp+70h] [rbp-188h] BYREF
  __int128 v36; // [rsp+78h] [rbp-180h] BYREF
  __int64 v37; // [rsp+88h] [rbp-170h]
  __int128 v38; // [rsp+90h] [rbp-168h] BYREF
  void *v39; // [rsp+A0h] [rbp-158h]
  __int128 v40; // [rsp+B0h] [rbp-148h] BYREF
  void *v41; // [rsp+C0h] [rbp-138h]
  _BYTE v42[16]; // [rsp+C8h] [rbp-130h] BYREF
  void *ptr; // [rsp+D8h] [rbp-120h]
  _BYTE v44[8]; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-110h]
  RBX::AsyncHttpQueue::RequestCallback callback; // [rsp+F0h] [rbp-108h] BYREF
  _BYTE v47[16]; // [rsp+110h] [rbp-E8h] BYREF
  void *v48; // [rsp+120h] [rbp-D8h]
  char v49; // [rsp+128h] [rbp-D0h]
  void *v50; // [rsp+138h] [rbp-C0h]
  char v51; // [rsp+140h] [rbp-B8h]
  void *v52; // [rsp+150h] [rbp-A8h]
  _BYTE v53[8]; // [rsp+158h] [rbp-A0h] BYREF
  _BYTE v54[152]; // [rsp+160h] [rbp-98h] BYREF

  px = this->webRawCache.px;
  v35 = 0;
  v11 = *a5;
  if ( *a5 )
  {
    v35 = *a5;
    if ( (v11 & 1) != 0 )
    {
      v37 = a5[3];
      v36 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v36, 0);
    }
  }
  v32 = 0;
  v12 = *a6;
  if ( *a6 )
  {
    v32 = *a6;
    if ( (v12 & 1) != 0 )
    {
      v34 = a6[3];
      v33 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v33, 0);
    }
  }
  v13 = RBX::LuaWebService::TryRawDispatchRequest(px, url, &v35, &v32);
  if ( v32 )
  {
    if ( (v32 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v33, &v33, 2);
    }
    v32 = 0;
  }
  if ( v35 )
  {
    if ( (v35 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v35 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v36, &v36, 2);
    }
    v35 = 0;
  }
  if ( !v13 )
  {
    RBX::weak_from<RBX::LuaWebService>(this);
    std::string::basic_string(v42, url);
    v29 = 0;
    v16 = *a5;
    if ( *a5 )
    {
      v29 = *a5;
      if ( (v16 & 1) != 0 )
      {
        v31 = a5[3];
        v30 = *(_OWORD *)(a5 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v30, 0);
      }
    }
    v26 = 0;
    v17 = *a6;
    if ( *a6 )
    {
      v26 = *a6;
      if ( (v17 & 1) != 0 )
      {
        v28 = a6[3];
        v27 = *(_OWORD *)(a6 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v27, 0);
      }
    }
    boost::bind<void,boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::LuaWebService>,boost::arg<1>,std::string,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
      v53,
      RBX::LuaWebService::RawCallback,
      v44,
      v42,
      &v29,
      &v26);
    boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaWebService>,RBX::HttpRequestResult,std::string,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (unsigned int)&callback,
      (unsigned int)v53,
      0,
      v18,
      v19,
      v20);
    boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::LuaWebService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v54);
    if ( v26 )
    {
      if ( (v26 & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v26 & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v27, &v27, 2);
      }
      v26 = 0;
    }
    if ( v29 )
    {
      if ( (v29 & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v30, &v30, 2);
      }
      v29 = 0;
    }
    if ( (v42[0] & 1) != 0 )
      operator delete(ptr);
    v23 = v45;
    if ( v45 && !_InterlockedSub((volatile signed __int32 *)(v45 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
    v24 = this->webRawCache.px;
    v40 = 0;
    v41 = 0;
    RBX::HttpTarget::HttpTarget(
      (RBX::HttpTarget *)v47,
      url,
      (const std::string *)&v40,
      (const std::string *)&xmmword_2A11CA0);
    v38 = 0;
    v39 = 0;
    RBX::AsyncHttpQueue::asyncRequest(
      v24,
      (const RBX::HttpTarget *)v47,
      (const std::string *)&v38,
      (__m128i)LODWORD(priority),
      &callback,
      1u,
      httpRequestType,
      0,
      1,
      1);
    if ( (v38 & 1) != 0 )
    {
      operator delete(v39);
      if ( (v51 & 1) == 0 )
      {
LABEL_45:
        if ( (v49 & 1) == 0 )
          goto LABEL_46;
        goto LABEL_57;
      }
    }
    else if ( (v51 & 1) == 0 )
    {
      goto LABEL_45;
    }
    operator delete(v52);
    if ( (v49 & 1) == 0 )
    {
LABEL_46:
      if ( (v47[0] & 1) == 0 )
        goto LABEL_47;
      goto LABEL_58;
    }
LABEL_57:
    operator delete(v50);
    if ( (v47[0] & 1) == 0 )
    {
LABEL_47:
      if ( (v40 & 1) == 0 )
        goto LABEL_49;
      goto LABEL_48;
    }
LABEL_58:
    operator delete(v48);
    if ( (v40 & 1) == 0 )
    {
LABEL_49:
      if ( callback.vtable )
      {
        if ( ((__int64)callback.vtable & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(&callback.functor, &callback.functor, 2);
        }
        callback.vtable = 0;
      }
      return;
    }
LABEL_48:
    operator delete(v41);
    goto LABEL_49;
  }
}


// Address: 0x12e3960 | Name: _ZN3RBX13LuaWebService23isApiAccessEnabledAsyncENS_15HttpRequestTypeEN5boost8functionIFvbEEENS3_IFvNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEEE
void __fastcall RBX::LuaWebService::isApiAccessEnabledAsync(
        RBX::LuaWebService *this,
        RBX::HttpRequestType httpRequestType,
        __int64 a3,
        __int64 a4)
{
  boost::detail::function::vtable_base *v5; // rcx
  boost::detail::function::vtable_base *v6; // rax
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (bool)> optResumeFunction; // [rsp+0h] [rbp-58h] BYREF
  boost::function<void (std::string)>_0 optErrorFunction; // [rsp+20h] [rbp-38h] BYREF

  optErrorFunction.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    optErrorFunction.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      optErrorFunction.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &optErrorFunction.functor,
        0);
  }
  optResumeFunction.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    optResumeFunction.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      optResumeFunction.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &optResumeFunction.functor,
        0);
  }
  RBX::LuaWebService::isApiAccessEnabledInternal(this, httpRequestType, optResumeFunction, optErrorFunction);
  if ( optResumeFunction.vtable )
  {
    if ( ((__int64)optResumeFunction.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)optResumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&optResumeFunction.functor, &optResumeFunction.functor, 2);
    }
    optResumeFunction.vtable = 0;
  }
  if ( optErrorFunction.vtable && ((__int64)optErrorFunction.vtable & 1) == 0 )
  {
    v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)optErrorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v8 )
      v8(&optErrorFunction.functor, &optErrorFunction.functor, 2);
  }
}


// Address: 0x12e3b10 | Name: _ZN3RBX13LuaWebService26isApiAccessEnabledInternalENS_15HttpRequestTypeEN5boost8functionIFvbEEENS3_IFvNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEEE
__int64 __fastcall RBX::LuaWebService::isApiAccessEnabledInternal(
        RBX::LuaWebService *this,
        RBX::HttpRequestType httpRequestType,
        __int64 *a3,
        __int64 *a4)
{
  RBX::DataModel *v4; // rbx
  __int64 v6; // r12
  RBX::DataModel *v8; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 v10; // rax
  boost::optional_detail::optional_base<bool>::storage_type *p_m_storage; // r14
  __int64 *v12; // r12
  int v13; // ebp
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v20; // rax
  boost::shared_ptr<RBX::LuaWebService> v21; // rdx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  __int64 v24; // rax
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE v28[104]; // [rsp+0h] [rbp-1F8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-190h]
  __int64 v30; // [rsp+70h] [rbp-188h] BYREF
  __int128 v31; // [rsp+78h] [rbp-180h] BYREF
  __int64 v32; // [rsp+88h] [rbp-170h]
  __int64 v33; // [rsp+90h] [rbp-168h]
  __int128 v34; // [rsp+98h] [rbp-160h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-150h]
  boost::arg<1> a2[8]; // [rsp+B0h] [rbp-148h] BYREF
  __int128 v37; // [rsp+B8h] [rbp-140h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-130h]
  __int64 v39; // [rsp+D0h] [rbp-128h]
  __int128 v40; // [rsp+D8h] [rbp-120h] BYREF
  __int64 v41; // [rsp+E8h] [rbp-110h]
  __int128 v42; // [rsp+F0h] [rbp-108h] BYREF
  void *v43; // [rsp+100h] [rbp-F8h]
  _BYTE v44[16]; // [rsp+110h] [rbp-E8h] BYREF
  void *ptr; // [rsp+120h] [rbp-D8h]
  _BYTE v46[16]; // [rsp+128h] [rbp-D0h] BYREF
  void *v47; // [rsp+138h] [rbp-C0h]
  _BYTE v48[16]; // [rsp+140h] [rbp-B8h] BYREF
  void *v49; // [rsp+150h] [rbp-A8h]
  char a1; // [rsp+158h] [rbp-A0h] BYREF
  volatile signed __int32 *v51; // [rsp+160h] [rbp-98h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::LuaWebService,std::string,boost::function<void (bool)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::LuaWebService> >,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > v52; // [rsp+168h] [rbp-90h] BYREF

  v6 = *a3;
  if ( this->checkApiAccess )
  {
    if ( !this->apiAccess.m_initialized
      || RBX::Time::now<(RBX::Time::SampleMethod)2>().sec > this->timeToRecheckApiAccess.sec )
    {
      v8 = RBX::DataModel::get(this);
      v42 = 0;
      v43 = 0;
      if ( !v8 )
        goto LABEL_20;
      v4 = v8;
      px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((RBX::DataModel *)((char *)v8 + 136))->px;
      if ( !px )
        goto LABEL_20;
      *(_QWORD *)&v28[40] = px;
      RBX::format(
        (RBX *)v44,
        "universes/get-info?placeId=%lld",
        ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v4 + 230) + 4LL) - (unsigned int)*((_QWORD *)v4 + 230)) << 32)
      | (**((_DWORD **)v4 + 230) - (unsigned int)*((_QWORD *)v4 + 230)));
      if ( v6 )
      {
        RBX::shared_from<RBX::LuaWebService>(this);
        *(_QWORD *)&a2[0].gap0 = 0;
        v10 = *a3;
        if ( *a3 )
        {
          *(_QWORD *)&a2[0].gap0 = *a3;
          if ( (v10 & 1) != 0 )
          {
            v38 = a3[3];
            v37 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v37, 0);
          }
        }
        v33 = 0;
        v20 = *a4;
        if ( *a4 )
        {
          v33 = *a4;
          if ( (v20 & 1) != 0 )
          {
            v35 = a4[3];
            v34 = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v34, 0);
          }
        }
        v21.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
        v21.px = 0;
        boost::bind<void,RBX::LuaWebService,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::LuaWebService>,boost::arg<1>,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>(
          &v52,
          (void (*)(RBX::LuaWebService *, std::string, boost::function<void (bool)>, boost::function<void (std::string)>))RBX::LuaWebService::getLockAndHandleApiAccessResponse,
          v21,
          (boost::arg<1>)a2,
          *(boost::function<void (bool)> *)v28,
          *(boost::function<void (std::string)>_0 *)&v28[32]);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::LuaWebService,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          (boost::function<void (std::string)>_0 *)&v28[8],
          *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::LuaWebService,std::string,boost::function<void (bool)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::LuaWebService> >,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)v28,
          (boost::enable_if_c<true,int>::type)&v52);
        boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::LuaWebService>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage4(&v52.l_);
        if ( v33 )
        {
          if ( (v33 & 1) == 0 )
          {
            v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v33 & 0xFFFFFFFFFFFFFFFELL);
            if ( v22 )
              v22(&v34, &v34, 2);
          }
          v33 = 0;
        }
        if ( *(_QWORD *)&a2[0].gap0 )
        {
          if ( (a2[0].gap0 & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(&v37, &v37, 2);
          }
          *(_QWORD *)&a2[0].gap0 = 0;
        }
        v4 = (RBX::DataModel *)v51;
        if ( v51 )
        {
          if ( !_InterlockedSub(v51 + 2, 1u) )
          {
            (*(void (__fastcall **)(RBX::DataModel *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub((volatile signed __int32 *)v4 + 3, 1u) )
              (*(void (__fastcall **)(RBX::DataModel *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        std::string::basic_string(v48, v44);
        v30 = 0;
        if ( *(_QWORD *)&v28[8] )
        {
          v30 = *(_QWORD *)&v28[8];
          if ( (v28[8] & 1) != 0 )
          {
            v32 = *(_QWORD *)&v28[32];
            v31 = *(_OWORD *)&v28[16];
          }
          else
          {
            (*(void (__fastcall **)(_BYTE *, __int128 *, _QWORD))(*(_QWORD *)&v28[8] & 0xFFFFFFFFFFFFFFFELL))(
              &v28[16],
              &v31,
              0);
          }
        }
        *(_QWORD *)&v28[80] = 0;
        v24 = *a4;
        if ( *a4 )
        {
          *(_QWORD *)&v28[80] = *a4;
          if ( (v24 & 1) != 0 )
          {
            v29 = a4[3];
            *(_OWORD *)&v28[88] = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v28[88], 0);
          }
        }
        RBX::HttpRbxApiService::getAsync(*(_QWORD *)&v28[40], v48, 2, (unsigned int)httpRequestType, &v30, &v28[80]);
        if ( *(_QWORD *)&v28[80] )
        {
          if ( (v28[80] & 1) == 0 )
          {
            v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v28[80] & 0xFFFFFFFFFFFFFFFELL);
            if ( v25 )
              v25(&v28[88], &v28[88], 2);
          }
          *(_QWORD *)&v28[80] = 0;
        }
        if ( v30 )
        {
          if ( (v30 & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
              v26(&v31, &v31, 2);
          }
          v30 = 0;
        }
        if ( (v48[0] & 1) != 0 )
          operator delete(v49);
        if ( *(_QWORD *)&v28[8] )
        {
          if ( (v28[8] & 1) == 0 )
          {
            v27 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v28[8] & 0xFFFFFFFFFFFFFFFELL);
            if ( v27 )
              v27(&v28[16], &v28[16], 2);
          }
          *(_QWORD *)&v28[8] = 0;
        }
        v12 = a4;
        v13 = 1;
        if ( (v44[0] & 1) == 0 )
        {
LABEL_19:
          LOBYTE(v4) = 1;
          v14 = v13 == 0;
          a4 = v12;
          if ( !v14 )
          {
LABEL_40:
            if ( (v42 & 1) != 0 )
              operator delete(v43);
            return (unsigned int)v4;
          }
LABEL_20:
          std::string::basic_string(v46, &v42);
          *(_QWORD *)&v28[48] = 0;
          v15 = *a3;
          if ( *a3 )
          {
            *(_QWORD *)&v28[48] = *a3;
            if ( (v15 & 1) != 0 )
            {
              *(_QWORD *)&v28[72] = a3[3];
              *(_OWORD *)&v28[56] = *(_OWORD *)(a3 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v28[56], 0);
            }
          }
          v39 = 0;
          v16 = *a4;
          if ( *a4 )
          {
            v39 = *a4;
            if ( (v16 & 1) != 0 )
            {
              v41 = a4[3];
              v40 = *(_OWORD *)(a4 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v40, 0);
            }
          }
          LODWORD(v4) = RBX::LuaWebService::handleApiAccessResponse(this, v46, &v28[48]);
          if ( v39 )
          {
            if ( (v39 & 1) == 0 )
            {
              v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
              if ( v17 )
                v17(&v40, &v40, 2);
            }
            v39 = 0;
          }
          if ( *(_QWORD *)&v28[48] )
          {
            if ( (v28[48] & 1) == 0 )
            {
              v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v28[48] & 0xFFFFFFFFFFFFFFFELL);
              if ( v18 )
                v18(&v28[56], &v28[56], 2);
            }
            *(_QWORD *)&v28[48] = 0;
          }
          if ( (v46[0] & 1) != 0 )
            operator delete(v47);
          goto LABEL_40;
        }
      }
      else
      {
        v12 = a4;
        v13 = 0;
        RBX::HttpRbxApiService::get(
          *(RBX::HttpRbxApiService **)&v28[40],
          (const std::string *)v44,
          RBX::ThrottlingPriority::PRIORITY_EXTREME,
          (std::string *)&v42,
          httpRequestType);
        if ( (v44[0] & 1) == 0 )
          goto LABEL_19;
      }
      operator delete(ptr);
      goto LABEL_19;
    }
    if ( v6 )
    {
      if ( !*a3 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v28[8], "call to empty boost::function");
        *(_QWORD *)&v28[8] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v28[8]);
      }
      p_m_storage = &this->apiAccess.m_storage;
      (*(void (__fastcall **)(__int64 *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(
        a3 + 1,
        (unsigned __int8)this->apiAccess.m_storage.dummy_.data[0]);
    }
    else
    {
      p_m_storage = &this->apiAccess.m_storage;
    }
    LOBYTE(v4) = p_m_storage->dummy_.data[0] != 0;
  }
  else
  {
    LOBYTE(v4) = 1;
    if ( v6 )
      (*(void (__fastcall **)(__int64 *, __int64))((v6 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 1);
  }
  return (unsigned int)v4;
}


// Address: 0x12e4510 | Name: _ZN3RBX13LuaWebService33getLockAndHandleApiAccessResponseENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEENS9_IFvS7_EEE
void __fastcall RBX::LuaWebService::getLockAndHandleApiAccessResponse(
        RBX::LuaWebService *r,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  RBX::DataModel *v6; // rax
  RBX::DataModel *v7; // r14
  __int64 v8; // rax
  void (__fastcall *v9)(boost::function1<void,std::string >::dummy *); // rcx
  __int64 v10; // rax
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  void (__fastcall *v14)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v16; // rbx
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _BYTE task[40]; // [rsp+0h] [rbp-178h] BYREF
  __int64 v20; // [rsp+28h] [rbp-150h]
  __int64 v21; // [rsp+30h] [rbp-148h] BYREF
  __int128 v22; // [rsp+38h] [rbp-140h] BYREF
  __int64 v23; // [rsp+48h] [rbp-130h]
  __int128 v24; // [rsp+50h] [rbp-128h] BYREF
  void *ptr; // [rsp+60h] [rbp-118h]
  int v26; // [rsp+68h] [rbp-110h]
  boost::function1<void,RBX::DataModel *>_0 v27; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v28[16]; // [rsp+90h] [rbp-E8h] BYREF
  void *v29; // [rsp+A0h] [rbp-D8h]
  char v30; // [rsp+A8h] [rbp-D0h] BYREF
  volatile signed __int32 *v31; // [rsp+B0h] [rbp-C8h]
  boost::function1<void,RBX::DataModel *>_0 f; // [rsp+B8h] [rbp-C0h] BYREF
  _BYTE v33[16]; // [rsp+D8h] [rbp-A0h] BYREF
  _BYTE v34[144]; // [rsp+E8h] [rbp-90h] BYREF

  v6 = RBX::DataModel::get(r);
  if ( v6 )
  {
    v7 = v6;
    RBX::shared_from<RBX::LuaWebService>(r);
    std::string::basic_string(v28, a2);
    v21 = 0;
    v8 = *a3;
    if ( *a3 )
    {
      v21 = *a3;
      if ( (v8 & 1) != 0 )
      {
        v23 = a3[3];
        v22 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v22, 0);
      }
    }
    *(_QWORD *)&task[16] = 0;
    v10 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)&task[16] = *a4;
      if ( (v10 & 1) != 0 )
      {
        v20 = a4[3];
        *(_OWORD *)&task[24] = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &task[24], 0);
      }
    }
    boost::bind<bool,RBX::LuaWebService,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::LuaWebService>,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>(
      (unsigned int)v33,
      (unsigned int)RBX::LuaWebService::handleApiAccessResponse,
      0,
      (unsigned int)&v30,
      (unsigned int)v28,
      (unsigned int)&v21,
      (__int64)&task[16]);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<bool,boost::_mfi::mf3<bool,RBX::LuaWebService,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::LuaWebService>>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (unsigned int)&f,
      (unsigned int)v33,
      0,
      v11,
      v12,
      v13,
      *(_DWORD *)task,
      *(_DWORD *)&task[8],
      task[16],
      *(_DWORD *)&task[24],
      *(_DWORD *)&task[32],
      v20,
      v21,
      v22,
      DWORD2(v22),
      v23,
      v24,
      DWORD2(v24),
      (_DWORD)ptr,
      v26,
      v27.vtable,
      v27.functor.obj_ptr,
      *((_DWORD *)&v27.functor.data + 2),
      *(&v27.functor.data + 16));
    boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::LuaWebService>>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage4((boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::LuaWebService> >,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v34);
    if ( *(_QWORD *)&task[16] )
    {
      if ( (task[16] & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&task[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&task[24], &task[24], 2);
      }
      *(_QWORD *)&task[16] = 0;
    }
    if ( v21 )
    {
      if ( (v21 & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(&v22, &v22, 2);
      }
      v21 = 0;
    }
    if ( (v28[0] & 1) != 0 )
      operator delete(v29);
    v16 = v31;
    if ( v31 )
    {
      if ( !_InterlockedSub(v31 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    v27.vtable = 0;
    boost::function1<void,RBX::DataModel *>::move_assign(&v27, &f);
    RBX::DataModel::submitTask(v7, *(RBX::DataModel::Task *)task, (RBX::DataModelJob::TaskType)&v27);
    if ( v27.vtable )
    {
      if ( ((__int64)v27.vtable & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v27.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v27.functor, &v27.functor, 2);
      }
      v27.vtable = 0;
    }
    if ( f.vtable && ((__int64)f.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&f.functor, &f.functor, 2);
    }
  }
  else
  {
    v9 = boost::function1<void,std::string>::dummy::nonnull;
    if ( !*a4 )
      v9 = 0;
    if ( v9 )
    {
      ptr = operator new(0x20u);
      v24 = xmmword_3E5420;
      strcpy((char *)ptr, "Could not access DataModel.");
      boost::function1<void,std::string>::operator()(a4, &v24);
      if ( (v24 & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x12e49f0 | Name: _ZN3RBX13LuaWebService23handleApiAccessResponseENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEENS9_IFvS7_EEE
char __fastcall RBX::LuaWebService::handleApiAccessResponse(__int64 a1, unsigned __int8 *a2, __int64 *a3)
{
  unsigned __int64 v5; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r15
  char *v7; // rax
  unsigned __int64 v8; // rdx
  __int64 i; // rcx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // r15
  const RBX::Reflection::Type *v13; // rbx
  char v14; // bp
  char v15; // r15
  boost::detail::sp_counted_base *pi; // rbx
  char v17; // bp
  __int64 v18; // rax
  void (__fastcall *v19)(boost::function1<void,bool>::dummy *); // rcx
  const RBX::Reflection::Type *v21; // rbx
  __int128 v22; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+20h] [rbp-38h] BYREF

  v5 = *a2;
  if ( (v5 & 1) == 0 )
  {
    if ( v5 >> 1 )
      goto LABEL_3;
LABEL_16:
    v14 = 0;
    v15 = 0;
    goto LABEL_17;
  }
  if ( !*((_QWORD *)a2 + 1) )
    goto LABEL_16;
LABEL_3:
  valueTable = 0;
  if ( !RBX::WebParser::parseJSONTable(
          (const std::string *)a2,
          &valueTable,
          RBX::WebParser::JSONParseCompatibility::Standard) )
    goto LABEL_10;
  px = valueTable.px;
  v7 = (char *)operator new(0x20u);
  ptr = v7;
  v22 = xmmword_3E5070;
  strcpy(v7, "StudioAccessToApisAllowed");
  v8 = 2654435852LL;
  for ( i = 3; i != 27; i += 3 )
  {
    v10 = v8 ^ (v7[i - 2] + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v11 = v10 ^ (v7[i - 1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v8 = v11 ^ (v7[i] + (v11 >> 2) + (v11 << 6) + 2654435769u);
  }
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v22,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  if ( v12.node_
    && (v13 = (const RBX::Reflection::Type *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<bool>() == v13) )
  {
    v21 = (const RBX::Reflection::Type *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v21 )
      RBX::throw_runtime_error("Variant cast failed");
    v14 = v12.node_->value_base_.data_.data_.buf[40];
    v15 = 1;
  }
  else
  {
LABEL_10:
    v14 = 0;
    v15 = 0;
  }
  pi = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ )
  {
    if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_17:
  v17 = v15 & v14;
  if ( !*(_BYTE *)(a1 + 184) )
    *(_BYTE *)(a1 + 184) = 1;
  *(_BYTE *)(a1 + 185) = v17;
  *(double *)(a1 + 176) = (double)dword_285B430 * 0.001 + RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v18 = *a3;
  v19 = boost::function1<void,bool>::dummy::nonnull;
  if ( !*a3 )
    v19 = 0;
  if ( v19 )
  {
    if ( !v18 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v22, "call to empty boost::function");
      *(_QWORD *)&v22 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v22);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))((v18 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      a3 + 1,
      *(unsigned __int8 *)(a1 + 185));
  }
  return *(_BYTE *)(a1 + 185);
}


// Address: 0x12e4d20 | Name: _ZN3RBX13LuaWebService18isApiAccessEnabledENS_15HttpRequestTypeE
bool __fastcall RBX::LuaWebService::isApiAccessEnabled(RBX::LuaWebService *this, RBX::HttpRequestType httpRequestType)
{
  char isApiAccessEnabledInternal; // bl
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (bool)> optResumeFunction; // [rsp+0h] [rbp-48h] BYREF
  boost::function<void (std::string)>_0 optErrorFunction; // [rsp+20h] [rbp-28h] BYREF

  optErrorFunction.vtable = 0;
  optResumeFunction.vtable = 0;
  isApiAccessEnabledInternal = RBX::LuaWebService::isApiAccessEnabledInternal(
                                 this,
                                 httpRequestType,
                                 (__int64 *)&optErrorFunction,
                                 (__int64 *)&optResumeFunction);
  if ( optResumeFunction.vtable )
  {
    if ( ((__int64)optResumeFunction.vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)optResumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&optResumeFunction.functor, &optResumeFunction.functor, 2);
    }
    optResumeFunction.vtable = 0;
  }
  if ( optErrorFunction.vtable )
  {
    if ( ((__int64)optErrorFunction.vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)optErrorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&optErrorFunction.functor, &optErrorFunction.functor, 2);
    }
    optErrorFunction.vtable = 0;
  }
  return isApiAccessEnabledInternal;
}


// Address: 0x12e4e40 | Name: _ZN3RBX13LuaWebService32setCheckApiAccessBecauseInStudioEv
void __fastcall RBX::LuaWebService::setCheckApiAccessBecauseInStudio(RBX::LuaWebService *this)
{
  this->checkApiAccess = 1;
}


// Address: 0x12e4e50 | Name: _Z22Class_getDescriptorPtrPN3RBX5PagesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Pages *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A13BC8;
  if ( !qword_2A13BC8 )
  {
    if ( !(_BYTE)byte_2A13F08 )
    {
      if ( __cxa_guard_acquire(&byte_2A13F08) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A13BD0,
          v2,
          "Pages",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A13BD0, &dso_handle);
        __cxa_guard_release(&byte_2A13F08);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A13BD0;
    qword_2A13BC8 = (RBX::Reflection::ClassDescriptor *)&unk_2A13BD0;
  }
  return result;
}


// Address: 0x12e4f40 | Name: _Z16Class_getNamePtrPN3RBX5PagesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Pages *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A13F10;
  if ( !qword_2A13F10 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A13F10 = result;
  }
  return result;
}


// Address: 0x12e4f70 | Name: _Z22Class_getDescriptorPtrPN3RBX13StandardPagesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StandardPages *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A13F20;
  if ( !qword_2A13F20 )
  {
    if ( !(_BYTE)byte_2A14260 )
    {
      if ( __cxa_guard_acquire(&byte_2A14260) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Pages *)&byte_2A14260);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A13F28,
          DescriptorPtr,
          "StandardPages",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A13F28, &dso_handle);
        __cxa_guard_release(&byte_2A14260);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A13F28;
    qword_2A13F20 = (RBX::Reflection::ClassDescriptor *)&unk_2A13F28;
  }
  return result;
}


// Address: 0x12e5060 | Name: _Z16Class_getNamePtrPN3RBX13StandardPagesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StandardPages *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A14268;
  if ( !qword_2A14268 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A14268 = result;
  }
  return result;
}


// Address: 0x12e5090 | Name: _Z22Class_getDescriptorPtrPN3RBX11FriendPagesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FriendPages *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A14278;
  if ( !qword_2A14278 )
  {
    if ( !(_BYTE)byte_2A145B8 )
    {
      if ( __cxa_guard_acquire(&byte_2A145B8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Pages *)&byte_2A145B8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A14280,
          DescriptorPtr,
          "FriendPages",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A14280, &dso_handle);
        __cxa_guard_release(&byte_2A145B8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A14280;
    qword_2A14278 = (RBX::Reflection::ClassDescriptor *)&unk_2A14280;
  }
  return result;
}


// Address: 0x12e5180 | Name: _Z16Class_getNamePtrPN3RBX11FriendPagesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FriendPages *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A145C0;
  if ( !qword_2A145C0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A145C0 = result;
  }
  return result;
}


// Address: 0x12e51b0 | Name: _Z22Class_getDescriptorPtrPN3RBX13LuaWebServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LuaWebService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A145D0;
  if ( !qword_2A145D0 )
  {
    if ( !(_BYTE)byte_2A14910 )
    {
      if ( __cxa_guard_acquire(&byte_2A14910) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A145D8,
          v2,
          "LuaWebService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A145D8, &dso_handle);
        __cxa_guard_release(&byte_2A14910);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A145D8;
    qword_2A145D0 = (RBX::Reflection::ClassDescriptor *)&unk_2A145D8;
  }
  return result;
}


// Address: 0x12e52a0 | Name: _Z16Class_getNamePtrPN3RBX13LuaWebServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LuaWebService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A14918;
  if ( !qword_2A14918 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A14918 = result;
  }
  return result;
}


// Address: 0x12e6720 | Name: _ZN3RBX13valueTableGetIbEEbN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERSJ_PT_
char __fastcall RBX::valueTableGet<bool>(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable,
        const std::string *key,
        bool *outValue)
{
  unsigned __int64 v4; // rdx
  int (**v5)(void); // r11
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbx
  const RBX::Reflection::Type *v13; // r15
  const RBX::Reflection::Type *v15; // r15

  valueTable.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&valueTable.px->table_.current_;
  v4 = (unsigned __int8)valueTable.pn.pi_->_vptr$sp_counted_base;
  if ( (v4 & 1) == 0 )
  {
    v5 = (int (**)(void))((char *)&valueTable.pn.pi_->_vptr$sp_counted_base + 1);
    v6 = v4 >> 1;
    if ( v6 )
      goto LABEL_3;
LABEL_7:
    v8 = 0;
    goto LABEL_12;
  }
  v5 = valueTable.pn.pi_[1]._vptr$sp_counted_base;
  v6 = *(_QWORD *)&valueTable.pn.pi_->use_count_;
  if ( !v6 )
    goto LABEL_7;
LABEL_3:
  v7 = v6 & 1;
  if ( v6 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v9 = v7 - v6;
  v8 = 0;
  do
  {
    v10 = v8 ^ (*(char *)v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v8 = v10 ^ (*((char *)v5 + 1) + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v5 = (int (**)(void))((char *)v5 + 2);
    v9 += 2LL;
  }
  while ( v9 );
  if ( v7 )
LABEL_11:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *(char *)v5;
LABEL_12:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &valueTable.px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)valueTable.pn.pi_,
                (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
  if ( !v11.node_ )
    return 0;
  node = v11.node_;
  v13 = (const RBX::Reflection::Type *)*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<bool>() != v13 )
    return 0;
  v15 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<bool>() != v15 )
    RBX::throw_runtime_error("Variant cast failed");
  *(_BYTE *)key = node->value_base_.data_.data_.buf[40];
  return 1;
}


// Address: 0x12e6890 | Name: _ZN3RBX13valueTableGetIN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEEEEbNS2_IKNS1_9unordered13unordered_mapINS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEES6_NS1_4hashISI_EENS3_8equal_toISI_EENS7_INS3_4pairIKSI_S6_EEEEEEEERSO_PT_
__int64 __fastcall RBX::valueTableGet<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable,
        const std::string *key,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *outValue)
{
  unsigned __int64 v4; // rdx
  int (**v5)(void); // r11
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbx
  const RBX::Reflection::Type *v13; // r15
  __int64 *v14; // rbx
  const RBX::Reflection::Type *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  volatile signed __int32 *v20; // r15

  valueTable.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&valueTable.px->table_.current_;
  v4 = (unsigned __int8)valueTable.pn.pi_->_vptr$sp_counted_base;
  if ( (v4 & 1) == 0 )
  {
    v5 = (int (**)(void))((char *)&valueTable.pn.pi_->_vptr$sp_counted_base + 1);
    v6 = v4 >> 1;
    if ( v6 )
      goto LABEL_3;
LABEL_7:
    v8 = 0;
    goto LABEL_12;
  }
  v5 = valueTable.pn.pi_[1]._vptr$sp_counted_base;
  v6 = *(_QWORD *)&valueTable.pn.pi_->use_count_;
  if ( !v6 )
    goto LABEL_7;
LABEL_3:
  v7 = v6 & 1;
  if ( v6 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v9 = v7 - v6;
  v8 = 0;
  do
  {
    v10 = v8 ^ (*(char *)v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v8 = v10 ^ (*((char *)v5 + 1) + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v5 = (int (**)(void))((char *)v5 + 2);
    v9 += 2LL;
  }
  while ( v9 );
  if ( v7 )
LABEL_11:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *(char *)v5;
LABEL_12:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &valueTable.px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)valueTable.pn.pi_,
                (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
  if ( v11.node_
    && (node = v11.node_,
        v13 = (const RBX::Reflection::Type *)*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v13) )
  {
    v16 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v16 )
      RBX::throw_runtime_error("Variant cast failed");
    v17 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
    v14 = (__int64 *)(&node->value_base_.data_.data_.align_ + 5);
    if ( !v17 )
      v14 = 0;
    v18 = *v14;
    v19 = v14[1];
    if ( v19 )
      _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 1u);
    *(_QWORD *)key = v18;
    v20 = (volatile signed __int32 *)*((_QWORD *)key + 1);
    *((_QWORD *)key + 1) = v19;
    LOBYTE(v14) = 1;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
  }
  else
  {
    LODWORD(v14) = 0;
  }
  return (unsigned int)v14;
}


// Address: 0x12e7b60 | Name: _ZN3RBX13LuaWebService10checkCacheIN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEbRKNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEENS2_8functionIFvT_EEENSK_IFvSH_EEE
__int64 __fastcall RBX::LuaWebService::checkCache<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        RBX::LuaWebService *this,
        const std::string *url,
        __int64 a3,
        __int64 a4)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *px; // r15
  boost::detail::function::vtable_base *v6; // rcx
  boost::detail::function::vtable_base *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 v13; // [rsp+0h] [rbp-58h] BYREF
  boost::function<void (std::string)>_0 v14; // [rsp+20h] [rbp-38h] BYREF

  px = this->webCache.px;
  v14.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v14.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      v14.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v14.functor,
        0);
  }
  v13.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v13.functor,
        0);
  }
  LOBYTE(v8) = RBX::LuaWebService::TryDispatchRequest<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
                 px,
                 url,
                 v13,
                 v14);
  v9 = v8;
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( v14.vtable )
  {
    if ( ((__int64)v14.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v14.functor, &v14.functor, 2);
    }
    v14.vtable = 0;
  }
  return v9;
}


// Address: 0x12e7fc0 | Name: _ZN3RBX13LuaWebService8CallbackIN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEvNS2_8weak_ptrIS0_EENS_17HttpRequestResultENS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEENS2_8functionIFvT_EEENSL_IFvSK_EEE
void __fastcall RBX::LuaWebService::Callback<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        _QWORD *a1,
        int a2,
        const std::string *a3,
        __int64 *a4,
        __int64 a5)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *v10; // r12
  __int64 v11; // rax
  boost::detail::function::vtable_base *v12; // rax
  bool v13; // bp
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 v16; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]
  __int128 v19; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]

  if ( a2 == 1 )
  {
    v6 = (volatile signed __int32 *)a1[1];
    if ( v6 )
    {
      v8 = *((_DWORD *)v6 + 2);
      while ( v8 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(v6 + 2, v8 + 1, v8);
        if ( v9 == v8 )
        {
          if ( *a1 )
          {
            v10 = *(RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> **)(*a1 + 136LL);
            v18 = 0;
            v11 = *a4;
            if ( *a4 )
            {
              v18 = *a4;
              if ( (v11 & 1) != 0 )
              {
                v20 = a4[3];
                v19 = *(_OWORD *)(a4 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
              }
            }
            errorFunction.vtable = 0;
            v12 = *(boost::detail::function::vtable_base **)a5;
            if ( *(_QWORD *)a5 )
            {
              errorFunction.vtable = *(boost::detail::function::vtable_base **)a5;
              if ( ((unsigned __int8)v12 & 1) != 0 )
                errorFunction.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
              else
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
                  a5 + 8,
                  &errorFunction.functor,
                  0);
            }
            v13 = RBX::LuaWebService::TryDispatchRequest<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
                    v10,
                    a3,
                    v16,
                    errorFunction);
            if ( errorFunction.vtable )
            {
              if ( ((__int64)errorFunction.vtable & 1) == 0 )
              {
                v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v14 )
                  v14(&errorFunction.functor, &errorFunction.functor, 2);
              }
              errorFunction.vtable = 0;
            }
            if ( v18 )
            {
              if ( (v18 & 1) == 0 )
              {
                v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
                if ( v15 )
                  v15(&v19, &v19, 2);
              }
              v18 = 0;
            }
            if ( v13 )
            {
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
              return;
            }
          }
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
          break;
        }
      }
    }
  }
  strcpy(&v16.functor.bound_memfunc_ptr.gap8[1], "ror");
  v16.functor.bound_memfunc_ptr.gap8[5] = 0;
  *((_WORD *)&v16.functor.data + 7) = 0;
  strcpy((char *)&v16, "&LuaWebService e");
  boost::function1<void,std::string>::operator()((_QWORD *)a5, (__int128 *)&v16);
  if ( ((__int64)v16.vtable & 1) != 0 )
    operator delete(*((void **)&v16.functor.data + 1));
}


// Address: 0x12e8b80 | Name: _ZN3RBX13LuaWebService8CallbackIN5boost10shared_ptrIKNSt3__13mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_10Reflection7VariantENS4_4lessISB_EENS9_INS4_4pairIKSB_SD_EEEEEEEEEEvNS2_8weak_ptrIS0_EENS_17HttpRequestResultESB_NS2_8functionIFvT_EEENSQ_IFvSB_EEE
void __fastcall RBX::LuaWebService::Callback<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
        _QWORD *a1,
        int a2,
        const std::string *a3,
        __int64 *a4,
        __int64 a5)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *v10; // r12
  __int64 v11; // rax
  boost::detail::function::vtable_base *v12; // rax
  bool v13; // bp
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> v16; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]
  __int128 v19; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]

  if ( a2 == 1 )
  {
    v6 = (volatile signed __int32 *)a1[1];
    if ( v6 )
    {
      v8 = *((_DWORD *)v6 + 2);
      while ( v8 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(v6 + 2, v8 + 1, v8);
        if ( v9 == v8 )
        {
          if ( *a1 )
          {
            v10 = *(RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> **)(*a1 + 136LL);
            v18 = 0;
            v11 = *a4;
            if ( *a4 )
            {
              v18 = *a4;
              if ( (v11 & 1) != 0 )
              {
                v20 = a4[3];
                v19 = *(_OWORD *)(a4 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
              }
            }
            errorFunction.vtable = 0;
            v12 = *(boost::detail::function::vtable_base **)a5;
            if ( *(_QWORD *)a5 )
            {
              errorFunction.vtable = *(boost::detail::function::vtable_base **)a5;
              if ( ((unsigned __int8)v12 & 1) != 0 )
                errorFunction.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
              else
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
                  a5 + 8,
                  &errorFunction.functor,
                  0);
            }
            v13 = RBX::LuaWebService::TryDispatchRequest<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
                    v10,
                    a3,
                    v16,
                    errorFunction);
            if ( errorFunction.vtable )
            {
              if ( ((__int64)errorFunction.vtable & 1) == 0 )
              {
                v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v14 )
                  v14(&errorFunction.functor, &errorFunction.functor, 2);
              }
              errorFunction.vtable = 0;
            }
            if ( v18 )
            {
              if ( (v18 & 1) == 0 )
              {
                v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
                if ( v15 )
                  v15(&v19, &v19, 2);
              }
              v18 = 0;
            }
            if ( v13 )
            {
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
              return;
            }
          }
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
          break;
        }
      }
    }
  }
  strcpy(&v16.functor.bound_memfunc_ptr.gap8[1], "ror");
  v16.functor.bound_memfunc_ptr.gap8[5] = 0;
  *((_WORD *)&v16.functor.data + 7) = 0;
  strcpy((char *)&v16, "&LuaWebService e");
  boost::function1<void,std::string>::operator()((_QWORD *)a5, (__int128 *)&v16);
  if ( ((__int64)v16.vtable & 1) != 0 )
    operator delete(*((void **)&v16.functor.data + 1));
}


// Address: 0x12e8f00 | Name: _ZN3RBX13LuaWebService10checkCacheIN5boost10shared_ptrIKNSt3__13mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_10Reflection7VariantENS4_4lessISB_EENS9_INS4_4pairIKSB_SD_EEEEEEEEEEbRSH_NS2_8functionIFvT_EEENSO_IFvSB_EEE
__int64 __fastcall RBX::LuaWebService::checkCache<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
        RBX::LuaWebService *this,
        const std::string *url,
        __int64 a3,
        __int64 a4)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *px; // r15
  boost::detail::function::vtable_base *v6; // rcx
  boost::detail::function::vtable_base *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> v13; // [rsp+0h] [rbp-58h] BYREF
  boost::function<void (std::string)>_0 v14; // [rsp+20h] [rbp-38h] BYREF

  px = this->webCache.px;
  v14.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v14.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      v14.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v14.functor,
        0);
  }
  v13.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v13.functor,
        0);
  }
  LOBYTE(v8) = RBX::LuaWebService::TryDispatchRequest<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
                 px,
                 url,
                 v13,
                 v14);
  v9 = v8;
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( v14.vtable )
  {
    if ( ((__int64)v14.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v14.functor, &v14.functor, 2);
    }
    v14.vtable = 0;
  }
  return v9;
}


// Address: 0x12e90c0 | Name: _ZN3RBX13LuaWebService10checkCacheIbEEbRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEN5boost8functionIFvT_EEENSC_IFvS8_EEE
__int64 __fastcall RBX::LuaWebService::checkCache<bool>(
        RBX::LuaWebService *this,
        const std::string *url,
        __int64 a3,
        __int64 a4)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *px; // r15
  boost::detail::function::vtable_base *v6; // rcx
  boost::detail::function::vtable_base *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (bool)> v13; // [rsp+0h] [rbp-58h] BYREF
  boost::function<void (std::string)>_0 v14; // [rsp+20h] [rbp-38h] BYREF

  px = this->webCache.px;
  v14.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v14.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      v14.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v14.functor,
        0);
  }
  v13.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v13.functor,
        0);
  }
  LOBYTE(v8) = RBX::LuaWebService::TryDispatchRequest<bool>(px, url, v13, v14);
  v9 = v8;
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( v14.vtable )
  {
    if ( ((__int64)v14.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v14.functor, &v14.functor, 2);
    }
    v14.vtable = 0;
  }
  return v9;
}


// Address: 0x12e9520 | Name: _ZN3RBX13LuaWebService8CallbackIbEEvN5boost8weak_ptrIS0_EENS_17HttpRequestResultENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS2_8functionIFvT_EEENSD_IFvSC_EEE
void __fastcall RBX::LuaWebService::Callback<bool>(_QWORD *a1, int a2, const std::string *a3, __int64 *a4, __int64 a5)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *v10; // r12
  __int64 v11; // rax
  boost::detail::function::vtable_base *v12; // rax
  bool v13; // bp
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (bool)> v16; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]
  __int128 v19; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]

  if ( a2 == 1 )
  {
    v6 = (volatile signed __int32 *)a1[1];
    if ( v6 )
    {
      v8 = *((_DWORD *)v6 + 2);
      while ( v8 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(v6 + 2, v8 + 1, v8);
        if ( v9 == v8 )
        {
          if ( *a1 )
          {
            v10 = *(RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> **)(*a1 + 136LL);
            v18 = 0;
            v11 = *a4;
            if ( *a4 )
            {
              v18 = *a4;
              if ( (v11 & 1) != 0 )
              {
                v20 = a4[3];
                v19 = *(_OWORD *)(a4 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
              }
            }
            errorFunction.vtable = 0;
            v12 = *(boost::detail::function::vtable_base **)a5;
            if ( *(_QWORD *)a5 )
            {
              errorFunction.vtable = *(boost::detail::function::vtable_base **)a5;
              if ( ((unsigned __int8)v12 & 1) != 0 )
                errorFunction.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
              else
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
                  a5 + 8,
                  &errorFunction.functor,
                  0);
            }
            v13 = RBX::LuaWebService::TryDispatchRequest<bool>(v10, a3, v16, errorFunction);
            if ( errorFunction.vtable )
            {
              if ( ((__int64)errorFunction.vtable & 1) == 0 )
              {
                v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v14 )
                  v14(&errorFunction.functor, &errorFunction.functor, 2);
              }
              errorFunction.vtable = 0;
            }
            if ( v18 )
            {
              if ( (v18 & 1) == 0 )
              {
                v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
                if ( v15 )
                  v15(&v19, &v19, 2);
              }
              v18 = 0;
            }
            if ( v13 )
            {
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
              return;
            }
          }
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
          break;
        }
      }
    }
  }
  strcpy(&v16.functor.bound_memfunc_ptr.gap8[1], "ror");
  v16.functor.bound_memfunc_ptr.gap8[5] = 0;
  *((_WORD *)&v16.functor.data + 7) = 0;
  strcpy((char *)&v16, "&LuaWebService e");
  boost::function1<void,std::string>::operator()((_QWORD *)a5, (__int128 *)&v16);
  if ( ((__int64)v16.vtable & 1) != 0 )
    operator delete(*((void **)&v16.functor.data + 1));
}


// Address: 0x12e98a0 | Name: _ZN3RBX13LuaWebService10checkCacheIiEEbRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEN5boost8functionIFvT_EEENSC_IFvS8_EEE
__int64 __fastcall RBX::LuaWebService::checkCache<int>(
        RBX::LuaWebService *this,
        const std::string *url,
        __int64 a3,
        __int64 a4)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *px; // r15
  boost::detail::function::vtable_base *v6; // rcx
  boost::detail::function::vtable_base *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (int)>_0 v13; // [rsp+0h] [rbp-58h] BYREF
  boost::function<void (std::string)>_0 v14; // [rsp+20h] [rbp-38h] BYREF

  px = this->webCache.px;
  v14.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v14.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      v14.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v14.functor,
        0);
  }
  v13.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v13.functor,
        0);
  }
  LOBYTE(v8) = RBX::LuaWebService::TryDispatchRequest<int>(px, url, v13, v14);
  v9 = v8;
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( v14.vtable )
  {
    if ( ((__int64)v14.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v14.functor, &v14.functor, 2);
    }
    v14.vtable = 0;
  }
  return v9;
}


// Address: 0x12e9d00 | Name: _ZN3RBX13LuaWebService8CallbackIiEEvN5boost8weak_ptrIS0_EENS_17HttpRequestResultENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS2_8functionIFvT_EEENSD_IFvSC_EEE
void __fastcall RBX::LuaWebService::Callback<int>(_QWORD *a1, int a2, const std::string *a3, __int64 *a4, __int64 a5)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *v10; // r12
  __int64 v11; // rax
  boost::detail::function::vtable_base *v12; // rax
  bool v13; // bp
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (int)>_0 v16; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]
  __int128 v19; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]

  if ( a2 == 1 )
  {
    v6 = (volatile signed __int32 *)a1[1];
    if ( v6 )
    {
      v8 = *((_DWORD *)v6 + 2);
      while ( v8 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(v6 + 2, v8 + 1, v8);
        if ( v9 == v8 )
        {
          if ( *a1 )
          {
            v10 = *(RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> **)(*a1 + 136LL);
            v18 = 0;
            v11 = *a4;
            if ( *a4 )
            {
              v18 = *a4;
              if ( (v11 & 1) != 0 )
              {
                v20 = a4[3];
                v19 = *(_OWORD *)(a4 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
              }
            }
            errorFunction.vtable = 0;
            v12 = *(boost::detail::function::vtable_base **)a5;
            if ( *(_QWORD *)a5 )
            {
              errorFunction.vtable = *(boost::detail::function::vtable_base **)a5;
              if ( ((unsigned __int8)v12 & 1) != 0 )
                errorFunction.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
              else
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
                  a5 + 8,
                  &errorFunction.functor,
                  0);
            }
            v13 = RBX::LuaWebService::TryDispatchRequest<int>(v10, a3, v16, errorFunction);
            if ( errorFunction.vtable )
            {
              if ( ((__int64)errorFunction.vtable & 1) == 0 )
              {
                v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v14 )
                  v14(&errorFunction.functor, &errorFunction.functor, 2);
              }
              errorFunction.vtable = 0;
            }
            if ( v18 )
            {
              if ( (v18 & 1) == 0 )
              {
                v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
                if ( v15 )
                  v15(&v19, &v19, 2);
              }
              v18 = 0;
            }
            if ( v13 )
            {
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
              return;
            }
          }
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
          break;
        }
      }
    }
  }
  strcpy(&v16.functor.bound_memfunc_ptr.gap8[1], "ror");
  v16.functor.bound_memfunc_ptr.gap8[5] = 0;
  *((_WORD *)&v16.functor.data + 7) = 0;
  strcpy((char *)&v16, "&LuaWebService e");
  boost::function1<void,std::string>::operator()((_QWORD *)a5, (__int128 *)&v16);
  if ( ((__int64)v16.vtable & 1) != 0 )
    operator delete(*((void **)&v16.functor.data + 1));
}


// Address: 0x12f6120 | Name: _ZN3RBX13LuaWebService18TryDispatchRequestIN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEbPNS_14AsyncHttpCacheINS0_23CachedLuaWebServiceInfoEEERKNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEENS2_8functionIFvT_EEENSO_IFvSL_EEE
__int64 __fastcall RBX::LuaWebService::TryDispatchRequest<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *webCache,
        const std::string *url,
        const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *a3,
        _QWORD *a4)
{
  bool CacheItem; // bl
  const RBX::Reflection::Type *type; // rbx
  unsigned __int64 v9; // rdx
  char *data; // rcx
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *pi; // r14
  char v13[24]; // [rsp+8h] [rbp-120h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > a0; // [rsp+20h] [rbp-108h] BYREF
  __int128 v15; // [rsp+30h] [rbp-F8h] BYREF
  void *v16; // [rsp+40h] [rbp-E8h]
  _BYTE v17[16]; // [rsp+48h] [rbp-E0h] BYREF
  void *v18; // [rsp+58h] [rbp-D0h]
  char v19; // [rsp+60h] [rbp-C8h]
  void *v20; // [rsp+70h] [rbp-B8h]
  char v21; // [rsp+78h] [rbp-B0h]
  void *v22; // [rsp+88h] [rbp-A0h]
  RBX::LuaWebService::CachedLuaWebServiceInfo result; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v24; // [rsp+100h] [rbp-28h]

  v24 = __readfsqword(0x28u);
  result.value._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.value.holder = 0;
  v15 = 0;
  v16 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)v17,
    url,
    (const std::string *)&v15,
    (const std::string *)&xmmword_2A11CA0);
  CacheItem = RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::findCacheItem(
                webCache,
                (const RBX::HttpTarget *)v17,
                &result);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v19 & 1) == 0 )
    {
LABEL_3:
      if ( (v17[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v20);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_4:
    if ( (v15 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_5:
    if ( CacheItem )
      goto LABEL_6;
LABEL_13:
    LODWORD(type) = 0;
    goto LABEL_14;
  }
LABEL_12:
  operator delete(v16);
  if ( !CacheItem )
    goto LABEL_13;
LABEL_6:
  type = result.value._type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == type )
  {
    type = result.value._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != type )
      RBX::throw_runtime_error("Variant cast failed");
    data = result.value.value.data;
    if ( !result.value.value.holder )
      data = 0;
    a0.px = *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)data;
    v11 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
    a0.pn.pi_ = v11;
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
      a3,
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(v9, &a0));
    pi = a0.pn.pi_;
    LOBYTE(type) = 1;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    strcpy(v13, ",Wrong return data type");
    boost::function1<void,std::string>::operator()(a4, (__int128 *)v13);
    LOBYTE(type) = 1;
    if ( (v13[0] & 1) != 0 )
      operator delete(*(void **)&v13[16]);
  }
LABEL_14:
  if ( result.value.value.holder )
    result.value.value.holder->destruct(result.value.value.data);
  return (unsigned int)type;
}


// Address: 0x12f81f0 | Name: _ZN3RBX13LuaWebService18TryDispatchRequestIN5boost10shared_ptrIKNSt3__13mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_10Reflection7VariantENS4_4lessISB_EENS9_INS4_4pairIKSB_SD_EEEEEEEEEEbPNS_14AsyncHttpCacheINS0_23CachedLuaWebServiceInfoEEERSH_NS2_8functionIFvT_EEENSS_IFvSB_EEE
__int64 __fastcall RBX::LuaWebService::TryDispatchRequest<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *webCache,
        const std::string *url,
        const boost::function1<void,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > > *a3,
        _QWORD *a4)
{
  bool CacheItem; // bl
  const RBX::Reflection::Type *type; // rbx
  unsigned __int64 v9; // rdx
  char *data; // rcx
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *pi; // r14
  char v13[24]; // [rsp+8h] [rbp-120h] BYREF
  boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > a0; // [rsp+20h] [rbp-108h] BYREF
  __int128 v15; // [rsp+30h] [rbp-F8h] BYREF
  void *v16; // [rsp+40h] [rbp-E8h]
  _BYTE v17[16]; // [rsp+48h] [rbp-E0h] BYREF
  void *v18; // [rsp+58h] [rbp-D0h]
  char v19; // [rsp+60h] [rbp-C8h]
  void *v20; // [rsp+70h] [rbp-B8h]
  char v21; // [rsp+78h] [rbp-B0h]
  void *v22; // [rsp+88h] [rbp-A0h]
  RBX::LuaWebService::CachedLuaWebServiceInfo result; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v24; // [rsp+100h] [rbp-28h]

  v24 = __readfsqword(0x28u);
  result.value._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.value.holder = 0;
  v15 = 0;
  v16 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)v17,
    url,
    (const std::string *)&v15,
    (const std::string *)&xmmword_2A11CA0);
  CacheItem = RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::findCacheItem(
                webCache,
                (const RBX::HttpTarget *)v17,
                &result);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v19 & 1) == 0 )
    {
LABEL_3:
      if ( (v17[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v20);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_4:
    if ( (v15 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_5:
    if ( CacheItem )
      goto LABEL_6;
LABEL_13:
    LODWORD(type) = 0;
    goto LABEL_14;
  }
LABEL_12:
  operator delete(v16);
  if ( !CacheItem )
    goto LABEL_13;
LABEL_6:
  type = result.value._type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>() == type )
  {
    type = result.value._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>() != type )
      RBX::throw_runtime_error("Variant cast failed");
    data = result.value.value.data;
    if ( !result.value.value.holder )
      data = 0;
    a0.px = *(boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type **)data;
    v11 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
    a0.pn.pi_ = v11;
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::operator()(
      a3,
      (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)__PAIR128__(v9, &a0));
    pi = a0.pn.pi_;
    LOBYTE(type) = 1;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    strcpy(v13, ",Wrong return data type");
    boost::function1<void,std::string>::operator()(a4, (__int128 *)v13);
    LOBYTE(type) = 1;
    if ( (v13[0] & 1) != 0 )
      operator delete(*(void **)&v13[16]);
  }
LABEL_14:
  if ( result.value.value.holder )
    result.value.value.holder->destruct(result.value.value.data);
  return (unsigned int)type;
}


// Address: 0x12f8a00 | Name: _ZN3RBX13LuaWebService18TryDispatchRequestIbEEbPNS_14AsyncHttpCacheINS0_23CachedLuaWebServiceInfoEEERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEN5boost8functionIFvT_EEENSG_IFvSC_EEE
__int64 __fastcall RBX::LuaWebService::TryDispatchRequest<bool>(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *webCache,
        const std::string *url,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned int v6; // ebp
  bool CacheItem; // bl
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v9; // rbx
  char v11[24]; // [rsp+8h] [rbp-110h] BYREF
  __int128 v12; // [rsp+20h] [rbp-F8h] BYREF
  void *v13; // [rsp+30h] [rbp-E8h]
  _QWORD v14[3]; // [rsp+38h] [rbp-E0h] BYREF
  char v15; // [rsp+50h] [rbp-C8h]
  void *v16; // [rsp+60h] [rbp-B8h]
  char v17; // [rsp+68h] [rbp-B0h]
  void *v18; // [rsp+78h] [rbp-A0h]
  RBX::LuaWebService::CachedLuaWebServiceInfo result; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v20; // [rsp+F0h] [rbp-28h]

  v6 = (unsigned int)url;
  v20 = __readfsqword(0x28u);
  result.value._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.value.holder = 0;
  v12 = 0;
  v13 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)v14,
    url,
    (const std::string *)&v12,
    (const std::string *)&xmmword_2A11CA0);
  CacheItem = RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::findCacheItem(
                webCache,
                (const RBX::HttpTarget *)v14,
                &result);
  if ( (v17 & 1) != 0 )
  {
    operator delete(v18);
    if ( (v15 & 1) == 0 )
    {
LABEL_3:
      if ( (v14[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v16);
  if ( (v14[0] & 1) == 0 )
  {
LABEL_4:
    if ( (v12 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_12;
  }
LABEL_11:
  operator delete((void *)v14[2]);
  if ( (v12 & 1) == 0 )
  {
LABEL_5:
    if ( CacheItem )
      goto LABEL_6;
LABEL_13:
    v6 = 0;
    goto LABEL_17;
  }
LABEL_12:
  operator delete(v13);
  if ( !CacheItem )
    goto LABEL_13;
LABEL_6:
  type = result.value._type;
  if ( RBX::Reflection::Type::getSingleton<bool>() == type )
  {
    v9 = result.value._type;
    if ( RBX::Reflection::Type::getSingleton<bool>() != v9 )
      RBX::throw_runtime_error("Variant cast failed");
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v14, "call to empty boost::function");
      v14[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v14);
    }
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(_QWORD *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      a3 + 1,
      (unsigned __int8)result.value.value.data[0]);
  }
  else
  {
    strcpy(v11, ",Wrong return data type");
    boost::function1<void,std::string>::operator()(a4, (__int128 *)v11);
    LOBYTE(v6) = 1;
    if ( (v11[0] & 1) != 0 )
      operator delete(*(void **)&v11[16]);
  }
LABEL_17:
  if ( result.value.value.holder )
    result.value.value.holder->destruct(result.value.value.data);
  return v6;
}


// Address: 0x12f9920 | Name: _ZN3RBX13LuaWebService18TryDispatchRequestIiEEbPNS_14AsyncHttpCacheINS0_23CachedLuaWebServiceInfoEEERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEN5boost8functionIFvT_EEENSG_IFvSC_EEE
__int64 __fastcall RBX::LuaWebService::TryDispatchRequest<int>(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *webCache,
        const std::string *url,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned int v6; // ebp
  bool CacheItem; // bl
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v9; // rbx
  char v11[24]; // [rsp+8h] [rbp-110h] BYREF
  __int128 v12; // [rsp+20h] [rbp-F8h] BYREF
  void *v13; // [rsp+30h] [rbp-E8h]
  _QWORD v14[3]; // [rsp+38h] [rbp-E0h] BYREF
  char v15; // [rsp+50h] [rbp-C8h]
  void *v16; // [rsp+60h] [rbp-B8h]
  char v17; // [rsp+68h] [rbp-B0h]
  void *v18; // [rsp+78h] [rbp-A0h]
  RBX::LuaWebService::CachedLuaWebServiceInfo result; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v20; // [rsp+F0h] [rbp-28h]

  v6 = (unsigned int)url;
  v20 = __readfsqword(0x28u);
  result.value._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.value.holder = 0;
  v12 = 0;
  v13 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)v14,
    url,
    (const std::string *)&v12,
    (const std::string *)&xmmword_2A11CA0);
  CacheItem = RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::findCacheItem(
                webCache,
                (const RBX::HttpTarget *)v14,
                &result);
  if ( (v17 & 1) != 0 )
  {
    operator delete(v18);
    if ( (v15 & 1) == 0 )
    {
LABEL_3:
      if ( (v14[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v16);
  if ( (v14[0] & 1) == 0 )
  {
LABEL_4:
    if ( (v12 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_12;
  }
LABEL_11:
  operator delete((void *)v14[2]);
  if ( (v12 & 1) == 0 )
  {
LABEL_5:
    if ( CacheItem )
      goto LABEL_6;
LABEL_13:
    v6 = 0;
    goto LABEL_17;
  }
LABEL_12:
  operator delete(v13);
  if ( !CacheItem )
    goto LABEL_13;
LABEL_6:
  type = result.value._type;
  if ( RBX::Reflection::Type::getSingleton<int>() == type )
  {
    v9 = result.value._type;
    if ( RBX::Reflection::Type::getSingleton<int>() != v9 )
      RBX::throw_runtime_error("Variant cast failed");
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v14, "call to empty boost::function");
      v14[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v14);
    }
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(_QWORD *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      a3 + 1,
      *(unsigned int *)result.value.value.data);
  }
  else
  {
    strcpy(v11, ",Wrong return data type");
    boost::function1<void,std::string>::operator()(a4, (__int128 *)v11);
    LOBYTE(v6) = 1;
    if ( (v11[0] & 1) != 0 )
      operator delete(*(void **)&v11[16]);
  }
LABEL_17:
  if ( result.value.value.holder )
    result.value.value.holder->destruct(result.value.value.data);
  return v6;
}


// Address: 0x12fd040 | Name: _GLOBAL__sub_I_LuaWebService.cpp
void __cdecl GLOBAL__sub_I_LuaWebService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v6; // [rsp+30h] [rbp-28h] BYREF
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8

  qword_2A13A60 = (__int64)boost::system::generic_category();
  qword_2A13A68 = (__int64)boost::system::generic_category();
  qword_2A13A70 = (__int64)boost::system::system_category();
  dword_2A13A78 = FLog::RegisterInt(
                    "TimeBetweenCheckingApiAccessMillis",
                    &dword_285B430,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13A80 = FLog::RegisterInt(
                    "PercentageThresholdUsingFriendsV2A3",
                    &dword_2A13A7C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13A84 = RBX::Memory::registerCategory(
                    (const char *)&stru_435F60,
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Pages *)&stru_435F60);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A13A88,
    DescriptorPtr,
    "GetCurrentPage",
    RBX::Security::Permissions::None,
    v7);
  qword_2A13A88[0] = &off_28A6968;
  xmmword_2A13AF0 = (unsigned __int64)RBX::Pages::getCurrentPage;
  qword_2A13AC8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A13A88, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::Pages *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_28A6A98;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Pages::isFinished;
  v6.isDeprecated = 0;
  v6.preferred = 0;
  v6.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v3 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v6.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v6);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A13B00,
    v1,
    v3,
    "IsFinished",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A13B00._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A13B50 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A13B00.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A13B00._vptr$Descriptor + 3))(&stru_2A13B00) )
    *((_BYTE *)&stru_2A13B00.security + 4) &= 0xF3u;
  stru_2A13B00._vptr$Descriptor = (int (**)(void))&off_28A69D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A13B00,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Pages *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A13B58,
    v4,
    "AdvanceToNextPageAsync",
    RBX::Security::Permissions::None,
    v8);
  qword_2A13B58[0] = &off_28A6AF8;
  xmmword_2A13BB8 = (unsigned __int64)RBX::Pages::advanceToNextPageAsync;
  qword_2A13B98 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A13B58,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
}


