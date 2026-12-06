// Address: 0x143b1c0 | Name: _ZN3RBX12AssetService17getCreatorAssetIDElN5boost8functionIFvlEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::AssetService::getCreatorAssetID(
        RBX::AssetService *this,
        int64_t creationID,
        __int64 rdx0,
        _QWORD *a4)
{
  RBX::Instance *parent; // rax
  RBX::AssetService *v7; // rbx
  char *v8; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v11; // rax
  RBX::AssetService *v12; // rbx
  const RBX::Reflection::ClassDescriptor *v13; // rbp
  RBX::Reflection::ClassDescriptor *v14; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  unsigned __int64 v16; // rax
  _QWORD *v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> >::F *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v26)(char *, char *, __int64); // rax
  void (__fastcall *v27)(char *, char *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::AssetService *>,boost::arg<1>,boost::_bi::value<boost::function<void (long)> >,boost::_bi::value<boost::function<void (std::string)> > > > a3; // [rsp+0h] [rbp-1C8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-170h]
  __int128 v30; // [rsp+60h] [rbp-168h] BYREF
  char *v31; // [rsp+70h] [rbp-158h]
  _QWORD *v32; // [rsp+78h] [rbp-150h]
  boost::function<void (std::string)> v33; // [rsp+80h] [rbp-148h] BYREF
  boost::function<void (std::string)> v34; // [rsp+A0h] [rbp-128h] BYREF
  _BYTE v35[16]; // [rsp+C0h] [rbp-108h] BYREF
  void *ptr; // [rsp+D0h] [rbp-F8h]
  _BYTE v37[16]; // [rsp+D8h] [rbp-F0h] BYREF
  void *v38; // [rsp+E8h] [rbp-E0h]
  char v39[16]; // [rsp+F0h] [rbp-D8h] BYREF
  void *v40; // [rsp+100h] [rbp-C8h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::AssetService *>,boost::arg<1>,boost::_bi::value<boost::function<void (long)> >,boost::_bi::value<boost::function<void (std::string)> > > > v41; // [rsp+108h] [rbp-C0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::AssetService,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::AssetService *>,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v42; // [rsp+160h] [rbp-68h] BYREF

  if ( creationID <= 0 )
  {
    v31 = (char *)operator new(0x40u);
    v30 = xmmword_3E4DA0;
    strcpy(v31, "creationID is not a valid number (should be a positive integer)");
    boost::function1<void,std::string>::operator()(a4, &v30);
    if ( (v30 & 1) == 0 )
      return;
    v8 = v31;
    goto LABEL_77;
  }
  v32 = a4;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v7 = (RBX::AssetService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v7 = this;
    }
    descriptor = v7->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v7);
  }
  RBX::ContentProvider::getApiBaseUrl((RBX::ContentProvider *)v39);
  RBX::format((RBX *)v37, "?creationID=%lld", creationID);
  if ( this )
  {
    v11 = this->parent;
    if ( v11 )
    {
      do
      {
        v12 = (RBX::AssetService *)v11;
        v11 = v11->parent;
      }
      while ( v11 );
    }
    else
    {
      v12 = this;
    }
    v13 = v12->descriptor;
    v14 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                              + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v12)->px;
      if ( px )
      {
        std::operator+<char>(v35, "GetCreatorAssetID", v37);
        a3.l_.a4_.t_.functor.obj_ptr = 0;
        v16 = *(_QWORD *)rdx0;
        v17 = v32;
        if ( *(_QWORD *)rdx0 )
        {
          a3.l_.a4_.t_.functor.obj_ptr = *(void **)rdx0;
          if ( (v16 & 1) != 0 )
          {
            v29 = *(_QWORD *)(rdx0 + 24);
            *(_OWORD *)(&a3.l_.a4_.t_.functor.data + 8) = *(_OWORD *)(rdx0 + 8);
          }
          else
          {
            (*(void (__fastcall **)(__int64, bool *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(
              rdx0 + 8,
              &a3.l_.a4_.t_.functor.type.const_qualified,
              0);
          }
        }
        a3.l_.a3_.t_.functor.obj_ptr = 0;
        v18 = *v17;
        if ( *v17 )
        {
          a3.l_.a3_.t_.functor.obj_ptr = (void *)*v17;
          if ( (v18 & 1) != 0 )
          {
            a3.l_.a4_.t_.vtable = (boost::detail::function::vtable_base *)v17[3];
            *(_OWORD *)(&a3.l_.a3_.t_.functor.data + 8) = *(_OWORD *)(v17 + 1);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD *, bool *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(
              v17 + 1,
              &a3.l_.a3_.t_.functor.type.const_qualified,
              0);
          }
        }
        boost::bind<void,RBX::AssetService,std::string,boost::function<void ()(long)>,boost::function<void ()(std::string)>,RBX::AssetService*,boost::arg<1>,boost::function<void ()(long)>,boost::function<void ()(std::string)>>(
          &v41,
          (void (*)(RBX::AssetService *, std::string, boost::function<void (long)>, boost::function<void (std::string)>))RBX::AssetService::getCreatorAssetIDSuccessHelper,
          0,
          (boost::arg<1>)this,
          *(boost::function<void (long)> *)&a3.f_.f_,
          *(boost::function<void (std::string)> *)&a3.l_.a3_.t_.functor.obj_ptr);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void ()(long)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::AssetService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(long)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v34,
          a3,
          (boost::enable_if_c<true,int>::type)&v41);
        a3.f_.f_ = 0;
        v19 = *v17;
        if ( *v17 )
        {
          a3.f_.f_ = (boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> >::F)*v17;
          if ( (v19 & 1) != 0 )
          {
            a3.l_.a3_.t_.vtable = (boost::detail::function::vtable_base *)v17[3];
            *(boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> > *)((char *)&a3.f_ + 8) = *(boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> > *)(v17 + 1);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD *, boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> >::F *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(
              v17 + 1,
              &a3.f_.f_ + 1,
              0);
          }
        }
        boost::bind<void,RBX::AssetService,std::string,boost::function<void ()(std::string)>,RBX::AssetService*,boost::arg<1>,boost::function<void ()(std::string)>>(
          &v42,
          (void (*)(RBX::AssetService *, std::string, boost::function<void (std::string)>))RBX::AssetService::getCreatorAssetIDErrorHelper,
          0,
          (boost::arg<1>)this,
          *(boost::function<void (std::string)> *)&a3.f_.f_);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::AssetService,std::string,boost::function<void ()(std::string)>>,boost::_bi::list3<boost::_bi::value<RBX::AssetService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v33,
          *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::AssetService,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::AssetService *>,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > *)&a3.f_.f_,
          (boost::enable_if_c<true,int>::type)&v42);
        RBX::HttpRbxApiService::getAsync(px, v35, 0, 8, &v34, &v33);
        if ( v33.vtable )
        {
          if ( ((__int64)v33.vtable & 1) == 0 )
          {
            v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v20 )
              v20(&v33.functor, &v33.functor, 2);
          }
          v33.vtable = 0;
        }
        if ( v42.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v42.l_.a3_.t_.vtable & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v42.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&v42.l_.a3_.t_.functor, &v42.l_.a3_.t_.functor, 2);
          }
          v42.l_.a3_.t_.vtable = 0;
        }
        if ( a3.f_.f_ )
        {
          if ( ((__int64)a3.f_.f_ & 1) == 0 )
          {
            v22 = *(void (__fastcall **)(boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::AssetService,std::string,boost::function<void (long)>,boost::function<void (std::string)> >::F *, __int64))((unsigned __int64)a3.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
            if ( v22 )
              v22(&a3.f_.f_ + 1, &a3.f_.f_ + 1, 2);
          }
          a3.f_.f_ = 0;
        }
        if ( v34.vtable )
        {
          if ( ((__int64)v34.vtable & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(&v34.functor, &v34.functor, 2);
          }
          v34.vtable = 0;
        }
        if ( v41.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v41.l_.a4_.t_.vtable & 1) == 0 )
          {
            v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v41.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v24 )
              v24(&v41.l_.a4_.t_.functor, &v41.l_.a4_.t_.functor, 2);
          }
          v41.l_.a4_.t_.vtable = 0;
        }
        if ( v41.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v41.l_.a3_.t_.vtable & 1) == 0 )
          {
            v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v41.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v25 )
              v25(&v41.l_.a3_.t_.functor, &v41.l_.a3_.t_.functor, 2);
          }
          v41.l_.a3_.t_.vtable = 0;
        }
        if ( a3.l_.a3_.t_.functor.obj_ptr )
        {
          if ( (a3.l_.a3_.t_.functor.data & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a3_.t_.functor.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
              v26(a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, 2);
          }
          a3.l_.a3_.t_.functor.obj_ptr = 0;
        }
        if ( a3.l_.a4_.t_.functor.obj_ptr )
        {
          if ( (a3.l_.a4_.t_.functor.data & 1) == 0 )
          {
            v27 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a4_.t_.functor.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v27 )
              v27(a3.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, 2);
          }
          a3.l_.a4_.t_.functor.obj_ptr = 0;
        }
        if ( (v35[0] & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
  if ( (v37[0] & 1) != 0 )
    operator delete(v38);
  if ( (v39[0] & 1) != 0 )
  {
    v8 = (char *)v40;
LABEL_77:
    operator delete(v8);
  }
}


// Address: 0x143b9f0 | Name: _ZN3RBX12AssetService16createPlaceAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEElS7_N5boost8functionIFvlEEENS9_IFvS7_EEE
void __fastcall RBX::AssetService::createPlaceAsync(
        RBX::AssetService *a1,
        const std::string *a2,
        int64_t a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v9; // rax
  void *v10; // rdi
  __int64 v11; // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  __int64 v14; // [rsp+0h] [rbp-E8h] BYREF
  __int128 v15; // [rsp+8h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+18h] [rbp-D0h]
  __int64 v17; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-B0h]
  __int128 v20; // [rsp+40h] [rbp-A8h] BYREF
  void *v21; // [rsp+50h] [rbp-98h]
  _BYTE v22[16]; // [rsp+58h] [rbp-90h] BYREF
  void *v23; // [rsp+68h] [rbp-80h]
  __int128 v24; // [rsp+70h] [rbp-78h] BYREF
  void *v25; // [rsp+80h] [rbp-68h]
  _BYTE v26[16]; // [rsp+88h] [rbp-60h] BYREF
  void *ptr; // [rsp+98h] [rbp-50h]
  __int128 v28; // [rsp+A0h] [rbp-48h]

  v20 = 0;
  v21 = 0;
  if ( !RBX::AssetService::checkCreatePlaceAccess(a1, a2, a3, (std::string *)&v20) )
  {
    std::string::basic_string(&v24, &v20);
    boost::function1<void,std::string>::operator()(a6, &v24);
    if ( (v24 & 1) == 0 )
      goto LABEL_27;
    v10 = v25;
    goto LABEL_26;
  }
  std::string::basic_string(v22, a2);
  std::string::basic_string(v26, a4);
  v28 = 0;
  v17 = 0;
  v9 = *a5;
  if ( *a5 )
  {
    v17 = *a5;
    if ( (v9 & 1) != 0 )
    {
      v19 = a5[3];
      v18 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v18, 0);
    }
  }
  v14 = 0;
  v11 = *a6;
  if ( *a6 )
  {
    v14 = *a6;
    if ( (v11 & 1) != 0 )
    {
      v16 = a6[3];
      v15 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v15, 0);
    }
  }
  RBX::AssetService::createPlaceAsyncInternal((RBX::ServiceProvider *)a1, (__int64)&v17, (__int64)&v14);
  if ( v14 )
  {
    if ( (v14 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v15, &v15, 2);
    }
    v14 = 0;
  }
  if ( v17 )
  {
    if ( (v17 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v17 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v18, &v18, 2);
    }
    v17 = 0;
  }
  if ( (v26[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v22[0] & 1) != 0 )
  {
    v10 = v23;
LABEL_26:
    operator delete(v10);
  }
LABEL_27:
  if ( (v20 & 1) != 0 )
    operator delete(v21);
}


// Address: 0x143bd00 | Name: _ZN3RBX12AssetService33createPlaceInPlayerInventoryAsyncEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEElSB_NS1_8functionIFvlEEENSC_IFvSB_EEE
void __fastcall RBX::AssetService::createPlaceInPlayerInventoryAsync(
        RBX::AssetService *a1,
        __int64 *a2,
        const std::string *a3,
        int64_t a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  RBX::Instance *parent; // rax
  _QWORD *v11; // rbx
  RBX::AssetService *v12; // r14
  void *v13; // rdi
  RBX::MarketplaceService *v14; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int128 *v20; // rsi
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  __int128 v25; // [rsp+40h] [rbp-1D8h] BYREF
  void *v26; // [rsp+50h] [rbp-1C8h]
  __int64 v27; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 v28; // [rsp+68h] [rbp-1B0h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1A0h]
  __int64 v30; // [rsp+80h] [rbp-198h] BYREF
  __int128 v31; // [rsp+88h] [rbp-190h] BYREF
  __int64 v32; // [rsp+98h] [rbp-180h]
  __int128 v33; // [rsp+A0h] [rbp-178h] BYREF
  void *v34; // [rsp+B0h] [rbp-168h]
  __int64 v35; // [rsp+C0h] [rbp-158h]
  volatile signed __int32 *v36; // [rsp+C8h] [rbp-150h]
  int64_t v37; // [rsp+D0h] [rbp-148h]
  __int64 v38; // [rsp+D8h] [rbp-140h]
  __int64 *v39; // [rsp+E0h] [rbp-138h]
  __int64 *v40; // [rsp+E8h] [rbp-130h]
  _BYTE v41[16]; // [rsp+F0h] [rbp-128h] BYREF
  void *v42; // [rsp+100h] [rbp-118h]
  __int64 v43; // [rsp+108h] [rbp-110h] BYREF
  _BYTE v44[24]; // [rsp+110h] [rbp-108h] BYREF
  __int128 v45; // [rsp+128h] [rbp-F0h] BYREF
  void *v46; // [rsp+138h] [rbp-E0h]
  _BYTE v47[16]; // [rsp+140h] [rbp-D8h] BYREF
  void *ptr; // [rsp+150h] [rbp-C8h]
  _BYTE v49[16]; // [rsp+158h] [rbp-C0h] BYREF
  char v50[176]; // [rsp+168h] [rbp-B0h] BYREF

  v40 = a6;
  v33 = 0;
  v34 = 0;
  if ( !RBX::AssetService::checkCreatePlaceAccess(a1, a3, a4, (std::string *)&v33) )
  {
    std::string::basic_string(&v45, &v33);
    boost::function1<void,std::string>::operator()(a7, &v45);
    if ( (v45 & 1) == 0 )
      goto LABEL_49;
    v13 = v46;
    goto LABEL_48;
  }
  v37 = a4;
  v38 = a5;
  v39 = a2;
  if ( a1 )
  {
    parent = a1->parent;
    v11 = a7;
    if ( parent )
    {
      do
      {
        v12 = (RBX::AssetService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v12 = a1;
    }
    descriptor = v12->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v14 = RBX::ServiceProvider::create<RBX::MarketplaceService>((const RBX::ServiceProvider *)v12);
    else
      v14 = 0;
  }
  else
  {
    v11 = a7;
    v14 = 0;
  }
  v26 = operator new(0x40u);
  v25 = xmmword_3E71F0;
  strcpy((char *)v26, "Do you allow game to create new place in your inventory?");
  v35 = *v39;
  v17 = (volatile signed __int32 *)v39[1];
  v36 = v17;
  if ( v17 )
    _InterlockedAdd(v17 + 2, 1u);
  std::string::basic_string(v41, a3);
  std::string::basic_string(v47, v38);
  v30 = 0;
  v18 = *v40;
  if ( *v40 )
  {
    v30 = *v40;
    if ( (v18 & 1) != 0 )
    {
      v32 = v40[3];
      v31 = *(_OWORD *)(v40 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(v40 + 1, &v31, 0);
    }
  }
  v27 = 0;
  v19 = *v11;
  if ( *v11 )
  {
    v27 = *v11;
    if ( (v19 & 1) != 0 )
    {
      v29 = v11[3];
      v28 = *(_OWORD *)(v11 + 1);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(v11 + 1, &v28, 0);
    }
  }
  boost::bind<void,RBX::AssetService,bool,std::string,long,std::string,boost::shared_ptr<RBX::Instance>,boost::function<void ()(long)>,boost::function<void ()(std::string)>,RBX::AssetService*,boost::arg<1>,std::string,long,std::string,boost::arg<2>,boost::function<void ()(long)>,boost::function<void ()(std::string)>>(
    (unsigned int)v49,
    (unsigned int)RBX::AssetService::createPlaceAsyncInternal,
    0,
    (_DWORD)a1,
    (unsigned int)v41,
    v37,
    (__int64)v47,
    (__int64)&v30,
    (__int64)&v27);
  boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>::function<boost::_bi::bind_t<void,boost::_mfi::mf7<void,RBX::AssetService,bool,std::string,long,std::string,boost::shared_ptr<RBX::Instance>,boost::function<void ()(long)>,boost::function<void ()(std::string)>>,boost::_bi::list8<boost::_bi::value<RBX::AssetService*>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<long>,boost::_bi::value<std::string>,boost::arg<2>,boost::_bi::value<boost::function<void ()(long)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &v43,
    v49,
    0);
  v20 = &v25;
  RBX::MarketplaceService::launchClientLuaDialog(v14);
  if ( v43 )
  {
    if ( (v43 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
      {
        v20 = (__int128 *)v44;
        v21(v44, v44, 2);
      }
    }
    v43 = 0;
  }
  boost::_bi::storage8<boost::_bi::value<RBX::AssetService *>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<long>,boost::_bi::value<std::string>,boost::arg<2>,boost::_bi::value<boost::function<void ()(long)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage8((boost::_bi::storage8<boost::_bi::value<RBX::AssetService *>,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<long>,boost::_bi::value<std::string >,boost::arg<2>,boost::_bi::value<boost::function<void (long)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v50);
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
      {
        v20 = &v28;
        v22(&v28, &v28, 2);
      }
    }
    v27 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
      {
        v20 = &v31;
        v23(&v31, &v31, 2);
      }
    }
    v30 = 0;
  }
  if ( (v47[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v41[0] & 1) != 0 )
    operator delete(v42);
  v24 = v36;
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v24 + 16LL))(v24, v20);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( (v25 & 1) != 0 )
  {
    v13 = v26;
LABEL_48:
    operator delete(v13);
  }
LABEL_49:
  if ( (v33 & 1) != 0 )
    operator delete(v34);
}


// Address: 0x143c3d0 | Name: _ZN3RBX12AssetService14savePlaceAsyncEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::AssetService::savePlaceAsync(RBX::AssetService *this, __int64 a2, __int64 *a3)
{
  RBX::DataModel *v5; // r12
  RBX::Time v6; // xmm0_8
  int requestCounter; // eax
  int v8; // ecx
  char *v9; // rdi
  int maxObjectCount; // edx
  int *eventsPerMinuteWithNoObjects; // rdx
  int v12; // edx
  int *eventsPerObjectPerMinute; // rsi
  RBX::LuaWebService *v14; // rax
  boost::detail::function::vtable_base *v15; // rax
  boost::detail::function::vtable_base *v16; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()>_0 v19; // [rsp+0h] [rbp-118h] BYREF
  boost::function<void (std::string)>_0 v20; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v21; // [rsp+40h] [rbp-D8h] BYREF
  char *v22; // [rsp+50h] [rbp-C8h]
  __int128 v23; // [rsp+60h] [rbp-B8h] BYREF
  char *v24; // [rsp+70h] [rbp-A8h]
  __int128 v25; // [rsp+80h] [rbp-98h] BYREF
  char *v26; // [rsp+90h] [rbp-88h]
  __int128 v27; // [rsp+A0h] [rbp-78h] BYREF
  void *ptr; // [rsp+B0h] [rbp-68h]
  __int128 v29; // [rsp+C0h] [rbp-58h] BYREF
  void *v30; // [rsp+D0h] [rbp-48h]
  _BYTE v31[16]; // [rsp+E0h] [rbp-38h] BYREF
  char *v32; // [rsp+F0h] [rbp-28h]

  v5 = RBX::DataModel::get(this);
  RBX::DataModel::checkFetchExperimentalFeatures(v5);
  if ( (__int64)(((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v5 + 230) + 4LL) - (unsigned int)*((_QWORD *)v5 + 230)) << 32)
               | (**((_DWORD **)v5 + 230) - (unsigned int)*((_QWORD *)v5 + 230))) <= 0 )
  {
    v30 = operator new(0x30u);
    v29 = *(_OWORD *)xmmword_3E71D0;
    strcpy((char *)v30, "Game:SavePlace placeID is not valid!");
    boost::function1<void,std::string>::operator()(a3, &v29);
    if ( (v29 & 1) == 0 )
      return;
    v9 = (char *)v30;
    goto LABEL_18;
  }
  v6.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( v6.sec - this->savePlaceThrottle.lastTimestamp.sec <= 60.0 )
  {
    requestCounter = this->savePlaceThrottle.requestCounter;
    maxObjectCount = this->savePlaceThrottle.maxObjectCount;
    this->savePlaceThrottle.requestCounter = requestCounter + 1;
    v8 = 0;
    if ( maxObjectCount >= 0 )
      v8 = maxObjectCount;
  }
  else
  {
    this->savePlaceThrottle.lastTimestamp.sec = v6.sec;
    *(_QWORD *)&this->savePlaceThrottle.requestCounter = 1;
    requestCounter = 0;
    v8 = 0;
  }
  this->savePlaceThrottle.maxObjectCount = v8;
  eventsPerMinuteWithNoObjects = this->savePlaceThrottle.eventsPerMinuteWithNoObjects;
  if ( !eventsPerMinuteWithNoObjects )
    eventsPerMinuteWithNoObjects = this->savePlaceThrottle.eventsPerMinute;
  v12 = *eventsPerMinuteWithNoObjects;
  eventsPerObjectPerMinute = this->savePlaceThrottle.eventsPerObjectPerMinute;
  if ( eventsPerObjectPerMinute )
    v12 += *eventsPerObjectPerMinute * v8;
  if ( requestCounter >= v12 )
  {
    ptr = operator new(0x30u);
    v27 = xmmword_3E6A90;
    strcpy((char *)ptr, "Game:SavePlace requests limit reached");
    boost::function1<void,std::string>::operator()(a3, &v27);
    if ( (v27 & 1) == 0 )
      return;
    v9 = (char *)ptr;
    goto LABEL_18;
  }
  if ( RBX::Players::frontendProcessing(this, 1) )
  {
    v26 = (char *)operator new(0x50u);
    v25 = xmmword_3E6230;
    strcpy(v26, "Game:SavePlace can only be called from a server script, aborting save function");
    boost::function1<void,std::string>::operator()(a3, &v25);
    if ( (v25 & 1) == 0 )
      return;
    v9 = v26;
    goto LABEL_18;
  }
  if ( !RBX::Players::backendProcessing(this, 1) )
  {
    v22 = (char *)operator new(0x40u);
    v21 = xmmword_3E8270;
    strcpy(v22, "Game:SavePlace could not determine if client or server");
    boost::function1<void,std::string>::operator()(a3, &v21);
    if ( (v21 & 1) == 0 )
      return;
    v9 = v22;
    goto LABEL_18;
  }
  v14 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v5 + 136));
  if ( v14 && !RBX::LuaWebService::isApiAccessEnabled(v14, RBX::HttpRequestType::Http_RequestAssetService) )
  {
    v24 = (char *)operator new(0x50u);
    v23 = xmmword_3EA850;
    strcpy(v24, "Studio API access is not enabled. Enable it by going to the Game Settings page.");
    boost::function1<void,std::string>::operator()(a3, &v23);
    if ( (v23 & 1) == 0 )
      return;
    v9 = v24;
LABEL_18:
    operator delete(v9);
    return;
  }
  if ( boost::thread_detail::enter_once_region(&stru_2A210C8) )
  {
    RBX::Analytics::Event::trackEvent("Game", "SavePlace", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A210C8);
  }
  ApiUploadUrlConstruction::constructUploadPlaceUrl(
    (ApiUploadUrlConstruction *)v31,
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v5 + 230) + 4LL) - (unsigned int)*((_QWORD *)v5 + 230)) << 32)
  | (**((_DWORD **)v5 + 230) - (unsigned int)*((_QWORD *)v5 + 230)));
  v20.vtable = 0;
  v15 = *(boost::detail::function::vtable_base **)a2;
  if ( *(_QWORD *)a2 )
  {
    v20.vtable = *(boost::detail::function::vtable_base **)a2;
    if ( ((unsigned __int8)v15 & 1) != 0 )
      v20.functor = *(boost::detail::function::function_buffer *)(a2 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v15
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a2 + 8,
        &v20.functor,
        0);
  }
  v19.vtable = 0;
  v16 = (boost::detail::function::vtable_base *)*a3;
  if ( *a3 )
  {
    v19.vtable = (boost::detail::function::vtable_base *)*a3;
    if ( ((unsigned __int8)v16 & 1) != 0 )
      v19.functor = *(boost::detail::function::function_buffer *)(a3 + 1);
    else
      (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v16
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 1,
        &v19.functor,
        0);
  }
  RBX::DataModel::uploadPlace(v5, (const std::string *)v31, (__int64)&v20, (__int64)&v19);
  if ( v19.vtable )
  {
    if ( ((__int64)v19.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v19.functor, &v19.functor, 2);
    }
    v19.vtable = 0;
  }
  if ( v20.vtable )
  {
    if ( ((__int64)v20.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v20.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v20.functor, &v20.functor, 2);
    }
    v20.vtable = 0;
  }
  if ( (v31[0] & 1) != 0 )
  {
    v9 = v32;
    goto LABEL_18;
  }
}


// Address: 0x143ca30 | Name: _ZN3RBX12AssetService18getGamePlacesAsyncEN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::AssetService::getGamePlacesAsync(RBX::AssetService *this, __int64 *a2, __int64 *a3)
{
  RBX::DataModel *v4; // rax
  RBX::DataModel *v5; // rax
  boost::shared_ptr<RBX::StandardPages> v6; // rax
  __int128 v7; // kr00_16
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v13; // rbx
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  RBX::HttpRequestType args; // [rsp+Ch] [rbp-FCh] BYREF
  __int64 v18; // [rsp+10h] [rbp-F8h] BYREF
  __int128 v19; // [rsp+18h] [rbp-F0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-E0h]
  _QWORD v21[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 a1; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A8h]
  boost::function<void ()>_0 v24; // [rsp+70h] [rbp-98h] BYREF
  boost::weak_ptr<RBX::DataModel> v25; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-68h] BYREF
  void *ptr; // [rsp+B0h] [rbp-58h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages> > > >_0 v28; // [rsp+B8h] [rbp-50h] BYREF

  v4 = RBX::DataModel::get(this);
  ApiUniversesUrlConstruction::constuctGetUniversePlacesUrl(
    (ApiUniversesUrlConstruction *)v26,
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v4 + 230) + 4LL) - (unsigned int)*((_QWORD *)v4 + 230)) << 32)
  | (**((_DWORD **)v4 + 230) - (unsigned int)*((_QWORD *)v4 + 230)));
  v5 = RBX::DataModel::get(this);
  RBX::weak_from<RBX::DataModel>(&v25, v5);
  args = RBX::HttpRequestType::Http_RequestAssetService;
  v6 = RBX::Creatable<RBX::Instance>::create<RBX::StandardPages,boost::weak_ptr<RBX::DataModel>,std::string &,char const(&)[7],RBX::HttpRequestType>(
         &v25,
         (std::string *)v26,
         (const char (*)[7])"Places",
         &args);
  v7 = v23;
  v23 = 0;
  pi = v25.pn.pi_;
  if ( v25.pn.pi_ && !_InterlockedSub(&v25.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 3))(
      pi,
      &v25,
      v6.pn.pi_);
  v21[0] = 0;
  v9 = *a2;
  if ( *a2 )
  {
    v21[0] = *a2;
    if ( (v9 & 1) != 0 )
    {
      v21[3] = a2[3];
      *(_OWORD *)&v21[1] = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v21[1], 0);
    }
  }
  a1 = v7;
  if ( *((_QWORD *)&v7 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u);
  boost::bind<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::shared_ptr<RBX::Pages>>(
    &v28,
    (boost::shared_ptr<RBX::Pages>)__PAIR128__(&a1, v21));
  boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages>>>>>(
    &v24,
    (__int64)&v28);
  v18 = 0;
  v10 = *a3;
  if ( *a3 )
  {
    v18 = *a3;
    if ( (v10 & 1) != 0 )
    {
      v20 = a3[3];
      v19 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v19, 0);
    }
  }
  (*(void (__fastcall **)(_QWORD, boost::function<void ()>_0 *, __int64 *))(*(_QWORD *)v7 + 304LL))(v7, &v24, &v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v24.vtable )
  {
    if ( ((__int64)v24.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v24.functor, &v24.functor, 2);
    }
    v24.vtable = 0;
  }
  v13 = v28.l_.a1_.t_.pn.pi_;
  if ( v28.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( v28.f_.vtable )
  {
    if ( ((__int64)v28.f_.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v28.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v28.f_.functor, &v28.f_.functor, 2);
    }
    v28.f_.vtable = 0;
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)&a1 + 1);
  if ( *((_QWORD *)&a1 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( v21[0] )
  {
    if ( (v21[0] & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v21[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v21[1], &v21[1], 2);
    }
    v21[0] = 0;
  }
  if ( *((_QWORD *)&v7 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v7 + 1) + 16LL))(*((_QWORD *)&v7 + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v7 + 1) + 24LL))(*((_QWORD *)&v7 + 1));
    }
  }
  if ( (v26[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x143cf70 | Name: _ZN3RBX12AssetService21getAssetIdsForPackageElN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::AssetService::getAssetIdsForPackage(
        RBX::AssetService *this,
        int64_t packageAssetId,
        __int64 *a3,
        __int64 *a4)
{
  RBX::DataModel *v6; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const std::string *BaseUrl; // rax
  boost::detail::function::vtable_base *vtable; // rdx
  char *v10; // rdi
  void *obj_ptr; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v27; // r14
  __int64 v28; // r15
  void **v29; // rbx
  void (__fastcall *v30)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > a1; // [rsp+0h] [rbp-228h] BYREF
  boost::arg<2> v32[8]; // [rsp+50h] [rbp-1D8h] BYREF
  __int128 v33; // [rsp+58h] [rbp-1D0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-1C0h]
  boost::arg<1> v35[8]; // [rsp+70h] [rbp-1B8h] BYREF
  boost::detail::function::function_buffer functor; // [rsp+78h] [rbp-1B0h] BYREF
  boost::arg<1> a2[8]; // [rsp+90h] [rbp-198h] BYREF
  __int128 v38; // [rsp+98h] [rbp-190h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-180h]
  boost::function<void (std::string)> v40; // [rsp+B0h] [rbp-178h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-158h] BYREF
  char *v42; // [rsp+E0h] [rbp-148h]
  boost::function<void (std::string *,std::exception *)> v43; // [rsp+F0h] [rbp-138h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,std::string),boost::_bi::list2<boost::_bi::value<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> >,boost::arg<1> > > v44; // [rsp+110h] [rbp-118h] BYREF
  boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v45; // [rsp+138h] [rbp-F0h] BYREF
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> v46; // [rsp+180h] [rbp-A8h] BYREF
  void *v47; // [rsp+1A8h] [rbp-80h]
  __int64 v48; // [rsp+1C0h] [rbp-68h]
  __int64 v49; // [rsp+1C8h] [rbp-60h]
  __int128 v50; // [rsp+1D8h] [rbp-50h]
  char v51; // [rsp+1E8h] [rbp-40h]
  void *ptr; // [rsp+1F8h] [rbp-30h]

  v6 = RBX::DataModel::get(this);
  if ( !v6 )
  {
    v42 = (char *)operator new(0x30u);
    v41 = xmmword_3E4D30;
    strcpy(v42, "GetAssetIdsForPackage is currently unavailable");
    boost::function1<void,std::string>::operator()(a4, &v41);
    if ( (v41 & 1) == 0 )
      return;
    v10 = v42;
    goto LABEL_84;
  }
  memset(&a1, 0, 24);
  px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((RBX::DataModel *)((char *)v6 + 136))->px;
  if ( px )
  {
    BaseUrl = RBX::ContentProvider::getBaseUrl((const RBX::ContentProvider *)px);
    ReplaceTopSubdomain(&a1.l_.a3_.t_.functor.data + 8, BaseUrl, "inventory");
    RBX::Http::replaceHttpWithHttps((std::string *)(&a1.l_.a3_.t_.functor.data + 8));
    if ( a1.l_.a3_.t_.functor.type.const_qualified )
      vtable = a1.l_.a4_.t_.vtable;
    else
      vtable = (boost::detail::function::vtable_base *)(&a1.l_.a3_.t_.functor.data + 9);
    RBX::format((RBX *)&v46, (const char *)&stru_446962.attachmentPoint.translation.z + 3, vtable, packageAssetId);
    if ( ((__int64)a1.f_ & 1) != 0 )
    {
      *(_BYTE *)a1.l_.a3_.t_.functor.obj_ptr = 0;
      a1.l_.a3_.t_.vtable = 0;
    }
    else
    {
      LOWORD(a1.f_) = 0;
    }
    std::string::reserve(&a1, 0);
    a1.l_.a3_.t_.functor.obj_ptr = (void *)*((_QWORD *)&v46.functor.data + 1);
    *(_OWORD *)&a1.f_ = *(_OWORD *)&v46.vtable;
    v15 = *a3;
    *(_QWORD *)&a2[0].gap0 = 0;
    if ( v15 )
    {
      *(_QWORD *)&a2[0].gap0 = v15;
      if ( (v15 & 1) != 0 )
      {
        v39 = a3[3];
        v38 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64, __int64, __int64, void (*)(std::string *, std::exception *, boost::function<void (std::string)>, boost::function<void (std::string)>), boost::detail::function::vtable_base *, void *))(v15 & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 1,
          &v38,
          0,
          v12,
          v13,
          v14,
          a1.f_,
          a1.l_.a3_.t_.vtable,
          a1.l_.a3_.t_.functor.obj_ptr);
      }
    }
    boost::bind<void,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,std::string,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::arg<1>>(
      &v44,
      (void (*)(boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>, std::string))RBX::getAssetIdsForPackageHelper,
      *(boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> *)&a1.f_,
      (boost::arg<1>)a2);
    boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,std::string),boost::_bi::list2<boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>>,boost::arg<1>>>>(
      &v40,
      *(boost::_bi::bind_t<void,void (*)(boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,std::string),boost::_bi::list2<boost::_bi::value<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> >,boost::arg<1> > > *)&a1.f_,
      (boost::enable_if_c<true,int>::type)&v44);
    if ( v44.l_.a1_.t_.vtable )
    {
      if ( ((__int64)v44.l_.a1_.t_.vtable & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44.l_.a1_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
          v16(&v44.l_.a1_.t_.functor, &v44.l_.a1_.t_.functor, 2);
      }
      v44.l_.a1_.t_.vtable = 0;
    }
    if ( *(_QWORD *)&a2[0].gap0 )
    {
      if ( (a2[0].gap0 & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v38, &v38, 2);
      }
      *(_QWORD *)&a2[0].gap0 = 0;
    }
    RBX::Http::Http((RBX::Http *)&v46, (const std::string *)&a1, RBX::HttpRequestType::Http_RequestAssetService);
    *(_QWORD *)&v35[0].gap0 = 0;
    if ( v40.vtable )
    {
      *(_QWORD *)&v35[0].gap0 = v40.vtable;
      if ( ((__int64)v40.vtable & 1) != 0 )
        functor = v40.functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v40.vtable & 0xFFFFFFFFFFFFFFFELL))(
          &v40.functor,
          &functor,
          0);
    }
    *(_QWORD *)&v32[0].gap0 = 0;
    v18 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)&v32[0].gap0 = *a4;
      if ( (v18 & 1) != 0 )
      {
        v34 = a4[3];
        v33 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v33, 0);
      }
    }
    boost::bind<void,std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::arg<1>,boost::arg<2>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
      &v45,
      RBX::DataModel::HttpHelper,
      (boost::arg<1>)v35,
      (boost::arg<2>)v32,
      *(boost::function<void (std::string)> *)&a1.f_,
      *(boost::function<void (std::string)> *)(&a1.l_.a3_.t_.functor.data + 16));
    boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      &v43,
      a1,
      (boost::enable_if_c<true,int>::type)&v45);
    RBX::Http::get((RBX::Http *)&v46, (__int64 *)&v43, 0, v19, v20, v21);
    if ( v43.vtable )
    {
      if ( ((__int64)v43.vtable & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v43.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v43.functor, &v43.functor, 2);
      }
      v43.vtable = 0;
    }
    if ( v45.l_.a4_.t_.vtable )
    {
      if ( ((__int64)v45.l_.a4_.t_.vtable & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(&v45.l_.a4_.t_.functor, &v45.l_.a4_.t_.functor, 2);
      }
      v45.l_.a4_.t_.vtable = 0;
    }
    if ( v45.l_.a3_.t_.vtable )
    {
      if ( ((__int64)v45.l_.a3_.t_.vtable & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v45.l_.a3_.t_.functor, &v45.l_.a3_.t_.functor, 2);
      }
      v45.l_.a3_.t_.vtable = 0;
    }
    if ( *(_QWORD *)&v32[0].gap0 )
    {
      if ( (v32[0].gap0 & 1) == 0 )
      {
        v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&v32[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
        if ( v25 )
          v25(&v33, &v33, 2);
      }
      *(_QWORD *)&v32[0].gap0 = 0;
    }
    if ( *(_QWORD *)&v35[0].gap0 )
    {
      if ( (v35[0].gap0 & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(*(_QWORD *)&v35[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(&functor, &functor, 2);
      }
      *(_QWORD *)&v35[0].gap0 = 0;
    }
    if ( (v51 & 1) != 0 )
      operator delete(ptr);
    v27 = (_QWORD *)*((_QWORD *)&v50 + 1);
    if ( *((_QWORD *)&v50 + 1) )
    {
      if ( v49 )
      {
        v28 = v48;
        v29 = *(void ***)(*((_QWORD *)&v50 + 1) + 8 * v48);
        do
        {
          v27[v28] = *v29;
          if ( ((_BYTE)v29[5] & 1) != 0 )
            operator delete(v29[7]);
          if ( ((_BYTE)v29[2] & 1) != 0 )
            operator delete(v29[4]);
          operator delete(v29);
          --v49;
          v29 = (void **)v27[v28];
        }
        while ( v29 );
        v27 = (_QWORD *)*((_QWORD *)&v50 + 1);
      }
      operator delete(v27);
      v50 = 0;
    }
    if ( (*(&v46.functor.data + 16) & 1) != 0 )
      operator delete(v47);
    if ( v40.vtable )
    {
      if ( ((__int64)v40.vtable & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v40.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(&v40.functor, &v40.functor, 2);
      }
      v40.vtable = 0;
    }
    if ( !a1.l_.a3_.t_.functor.type.const_qualified )
      goto LABEL_82;
    obj_ptr = a1.l_.a4_.t_.vtable;
    goto LABEL_81;
  }
  *(_OWORD *)(&a1.l_.a4_.t_.functor.data + 8) = 0x4C00u;
  a1.l_.a4_.t_.functor.data = 18;
  *(void **)((char *)&a1.l_.a4_.t_.functor.obj_ptr + 1) = (void *)0x5255207974706D45LL;
  boost::function1<void,std::string>::operator()(a4, (__int128 *)&a1.l_.a4_.t_.functor);
  if ( (a1.l_.a4_.t_.functor.data & 1) != 0 )
  {
    obj_ptr = a1.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr;
LABEL_81:
    operator delete(obj_ptr);
  }
LABEL_82:
  if ( ((__int64)a1.f_ & 1) == 0 )
    return;
  v10 = (char *)a1.l_.a3_.t_.functor.obj_ptr;
LABEL_84:
  operator delete(v10);
}


// Address: 0x143d910 | Name: _ZN3RBX12AssetService19getDetailsForBundleElN5boost8functionIFvNS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEEEEENS2_IFvSC_EEE
void __fastcall RBX::AssetService::getDetailsForBundle(
        RBX::AssetService *this,
        int64_t bundleId,
        __int64 *rdx0,
        __int64 *a4)
{
  RBX::DataModel *v6; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const std::string *BaseUrl; // rax
  const char *vtable; // rdx
  void *obj_ptr; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(char *, char *, __int64); // rax
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v26; // r14
  __int64 v27; // r15
  void **v28; // rbx
  void (__fastcall *v29)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX *exception; // rbx
  boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v31; // [rsp+0h] [rbp-258h] BYREF
  __int64 v32; // [rsp+48h] [rbp-210h]
  boost::arg<1> a1[8]; // [rsp+50h] [rbp-208h] BYREF
  boost::detail::function::function_buffer functor; // [rsp+58h] [rbp-200h] BYREF
  __int64 v35; // [rsp+70h] [rbp-1E8h]
  __int128 v36; // [rsp+78h] [rbp-1E0h] BYREF
  __int64 v37; // [rsp+88h] [rbp-1D0h]
  boost::arg<1> a3[8]; // [rsp+90h] [rbp-1C8h] BYREF
  __int128 v39; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-1B0h]
  boost::function<void (std::string)> v41; // [rsp+B0h] [rbp-1A8h] BYREF
  __int128 v42; // [rsp+D0h] [rbp-188h] BYREF
  void *v43; // [rsp+E0h] [rbp-178h]
  boost::function<void (std::string *,std::exception *)> v44; // [rsp+E8h] [rbp-170h] BYREF
  _BYTE v45[16]; // [rsp+108h] [rbp-150h] BYREF
  void *v46; // [rsp+118h] [rbp-140h]
  boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v47; // [rsp+120h] [rbp-138h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)>,std::string),boost::_bi::list3<boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > > v48; // [rsp+168h] [rbp-F0h] BYREF
  _BYTE v49[40]; // [rsp+1B0h] [rbp-A8h] BYREF
  void *v50; // [rsp+1D8h] [rbp-80h]
  __int64 v51; // [rsp+1F0h] [rbp-68h]
  __int64 v52; // [rsp+1F8h] [rbp-60h]
  __int128 v53; // [rsp+208h] [rbp-50h]
  char v54; // [rsp+218h] [rbp-40h]
  void *ptr; // [rsp+228h] [rbp-30h]

  if ( !stru_2A20C10.value )
    goto LABEL_98;
  v6 = RBX::DataModel::get(this);
  if ( !v6 )
  {
    v43 = operator new(0x30u);
    v42 = xmmword_3E71C0;
    strcpy((char *)v43, "Data Model is currently unavailable");
    boost::function1<void,std::string>::operator()(a4, &v42);
    if ( (v42 & 1) == 0 )
      return;
    obj_ptr = v43;
    goto LABEL_96;
  }
  px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((RBX::DataModel *)((char *)v6 + 136))->px;
  if ( !px )
  {
    v31.l_.a3_.t_.vtable = (boost::detail::function::vtable_base *)&stru_4C00;
    v31.l_.a3_.t_.functor.obj_ptr = 0;
    LOBYTE(v31.f_) = 18;
    *(void (**)(std::string *, std::exception *, boost::function<void (std::string)>, boost::function<void (std::string)>))((char *)&v31.f_ + 1) = (void (*)(std::string *, std::exception *, boost::function<void (std::string)>, boost::function<void (std::string)>))0x5255207974706D45LL;
    boost::function1<void,std::string>::operator()(a4, (__int128 *)&v31);
    if ( ((__int64)v31.f_ & 1) == 0 )
      return;
    obj_ptr = v31.l_.a3_.t_.functor.obj_ptr;
    goto LABEL_96;
  }
  BaseUrl = RBX::ContentProvider::getBaseUrl((const RBX::ContentProvider *)px);
  if ( !stru_2A20C10.value )
  {
LABEL_98:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "LUA API not implemented yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  ReplaceTopSubdomain(&v31.l_.a3_.t_.functor.data + 8, BaseUrl, "catalog");
  RBX::Http::replaceHttpWithHttps((std::string *)(&v31.l_.a3_.t_.functor.data + 8));
  if ( v31.l_.a3_.t_.functor.type.const_qualified )
    vtable = (const char *)v31.l_.a4_.t_.vtable;
  else
    vtable = (const char *)&v31.l_.a3_.t_.functor.type.volatile_qualified;
  RBX::format((RBX *)v45, "%sv1/bundles/%lld/details", vtable, bundleId);
  *(_QWORD *)&a3[0].gap0 = 0;
  v11 = *rdx0;
  if ( *rdx0 )
  {
    *(_QWORD *)&a3[0].gap0 = *rdx0;
    if ( (v11 & 1) != 0 )
    {
      v40 = rdx0[3];
      v39 = *(_OWORD *)(rdx0 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &v39, 0);
    }
  }
  v35 = 0;
  v12 = *a4;
  if ( *a4 )
  {
    v35 = *a4;
    if ( (v12 & 1) != 0 )
    {
      v37 = a4[3];
      v36 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v36, 0);
    }
  }
  boost::bind<void,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>,std::string,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>,boost::arg<1>>(
    &v48,
    (void (*)(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>, boost::function<void (std::string)>, std::string))&RBX::getDetailsForBundleHelper,
    *(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&v31.f_,
    *(boost::function<void (std::string)> *)(&v31.l_.a3_.t_.functor.data + 16),
    (boost::arg<1>)a3);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>,std::string),boost::_bi::list3<boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::arg<1>>>>(
    &v41,
    (boost::_bi::bind_t<void,void (*)(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)>,std::string),boost::_bi::list3<boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > >)v31,
    (boost::enable_if_c<true,int>::type)&v48);
  if ( v48.l_.a2_.t_.vtable )
  {
    if ( ((__int64)v48.l_.a2_.t_.vtable & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v48.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v48.l_.a2_.t_.functor, &v48.l_.a2_.t_.functor, 2);
    }
    v48.l_.a2_.t_.vtable = 0;
  }
  if ( v48.l_.a1_.t_.vtable )
  {
    if ( ((__int64)v48.l_.a1_.t_.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v48.l_.a1_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v48.l_.a1_.t_.functor, &v48.l_.a1_.t_.functor, 2);
    }
    v48.l_.a1_.t_.vtable = 0;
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
  if ( *(_QWORD *)&a3[0].gap0 )
  {
    if ( (a3[0].gap0 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a3[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v39, &v39, 2);
    }
    *(_QWORD *)&a3[0].gap0 = 0;
  }
  RBX::Http::Http((RBX::Http *)v49, (const std::string *)v45, RBX::HttpRequestType::Http_RequestAssetService);
  *(_QWORD *)&a1[0].gap0 = 0;
  if ( v41.vtable )
  {
    *(_QWORD *)&a1[0].gap0 = v41.vtable;
    if ( ((__int64)v41.vtable & 1) != 0 )
      functor = v41.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v41.vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v41.functor,
        &functor,
        0);
  }
  v31.l_.a4_.t_.functor.obj_ptr = 0;
  v17 = *a4;
  if ( *a4 )
  {
    v31.l_.a4_.t_.functor.obj_ptr = (void *)*a4;
    if ( (v17 & 1) != 0 )
    {
      v32 = a4[3];
      *(_OWORD *)(&v31.l_.a4_.t_.functor.data + 8) = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, bool *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 1,
        &v31.l_.a4_.t_.functor.type.const_qualified,
        0);
    }
  }
  boost::bind<void,std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::arg<1>,boost::arg<2>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
    &v47,
    RBX::DataModel::HttpHelper,
    (boost::arg<1>)a1,
    (boost::arg<2>)&v31.l_.a4_.t_.functor,
    *(boost::function<void (std::string)> *)&v31.f_,
    *(boost::function<void (std::string)> *)(&v31.l_.a3_.t_.functor.data + 16));
  boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &v44,
    v31,
    (boost::enable_if_c<true,int>::type)&v47);
  RBX::Http::get((RBX::Http *)v49, (__int64 *)&v44, 0, v18, v19, v20);
  if ( v44.vtable )
  {
    if ( ((__int64)v44.vtable & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v44.functor, &v44.functor, 2);
    }
    v44.vtable = 0;
  }
  if ( v47.l_.a4_.t_.vtable )
  {
    if ( ((__int64)v47.l_.a4_.t_.vtable & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v47.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v47.l_.a4_.t_.functor, &v47.l_.a4_.t_.functor, 2);
    }
    v47.l_.a4_.t_.vtable = 0;
  }
  if ( v47.l_.a3_.t_.vtable )
  {
    if ( ((__int64)v47.l_.a3_.t_.vtable & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v47.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v47.l_.a3_.t_.functor, &v47.l_.a3_.t_.functor, 2);
    }
    v47.l_.a3_.t_.vtable = 0;
  }
  if ( v31.l_.a4_.t_.functor.obj_ptr )
  {
    if ( (v31.l_.a4_.t_.functor.data & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v31.l_.a4_.t_.functor.obj_ptr
                                                           & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(v31.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, v31.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, 2);
    }
    v31.l_.a4_.t_.functor.obj_ptr = 0;
  }
  if ( *(_QWORD *)&a1[0].gap0 )
  {
    if ( (a1[0].gap0 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(*(_QWORD *)&a1[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&functor, &functor, 2);
    }
    *(_QWORD *)&a1[0].gap0 = 0;
  }
  if ( (v54 & 1) != 0 )
    operator delete(ptr);
  v26 = (_QWORD *)*((_QWORD *)&v53 + 1);
  if ( *((_QWORD *)&v53 + 1) )
  {
    if ( v52 )
    {
      v27 = v51;
      v28 = *(void ***)(*((_QWORD *)&v53 + 1) + 8 * v51);
      do
      {
        v26[v27] = *v28;
        if ( ((_BYTE)v28[5] & 1) != 0 )
          operator delete(v28[7]);
        if ( ((_BYTE)v28[2] & 1) != 0 )
          operator delete(v28[4]);
        operator delete(v28);
        --v52;
        v28 = (void **)v26[v27];
      }
      while ( v28 );
      v26 = (_QWORD *)*((_QWORD *)&v53 + 1);
    }
    operator delete(v26);
    v53 = 0;
  }
  if ( (v49[24] & 1) != 0 )
    operator delete(v50);
  if ( v41.vtable )
  {
    if ( ((__int64)v41.vtable & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v41.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v41.functor, &v41.functor, 2);
    }
    v41.vtable = 0;
  }
  if ( (v45[0] & 1) != 0 )
    operator delete(v46);
  if ( v31.l_.a3_.t_.functor.type.const_qualified )
  {
    obj_ptr = v31.l_.a4_.t_.vtable;
LABEL_96:
    operator delete(obj_ptr);
  }
}


// Address: 0x143e450 | Name: _ZN3RBX12AssetService23getDetailsForBundleSyncEl
_OWORD *__fastcall RBX::AssetService::getDetailsForBundleSync(_OWORD *a1, RBX::AssetService *this, int64_t bundleId)
{
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v5)(_QWORD *, _QWORD *, __int64); // rax
  const char *v7; // rsi
  boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> resumeFunction; // [rsp+0h] [rbp-118h] BYREF
  boost::function<void (std::string)> errorFunction; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-D8h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-D0h] BYREF
  RBX::CEvent v12; // [rsp+60h] [rbp-B8h] BYREF

  RBX::CEvent::CEvent(&v12, 1);
  *a1 = 0;
  memset(&resumeFunction, 0, 24);
  v11[0] = &v12;
  v11[1] = a1;
  v10 = (__int64)off_28B7968 + 1;
  errorFunction.functor.obj_ptr = &v12;
  *((_QWORD *)&errorFunction.functor.data + 1) = &resumeFunction;
  errorFunction.vtable = (boost::detail::function::vtable_base *)((char *)&off_28B7988 + 1);
  RBX::AssetService::getDetailsForBundle(this, bundleId, &v10, (__int64 *)&errorFunction);
  if ( errorFunction.vtable )
  {
    if ( ((__int64)errorFunction.vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&errorFunction.functor, &errorFunction.functor, 2);
    }
    errorFunction.vtable = 0;
  }
  if ( v10 )
  {
    if ( (v10 & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v10 & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(v11, v11, 2);
    }
    v10 = 0;
  }
  RBX::CEvent::Wait(&v12);
  if ( ((__int64)resumeFunction.vtable & 1) != 0 )
  {
    if ( resumeFunction.functor.obj_ptr )
    {
LABEL_18:
      if ( ((__int64)resumeFunction.vtable & 1) != 0 )
        v7 = (const char *)*((_QWORD *)&resumeFunction.functor.data + 1);
      else
        v7 = (char *)&resumeFunction.vtable + 1;
      RBX::throw_runtime_error("Error getting Bundle details: %s", v7);
    }
  }
  else if ( (unsigned __int64)LOBYTE(resumeFunction.vtable) >> 1 )
  {
    goto LABEL_18;
  }
  if ( ((__int64)resumeFunction.vtable & 1) != 0 )
    operator delete(*((void **)&resumeFunction.functor.data + 1));
  RBX::CEvent::~CEvent(&v12);
  return a1;
}


// Address: 0x143e6a0 | Name: _ZN3RBX12AssetService22getAssetThumbnailAsyncElN3G3D7Vector2EiN5boost8functionIFvNS3_10shared_ptrIKNS_10Reflection5TupleEEEEEENS4_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEE
void __fastcall RBX::AssetService::getAssetThumbnailAsync(
        RBX::AssetService *this,
        int64_t assetId,
        __m128 thumbnailSize,
        int assetType,
        __int64 a5,
        __int64 *a6)
{
  RBX::DataModel *v9; // rax
  RBX::DataModel *v10; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const std::string *BaseUrl; // rax
  void *v13; // rdi
  __int64 v14; // rbx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  char *v17; // rbx
  volatile signed __int32 *v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v26; // rdi
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v29; // rdi
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v32; // rdi
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v35; // rdi
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v38; // rdi
  void (__fastcall *v39)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v41)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v42; // rdi
  _QWORD *v43; // r14
  __int64 v44; // rbx
  void **v45; // rbp
  volatile signed __int32 *v46; // rdi
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-448h] BYREF
  void *v48; // [rsp+20h] [rbp-428h]
  volatile signed __int32 *v49; // [rsp+28h] [rbp-420h]
  unsigned __int64 v50; // [rsp+30h] [rbp-418h]
  __int128 v51; // [rsp+38h] [rbp-410h] BYREF
  void *v52; // [rsp+48h] [rbp-400h]
  unsigned __int64 v53; // [rsp+50h] [rbp-3F8h]
  __int128 v54; // [rsp+58h] [rbp-3F0h] BYREF
  void *v55; // [rsp+68h] [rbp-3E0h]
  char v56[8]; // [rsp+70h] [rbp-3D8h] BYREF
  int v57; // [rsp+78h] [rbp-3D0h]
  void *v58; // [rsp+80h] [rbp-3C8h]
  void *v59; // [rsp+88h] [rbp-3C0h]
  volatile signed __int32 *v60; // [rsp+90h] [rbp-3B8h]
  unsigned __int64 v61; // [rsp+98h] [rbp-3B0h]
  __int128 v62; // [rsp+A0h] [rbp-3A8h] BYREF
  void *v63; // [rsp+B0h] [rbp-398h]
  unsigned __int64 v64; // [rsp+B8h] [rbp-390h]
  __int128 v65; // [rsp+C0h] [rbp-388h] BYREF
  __int64 v66; // [rsp+D0h] [rbp-378h]
  int v67; // [rsp+D8h] [rbp-370h] BYREF
  void *v68; // [rsp+E0h] [rbp-368h]
  void *v69; // [rsp+E8h] [rbp-360h]
  void *v70; // [rsp+F0h] [rbp-358h]
  volatile signed __int32 *v71; // [rsp+F8h] [rbp-350h]
  unsigned __int64 v72; // [rsp+100h] [rbp-348h]
  __int128 v73; // [rsp+108h] [rbp-340h] BYREF
  void *v74; // [rsp+118h] [rbp-330h]
  unsigned __int64 v75; // [rsp+120h] [rbp-328h]
  __int128 v76; // [rsp+128h] [rbp-320h] BYREF
  __int64 v77; // [rsp+138h] [rbp-310h]
  void *v78; // [rsp+140h] [rbp-308h] BYREF
  char v79; // [rsp+148h] [rbp-300h]
  void *v80; // [rsp+150h] [rbp-2F8h]
  void *v81; // [rsp+158h] [rbp-2F0h]
  volatile signed __int32 *v82; // [rsp+160h] [rbp-2E8h]
  unsigned __int64 v83; // [rsp+168h] [rbp-2E0h]
  __int128 v84; // [rsp+170h] [rbp-2D8h] BYREF
  void *v85; // [rsp+180h] [rbp-2C8h]
  unsigned __int64 v86; // [rsp+188h] [rbp-2C0h]
  __int128 v87; // [rsp+190h] [rbp-2B8h] BYREF
  __int64 v88; // [rsp+1A0h] [rbp-2A8h]
  _BYTE v89[16]; // [rsp+1A8h] [rbp-2A0h] BYREF
  void *v90; // [rsp+1B8h] [rbp-290h]
  void *v91; // [rsp+1C0h] [rbp-288h]
  volatile signed __int32 *v92; // [rsp+1C8h] [rbp-280h]
  unsigned __int64 v93; // [rsp+1D0h] [rbp-278h]
  __int128 v94; // [rsp+1D8h] [rbp-270h] BYREF
  void *v95; // [rsp+1E8h] [rbp-260h]
  unsigned __int64 v96; // [rsp+1F0h] [rbp-258h]
  __int128 v97; // [rsp+1F8h] [rbp-250h] BYREF
  __int64 v98; // [rsp+208h] [rbp-240h]
  _BYTE v99[16]; // [rsp+210h] [rbp-238h] BYREF
  void *v100; // [rsp+220h] [rbp-228h]
  void *v101; // [rsp+228h] [rbp-220h]
  volatile signed __int32 *v102; // [rsp+230h] [rbp-218h]
  unsigned __int64 v103; // [rsp+238h] [rbp-210h]
  __int128 v104; // [rsp+240h] [rbp-208h] BYREF
  void *v105; // [rsp+250h] [rbp-1F8h]
  unsigned __int64 v106; // [rsp+258h] [rbp-1F0h]
  __int128 v107; // [rsp+260h] [rbp-1E8h] BYREF
  __int64 v108; // [rsp+270h] [rbp-1D8h]
  _BYTE v109[16]; // [rsp+278h] [rbp-1D0h] BYREF
  void *ptr; // [rsp+288h] [rbp-1C0h]
  __int128 v111; // [rsp+290h] [rbp-1B8h] BYREF
  void *v112; // [rsp+2A0h] [rbp-1A8h]
  __int128 v113; // [rsp+2B0h] [rbp-198h] BYREF
  void *v114; // [rsp+2C0h] [rbp-188h]
  void *v115; // [rsp+2D0h] [rbp-178h] BYREF
  volatile signed __int32 *v116; // [rsp+2D8h] [rbp-170h]
  __int128 v117; // [rsp+2E0h] [rbp-168h] BYREF
  void *v118; // [rsp+2F0h] [rbp-158h]
  __int128 v119; // [rsp+300h] [rbp-148h] BYREF
  void *v120; // [rsp+310h] [rbp-138h]
  bool externalRequest[8]; // [rsp+320h] [rbp-128h] BYREF
  _QWORD v122[3]; // [rsp+328h] [rbp-120h] BYREF
  __int64 v123; // [rsp+340h] [rbp-108h]
  _BYTE v124[16]; // [rsp+348h] [rbp-100h] BYREF
  void *v125; // [rsp+358h] [rbp-F0h]
  _BYTE v126[16]; // [rsp+360h] [rbp-E8h] BYREF
  void *v127; // [rsp+370h] [rbp-D8h]
  boost::function<void (std::string *,std::exception *)> v128; // [rsp+378h] [rbp-D0h] BYREF
  void *v129; // [rsp+3A0h] [rbp-A8h]
  __int64 v130; // [rsp+3B8h] [rbp-90h]
  __int64 v131; // [rsp+3C0h] [rbp-88h]
  __int128 v132; // [rsp+3D0h] [rbp-78h]
  char v133; // [rsp+3E0h] [rbp-68h]
  void *v134; // [rsp+3F0h] [rbp-58h]
  __m128 v135; // [rsp+400h] [rbp-48h]

  v135 = thumbnailSize;
  v9 = RBX::DataModel::get(this);
  if ( !v9 )
  {
    v118 = operator new(0x40u);
    v117 = xmmword_3E7F50;
    strcpy((char *)v118, "AssetService:getAssetThumbnailAsync() is currently unavailable");
    boost::function1<void,std::string>::operator()(a6, &v117);
    if ( (v117 & 1) == 0 )
      return;
    v13 = v118;
    goto LABEL_206;
  }
  if ( assetId <= 0 )
  {
    v120 = operator new(0x40u);
    v119 = xmmword_3E8270;
    strcpy((char *)v120, "AssetService:getAssetThumbnailAsync() Invalid assetId.");
    boost::function1<void,std::string>::operator()(a6, &v119);
    if ( (v119 & 1) == 0 )
      return;
    v13 = v120;
    goto LABEL_206;
  }
  v10 = v9;
  px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((RBX::DataModel *)((char *)v9 + 136))->px;
  if ( !px )
  {
    v114 = operator new(0x30u);
    v113 = xmmword_3E92A0;
    strcpy((char *)v114, "AssetService:getAssetThumbnailAsync() Empty URL");
    boost::function1<void,std::string>::operator()(a6, &v113);
    if ( (v113 & 1) == 0 )
      return;
    v13 = v114;
    goto LABEL_206;
  }
  BaseUrl = RBX::ContentProvider::getBaseUrl((const RBX::ContentProvider *)px);
  std::string::basic_string(&handler, BaseUrl);
  v111 = 0;
  v112 = 0;
  strcpy((char *)&v111, "\nAsset");
  if ( assetType == 1 )
  {
    RBX::ContentProvider::getUnsecureAssetGameBaseUrl((__int64)&v128, (__int64)&handler);
    if ( ((__int64)handler.vtable & 1) != 0 )
    {
      **((_BYTE **)&handler.functor.data + 1) = 0;
      handler.functor.obj_ptr = 0;
    }
    else
    {
      LOWORD(handler.vtable) = 0;
    }
    std::string::reserve(&handler, 0);
    *((_QWORD *)&handler.functor.data + 1) = *((_QWORD *)&v128.functor.data + 1);
    *(_OWORD *)&handler.vtable = *(_OWORD *)&v128.vtable;
    std::string::assign(&v111, "GameIcon");
  }
  v123 = a5;
  ThumbnailUrlConstruction::constructGetAssetJsonUrl(
    (ThumbnailUrlConstruction *)v126,
    assetType == 1,
    assetId,
    (int)v135.m128_f32[0],
    (int)_mm_shuffle_ps(v135, v135, 229).m128_f32[0]);
  ThumbnailUrlConstruction::constructGetAssetThumbUrl(
    (RBX::Url *)v124,
    (int)handler.vtable,
    handler.functor.obj_ptr,
    handler.functor.type.const_qualified,
    *((int *)&handler.functor.data + 4),
    v48,
    (char)v49,
    v50,
    (void *)v51,
    SBYTE8(v51),
    (int)v52,
    (void *)v53,
    v54,
    SDWORD2(v54),
    v55,
    v56[0],
    v57,
    v58,
    (char)v59,
    (int)v60,
    (void *)v61,
    v62,
    SDWORD2(v62),
    v63,
    v64,
    v65,
    *((void **)&v65 + 1),
    v66,
    v67,
    v68,
    (char)v69,
    (int)v70,
    (void *)v71,
    v72,
    v73,
    *((void **)&v73 + 1),
    (char)v74,
    v75,
    (void *)v76,
    SBYTE8(v76),
    v77,
    v78,
    v79,
    (int)v80,
    v81,
    (char)v82,
    v83,
    (void *)v84);
  RBX::weak_from<RBX::DataModel>(&v115, v10);
  v14 = v123;
  RBX::Http::Http((RBX::Http *)&v128, (const std::string *)v126, RBX::HttpRequestType::Http_RequestDefault);
  LODWORD(v128.functor.obj_ptr) = 6000;
  v48 = v115;
  v49 = v116;
  if ( v116 )
    _InterlockedAdd(v116 + 3, 1u);
  v50 = 0;
  v15 = *(_QWORD *)v14;
  if ( *(_QWORD *)v14 )
  {
    v50 = *(_QWORD *)v14;
    if ( (v15 & 1) != 0 )
    {
      v52 = *(void **)(v14 + 24);
      v51 = *(_OWORD *)(v14 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(v14 + 8, &v51, 0);
    }
  }
  v53 = 0;
  v16 = *a6;
  if ( *a6 )
  {
    v53 = *a6;
    if ( (v16 & 1) != 0 )
    {
      v55 = (void *)a6[3];
      v54 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v54, 0);
    }
  }
  std::string::basic_string(v56, v124);
  v59 = v48;
  v60 = v49;
  if ( v49 )
    _InterlockedAdd(v49 + 3, 1u);
  v61 = 0;
  if ( v50 )
  {
    v61 = v50;
    if ( (v50 & 1) != 0 )
    {
      v63 = v52;
      v62 = v51;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL))(&v51, &v62, 0);
    }
  }
  v64 = 0;
  if ( v53 )
  {
    v64 = v53;
    if ( (v53 & 1) != 0 )
    {
      v66 = (__int64)v55;
      v65 = v54;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v53 & 0xFFFFFFFFFFFFFFFELL))(&v54, &v65, 0);
    }
  }
  std::string::basic_string(&v67, v56);
  *(_QWORD *)externalRequest = 0;
  v70 = v59;
  v71 = v60;
  if ( v60 )
    _InterlockedAdd(v60 + 3, 1u);
  v72 = 0;
  if ( v61 )
  {
    v72 = v61;
    if ( (v61 & 1) != 0 )
    {
      v74 = v63;
      v73 = v62;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v61 & 0xFFFFFFFFFFFFFFFELL))(&v62, &v73, 0);
    }
  }
  v75 = 0;
  if ( v64 )
  {
    v75 = v64;
    if ( (v64 & 1) != 0 )
    {
      v77 = v66;
      v76 = v65;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(&v65, &v76, 0);
    }
  }
  std::string::basic_string(&v78, &v67);
  v81 = v70;
  v82 = v71;
  if ( v71 )
    _InterlockedAdd(v71 + 3, 1u);
  v83 = 0;
  if ( v72 )
  {
    v83 = v72;
    if ( (v72 & 1) != 0 )
    {
      v85 = v74;
      v84 = v73;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v72 & 0xFFFFFFFFFFFFFFFELL))(&v73, &v84, 0);
    }
  }
  v86 = 0;
  if ( v75 )
  {
    v86 = v75;
    if ( (v75 & 1) != 0 )
    {
      v88 = v77;
      v87 = v76;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL))(&v76, &v87, 0);
    }
  }
  std::string::basic_string(v89, &v78);
  v91 = v81;
  v92 = v82;
  if ( v82 )
    _InterlockedAdd(v82 + 3, 1u);
  v93 = 0;
  if ( v83 )
  {
    v93 = v83;
    if ( (v83 & 1) != 0 )
    {
      v95 = v85;
      v94 = v84;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v83 & 0xFFFFFFFFFFFFFFFELL))(&v84, &v94, 0);
    }
  }
  v96 = 0;
  if ( v86 )
  {
    v96 = v86;
    if ( (v86 & 1) != 0 )
    {
      v98 = v88;
      v97 = v87;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v86 & 0xFFFFFFFFFFFFFFFELL))(&v87, &v97, 0);
    }
  }
  std::string::basic_string(v99, v89);
  v101 = v91;
  v102 = v92;
  if ( v92 )
    _InterlockedAdd(v92 + 3, 1u);
  v103 = 0;
  if ( v93 )
  {
    v103 = v93;
    if ( (v93 & 1) != 0 )
    {
      v105 = v95;
      v104 = v94;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v93 & 0xFFFFFFFFFFFFFFFELL))(&v94, &v104, 0);
    }
  }
  v106 = 0;
  if ( v96 )
  {
    v106 = v96;
    if ( (v96 & 1) != 0 )
    {
      v108 = v98;
      v107 = v97;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v96 & 0xFFFFFFFFFFFFFFFELL))(&v97, &v107, 0);
    }
  }
  std::string::basic_string(v109, v99);
  v17 = (char *)operator new(0x68u);
  *(_QWORD *)v17 = v101;
  v18 = v102;
  *((_QWORD *)v17 + 1) = v102;
  if ( v18 )
    _InterlockedAdd(v18 + 3, 1u);
  *((_QWORD *)v17 + 2) = 0;
  v19 = v103;
  if ( v103 )
  {
    *((_QWORD *)v17 + 2) = v103;
    if ( (v19 & 1) != 0 )
    {
      *((_QWORD *)v17 + 5) = v105;
      *(_OWORD *)(v17 + 24) = v104;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(&v104, v17 + 24, 0);
    }
  }
  *((_QWORD *)v17 + 6) = 0;
  v20 = v106;
  if ( v106 )
  {
    *((_QWORD *)v17 + 6) = v106;
    if ( (v20 & 1) != 0 )
    {
      *((_QWORD *)v17 + 9) = v108;
      *(_OWORD *)(v17 + 56) = v107;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(&v107, v17 + 56, 0);
    }
  }
  std::string::basic_string(v17 + 80, v109);
  v122[0] = v17;
  if ( (v109[0] & 1) != 0 )
    operator delete(ptr);
  if ( v106 )
  {
    if ( (v106 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v106 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v107, &v107, 2);
    }
    v106 = 0;
  }
  if ( v103 )
  {
    if ( (v103 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v103 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v104, &v104, 2);
    }
    v103 = 0;
  }
  v26 = v102;
  if ( v102 && !_InterlockedSub(v102 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
  if ( (v99[0] & 1) != 0 )
    operator delete(v100);
  if ( v96 )
  {
    if ( (v96 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v96 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v97, &v97, 2);
    }
    v96 = 0;
  }
  if ( v93 )
  {
    if ( (v93 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v93 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v94, &v94, 2);
    }
    v93 = 0;
  }
  v29 = v92;
  if ( v92 && !_InterlockedSub(v92 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
  if ( (v89[0] & 1) != 0 )
    operator delete(v90);
  if ( v86 )
  {
    if ( (v86 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v86 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v87, &v87, 2);
    }
    v86 = 0;
  }
  if ( v83 )
  {
    if ( (v83 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v83 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v84, &v84, 2);
    }
    v83 = 0;
  }
  v32 = v82;
  if ( v82 && !_InterlockedSub(v82 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
  *(_QWORD *)externalRequest = &off_28B7948;
  if ( ((unsigned __int8)v78 & 1) != 0 )
    operator delete(v80);
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v76, &v76, 2);
    }
    v75 = 0;
  }
  if ( v72 )
  {
    if ( (v72 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v72 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v73, &v73, 2);
    }
    v72 = 0;
  }
  v35 = v71;
  if ( v71 && !_InterlockedSub(v71 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
  if ( (v67 & 1) != 0 )
    operator delete(v69);
  if ( v64 )
  {
    if ( (v64 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v65, &v65, 2);
    }
    v64 = 0;
  }
  if ( v61 )
  {
    if ( (v61 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v61 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(&v62, &v62, 2);
    }
    v61 = 0;
  }
  v38 = v60;
  if ( v60 && !_InterlockedSub(v60 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
  RBX::Http::get((RBX::Http *)&v128, (__int64 *)externalRequest, 0, v21, v22, v23);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v39 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(v122, v122, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( (v56[0] & 1) != 0 )
    operator delete(v58);
  if ( v53 )
  {
    if ( (v53 & 1) == 0 )
    {
      v40 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v53 & 0xFFFFFFFFFFFFFFFELL);
      if ( v40 )
        v40(&v54, &v54, 2);
    }
    v53 = 0;
  }
  if ( v50 )
  {
    if ( (v50 & 1) == 0 )
    {
      v41 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL);
      if ( v41 )
        v41(&v51, &v51, 2);
    }
    v50 = 0;
  }
  v42 = v49;
  if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
  if ( (v133 & 1) != 0 )
    operator delete(v134);
  v43 = (_QWORD *)*((_QWORD *)&v132 + 1);
  if ( *((_QWORD *)&v132 + 1) )
  {
    if ( v131 )
    {
      v44 = v130;
      v45 = *(void ***)(*((_QWORD *)&v132 + 1) + 8 * v130);
      do
      {
        v43[v44] = *v45;
        if ( ((_BYTE)v45[5] & 1) != 0 )
          operator delete(v45[7]);
        if ( ((_BYTE)v45[2] & 1) != 0 )
          operator delete(v45[4]);
        operator delete(v45);
        --v131;
        v45 = (void **)v43[v44];
      }
      while ( v45 );
      v43 = (_QWORD *)*((_QWORD *)&v132 + 1);
    }
    operator delete(v43);
    v132 = 0;
  }
  if ( (*(&v128.functor.data + 16) & 1) != 0 )
    operator delete(v129);
  v46 = v116;
  if ( v116 )
  {
    if ( !_InterlockedSub(v116 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
  }
  if ( (v124[0] & 1) != 0 )
  {
    operator delete(v125);
    if ( (v126[0] & 1) == 0 )
    {
LABEL_199:
      if ( (v111 & 1) == 0 )
        goto LABEL_200;
LABEL_204:
      operator delete(v112);
      if ( ((__int64)handler.vtable & 1) == 0 )
        return;
      goto LABEL_205;
    }
  }
  else if ( (v126[0] & 1) == 0 )
  {
    goto LABEL_199;
  }
  operator delete(v127);
  if ( (v111 & 1) != 0 )
    goto LABEL_204;
LABEL_200:
  if ( ((__int64)handler.vtable & 1) != 0 )
  {
LABEL_205:
    v13 = (void *)*((_QWORD *)&handler.functor.data + 1);
LABEL_206:
    operator delete(v13);
  }
}


// Address: 0x1440290 | Name: _ZN3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "AssetType");
  *(_QWORD *)this = &off_28B72C0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28B72F0, 44);
}


// Address: 0x14402e0 | Name: _ZN3RBX10Reflection7Variant7convertINS_12AssetService9AssetTypeEEERT_v
RBX::AssetService::AssetType *__fastcall RBX::Reflection::Variant::convert<RBX::AssetService::AssetType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::AssetService::AssetType>(this);
}


// Address: 0x14402f0 | Name: _ZN3RBX15StringConverterINS_12AssetService9AssetTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::AssetService::AssetType>::convertToValue(
        const std::string *text,
        RBX::AssetService::AssetType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1440330 | Name: _ZN3RBX14InventoryPages15processResponseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbN5boost8functionIFvvEEENSB_IFvS7_EEE
void __fastcall RBX::InventoryPages::processResponse(
        RBX::InventoryPages *this,
        const std::string *response,
        int usingNewInventoryApi,
        _QWORD *a4,
        _QWORD *a5)
{
  std::string *v9; // rcx
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v11; // rdi
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v12; // rcx
  bool v13; // bl
  boost::detail::sp_counted_base *v14; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v15; // rdi
  bool v16; // bl
  __m128i *v17; // rax
  __m128i *v18; // rax
  boost::detail::sp_counted_base *v19; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v20; // rdi
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v21; // rcx
  boost::detail::sp_counted_base *v22; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v23; // rdi
  std::string *v24; // rcx
  bool v25; // bl
  volatile signed __int32 *v26; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v27; // rdi
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v28; // rcx
  bool v29; // bl
  int v30; // ebx
  volatile signed __int32 *v31; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v32; // rdi
  bool v33; // r12
  int v34; // ebp
  bool v35; // zf
  __m128i *v36; // rax
  void *v37; // rdi
  __m128i *v38; // rax
  __m128i *v39; // rax
  volatile signed __int32 *v40; // rbx
  __int64 v41; // r15
  const RBX::Reflection::Type *v42; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v43; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rdi
  boost::detail::sp_counted_base *v45; // r13
  __m128i v46; // xmm0
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v47; // rbx
  int v48; // r14d
  std::vector<RBX::Reflection::Variant> *v49; // r12
  __int64 v50; // rbx
  const RBX::Reflection::Type **v51; // rbp
  const rbx::implementation::type_holder *holder; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v53; // rdi
  bool v54; // bl
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v55; // rbx
  std::vector<RBX::Reflection::Variant> *v56; // rbp
  __int64 v57; // rbx
  int v58; // r14d
  unsigned __int64 v59; // r12
  const rbx::implementation::type_holder *v60; // rax
  volatile signed __int32 *p_current; // rbx
  const RBX::Reflection::Type *v62; // rbx
  std::vector<RBX::Reflection::Variant> *v63; // rcx
  std::vector<RBX::Reflection::Variant> *v64; // rax
  RBX::InventoryPages *v65; // rdx
  volatile signed __int32 *v66; // rbx
  _QWORD *v67; // rbp
  volatile signed __int32 *v68; // rbx
  volatile signed __int32 *v69; // rbx
  boost::detail::sp_counted_base *v70; // rbx
  std::vector<RBX::Reflection::Variant> *v71[2]; // [rsp+0h] [rbp-218h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+10h] [rbp-208h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v73[2]; // [rsp+20h] [rbp-1F8h] BYREF
  __int128 v74; // [rsp+30h] [rbp-1E8h] BYREF
  __int128 v75; // [rsp+40h] [rbp-1D8h] BYREF
  void *ptr; // [rsp+50h] [rbp-1C8h]
  __int128 v77; // [rsp+60h] [rbp-1B8h] BYREF
  void *v78; // [rsp+70h] [rbp-1A8h]
  __int128 v79; // [rsp+80h] [rbp-198h] BYREF
  void *v80; // [rsp+90h] [rbp-188h]
  __int128 v81; // [rsp+A0h] [rbp-178h] BYREF
  void *v82; // [rsp+B0h] [rbp-168h]
  __int128 v83; // [rsp+C0h] [rbp-158h] BYREF
  void *v84; // [rsp+D0h] [rbp-148h]
  RBX::InventoryPages *v85; // [rsp+E0h] [rbp-138h]
  _QWORD *v86; // [rsp+E8h] [rbp-130h]
  __m128i v87; // [rsp+F0h] [rbp-128h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v88; // [rsp+100h] [rbp-118h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v89; // [rsp+110h] [rbp-108h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v90; // [rsp+120h] [rbp-F8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v91; // [rsp+130h] [rbp-E8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v92; // [rsp+140h] [rbp-D8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v93; // [rsp+150h] [rbp-C8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v94; // [rsp+160h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+170h] [rbp-A8h] BYREF
  unsigned __int64 v96; // [rsp+1E0h] [rbp-38h]

  v96 = __readfsqword(0x28u);
  valueTable = 0;
  if ( RBX::WebParser::parseJSONTable(response, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    v74 = 0;
    if ( (_BYTE)usingNewInventoryApi )
    {
      pi = valueTable.pn.pi_;
      v94 = valueTable;
      if ( valueTable.pn.pi_ )
        _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
      *(_QWORD *)__x.value.data = 0;
      LOBYTE(__x._type) = 28;
      strcpy((char *)&__x._type + 1, "nextPageCursor");
      v11.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v94;
      v11.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
      v13 = RBX::valueTableGetKey<std::string>(v11, (RBX::InventoryPages *)((char *)this + 184), v9);
      if ( ((__int64)__x._type & 1) != 0 )
        operator delete(*(void **)__x.value.data);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(pi, 0.0);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( !v13 )
        *((_BYTE *)this + 128) = 1;
      v14 = valueTable.pn.pi_;
      v93 = valueTable;
      if ( valueTable.pn.pi_ )
        _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
      memset(&__x, 0, 24);
      LOBYTE(__x._type) = 8;
      strcpy((char *)&__x._type + 1, "data");
      v15.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v93;
      v15.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
      v16 = RBX::valueTableGetKey<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
              v15,
              (const std::string *)&v74,
              v12);
      if ( ((__int64)__x._type & 1) != 0 )
        operator delete(*(void **)__x.value.data);
      if ( v14 )
      {
        if ( !_InterlockedSub(&v14->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
          if ( !_InterlockedSub(&v14->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
        }
      }
      if ( !v16 )
      {
        v81 = 0;
        v82 = 0;
        v17 = (__m128i *)operator new(0x20u);
        v82 = v17;
        v81 = *(_OWORD *)&stru_3E8880.vtable;
        strcpy(&v17->m128i_i8[14], "in JSON response");
        *v17 = _mm_loadu_si128((const __m128i *)&xmmword_42C310);
        boost::function1<void,std::string>::operator()(a5, &v81);
        if ( (v81 & 1) != 0 )
          operator delete(v82);
LABEL_152:
        v69 = (volatile signed __int32 *)*((_QWORD *)&v74 + 1);
        if ( *((_QWORD *)&v74 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v74 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
            if ( !_InterlockedSub(v69 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
          }
        }
        goto LABEL_156;
      }
      goto LABEL_75;
    }
    LOBYTE(v73[0]) = 0;
    v19 = valueTable.pn.pi_;
    v92 = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    __x.value.holder = 0;
    *(_QWORD *)__x.value.data = 0;
    LOBYTE(__x._type) = 14;
    *(const RBX::Reflection::Type **)((char *)&__x._type + 1) = (const RBX::Reflection::Type *)0x64696C61567349LL;
    v20.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v92;
    v20.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
    RBX::valueTableGetKey<bool>(v20, (const std::string *)v73, (bool *)v9);
    if ( ((__int64)__x._type & 1) != 0 )
      operator delete(*(void **)__x.value.data);
    if ( v19 )
    {
      if ( !_InterlockedSub(&v19->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    if ( !LOBYTE(v73[0]) )
    {
      v79 = 0;
      v80 = 0;
      v38 = (__m128i *)operator new(0x20u);
      v80 = v38;
      v79 = *(_OWORD *)&errorFunction.vtable;
      strcpy(&v38->m128i_i8[10], "nse is not valid");
      *v38 = _mm_loadu_si128((const __m128i *)&xmmword_40D4CB);
      boost::function1<void,std::string>::operator()(a5, &v79);
      if ( (v79 & 1) != 0 )
        operator delete(v80);
      goto LABEL_152;
    }
    *(_OWORD *)v71 = 0;
    v22 = valueTable.pn.pi_;
    v91 = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    memset(&__x, 0, 24);
    LOBYTE(__x._type) = 8;
    strcpy((char *)&__x._type + 1, "Data");
    v23.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v91;
    v23.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
    v25 = RBX::valueTableGetKey<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
            v23,
            (const std::string *)v71,
            v21);
    if ( ((__int64)__x._type & 1) != 0 )
      operator delete(*(void **)__x.value.data);
    if ( v22 )
    {
      if ( !_InterlockedSub(&v22->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
        if ( !_InterlockedSub(&v22->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
      }
    }
    if ( v25 )
    {
      v26 = (volatile signed __int32 *)v71[1];
      v90 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)v71;
      if ( v71[1] )
        _InterlockedAdd((volatile signed __int32 *)v71[1] + 2, 1u);
      *(_QWORD *)__x.value.data = 0;
      LOBYTE(__x._type) = 28;
      strcpy((char *)&__x._type + 1, "nextPageCursor");
      v27.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v90;
      v27.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
      v29 = RBX::valueTableGetKey<std::string>(v27, (RBX::InventoryPages *)((char *)this + 184), v24);
      if ( ((__int64)__x._type & 1) != 0 )
        operator delete(*(void **)__x.value.data);
      if ( v26 )
      {
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      if ( !v29 )
        *((_BYTE *)this + 128) = 1;
      v30 = usingNewInventoryApi;
      v31 = (volatile signed __int32 *)v71[1];
      v89 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)v71;
      if ( v71[1] )
        _InterlockedAdd((volatile signed __int32 *)v71[1] + 2, 1u);
      memset(&__x, 0, 24);
      strcpy((char *)&__x, "\nItems");
      v32.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v89;
      v32.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
      v33 = RBX::valueTableGetKey<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
              v32,
              (const std::string *)&v74,
              v28);
      if ( ((__int64)__x._type & 1) != 0 )
        operator delete(*(void **)__x.value.data);
      if ( v31 )
      {
        if ( !_InterlockedSub(v31 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
          if ( !_InterlockedSub(v31 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        }
      }
      v34 = 0;
      v35 = !v33;
      usingNewInventoryApi = v30;
      if ( v35 )
      {
        v75 = 0;
        ptr = 0;
        v36 = (__m128i *)operator new(0x20u);
        ptr = v36;
        v75 = xmmword_3E71E0;
        strcpy(&v36->m128i_i8[15], "in JSON response");
        *v36 = _mm_loadu_si128((const __m128i *)&xmmword_42C32F);
        boost::function1<void,std::string>::operator()(a5, &v75);
        v34 = 1;
        if ( (v75 & 1) != 0 )
        {
          v37 = ptr;
LABEL_69:
          operator delete(v37);
        }
      }
    }
    else
    {
      v77 = 0;
      v78 = 0;
      v39 = (__m128i *)operator new(0x20u);
      v78 = v39;
      v77 = *(_OWORD *)&userJoinData.vtable;
      *v39 = _mm_loadu_si128((const __m128i *)&xmmword_47D606);
      strcpy(v39[1].m128i_i8, "response");
      boost::function1<void,std::string>::operator()(a5, &v77);
      v34 = 1;
      if ( (v77 & 1) != 0 )
      {
        v37 = v78;
        goto LABEL_69;
      }
    }
    v40 = (volatile signed __int32 *)v71[1];
    if ( v71[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v71[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
    }
    if ( v34 )
      goto LABEL_152;
LABEL_75:
    v85 = this;
    v86 = a4;
    boost::make_shared<std::vector<RBX::Reflection::Variant>>();
    v41 = *(_QWORD *)v74;
    if ( *(_QWORD *)v74 == *(_QWORD *)(v74 + 8) )
    {
LABEL_141:
      v63 = v71[0];
      v64 = v71[1];
      if ( v71[1] )
        _InterlockedAdd((volatile signed __int32 *)v71[1] + 2, 1u);
      v65 = v85;
      *((_QWORD *)v85 + 17) = v63;
      v66 = (volatile signed __int32 *)*((_QWORD *)v65 + 18);
      *((_QWORD *)v65 + 18) = v64;
      v67 = v86;
      if ( v66 )
      {
        if ( !_InterlockedSub(v66 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
          if ( !_InterlockedSub(v66 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
        }
      }
      if ( !*v67 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&__x, "call to empty boost::function");
        __x._type = (const RBX::Reflection::Type *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&__x);
      }
      (*(void (__fastcall **)(_QWORD *))((*v67 & 0xFFFFFFFFFFFFFFFELL) + 8))(v67 + 1);
      v68 = (volatile signed __int32 *)v71[1];
      if ( v71[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v71[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
          if ( !_InterlockedSub(v68 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
        }
      }
      goto LABEL_152;
    }
    v87 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    while ( 1 )
    {
      v62 = *(const RBX::Reflection::Type **)v41;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v62 )
      {
        v42 = *(const RBX::Reflection::Type **)v41;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v42 )
          RBX::throw_runtime_error("Variant cast failed");
        v43 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)(v41 + 16);
        if ( !*(_QWORD *)(v41 + 8) )
          v43 = 0;
        px = v43->px;
        v45 = v43->pn.pi_;
        if ( v45 )
          _InterlockedAdd(&v45->use_count_, 1u);
        v46.m128i_i64[0] = 0;
        if ( (_BYTE)usingNewInventoryApi )
        {
          __x.value.holder = 0;
          *(_QWORD *)__x.value.data = 0;
          LOBYTE(__x._type) = 14;
          strcpy((char *)&__x._type + 1, "assetId");
          v47.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        &px->table_,
                        0x3E0B5790B85BBEF0uLL,
                        (const std::string *)&__x,
                        (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
          if ( ((__int64)__x._type & 1) != 0 )
            operator delete(*(void **)__x.value.data);
          if ( v47.node_ && *(_BYTE *)(*((_QWORD *)&v47.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
          {
            v48 = usingNewInventoryApi;
            v49 = v71[0];
            v50 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v47.node_->value_base_.data_.data_.align_
                                                                                       + 3));
            __x._type = RBX::Reflection::Type::getSingleton<long>();
            __x.value.holder = 0;
            *(_QWORD *)__x.value.data = v50;
            if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
            {
              v46 = _mm_load_si128(&v87);
              xmmword_29F1F68 = (__int128)v46;
              qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
              __cxa_guard_release(&byte_29F1F80);
            }
            __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F68;
            v51 = (const RBX::Reflection::Type **)*((_QWORD *)v49 + 1);
            if ( (unsigned __int64)v51 >= *((_QWORD *)v49 + 2) )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v49, &__x);
              if ( __x.value.holder )
                ((void (__fastcall *)(char *, double))__x.value.holder->destruct)(
                  __x.value.data,
                  *(double *)v46.m128i_i64);
            }
            else
            {
              *v51 = __x._type;
              v51[1] = 0;
              if ( __x.value.holder )
              {
                ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double))__x.value.holder->moveConstruct)(
                  __x.value.data,
                  v51 + 2,
                  *(double *)v46.m128i_i64);
                holder = __x.value.holder;
              }
              else
              {
                holder = 0;
              }
              v51[1] = (const RBX::Reflection::Type *)holder;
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
              *((_QWORD *)v49 + 1) += 112LL;
            }
            usingNewInventoryApi = v48;
            if ( !v45 )
              goto LABEL_140;
LABEL_132:
            if ( !_InterlockedSub(&v45->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v45->_vptr$sp_counted_base + 2))(
                v45,
                *(double *)v46.m128i_i64);
              if ( !_InterlockedSub(&v45->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
            }
            goto LABEL_140;
          }
        }
        else
        {
          *(_OWORD *)v73 = 0;
          v88.px = px;
          v88.pn.pi_ = v45;
          if ( v45 )
            _InterlockedAdd(&v45->use_count_, 1u);
          v46.m128i_i64[0] = 0;
          memset(&__x, 0, 24);
          LOBYTE(__x._type) = 8;
          strcpy((char *)&__x._type + 1, "Item");
          v53.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v88;
          v53.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
          v54 = RBX::valueTableGetKey<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
                  v53,
                  (const std::string *)v73,
                  v43);
          if ( ((__int64)__x._type & 1) != 0 )
            operator delete(*(void **)__x.value.data);
          if ( v45 )
          {
            if ( !_InterlockedSub(&v45->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
              if ( !_InterlockedSub(&v45->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
            }
          }
          if ( v54 )
          {
            v46.m128i_i64[0] = 0;
            memset(&__x, 0, 24);
            LOBYTE(__x._type) = 14;
            strcpy((char *)&__x._type + 1, "AssetId");
            v55.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          v73[0],
                          0x698598947486B5F3uLL,
                          (const std::string *)&__x,
                          (const std::equal_to<std::string > *)&v73[0]->funcs_[(unsigned __int8)v73[0]->current_]).node_;
            if ( ((__int64)__x._type & 1) != 0 )
              operator delete(*(void **)__x.value.data);
            if ( v55.node_ && *(_BYTE *)(*((_QWORD *)&v55.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
            {
              v56 = v71[0];
              v57 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v55.node_->value_base_.data_.data_.align_
                                                                                         + 3));
              v58 = usingNewInventoryApi;
              __x._type = RBX::Reflection::Type::getSingleton<long>();
              __x.value.holder = 0;
              *(_QWORD *)__x.value.data = v57;
              if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
              {
                v46 = _mm_load_si128(&v87);
                xmmword_29F1F68 = (__int128)v46;
                qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
                __cxa_guard_release(&byte_29F1F80);
              }
              __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F68;
              v59 = *((_QWORD *)v56 + 1);
              if ( v59 >= *((_QWORD *)v56 + 2) )
              {
                std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v56, &__x);
                if ( __x.value.holder )
                  __x.value.holder->destruct(__x.value.data);
              }
              else
              {
                *(_QWORD *)v59 = __x._type;
                *(_QWORD *)(v59 + 8) = 0;
                if ( __x.value.holder )
                {
                  __x.value.holder->moveConstruct(__x.value.data, (char *)(v59 + 16));
                  v60 = __x.value.holder;
                }
                else
                {
                  v60 = 0;
                }
                *(_QWORD *)(v59 + 8) = v60;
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
                *((_QWORD *)v56 + 1) += 112LL;
              }
              usingNewInventoryApi = v58;
            }
          }
          p_current = (volatile signed __int32 *)&v73[1]->current_;
          if ( v73[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)&v73[1]->bucket_count_, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 16LL))(p_current);
              if ( !_InterlockedSub(p_current + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 24LL))(p_current);
            }
          }
        }
        if ( v45 )
          goto LABEL_132;
      }
LABEL_140:
      v41 += 112;
      if ( v41 == *(_QWORD *)(v74 + 8) )
        goto LABEL_141;
    }
  }
  v83 = 0;
  v84 = 0;
  v18 = (__m128i *)operator new(0x20u);
  v84 = v18;
  v83 = xmmword_3E5070;
  strcpy(&v18->m128i_i8[9], "se JSON response");
  *v18 = _mm_loadu_si128((const __m128i *)&xmmword_3F3590);
  boost::function1<void,std::string>::operator()(a5, &v83);
  if ( (v83 & 1) != 0 )
    operator delete(v84);
LABEL_156:
  v70 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 2))(v70);
    if ( !_InterlockedSub(&v70->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
  }
}


// Address: 0x14419c0 | Name: _ZN3RBXL16valueTableGetKeyINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEbN5boost10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEERSJ_RT_
char __fastcall RBX::valueTableGetKey<std::string>(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable,
        soap *key,
        std::string *outValue)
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
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  __int64 v20; // rax
  int v21; // ebx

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
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v13 )
    return 0;
  v15 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v15 )
    RBX::throw_runtime_error("Variant cast failed");
  v20 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
  v21 = (_DWORD)node + 56;
  if ( !v20 )
    v21 = 0;
  std::string::operator=(key, v21, v16, v17, v18, v19);
  return 1;
}


// Address: 0x1441b40 | Name: _ZN3RBXL16valueTableGetKeyIN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEEEEbNS2_IKNS1_9unordered13unordered_mapINS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEES6_NS1_4hashISI_EENS3_8equal_toISI_EENS7_INS3_4pairIKSI_S6_EEEEEEEERSO_RT_
__int64 __fastcall RBX::valueTableGetKey<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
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


// Address: 0x1441d00 | Name: _ZN3RBXL16valueTableGetKeyIbEEbN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERSJ_RT_
bool __fastcall RBX::valueTableGetKey<bool>(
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
  boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > *v13; // r15
  const RBX::Reflection::Type *v14; // r15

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
  if ( v11.node_ )
  {
    node = v11.node_;
    v13 = (boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > *)*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3);
    v11.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer)RBX::Reflection::Type::getSingleton<bool>();
    if ( v11.node_ == v13 )
    {
      v14 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<bool>() != v14 )
        RBX::throw_runtime_error("Variant cast failed");
      LOBYTE(v11.node_) = node->value_base_.data_.data_.buf[40];
      *(_BYTE *)key = v11.node_;
    }
  }
  return (bool)v11.node_;
}


// Address: 0x1441e60 | Name: _ZN3RBXL16valueTableGetKeyIN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEEEbSO_RSJ_RT_
__int64 __fastcall RBX::valueTableGetKey<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable,
        const std::string *key,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *outValue)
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
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v13) )
  {
    v16 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v16 )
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


// Address: 0x1442020 | Name: _ZN3RBX14InventoryPages14fetchNextChunkEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::InventoryPages::fetchNextChunk(volatile signed __int32 **this, __int64 *a2, __int64 *a3)
{
  RBX::InventoryPages *v4; // r13
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  char v9; // bl
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  volatile signed __int32 *v14; // rbx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  char *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v32; // rbx
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v35; // rbx
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v38; // rbx
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v41; // rbx
  void (__fastcall *v42)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v43)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v45; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t v47; // r15
  boost::unordered::detail::ptr_bucket::link_pointer v48; // rbx
  void *v49; // rdi
  char *v50; // rax
  __int64 v51; // rax
  volatile signed __int32 *v52; // rbx
  __int64 v53; // rax
  char *v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rax
  void (__fastcall *v57)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v58)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v59)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v60)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v61)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v62)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v63)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v64)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v65)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v66)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v67; // rax
  _QWORD *v68; // rbx
  __int64 v69; // rax
  void (__fastcall *v70)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v71)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v72)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v73)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v74)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v75)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v76)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v77)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v78)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v79)(__int128 *, __int128 *, __int64); // rax
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  _BYTE handler[72]; // [rsp+0h] [rbp-418h] BYREF
  __int128 v83; // [rsp+48h] [rbp-3D0h] BYREF
  void *v84; // [rsp+58h] [rbp-3C0h]
  __int128 v85; // [rsp+60h] [rbp-3B8h]
  _BYTE v86[24]; // [rsp+70h] [rbp-3A8h] BYREF
  __int128 v87; // [rsp+88h] [rbp-390h] BYREF
  __int128 v88; // [rsp+98h] [rbp-380h] BYREF
  __int128 v89; // [rsp+A8h] [rbp-370h] BYREF
  void *v90; // [rsp+B8h] [rbp-360h]
  __int128 v91; // [rsp+C0h] [rbp-358h]
  _BYTE v92[24]; // [rsp+D0h] [rbp-348h] BYREF
  __int128 v93; // [rsp+E8h] [rbp-330h] BYREF
  __int128 v94; // [rsp+F8h] [rbp-320h] BYREF
  __int128 v95; // [rsp+108h] [rbp-310h] BYREF
  void *v96; // [rsp+118h] [rbp-300h]
  __int128 v97; // [rsp+120h] [rbp-2F8h]
  _BYTE v98[24]; // [rsp+130h] [rbp-2E8h] BYREF
  __int128 v99; // [rsp+148h] [rbp-2D0h] BYREF
  __int128 v100; // [rsp+158h] [rbp-2C0h] BYREF
  __int128 v101; // [rsp+168h] [rbp-2B0h] BYREF
  void *v102; // [rsp+178h] [rbp-2A0h]
  __int128 v103; // [rsp+180h] [rbp-298h]
  _BYTE v104[24]; // [rsp+190h] [rbp-288h] BYREF
  __int128 v105; // [rsp+1A8h] [rbp-270h] BYREF
  __int128 v106; // [rsp+1B8h] [rbp-260h] BYREF
  __int128 v107; // [rsp+1C8h] [rbp-250h] BYREF
  void *v108; // [rsp+1D8h] [rbp-240h]
  RBX::InventoryPages *v109; // [rsp+1E0h] [rbp-238h]
  char v110; // [rsp+1E8h] [rbp-230h]
  __int64 v111; // [rsp+1F0h] [rbp-228h]
  __int128 v112; // [rsp+1F8h] [rbp-220h] BYREF
  __int64 v113; // [rsp+208h] [rbp-210h]
  __int64 v114; // [rsp+210h] [rbp-208h]
  __int128 v115; // [rsp+218h] [rbp-200h] BYREF
  __int64 v116; // [rsp+228h] [rbp-1F0h]
  __int128 v117; // [rsp+230h] [rbp-1E8h]
  volatile signed __int32 *v118; // [rsp+240h] [rbp-1D8h]
  char v119; // [rsp+248h] [rbp-1D0h]
  __int64 v120; // [rsp+250h] [rbp-1C8h]
  __int128 v121; // [rsp+258h] [rbp-1C0h] BYREF
  __int64 v122; // [rsp+268h] [rbp-1B0h]
  __int64 v123; // [rsp+270h] [rbp-1A8h]
  __int128 v124; // [rsp+278h] [rbp-1A0h] BYREF
  void *v125; // [rsp+288h] [rbp-190h]
  RBX::InventoryPages *v126; // [rsp+290h] [rbp-188h]
  __int64 v127; // [rsp+298h] [rbp-180h]
  __int128 v128; // [rsp+2A0h] [rbp-178h] BYREF
  __int64 v129; // [rsp+2B0h] [rbp-168h]
  _BYTE v130[16]; // [rsp+2B8h] [rbp-160h] BYREF
  void *ptr; // [rsp+2C8h] [rbp-150h]
  char v132; // [rsp+2D0h] [rbp-148h]
  void *v133; // [rsp+2E0h] [rbp-138h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v134; // [rsp+2F0h] [rbp-128h] BYREF
  char v135; // [rsp+320h] [rbp-F8h]
  void *v136; // [rsp+330h] [rbp-E8h]
  __int128 v137; // [rsp+340h] [rbp-D8h] BYREF
  void *v138; // [rsp+350h] [rbp-C8h]
  __int128 v139; // [rsp+360h] [rbp-B8h] BYREF
  void *v140; // [rsp+370h] [rbp-A8h]
  bool externalRequest[8]; // [rsp+380h] [rbp-98h] BYREF
  _QWORD v142[3]; // [rsp+388h] [rbp-90h] BYREF
  unsigned __int64 v143; // [rsp+3A0h] [rbp-78h]
  _QWORD v144[3]; // [rsp+3A8h] [rbp-70h] BYREF
  unsigned __int64 v145; // [rsp+3C0h] [rbp-58h]
  _QWORD v146[4]; // [rsp+3C8h] [rbp-50h] BYREF
  volatile signed __int32 *v147; // [rsp+3E8h] [rbp-30h]

  v4 = (RBX::InventoryPages *)this;
  v137 = 0;
  v138 = 0;
  if ( stru_2A4F0E8.value && stru_2A20C28.value )
  {
    ApiUsersUrlConstruction::constructFetchNextInventoryChunkUrl(
      (RBX::Url *)v130,
      *(int *)handler,
      *(void **)&handler[8],
      *(int *)&handler[16],
      handler[24],
      *(int *)&handler[32],
      *(void **)&handler[40],
      *(int *)&handler[48],
      handler[56],
      *(int *)&handler[64],
      (void *)v83,
      SDWORD2(v83),
      (char)v84,
      v85,
      *((void **)&v85 + 1),
      v86[0],
      *(int *)&v86[8],
      *(void **)&v86[16],
      v87,
      SDWORD2(v87),
      (void *)v88,
      SBYTE8(v88),
      v89,
      *((void **)&v89 + 1),
      (char)v90,
      v91,
      *((void **)&v91 + 1),
      v92[0],
      *(int *)&v92[8],
      *(void **)&v92[16],
      v93,
      SDWORD2(v93),
      (void *)v94);
    std::string::operator=((soap *)&v137, (int)v130, v5, v6, v7, v8);
    if ( (v130[0] & 1) != 0 )
      operator delete(ptr);
    v9 = 1;
  }
  else
  {
    ApiUsersUrlConstruction::constructFetchNextInventoryChunkUrl_Deprecated(
      (RBX::Url *)v130,
      *(int *)handler,
      *(void **)&handler[8],
      *(int *)&handler[16],
      handler[24],
      *(int *)&handler[32],
      *(void **)&handler[40],
      handler[48],
      *(int *)&handler[56],
      *(void **)&handler[64],
      v83,
      SDWORD2(v83),
      v84,
      v85,
      SDWORD2(v85),
      *(void **)v86,
      v86[8],
      *(int *)&v86[16],
      (void *)v87,
      SDWORD2(v87),
      v88,
      SDWORD2(v88),
      (void *)v89,
      SBYTE8(v89),
      (int)v90,
      (void *)v91,
      SBYTE8(v91),
      *(int *)v92,
      *(void **)&v92[8],
      v92[16],
      v93,
      *((void **)&v93 + 1),
      v94,
      SDWORD2(v94),
      (void *)v95,
      SBYTE8(v95),
      (int)v96,
      (void *)v97,
      SBYTE8(v97),
      *(int *)v98,
      *(void **)&v98[8],
      v98[16],
      v99,
      *((void **)&v99 + 1),
      v100,
      SDWORD2(v100),
      (void *)v101,
      SBYTE8(v101),
      (int)v102,
      (void *)v103,
      SBYTE8(v103),
      *(int *)v104,
      *(void **)&v104[8],
      v104[16],
      v105,
      *((void **)&v105 + 1),
      v106,
      SDWORD2(v106),
      (void *)v107);
    std::string::operator=((soap *)&v137, (int)v130, v10, v11, v12, v13);
    if ( (v130[0] & 1) != 0 )
      operator delete(ptr);
    v9 = 0;
  }
  RBX::shared_from<RBX::InventoryPages>((RBX::InventoryPages *)this);
  if ( v9 )
  {
    v14 = *(this + 20);
    if ( v14 )
    {
      v15 = *((_DWORD *)v14 + 2);
      do
      {
        if ( !v15 )
          goto LABEL_202;
        v16 = v15;
        v15 = _InterlockedCompareExchange(v14 + 2, v15 + 1, v15);
      }
      while ( v16 != v15 );
      v17 = (__int64)*(this + 19);
      if ( v17 )
      {
        px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)(v17 + 136))->px;
        if ( _InterlockedSub(v14 + 2, 1u) )
          goto LABEL_194;
      }
      else
      {
        px = 0;
        if ( _InterlockedSub(v14 + 2, 1u) )
          goto LABEL_194;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
LABEL_194:
      if ( !px )
        goto LABEL_202;
      RBX::Http::Http((RBX::Http *)v130, (const std::string *)&v137, RBX::HttpRequestType::Http_RequestAssetService);
      if ( stru_2A20C40.value )
      {
        if ( *((_BYTE *)v4 + 180) )
        {
          *(_QWORD *)&handler[16] = operator new(0x20u);
          *(_OWORD *)handler = *(_OWORD *)&errorFunction.vtable;
          strcpy(*(char **)&handler[16], "Roblox-ForceInventoryFetch");
          v50 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          &v134,
                          handler);
          std::string::assign(v50 + 24, "true");
          if ( (handler[0] & 1) != 0 )
            operator delete(*(void **)&handler[16]);
        }
      }
      v109 = v4;
      v110 = 1;
      v111 = 0;
      v51 = *a2;
      if ( *a2 )
      {
        v111 = *a2;
        if ( (v51 & 1) != 0 )
        {
          v113 = a2[3];
          v112 = *(_OWORD *)(a2 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v112, 0);
        }
      }
      v114 = 0;
      v53 = *a3;
      if ( *a3 )
      {
        v114 = *a3;
        if ( (v53 & 1) != 0 )
        {
          v116 = a3[3];
          v115 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v53 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v115, 0);
        }
      }
      BYTE8(v85) = v110;
      *(_QWORD *)&v85 = v109;
      *(_QWORD *)v86 = 0;
      if ( v111 )
      {
        *(_QWORD *)v86 = v111;
        if ( (v111 & 1) != 0 )
        {
          *(_QWORD *)&v87 = v113;
          *(_OWORD *)&v86[8] = v112;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v111 & 0xFFFFFFFFFFFFFFFELL))(&v112, &v86[8], 0);
        }
      }
      *((_QWORD *)&v87 + 1) = 0;
      if ( v114 )
      {
        *((_QWORD *)&v87 + 1) = v114;
        if ( (v114 & 1) != 0 )
        {
          *(_QWORD *)&v89 = v116;
          v88 = v115;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v114 & 0xFFFFFFFFFFFFFFFELL))(&v115, &v88, 0);
        }
      }
      v145 = 0;
      *(_QWORD *)&v91 = v85;
      BYTE8(v91) = BYTE8(v85);
      *(_QWORD *)v92 = 0;
      if ( *(_QWORD *)v86 )
      {
        *(_QWORD *)v92 = *(_QWORD *)v86;
        if ( (v86[0] & 1) != 0 )
        {
          *(_QWORD *)&v93 = v87;
          *(_OWORD *)&v92[8] = *(_OWORD *)&v86[8];
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v86 & 0xFFFFFFFFFFFFFFFELL))(
            &v86[8],
            &v92[8],
            0);
        }
      }
      *((_QWORD *)&v93 + 1) = 0;
      if ( *((_QWORD *)&v87 + 1) )
      {
        *((_QWORD *)&v93 + 1) = *((_QWORD *)&v87 + 1);
        if ( (BYTE8(v87) & 1) != 0 )
        {
          *(_QWORD *)&v95 = v89;
          v94 = v88;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*((_QWORD *)&v87 + 1) & 0xFFFFFFFFFFFFFFFELL))(
            &v88,
            &v94,
            0);
        }
      }
      BYTE8(v97) = BYTE8(v91);
      *(_QWORD *)&v97 = v91;
      *(_QWORD *)v98 = 0;
      if ( *(_QWORD *)v92 )
      {
        *(_QWORD *)v98 = *(_QWORD *)v92;
        if ( (v92[0] & 1) != 0 )
        {
          *(_QWORD *)&v99 = v93;
          *(_OWORD *)&v98[8] = *(_OWORD *)&v92[8];
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v92 & 0xFFFFFFFFFFFFFFFELL))(
            &v92[8],
            &v98[8],
            0);
        }
      }
      *((_QWORD *)&v99 + 1) = 0;
      if ( *((_QWORD *)&v93 + 1) )
      {
        *((_QWORD *)&v99 + 1) = *((_QWORD *)&v93 + 1);
        if ( (BYTE8(v93) & 1) != 0 )
        {
          *(_QWORD *)&v101 = v95;
          v100 = v94;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*((_QWORD *)&v93 + 1) & 0xFFFFFFFFFFFFFFFELL))(
            &v94,
            &v100,
            0);
        }
      }
      BYTE8(v103) = BYTE8(v97);
      *(_QWORD *)&v103 = v97;
      *(_QWORD *)v104 = 0;
      if ( *(_QWORD *)v98 )
      {
        *(_QWORD *)v104 = *(_QWORD *)v98;
        if ( (v98[0] & 1) != 0 )
        {
          *(_QWORD *)&v105 = v99;
          *(_OWORD *)&v104[8] = *(_OWORD *)&v98[8];
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v98 & 0xFFFFFFFFFFFFFFFELL))(
            &v98[8],
            &v104[8],
            0);
        }
      }
      *((_QWORD *)&v105 + 1) = 0;
      if ( *((_QWORD *)&v99 + 1) )
      {
        *((_QWORD *)&v105 + 1) = *((_QWORD *)&v99 + 1);
        if ( (BYTE8(v99) & 1) != 0 )
        {
          *(_QWORD *)&v107 = v101;
          v106 = v100;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*((_QWORD *)&v99 + 1) & 0xFFFFFFFFFFFFFFFELL))(
            &v100,
            &v106,
            0);
        }
      }
      handler[8] = BYTE8(v103);
      *(_QWORD *)handler = v103;
      *(_QWORD *)&handler[16] = 0;
      if ( *(_QWORD *)v104 )
      {
        *(_QWORD *)&handler[16] = *(_QWORD *)v104;
        if ( (v104[0] & 1) != 0 )
        {
          *(_QWORD *)&handler[40] = v105;
          *(_OWORD *)&handler[24] = *(_OWORD *)&v104[8];
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v104 & 0xFFFFFFFFFFFFFFFELL))(
            &v104[8],
            &handler[24],
            0);
        }
      }
      *(_QWORD *)&handler[48] = 0;
      if ( *((_QWORD *)&v105 + 1) )
      {
        *(_QWORD *)&handler[48] = *((_QWORD *)&v105 + 1);
        if ( (BYTE8(v105) & 1) != 0 )
        {
          *(_QWORD *)&v83 = v107;
          *(_OWORD *)&handler[56] = v106;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(*((_QWORD *)&v105 + 1) & 0xFFFFFFFFFFFFFFFELL))(
            &v106,
            &handler[56],
            0);
        }
      }
      v54 = (char *)operator new(0x50u);
      v54[8] = handler[8];
      *(_QWORD *)v54 = *(_QWORD *)handler;
      *((_QWORD *)v54 + 2) = 0;
      v55 = *(_QWORD *)&handler[16];
      if ( *(_QWORD *)&handler[16] )
      {
        *((_QWORD *)v54 + 2) = *(_QWORD *)&handler[16];
        if ( (v55 & 1) != 0 )
        {
          *((_QWORD *)v54 + 5) = *(_QWORD *)&handler[40];
          *(_OWORD *)(v54 + 24) = *(_OWORD *)&handler[24];
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(&handler[24], v54 + 24, 0);
        }
      }
      *((_QWORD *)v54 + 6) = 0;
      v56 = *(_QWORD *)&handler[48];
      if ( !*(_QWORD *)&handler[48] )
      {
        v146[0] = v54;
        goto LABEL_271;
      }
      *((_QWORD *)v54 + 6) = *(_QWORD *)&handler[48];
      if ( (v56 & 1) != 0 )
      {
        *((_QWORD *)v54 + 9) = v83;
        *(_OWORD *)(v54 + 56) = *(_OWORD *)&handler[56];
        v146[0] = v54;
      }
      else
      {
        (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v56 & 0xFFFFFFFFFFFFFFFELL))(&handler[56], v54 + 56, 0);
        v56 = *(_QWORD *)&handler[48];
        v146[0] = v54;
        if ( !*(_QWORD *)&handler[48] )
          goto LABEL_271;
      }
      if ( (v56 & 1) == 0 )
      {
        v57 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
        if ( v57 )
          v57(&handler[56], &handler[56], 2);
      }
      *(_QWORD *)&handler[48] = 0;
LABEL_271:
      if ( *(_QWORD *)&handler[16] )
      {
        if ( (handler[16] & 1) == 0 )
        {
          v58 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&handler[16] & 0xFFFFFFFFFFFFFFFELL);
          if ( v58 )
            v58(&handler[24], &handler[24], 2);
        }
        *(_QWORD *)&handler[16] = 0;
      }
      if ( *((_QWORD *)&v105 + 1) )
      {
        if ( (BYTE8(v105) & 1) == 0 )
        {
          v59 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*((_QWORD *)&v105 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v59 )
            v59(&v106, &v106, 2);
        }
        *((_QWORD *)&v105 + 1) = 0;
      }
      if ( *(_QWORD *)v104 )
      {
        if ( (v104[0] & 1) == 0 )
        {
          v60 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v104 & 0xFFFFFFFFFFFFFFFELL);
          if ( v60 )
            v60(&v104[8], &v104[8], 2);
        }
        *(_QWORD *)v104 = 0;
      }
      if ( *((_QWORD *)&v99 + 1) )
      {
        if ( (BYTE8(v99) & 1) == 0 )
        {
          v61 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*((_QWORD *)&v99 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v61 )
            v61(&v100, &v100, 2);
        }
        *((_QWORD *)&v99 + 1) = 0;
      }
      if ( *(_QWORD *)v98 )
      {
        if ( (v98[0] & 1) == 0 )
        {
          v62 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v98 & 0xFFFFFFFFFFFFFFFELL);
          if ( v62 )
            v62(&v98[8], &v98[8], 2);
        }
        *(_QWORD *)v98 = 0;
      }
      v145 = (unsigned __int64)off_28B7888;
      if ( *((_QWORD *)&v93 + 1) )
      {
        if ( (BYTE8(v93) & 1) == 0 )
        {
          v63 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*((_QWORD *)&v93 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v63 )
            v63(&v94, &v94, 2);
        }
        *((_QWORD *)&v93 + 1) = 0;
      }
      if ( *(_QWORD *)v92 )
      {
        if ( (v92[0] & 1) == 0 )
        {
          v64 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v92 & 0xFFFFFFFFFFFFFFFELL);
          if ( v64 )
            v64(&v92[8], &v92[8], 2);
        }
        *(_QWORD *)v92 = 0;
      }
      if ( *((_QWORD *)&v87 + 1) )
      {
        if ( (BYTE8(v87) & 1) == 0 )
        {
          v65 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*((_QWORD *)&v87 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v65 )
            v65(&v88, &v88, 2);
        }
        *((_QWORD *)&v87 + 1) = 0;
      }
      if ( *(_QWORD *)v86 )
      {
        if ( (v86[0] & 1) == 0 )
        {
          v66 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v86 & 0xFFFFFFFFFFFFFFFELL);
          if ( v66 )
            v66(&v86[8], &v86[8], 2);
        }
        *(_QWORD *)v86 = 0;
      }
      v126 = v4;
      v127 = 0;
      v67 = *a3;
      if ( *a3 )
      {
        v127 = *a3;
        if ( (v67 & 1) != 0 )
        {
          v129 = a3[3];
          v128 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v128, 0);
          v4 = v126;
          v67 = v127;
        }
      }
      else
      {
        v67 = 0;
      }
      v85 = (unsigned __int64)v4;
      if ( v67 )
      {
        *((_QWORD *)&v85 + 1) = v67;
        if ( (v67 & 1) != 0 )
        {
          *(_QWORD *)&v86[16] = v129;
          *(_OWORD *)v86 = v128;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(&v128, v86, 0);
          v67 = *((_QWORD *)&v85 + 1);
          v4 = (RBX::InventoryPages *)v85;
        }
      }
      else
      {
        v67 = 0;
      }
      v143 = 0;
      v91 = (unsigned __int64)v4;
      if ( v67 )
      {
        *((_QWORD *)&v91 + 1) = v67;
        if ( (v67 & 1) != 0 )
        {
          *(_QWORD *)&v92[16] = *(_QWORD *)&v86[16];
          *(_OWORD *)v92 = *(_OWORD *)v86;
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(v86, v92, 0);
          v67 = *((_QWORD *)&v91 + 1);
          v4 = (RBX::InventoryPages *)v91;
        }
      }
      else
      {
        v67 = 0;
      }
      v97 = (unsigned __int64)v4;
      if ( v67 )
      {
        *((_QWORD *)&v97 + 1) = v67;
        if ( (v67 & 1) != 0 )
        {
          *(_QWORD *)&v98[16] = *(_QWORD *)&v92[16];
          *(_OWORD *)v98 = *(_OWORD *)v92;
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(v92, v98, 0);
          v67 = *((_QWORD *)&v97 + 1);
          v4 = (RBX::InventoryPages *)v97;
        }
      }
      else
      {
        v67 = 0;
      }
      v103 = (unsigned __int64)v4;
      if ( v67 )
      {
        *((_QWORD *)&v103 + 1) = v67;
        if ( (v67 & 1) != 0 )
        {
          *(_QWORD *)&v104[16] = *(_QWORD *)&v98[16];
          *(_OWORD *)v104 = *(_OWORD *)v98;
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(v98, v104, 0);
          v67 = *((_QWORD *)&v103 + 1);
          v4 = (RBX::InventoryPages *)v103;
        }
      }
      else
      {
        v67 = 0;
      }
      *(_QWORD *)handler = v4;
      *(_QWORD *)&handler[8] = 0;
      if ( v67 )
      {
        *(_QWORD *)&handler[8] = v67;
        if ( (v67 & 1) != 0 )
        {
          *(_QWORD *)&handler[32] = *(_QWORD *)&v104[16];
          *(_OWORD *)&handler[16] = *(_OWORD *)v104;
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(v104, &handler[16], 0);
        }
      }
      v68 = operator new(0x28u);
      *v68 = *(_QWORD *)handler;
      v68[1] = 0;
      v69 = *(_QWORD *)&handler[8];
      if ( *(_QWORD *)&handler[8] )
      {
        v68[1] = *(_QWORD *)&handler[8];
        if ( (v69 & 1) != 0 )
        {
          v68[4] = *(_QWORD *)&handler[32];
          *((_OWORD *)v68 + 1) = *(_OWORD *)&handler[16];
          v144[0] = v68;
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _QWORD *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&handler[16], v68 + 2, 0);
          v69 = *(_QWORD *)&handler[8];
          v144[0] = v68;
          if ( !*(_QWORD *)&handler[8] )
            goto LABEL_355;
        }
        if ( (v69 & 1) == 0 )
        {
          v70 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
          if ( v70 )
            v70(&handler[16], &handler[16], 2);
        }
        *(_QWORD *)&handler[8] = 0;
        goto LABEL_355;
      }
      v144[0] = v68;
LABEL_355:
      if ( *((_QWORD *)&v103 + 1) )
      {
        if ( (BYTE8(v103) & 1) == 0 )
        {
          v71 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*((_QWORD *)&v103 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v71 )
            v71(v104, v104, 2);
        }
        *((_QWORD *)&v103 + 1) = 0;
      }
      if ( *((_QWORD *)&v97 + 1) )
      {
        if ( (BYTE8(v97) & 1) == 0 )
        {
          v72 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*((_QWORD *)&v97 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v72 )
            v72(v98, v98, 2);
        }
        *((_QWORD *)&v97 + 1) = 0;
      }
      v143 = (unsigned __int64)off_28B78C8;
      if ( *((_QWORD *)&v91 + 1) )
      {
        if ( (BYTE8(v91) & 1) == 0 )
        {
          v73 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*((_QWORD *)&v91 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v73 )
            v73(v92, v92, 2);
        }
        *((_QWORD *)&v91 + 1) = 0;
      }
      if ( *((_QWORD *)&v85 + 1) )
      {
        if ( (BYTE8(v85) & 1) == 0 )
        {
          v74 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*((_QWORD *)&v85 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v74 )
            v74(v86, v86, 2);
        }
        *((_QWORD *)&v85 + 1) = 0;
      }
      RBX::HttpRbxApiService::getAsync(
        (RBX::HttpRbxApiService *)px,
        (RBX::Http *)v130,
        RBX::ThrottlingPriority::PRIORITY_DEFAULT,
        *(boost::function<void (std::string)> *)handler,
        *(boost::function<void (std::string)> *)&handler[32]);
      if ( v143 )
      {
        if ( (v143 & 1) == 0 )
        {
          v75 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v143 & 0xFFFFFFFFFFFFFFFELL);
          if ( v75 )
            v75(v144, v144, 2);
        }
        v143 = 0;
      }
      if ( v127 )
      {
        if ( (v127 & 1) == 0 )
        {
          v76 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v127 & 0xFFFFFFFFFFFFFFFELL);
          if ( v76 )
            v76(&v128, &v128, 2);
        }
        v127 = 0;
      }
      if ( v145 )
      {
        if ( (v145 & 1) == 0 )
        {
          v77 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v145 & 0xFFFFFFFFFFFFFFFELL);
          if ( v77 )
            v77(v146, v146, 2);
        }
        v145 = 0;
      }
      if ( v114 )
      {
        if ( (v114 & 1) == 0 )
        {
          v78 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v114 & 0xFFFFFFFFFFFFFFFELL);
          if ( v78 )
            v78(&v115, &v115, 2);
        }
        v114 = 0;
      }
      if ( v111 )
      {
        if ( (v111 & 1) == 0 )
        {
          v79 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v111 & 0xFFFFFFFFFFFFFFFELL);
          if ( v79 )
            v79(&v112, &v112, 2);
        }
        v111 = 0;
      }
      if ( (v135 & 1) != 0 )
        operator delete(v136);
      buckets = v134.buckets_;
      if ( !v134.buckets_ )
        goto LABEL_189;
      if ( !v134.size_ )
        goto LABEL_188;
      bucket_count = v134.bucket_count_;
      next = v134.buckets_[v134.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v134.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      goto LABEL_187;
    }
LABEL_202:
    v139 = 0;
    v140 = 0;
    v140 = operator new(0x40u);
    v139 = xmmword_3E71F0;
    strcpy((char *)v140, "Could not access API service when loading inventory page");
    boost::function1<void,std::string>::operator()(a3, &v139);
    if ( (v139 & 1) != 0 )
    {
      v49 = v140;
      goto LABEL_204;
    }
    goto LABEL_205;
  }
  RBX::Http::Http((RBX::Http *)v130, (const std::string *)&v137, RBX::HttpRequestType::Http_RequestAssetService);
  *(_QWORD *)&v117 = this;
  *((_QWORD *)&v117 + 1) = v146[3];
  v118 = v147;
  if ( v147 )
    _InterlockedAdd(v147 + 2, 1u);
  v119 = 0;
  v120 = 0;
  v19 = *a2;
  if ( *a2 )
  {
    v120 = *a2;
    if ( (v19 & 1) != 0 )
    {
      v122 = a2[3];
      v121 = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v121, 0);
    }
  }
  v123 = 0;
  v20 = *a3;
  if ( *a3 )
  {
    v123 = *a3;
    if ( (v20 & 1) != 0 )
    {
      v125 = (void *)a3[3];
      v124 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v124, 0);
    }
  }
  v85 = v117;
  *(_QWORD *)v86 = v118;
  if ( v118 )
    _InterlockedAdd(v118 + 2, 1u);
  v86[8] = v119;
  *(_QWORD *)&v86[16] = 0;
  if ( v120 )
  {
    *(_QWORD *)&v86[16] = v120;
    if ( (v120 & 1) != 0 )
    {
      *(_QWORD *)&v88 = v122;
      v87 = v121;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v120 & 0xFFFFFFFFFFFFFFFELL))(&v121, &v87, 0);
    }
  }
  *((_QWORD *)&v88 + 1) = 0;
  if ( v123 )
  {
    *((_QWORD *)&v88 + 1) = v123;
    if ( (v123 & 1) != 0 )
    {
      v90 = v125;
      v89 = v124;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v123 & 0xFFFFFFFFFFFFFFFELL))(&v124, &v89, 0);
    }
  }
  *(_QWORD *)externalRequest = 0;
  v91 = v85;
  *(_QWORD *)v92 = *(_QWORD *)v86;
  if ( *(_QWORD *)v86 )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v86 + 8LL), 1u);
  v92[8] = v86[8];
  *(_QWORD *)&v92[16] = 0;
  if ( *(_QWORD *)&v86[16] )
  {
    *(_QWORD *)&v92[16] = *(_QWORD *)&v86[16];
    if ( (v86[16] & 1) != 0 )
    {
      *(_QWORD *)&v94 = v88;
      v93 = v87;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*(_QWORD *)&v86[16] & 0xFFFFFFFFFFFFFFFELL))(
        &v87,
        &v93,
        0);
    }
  }
  *((_QWORD *)&v94 + 1) = 0;
  if ( *((_QWORD *)&v88 + 1) )
  {
    *((_QWORD *)&v94 + 1) = *((_QWORD *)&v88 + 1);
    if ( (BYTE8(v88) & 1) != 0 )
    {
      v96 = v90;
      v95 = v89;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*((_QWORD *)&v88 + 1) & 0xFFFFFFFFFFFFFFFELL))(
        &v89,
        &v95,
        0);
    }
  }
  v97 = v91;
  *(_QWORD *)v98 = *(_QWORD *)v92;
  if ( *(_QWORD *)v92 )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v92 + 8LL), 1u);
  v98[8] = v92[8];
  *(_QWORD *)&v98[16] = 0;
  if ( *(_QWORD *)&v92[16] )
  {
    *(_QWORD *)&v98[16] = *(_QWORD *)&v92[16];
    if ( (v92[16] & 1) != 0 )
    {
      *(_QWORD *)&v100 = v94;
      v99 = v93;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*(_QWORD *)&v92[16] & 0xFFFFFFFFFFFFFFFELL))(
        &v93,
        &v99,
        0);
    }
  }
  *((_QWORD *)&v100 + 1) = 0;
  if ( *((_QWORD *)&v94 + 1) )
  {
    *((_QWORD *)&v100 + 1) = *((_QWORD *)&v94 + 1);
    if ( (BYTE8(v94) & 1) != 0 )
    {
      v102 = v96;
      v101 = v95;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*((_QWORD *)&v94 + 1) & 0xFFFFFFFFFFFFFFFELL))(
        &v95,
        &v101,
        0);
    }
  }
  v103 = v97;
  *(_QWORD *)v104 = *(_QWORD *)v98;
  if ( *(_QWORD *)v98 )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v98 + 8LL), 1u);
  v104[8] = v98[8];
  *(_QWORD *)&v104[16] = 0;
  if ( *(_QWORD *)&v98[16] )
  {
    *(_QWORD *)&v104[16] = *(_QWORD *)&v98[16];
    if ( (v98[16] & 1) != 0 )
    {
      *(_QWORD *)&v106 = v100;
      v105 = v99;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*(_QWORD *)&v98[16] & 0xFFFFFFFFFFFFFFFELL))(
        &v99,
        &v105,
        0);
    }
  }
  *((_QWORD *)&v106 + 1) = 0;
  if ( *((_QWORD *)&v100 + 1) )
  {
    *((_QWORD *)&v106 + 1) = *((_QWORD *)&v100 + 1);
    if ( (BYTE8(v100) & 1) != 0 )
    {
      v108 = v102;
      v107 = v101;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*((_QWORD *)&v100 + 1) & 0xFFFFFFFFFFFFFFFELL))(
        &v101,
        &v107,
        0);
    }
  }
  *(_OWORD *)handler = v103;
  *(_QWORD *)&handler[16] = *(_QWORD *)v104;
  if ( *(_QWORD *)v104 )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v104 + 8LL), 1u);
  handler[24] = v104[8];
  *(_QWORD *)&handler[32] = 0;
  if ( *(_QWORD *)&v104[16] )
  {
    *(_QWORD *)&handler[32] = *(_QWORD *)&v104[16];
    if ( (v104[16] & 1) != 0 )
    {
      *(_QWORD *)&handler[56] = v106;
      *(_OWORD *)&handler[40] = v105;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(*(_QWORD *)&v104[16] & 0xFFFFFFFFFFFFFFFELL))(
        &v105,
        &handler[40],
        0);
    }
  }
  *(_QWORD *)&handler[64] = 0;
  if ( *((_QWORD *)&v106 + 1) )
  {
    *(_QWORD *)&handler[64] = *((_QWORD *)&v106 + 1);
    if ( (BYTE8(v106) & 1) != 0 )
    {
      v84 = v108;
      v83 = v107;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(*((_QWORD *)&v106 + 1) & 0xFFFFFFFFFFFFFFFELL))(
        &v107,
        &v83,
        0);
    }
  }
  v22 = (char *)operator new(0x60u);
  *(_OWORD *)v22 = *(_OWORD *)handler;
  v25 = *(_QWORD *)&handler[16];
  *((_QWORD *)v22 + 2) = *(_QWORD *)&handler[16];
  if ( v25 )
    _InterlockedAdd((volatile signed __int32 *)(v25 + 8), 1u);
  v22[24] = handler[24];
  *((_QWORD *)v22 + 4) = 0;
  v26 = *(_QWORD *)&handler[32];
  if ( *(_QWORD *)&handler[32] )
  {
    *((_QWORD *)v22 + 4) = *(_QWORD *)&handler[32];
    if ( (v26 & 1) != 0 )
    {
      *((_QWORD *)v22 + 7) = *(_QWORD *)&handler[56];
      *(_OWORD *)(v22 + 40) = *(_OWORD *)&handler[40];
    }
    else
    {
      (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(&handler[40], v22 + 40, 0);
    }
  }
  *((_QWORD *)v22 + 8) = 0;
  v27 = *(_QWORD *)&handler[64];
  if ( *(_QWORD *)&handler[64] )
  {
    *((_QWORD *)v22 + 8) = *(_QWORD *)&handler[64];
    if ( (v27 & 1) != 0 )
    {
      v21 = (__int64)v84;
      *((_QWORD *)v22 + 11) = v84;
      *(_OWORD *)(v22 + 72) = v83;
      v142[0] = v22;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v27 & 0xFFFFFFFFFFFFFFFELL))(&v83, v22 + 72, 0);
      v142[0] = v22;
      if ( !*(_QWORD *)&handler[64] )
        goto LABEL_93;
      if ( (handler[64] & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&handler[64] & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&v83, &v83, 2);
      }
    }
    *(_QWORD *)&handler[64] = 0;
  }
  else
  {
    v142[0] = v22;
  }
LABEL_93:
  if ( *(_QWORD *)&handler[32] )
  {
    if ( (handler[32] & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&handler[32] & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&handler[40], &handler[40], 2);
    }
    *(_QWORD *)&handler[32] = 0;
  }
  if ( *(_QWORD *)&handler[16] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler[16] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&handler[16] + 16LL))(*(_QWORD *)&handler[16]);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler[16] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&handler[16] + 24LL))(*(_QWORD *)&handler[16]);
    }
  }
  if ( *((_QWORD *)&v106 + 1) )
  {
    if ( (BYTE8(v106) & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*((_QWORD *)&v106 + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v107, &v107, 2);
    }
    *((_QWORD *)&v106 + 1) = 0;
  }
  if ( *(_QWORD *)&v104[16] )
  {
    if ( (v104[16] & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&v104[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v105, &v105, 2);
    }
    *(_QWORD *)&v104[16] = 0;
  }
  v32 = *(volatile signed __int32 **)v104;
  if ( *(_QWORD *)v104 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)v104 + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  if ( *((_QWORD *)&v100 + 1) )
  {
    if ( (BYTE8(v100) & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*((_QWORD *)&v100 + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v101, &v101, 2);
    }
    *((_QWORD *)&v100 + 1) = 0;
  }
  if ( *(_QWORD *)&v98[16] )
  {
    if ( (v98[16] & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&v98[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v99, &v99, 2);
    }
    *(_QWORD *)&v98[16] = 0;
  }
  v35 = *(volatile signed __int32 **)v98;
  if ( *(_QWORD *)v98 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)v98 + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  *(_QWORD *)externalRequest = off_28B7908;
  if ( *((_QWORD *)&v94 + 1) )
  {
    if ( (BYTE8(v94) & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*((_QWORD *)&v94 + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v95, &v95, 2);
    }
    *((_QWORD *)&v94 + 1) = 0;
  }
  if ( *(_QWORD *)&v92[16] )
  {
    if ( (v92[16] & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&v92[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(&v93, &v93, 2);
    }
    *(_QWORD *)&v92[16] = 0;
  }
  v38 = *(volatile signed __int32 **)v92;
  if ( *(_QWORD *)v92 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)v92 + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  if ( *((_QWORD *)&v88 + 1) )
  {
    if ( (BYTE8(v88) & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*((_QWORD *)&v88 + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v89, &v89, 2);
    }
    *((_QWORD *)&v88 + 1) = 0;
  }
  if ( *(_QWORD *)&v86[16] )
  {
    if ( (v86[16] & 1) == 0 )
    {
      v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&v86[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v40 )
        v40(&v87, &v87, 2);
    }
    *(_QWORD *)&v86[16] = 0;
  }
  v41 = *(volatile signed __int32 **)v86;
  if ( *(_QWORD *)v86 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)v86 + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
      if ( !_InterlockedSub(v41 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  RBX::Http::get((RBX::Http *)v130, (__int64 *)externalRequest, 0, v21, v23, v24);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v42 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v42 )
        v42(v142, v142, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( v123 )
  {
    if ( (v123 & 1) == 0 )
    {
      v43 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v123 & 0xFFFFFFFFFFFFFFFELL);
      if ( v43 )
        v43(&v124, &v124, 2);
    }
    v123 = 0;
  }
  if ( v120 )
  {
    if ( (v120 & 1) == 0 )
    {
      v44 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v120 & 0xFFFFFFFFFFFFFFFELL);
      if ( v44 )
        v44(&v121, &v121, 2);
    }
    v120 = 0;
  }
  v45 = v118;
  if ( v118 )
  {
    if ( !_InterlockedSub(v118 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
      if ( !_InterlockedSub(v45 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    }
  }
  if ( (v135 & 1) != 0 )
    operator delete(v136);
  buckets = v134.buckets_;
  if ( v134.buckets_ )
  {
    if ( v134.size_ )
    {
      v47 = v134.bucket_count_;
      v48 = v134.buckets_[v134.bucket_count_].next_;
      do
      {
        buckets[v47] = (boost::unordered::detail::ptr_bucket)v48->next_;
        if ( ((__int64)v48[5].next_ & 1) != 0 )
          operator delete(v48[7].next_);
        if ( ((__int64)v48[2].next_ & 1) != 0 )
          operator delete(v48[4].next_);
        operator delete(v48);
        --v134.size_;
        v48 = buckets[v47].next_;
      }
      while ( v48 );
LABEL_187:
      buckets = v134.buckets_;
    }
LABEL_188:
    operator delete(buckets);
    *(_OWORD *)&v134.max_load_ = 0;
  }
LABEL_189:
  if ( (v132 & 1) != 0 )
  {
    v49 = v133;
LABEL_204:
    operator delete(v49);
  }
LABEL_205:
  v52 = v147;
  if ( v147 )
  {
    if ( !_InterlockedSub(v147 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
      if ( !_InterlockedSub(v52 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
    }
  }
  if ( (v137 & 1) != 0 )
    operator delete(v138);
}


// Address: 0x1444ff0 | Name: _ZN3RBX11EmotesPagesC2EN5boost8weak_ptrINS_9DataModelEEEl
void __fastcall RBX::EmotesPages::EmotesPages(
        RBX::EmotesPages *this,
        boost::weak_ptr<RBX::DataModel> weakDM,
        int64_t userId)
{
  RBX::AssetService::AssetType args; // [rsp+4h] [rbp-14h] BYREF
  __int64 pi; // [rsp+8h] [rbp-10h] BYREF

  pi = (__int64)weakDM.pn.pi_;
  args = RBX::AssetService::AssetType::EMOTE_ANIMATION;
  RBX::Described<RBX::EmotesPages,RBX::InventoryPages>::Described<boost::weak_ptr<RBX::DataModel> &,long &,RBX::AssetService::AssetType>(
    this,
    (boost::weak_ptr<RBX::DataModel> *)weakDM.px,
    &pi,
    &args);
  *(_QWORD *)this = &off_28B75C0;
  *((_BYTE *)this + 180) = 1;
}


// Address: 0x1445030 | Name: _ZN3RBX11EmotesPages15processResponseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbN5boost8functionIFvvEEENSB_IFvS7_EEE
void __fastcall RBX::EmotesPages::processResponse(
        RBX::EmotesPages *this,
        const std::string *response,
        int usingNewInventoryApi,
        _QWORD *a4,
        _QWORD *a5)
{
  std::string *v8; // rcx
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v10; // rdi
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v11; // rcx
  char v12; // bl
  boost::detail::sp_counted_base *v13; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v14; // rdi
  char v15; // bl
  __m128i *v16; // rax
  void *v17; // rdi
  __m128i *v18; // rax
  boost::detail::sp_counted_base *v19; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v20; // rdi
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v21; // rcx
  boost::detail::sp_counted_base *v22; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v23; // rdi
  std::string *v24; // rcx
  char v25; // bl
  volatile signed __int32 *v26; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v27; // rdi
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v28; // rcx
  char v29; // bl
  volatile signed __int32 *v30; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v31; // rdi
  char v32; // r15
  int v33; // ebp
  __m128i *v34; // rax
  void *v35; // rdi
  __m128i *v36; // rax
  __m128i *v37; // rax
  volatile signed __int32 *v38; // rbx
  __int64 v39; // r13
  const RBX::Reflection::Type *v40; // rbx
  __m128i v41; // xmm0
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v42; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r12
  boost::detail::sp_counted_base *v44; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v45; // rbx
  const RBX::Reflection::Type *v46; // r14
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v47; // rdi
  char v48; // bl
  int v49; // r12d
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v50; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v51; // rbx
  const RBX::Reflection::Type *v52; // rbp
  volatile signed __int32 *p_current; // rbx
  char *v54; // rbx
  int v55; // edx
  size_t v56; // r8
  const void *v57; // r9
  __int64 v58; // rax
  _QWORD *v59; // rbx
  __int64 v60; // rax
  std::vector<RBX::Reflection::Variant> *v61; // rbp
  unsigned __int64 v62; // rbx
  const rbx::implementation::type_holder *holder; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v64; // rbx
  volatile signed __int32 *v65; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v66; // rbx
  const RBX::Reflection::Type *v67; // rbx
  std::vector<RBX::Reflection::Variant> *v68; // rcx
  volatile signed __int32 *v69; // rax
  RBX::EmotesPages *v70; // rdx
  volatile signed __int32 *v71; // rbx
  _QWORD *v72; // rbp
  volatile signed __int32 *v73; // rbx
  volatile signed __int32 *v74; // rbx
  boost::detail::sp_counted_base *v75; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v76; // [rsp+0h] [rbp-268h] BYREF
  void *v77; // [rsp+10h] [rbp-258h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v78[2]; // [rsp+20h] [rbp-248h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+30h] [rbp-238h] BYREF
  int v80; // [rsp+44h] [rbp-224h]
  std::vector<RBX::Reflection::Variant> *v81; // [rsp+48h] [rbp-220h] BYREF
  volatile signed __int32 *v82; // [rsp+50h] [rbp-218h]
  __int64 v83; // [rsp+58h] [rbp-210h]
  __int128 v84; // [rsp+60h] [rbp-208h] BYREF
  __int128 v85; // [rsp+70h] [rbp-1F8h] BYREF
  void *v86; // [rsp+80h] [rbp-1E8h]
  __int128 v87; // [rsp+90h] [rbp-1D8h] BYREF
  void *v88; // [rsp+A0h] [rbp-1C8h]
  __int128 v89; // [rsp+B0h] [rbp-1B8h] BYREF
  void *v90; // [rsp+C0h] [rbp-1A8h]
  __int128 v91; // [rsp+D0h] [rbp-198h] BYREF
  void *v92; // [rsp+E0h] [rbp-188h]
  __int128 v93; // [rsp+F0h] [rbp-178h] BYREF
  void *v94; // [rsp+100h] [rbp-168h]
  RBX::EmotesPages *v95; // [rsp+110h] [rbp-158h]
  _QWORD *v96; // [rsp+118h] [rbp-150h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v97; // [rsp+120h] [rbp-148h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v98; // [rsp+130h] [rbp-138h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v99; // [rsp+140h] [rbp-128h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v100; // [rsp+150h] [rbp-118h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v101; // [rsp+160h] [rbp-108h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v102; // [rsp+170h] [rbp-F8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v103; // [rsp+180h] [rbp-E8h] BYREF
  __m128i v104; // [rsp+190h] [rbp-D8h] BYREF
  __m128i v105; // [rsp+1A0h] [rbp-C8h] BYREF
  __m128i v106; // [rsp+1B0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant k; // [rsp+1C0h] [rbp-A8h] BYREF
  unsigned __int64 v108; // [rsp+230h] [rbp-38h]

  v80 = usingNewInventoryApi;
  v108 = __readfsqword(0x28u);
  valueTable = 0;
  if ( RBX::WebParser::parseJSONTable(response, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    v84 = 0;
    if ( (_BYTE)v80 )
    {
      pi = valueTable.pn.pi_;
      v103 = valueTable;
      if ( valueTable.pn.pi_ )
        _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
      *(_QWORD *)k.value.data = 0;
      LOBYTE(k._type) = 28;
      strcpy((char *)&k._type + 1, "nextPageCursor");
      v10.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v103;
      v10.pn.pi_ = (boost::detail::sp_counted_base *)&k;
      v12 = RBX::valueTableGetKey<std::string>(v10, (soap *)((char *)this + 184), v8);
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(pi, 0.0);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( !v12 )
        *((_BYTE *)this + 128) = 1;
      v13 = valueTable.pn.pi_;
      v102 = valueTable;
      if ( valueTable.pn.pi_ )
        _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
      memset(&k, 0, 24);
      LOBYTE(k._type) = 8;
      strcpy((char *)&k._type + 1, "data");
      v14.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v102;
      v14.pn.pi_ = (boost::detail::sp_counted_base *)&k;
      v15 = RBX::valueTableGetKey<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
              v14,
              (const std::string *)&v84,
              v11);
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
      if ( v13 )
      {
        if ( !_InterlockedSub(&v13->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
          if ( !_InterlockedSub(&v13->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        }
      }
      if ( !v15 )
      {
        v91 = 0;
        v92 = 0;
        v16 = (__m128i *)operator new(0x20u);
        v92 = v16;
        v91 = *(_OWORD *)&stru_3E8880.vtable;
        strcpy(&v16->m128i_i8[14], "in JSON response");
        *v16 = _mm_loadu_si128((const __m128i *)&xmmword_42C310);
        boost::function1<void,std::string>::operator()(a5, &v91);
        if ( (v91 & 1) != 0 )
        {
          v17 = v92;
LABEL_67:
          operator delete(v17);
          goto LABEL_183;
        }
        goto LABEL_183;
      }
      goto LABEL_76;
    }
    LOBYTE(v81) = 0;
    v19 = valueTable.pn.pi_;
    v101 = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    k.value.holder = 0;
    *(_QWORD *)k.value.data = 0;
    LOBYTE(k._type) = 14;
    *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x64696C61567349LL;
    v20.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v101;
    v20.pn.pi_ = (boost::detail::sp_counted_base *)&k;
    RBX::valueTableGetKey<bool>(v20, (const std::string *)&v81, (bool *)v8);
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    if ( v19 )
    {
      if ( !_InterlockedSub(&v19->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    if ( !(_BYTE)v81 )
    {
      v89 = 0;
      v90 = 0;
      v36 = (__m128i *)operator new(0x20u);
      v90 = v36;
      v89 = *(_OWORD *)&errorFunction.vtable;
      strcpy(&v36->m128i_i8[10], "nse is not valid");
      *v36 = _mm_loadu_si128((const __m128i *)&xmmword_40D4CB);
      boost::function1<void,std::string>::operator()(a5, &v89);
      if ( (v89 & 1) != 0 )
      {
        v17 = v90;
        goto LABEL_67;
      }
LABEL_183:
      v74 = (volatile signed __int32 *)*((_QWORD *)&v84 + 1);
      if ( *((_QWORD *)&v84 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
          if ( !_InterlockedSub(v74 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
        }
      }
      goto LABEL_187;
    }
    v76 = 0;
    v22 = valueTable.pn.pi_;
    v100 = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    memset(&k, 0, 24);
    LOBYTE(k._type) = 8;
    strcpy((char *)&k._type + 1, "Data");
    v23.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v100;
    v23.pn.pi_ = (boost::detail::sp_counted_base *)&k;
    v25 = RBX::valueTableGetKey<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
            v23,
            (const std::string *)&v76,
            v21);
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    if ( v22 )
    {
      if ( !_InterlockedSub(&v22->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
        if ( !_InterlockedSub(&v22->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
      }
    }
    if ( v25 )
    {
      v26 = (volatile signed __int32 *)v76.pn.pi_;
      v99 = v76;
      if ( v76.pn.pi_ )
        _InterlockedAdd(&v76.pn.pi_->use_count_, 1u);
      *(_QWORD *)k.value.data = 0;
      LOBYTE(k._type) = 28;
      strcpy((char *)&k._type + 1, "nextPageCursor");
      v27.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v99;
      v27.pn.pi_ = (boost::detail::sp_counted_base *)&k;
      v29 = RBX::valueTableGetKey<std::string>(v27, (soap *)((char *)this + 184), v24);
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
      if ( v26 )
      {
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      if ( !v29 )
        *((_BYTE *)this + 128) = 1;
      v30 = (volatile signed __int32 *)v76.pn.pi_;
      v98 = v76;
      if ( v76.pn.pi_ )
        _InterlockedAdd(&v76.pn.pi_->use_count_, 1u);
      memset(&k, 0, 24);
      strcpy((char *)&k, "\nItems");
      v31.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v98;
      v31.pn.pi_ = (boost::detail::sp_counted_base *)&k;
      v32 = RBX::valueTableGetKey<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
              v31,
              (const std::string *)&v84,
              v28);
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
      if ( v30 )
      {
        if ( !_InterlockedSub(v30 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
          if ( !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
        }
      }
      v33 = 0;
      if ( !v32 )
      {
        v85 = 0;
        v86 = 0;
        v34 = (__m128i *)operator new(0x20u);
        v86 = v34;
        v85 = xmmword_3E71E0;
        strcpy(&v34->m128i_i8[15], "in JSON response");
        *v34 = _mm_loadu_si128((const __m128i *)&xmmword_42C32F);
        boost::function1<void,std::string>::operator()(a5, &v85);
        v33 = 1;
        if ( (v85 & 1) != 0 )
        {
          v35 = v86;
LABEL_70:
          operator delete(v35);
        }
      }
    }
    else
    {
      v87 = 0;
      v88 = 0;
      v37 = (__m128i *)operator new(0x20u);
      v88 = v37;
      v87 = *(_OWORD *)&userJoinData.vtable;
      *v37 = _mm_loadu_si128((const __m128i *)&xmmword_47D606);
      strcpy(v37[1].m128i_i8, "response");
      boost::function1<void,std::string>::operator()(a5, &v87);
      v33 = 1;
      if ( (v87 & 1) != 0 )
      {
        v35 = v88;
        goto LABEL_70;
      }
    }
    v38 = (volatile signed __int32 *)v76.pn.pi_;
    if ( v76.pn.pi_ )
    {
      if ( !_InterlockedSub(&v76.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
        if ( !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
    if ( v33 )
      goto LABEL_183;
LABEL_76:
    v95 = this;
    v96 = a4;
    boost::make_shared<std::vector<RBX::Reflection::Variant>>();
    v39 = *(_QWORD *)v84;
    if ( *(_QWORD *)v84 == *(_QWORD *)(v84 + 8) )
    {
LABEL_172:
      v68 = v81;
      v69 = v82;
      if ( v82 )
        _InterlockedAdd(v82 + 2, 1u);
      v70 = v95;
      *((_QWORD *)v95 + 17) = v68;
      v71 = (volatile signed __int32 *)*((_QWORD *)v70 + 18);
      *((_QWORD *)v70 + 18) = v69;
      v72 = v96;
      if ( v71 )
      {
        if ( !_InterlockedSub(v71 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
          if ( !_InterlockedSub(v71 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
        }
      }
      if ( !*v72 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&k, "call to empty boost::function");
        k._type = (const RBX::Reflection::Type *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&k);
      }
      (*(void (__fastcall **)(_QWORD *))((*v72 & 0xFFFFFFFFFFFFFFFELL) + 8))(v72 + 1);
      v73 = v82;
      if ( v82 )
      {
        if ( !_InterlockedSub(v82 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
          if ( !_InterlockedSub(v73 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
        }
      }
      goto LABEL_183;
    }
    v106 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    v105 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    v104 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::moveConstruct_func);
    while ( 1 )
    {
      v67 = *(const RBX::Reflection::Type **)v39;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v67 )
        break;
LABEL_171:
      v39 += 112;
      if ( v39 == *(_QWORD *)(v84 + 8) )
        goto LABEL_172;
    }
    v40 = *(const RBX::Reflection::Type **)v39;
    v41.m128i_i64[0] = 0;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v40 )
      RBX::throw_runtime_error("Variant cast failed", 0.0);
    v42 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)(v39 + 16);
    if ( !*(_QWORD *)(v39 + 8) )
      v42 = 0;
    px = v42->px;
    v44 = v42->pn.pi_;
    if ( v44 )
      _InterlockedAdd(&v44->use_count_, 1u);
    v76 = 0;
    v77 = 0;
    if ( (_BYTE)v80 )
    {
      k.value.holder = 0;
      *(_QWORD *)k.value.data = 0;
      LOBYTE(k._type) = 18;
      strcpy((char *)&k._type + 1, "assetName");
      v45.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &px->table_,
                    0x4A06FF8E88386902uLL,
                    (const std::string *)&k,
                    (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
      if ( v45.node_ )
      {
        v46 = (const RBX::Reflection::Type *)*((_QWORD *)&v45.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v46 )
        {
          if ( ((__int64)v76.px & 1) == 0 )
            goto LABEL_154;
          goto LABEL_153;
        }
        RBX::Reflection::Variant::get<std::string>(
          (__int64)&k,
          (__int64)(&v45.node_->value_base_.data_.data_.align_ + 3));
        if ( ((__int64)v76.px & 1) != 0 )
        {
          *(_BYTE *)v77 = 0;
          v76.pn.pi_ = 0;
        }
        else
        {
          LOWORD(v76.px) = 0;
        }
        std::string::reserve(&v76, 0);
        v77 = *(void **)k.value.data;
        v76 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)_mm_loadu_si128((const __m128i *)&k);
        v41.m128i_i64[0] = 0;
        memset(&k, 0, 24);
        LOBYTE(k._type) = 14;
        *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x64497465737361LL;
        v64.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &px->table_,
                      0x3E0B5790B85BBEF0uLL,
                      (const std::string *)&k,
                      (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
        if ( ((__int64)k._type & 1) != 0 )
          operator delete(*(void **)k.value.data);
        if ( v64.node_ && *(_BYTE *)(*((_QWORD *)&v64.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
        {
          v83 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v64.node_->value_base_.data_.data_.align_
                                                                                     + 3));
          goto LABEL_108;
        }
      }
    }
    else
    {
      *(_OWORD *)v78 = 0;
      v97.px = px;
      v97.pn.pi_ = v44;
      if ( v44 )
        _InterlockedAdd(&v44->use_count_, 1u);
      memset(&k, 0, 24);
      LOBYTE(k._type) = 8;
      strcpy((char *)&k._type + 1, "Item");
      v47.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v97;
      v47.pn.pi_ = (boost::detail::sp_counted_base *)&k;
      v48 = RBX::valueTableGetKey<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
              v47,
              (const std::string *)v78,
              v42);
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
      v41 = 0;
      if ( v44 )
      {
        if ( !_InterlockedSub(&v44->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v44->_vptr$sp_counted_base + 2))(v44, 0.0);
          v41 = 0;
          if ( !_InterlockedSub(&v44->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v44->_vptr$sp_counted_base + 3))(
              v44,
              0.0);
            v41 = 0;
          }
        }
      }
      v49 = 4;
      if ( v48 )
      {
        v50 = v78[0];
        *(__m128i *)&k._type = v41;
        *(_QWORD *)k.value.data = 0;
        LOBYTE(k._type) = 8;
        strcpy((char *)&k._type + 1, "Name");
        v51.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v78[0],
                      0xBF51A7318EC7734BLL,
                      (const std::string *)&k,
                      (const std::equal_to<std::string > *)&v78[0]->funcs_[(unsigned __int8)v78[0]->current_]).node_;
        if ( ((__int64)k._type & 1) != 0 )
          operator delete(*(void **)k.value.data);
        if ( v51.node_ )
        {
          v52 = (const RBX::Reflection::Type *)*((_QWORD *)&v51.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<std::string>() == v52 )
          {
            RBX::Reflection::Variant::get<std::string>(
              (__int64)&k,
              (__int64)(&v51.node_->value_base_.data_.data_.align_ + 3));
            if ( ((__int64)v76.px & 1) != 0 )
            {
              *(_BYTE *)v77 = 0;
              v76.pn.pi_ = 0;
            }
            else
            {
              LOWORD(v76.px) = 0;
            }
            std::string::reserve(&v76, 0);
            v77 = *(void **)k.value.data;
            v76 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)_mm_loadu_si128((const __m128i *)&k);
            v41.m128i_i64[0] = 0;
            memset(&k, 0, 24);
            LOBYTE(k._type) = 14;
            *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x64497465737341LL;
            v66.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          v50,
                          0x698598947486B5F3uLL,
                          (const std::string *)&k,
                          (const std::equal_to<std::string > *)&v50->funcs_[(unsigned __int8)v50->current_]).node_;
            if ( ((__int64)k._type & 1) != 0 )
              operator delete(*(void **)k.value.data);
            if ( v66.node_ && *(_BYTE *)(*((_QWORD *)&v66.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
            {
              v83 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v66.node_->value_base_.data_.data_.align_
                                                                                         + 3));
              v49 = 0;
            }
          }
        }
      }
      p_current = (volatile signed __int32 *)&v78[1]->current_;
      if ( v78[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&v78[1]->bucket_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)p_current + 16LL))(
            p_current,
            *(double *)v41.m128i_i64);
          if ( !_InterlockedSub(p_current + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 24LL))(p_current);
        }
      }
      if ( !v49 )
      {
LABEL_108:
        boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
        memset(&k, 0, 24);
        LOBYTE(k._type) = 8;
        strcpy((char *)&k._type + 1, "Name");
        v54 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        v78[0],
                        &k);
        *((_QWORD *)v54 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v106);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v58 = *((_QWORD *)v54 + 4);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v58 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v54 + 40), (int)&v76, v55, &xmmword_29F1EE8, v56, v57);
          if ( ((__int64)k._type & 1) == 0 )
            goto LABEL_118;
        }
        else
        {
          if ( v58 )
          {
            (*(void (__fastcall **)(char *))(v58 + 16))(v54 + 40);
            *((_QWORD *)v54 + 4) = 0;
          }
          std::string::basic_string(v54 + 40, &v76);
          *((_QWORD *)v54 + 4) = &xmmword_29F1EE8;
          if ( ((__int64)k._type & 1) == 0 )
          {
LABEL_118:
            v41.m128i_i64[0] = 0;
            memset(&k, 0, 24);
            LOBYTE(k._type) = 14;
            *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x64497465737341LL;
            v59 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v78[0],
                    &k);
            v59[3] = RBX::Reflection::Type::getSingleton<long>();
            if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
            {
              v41 = _mm_load_si128(&v105);
              xmmword_29F1F68 = (__int128)v41;
              qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
              __cxa_guard_release(&byte_29F1F80);
            }
            v60 = v59[4];
            if ( (__int128 *)v60 == &xmmword_29F1F68 )
            {
              v59[5] = v83;
              if ( ((__int64)k._type & 1) == 0 )
                goto LABEL_124;
            }
            else
            {
              if ( v60 )
              {
                (*(void (__fastcall **)(_QWORD *))(v60 + 16))(v59 + 5);
                v59[4] = 0;
              }
              v59[5] = v83;
              v59[4] = &xmmword_29F1F68;
              if ( ((__int64)k._type & 1) == 0 )
                goto LABEL_124;
            }
            operator delete(*(void **)k.value.data);
LABEL_124:
            v61 = v81;
            *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)k.value.data = v78[0];
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&k.value.data[8] = v78[1];
            if ( v78[1] )
              _InterlockedAdd((volatile signed __int32 *)&v78[1]->bucket_count_, 1u);
            if ( !(_BYTE)byte_2A0A8B0 && __cxa_guard_acquire(&byte_2A0A8B0) )
            {
              v41 = _mm_load_si128(&v104);
              xmmword_2A0A898 = (__int128)v41;
              qword_2A0A8A8 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::destruct_func;
              __cxa_guard_release(&byte_2A0A8B0);
            }
            k.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0A898;
            v62 = *((_QWORD *)v61 + 1);
            if ( v62 >= *((_QWORD *)v61 + 2) )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v61, &k);
              if ( k.value.holder )
                k.value.holder->destruct(k.value.data);
            }
            else
            {
              *(_QWORD *)v62 = k._type;
              *(_QWORD *)(v62 + 8) = 0;
              if ( k.value.holder )
              {
                k.value.holder->moveConstruct(k.value.data, (char *)(v62 + 16));
                holder = k.value.holder;
              }
              else
              {
                holder = 0;
              }
              *(_QWORD *)(v62 + 8) = holder;
              if ( k.value.holder )
              {
                k.value.holder->destruct(k.value.data);
                k.value.holder = 0;
              }
              k._type = RBX::Reflection::Type::getSingleton<void>();
              if ( k.value.holder )
              {
                k.value.holder->destruct(k.value.data);
                k.value.holder = 0;
              }
              *((_QWORD *)v61 + 1) += 112LL;
            }
            v65 = (volatile signed __int32 *)&v78[1]->current_;
            if ( v78[1] )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)&v78[1]->bucket_count_, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
                if ( !_InterlockedSub(v65 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
              }
            }
            goto LABEL_152;
          }
        }
        operator delete(*(void **)k.value.data);
        goto LABEL_118;
      }
    }
LABEL_152:
    if ( ((__int64)v76.px & 1) == 0 )
    {
LABEL_154:
      if ( v44 )
      {
        if ( !_InterlockedSub(&v44->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v44->_vptr$sp_counted_base + 2))(
            v44,
            *(double *)v41.m128i_i64);
          if ( !_InterlockedSub(&v44->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
        }
      }
      goto LABEL_171;
    }
LABEL_153:
    operator delete(v77);
    goto LABEL_154;
  }
  v93 = 0;
  v94 = 0;
  v18 = (__m128i *)operator new(0x20u);
  v94 = v18;
  v93 = xmmword_3E5070;
  strcpy(&v18->m128i_i8[9], "se JSON response");
  *v18 = _mm_loadu_si128((const __m128i *)&xmmword_3F3590);
  boost::function1<void,std::string>::operator()(a5, &v93);
  if ( (v93 & 1) != 0 )
    operator delete(v94);
LABEL_187:
  v75 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base + 2))(v75);
    if ( !_InterlockedSub(&v75->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base + 3))(v75);
  }
}


// Address: 0x1446b80 | Name: _ZN3RBX12AssetServiceC2Ev
void __fastcall RBX::AssetService::AssetService(RBX::AssetService *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28B7FD8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28B79B8;
  *(_QWORD *)&this->createPlaceThrottle.requestCounter = 0;
  *(__m128i *)&this->createPlaceThrottle.eventsPerMinute = _mm_unpacklo_epi64(
                                                             (__m128i)(unsigned __int64)&dword_285C3D8,
                                                             (__m128i)(unsigned __int64)&dword_285C3E8);
  this->createPlaceThrottle.eventsPerMinuteWithNoObjects = 0;
  this->createPlaceThrottle.lastTimestamp = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_QWORD *)&this->savePlaceThrottle.requestCounter = 0;
  this->savePlaceThrottle.eventsPerMinute = &dword_285C3F8;
  *(_OWORD *)&this->savePlaceThrottle.eventsPerObjectPerMinute = 0;
  this->savePlaceThrottle.lastTimestamp = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "AssetService");
  (*((void (__fastcall **)(RBX::AssetService *, char *))this->_vptr$EventSource + 14))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1446cb0 | Name: _ZN3RBX12AssetService22checkCreatePlaceAccessERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEElRS7_
bool __fastcall RBX::AssetService::checkCreatePlaceAccess(
        RBX::AssetService *this,
        const std::string *placeName,
        int64_t templatePlaceId,
        std::string *message)
{
  RBX::DataModel *v6; // r14
  unsigned __int64 v7; // rax
  int PlayerCount; // ebp
  RBX::Time v9; // xmm0_8
  int maxObjectCount; // ecx
  int requestCounter; // eax
  const char *v12; // rsi
  int *eventsPerMinute; // rdx
  int v14; // edx
  int *eventsPerObjectPerMinute; // rsi
  RBX::LuaWebService *v16; // rax
  bool v17; // bl

  v6 = RBX::DataModel::get(this);
  if ( !RBX::Players::backendProcessing(this, 1) )
  {
    v12 = "CreatePlaceAsync can only be called from a server script, aborting create function";
LABEL_26:
    std::string::assign(message, v12);
    return 0;
  }
  v7 = *(unsigned __int8 *)placeName;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)placeName + 1) )
      goto LABEL_4;
    goto LABEL_10;
  }
  if ( !(v7 >> 1) )
  {
LABEL_10:
    v12 = "CreatePlaceAsync placeName argument is empty!";
    goto LABEL_26;
  }
LABEL_4:
  if ( templatePlaceId <= 0 )
  {
    v12 = "CreatePlaceAsync templatePlaceId <= 0, should be a positive value";
    goto LABEL_26;
  }
  if ( (__int64)(((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v6 + 230) + 4LL) - (unsigned int)*((_QWORD *)v6 + 230)) << 32)
               | (**((_DWORD **)v6 + 230) - (unsigned int)*((_QWORD *)v6 + 230))) <= 0 )
  {
    v12 = "CreatePlaceAsync called on a Place with id <= 0, place should be opened with Edit button to access CreatePlace";
    goto LABEL_26;
  }
  PlayerCount = RBX::Players::getPlayerCount(this);
  v9.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( v9.sec - this->createPlaceThrottle.lastTimestamp.sec <= 60.0 )
  {
    requestCounter = this->createPlaceThrottle.requestCounter;
    maxObjectCount = this->createPlaceThrottle.maxObjectCount;
  }
  else
  {
    *(_QWORD *)&this->createPlaceThrottle.requestCounter = 0;
    this->createPlaceThrottle.lastTimestamp.sec = v9.sec;
    maxObjectCount = 0;
    requestCounter = 0;
  }
  this->createPlaceThrottle.requestCounter = requestCounter + 1;
  if ( maxObjectCount < PlayerCount )
    maxObjectCount = PlayerCount;
  this->createPlaceThrottle.maxObjectCount = maxObjectCount;
  if ( PlayerCount || (eventsPerMinute = this->createPlaceThrottle.eventsPerMinuteWithNoObjects) == 0 )
    eventsPerMinute = this->createPlaceThrottle.eventsPerMinute;
  v14 = *eventsPerMinute;
  eventsPerObjectPerMinute = this->createPlaceThrottle.eventsPerObjectPerMinute;
  if ( eventsPerObjectPerMinute )
    v14 += *eventsPerObjectPerMinute * maxObjectCount;
  if ( requestCounter >= v14 )
  {
    v12 = "CreatePlaceAsync requests limit reached";
    goto LABEL_26;
  }
  v16 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v6 + 136));
  v17 = 1;
  if ( v16 && !RBX::LuaWebService::isApiAccessEnabled(v16, RBX::HttpRequestType::Http_RequestAssetService) )
  {
    v12 = (const char *)&xmmword_43BF2F;
    goto LABEL_26;
  }
  return v17;
}


// Address: 0x1446e30 | Name: _ZN3RBX12AssetService24createPlaceAsyncInternalEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEElS7_N5boost10shared_ptrINS_8InstanceEEENS8_8functionIFvlEEENSC_IFvS7_EEE
void __fastcall RBX::AssetService::createPlaceAsyncInternal(
        RBX::Instance *this,
        int esi0,
        __int64 a3,
        void *a4,
        __int64 a5,
        const RBX::Player **a6,
        boost::detail::function::vtable_base *a7,
        boost::detail::sp_counted_base *a8)
{
  RBX::Instance *v10; // r12
  const RBX::Player *v11; // rax
  bool v12; // zf
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  volatile signed __int32 *v15; // r13
  char v16; // bp
  const RBX::Player *v17; // rbx
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  boost::once_flag *v22; // rdi
  int v23; // edx
  void *v24; // rcx
  size_t v25; // r8
  const void *v26; // r9
  RBX::Instance *v27; // rax
  RBX::Instance *v28; // rbp
  RBX::Instance *parent; // rax
  RBX::Instance *v30; // rbp
  const RBX::Reflection::ClassDescriptor *v31; // rbx
  RBX::Reflection::ClassDescriptor *v32; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v33; // rbp
  const char *obj_ptr; // rsi
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v36; // rbx
  RBX::Reflection::ClassDescriptor *v37; // rax
  boost::detail::sp_counted_base *pi; // rbx
  int v39; // edx
  void *v40; // rcx
  size_t v41; // r8
  const void *v42; // r9
  char *v43; // rax
  int v44; // edx
  void *v45; // rcx
  size_t v46; // r8
  const void *v47; // r9
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void *v49; // rdi
  int (**v50)(void); // rax
  boost::shared_ptr<RBX::DataModel> v51; // rdx
  boost::arg<1> v52; // r8
  unsigned __int64 v53; // rax
  boost::shared_ptr<RBX::DataModel> v54; // rdx
  void (__fastcall *v55)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v56)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v57; // rbx
  void (__fastcall *v58)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v59; // rbx
  void (__fastcall *v60)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v61)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v62)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v63; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  int64_t UserID; // rax
  boost::shared_ptr<RBX::Player> PlayerByID; // rax
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,const std::string &,boost::function<void (long)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (long)> >,boost::_bi::value<boost::function<void (std::string)> > > > resumeFunction; // [rsp+0h] [rbp-328h] BYREF
  void *v73; // [rsp+58h] [rbp-2D0h]
  __int128 v74; // [rsp+60h] [rbp-2C8h] BYREF
  char *v75; // [rsp+70h] [rbp-2B8h]
  void *v76; // [rsp+78h] [rbp-2B0h]
  RBX::DataModel *r; // [rsp+80h] [rbp-2A8h]
  void *v78; // [rsp+88h] [rbp-2A0h]
  unsigned __int64 v79; // [rsp+90h] [rbp-298h] BYREF
  __int128 v80; // [rsp+98h] [rbp-290h] BYREF
  void *v81; // [rsp+A8h] [rbp-280h]
  boost::arg<1> a2[8]; // [rsp+B0h] [rbp-278h] BYREF
  __int128 v83; // [rsp+B8h] [rbp-270h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-260h]
  void (*a1)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+D0h] [rbp-258h] BYREF
  __int128 v86; // [rsp+D8h] [rbp-250h] BYREF
  void (*v87)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+E8h] [rbp-240h]
  char v88[24]; // [rsp+F0h] [rbp-238h] BYREF
  void (**v89)(std::runtime_error *__hidden); // [rsp+108h] [rbp-220h] BYREF
  volatile signed __int32 *v90; // [rsp+110h] [rbp-218h]
  void *ptr; // [rsp+118h] [rbp-210h]
  char v92; // [rsp+120h] [rbp-208h]
  void *v93; // [rsp+130h] [rbp-1F8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v94; // [rsp+140h] [rbp-1E8h] BYREF
  char v95; // [rsp+170h] [rbp-1B8h] BYREF
  void *v96; // [rsp+180h] [rbp-1A8h]
  _BYTE v97[16]; // [rsp+190h] [rbp-198h] BYREF
  void *v98; // [rsp+1A0h] [rbp-188h]
  boost::shared_ptr<RBX::DataModel> v99; // [rsp+1C0h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::DataModel> v100; // [rsp+1D0h] [rbp-158h] BYREF
  boost::function<void (std::string)> v101; // [rsp+1E0h] [rbp-148h] BYREF
  _BYTE v102[16]; // [rsp+200h] [rbp-128h] BYREF
  void *v103; // [rsp+210h] [rbp-118h]
  char v104[16]; // [rsp+218h] [rbp-110h] BYREF
  void *v105; // [rsp+228h] [rbp-100h]
  char v106[16]; // [rsp+230h] [rbp-F8h] BYREF
  void *v107; // [rsp+240h] [rbp-E8h]
  boost::function<void (std::string)> v108; // [rsp+248h] [rbp-E0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,const std::string &,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v109; // [rsp+268h] [rbp-C0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,const std::string &,boost::function<void (long)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (long)> >,boost::_bi::value<boost::function<void (std::string)> > > > v110; // [rsp+2A0h] [rbp-88h] BYREF

  if ( esi0 )
  {
    v10 = this;
    resumeFunction.l_.a1_.t_.pn.pi_ = a8;
    v11 = *a6;
    v12 = *a6 == 0;
    resumeFunction.l_.a3_.t_.vtable = a7;
    v78 = a4;
    if ( v12
      || (v13 = *((_QWORD *)v11 + 3),
          v14 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) > *((unsigned __int16 *)v14
                                                                                              + 364)) )
    {
      v15 = 0;
    }
    else
    {
      v17 = *a6;
      v15 = (volatile signed __int32 *)a6[1];
      if ( v15 )
        _InterlockedAdd(v15 + 2, 1u);
      if ( v17 )
      {
        if ( RBX::Player::getUserID(v17) <= 0 )
        {
          v75 = (char *)operator new(0x40u);
          v74 = xmmword_3E67B0;
          strcpy(v75, "CreatePlaceAsync requires player to be logged in");
          boost::function1<void,std::string>::operator()(&resumeFunction.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base, &v74);
          if ( (v74 & 1) != 0 )
          {
            v49 = v75;
LABEL_120:
            operator delete(v49);
          }
LABEL_121:
          if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
          return;
        }
        if ( !this )
          goto LABEL_137;
        parent = this->parent;
        if ( parent )
        {
          do
          {
            v30 = parent;
            parent = parent->parent;
          }
          while ( parent );
        }
        else
        {
          v30 = this;
        }
        descriptor = v30->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          goto LABEL_137;
        px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v30)->px;
        if ( !px )
          goto LABEL_137;
        resumeFunction.l_.a1_.t_.px = (boost::shared_ptr<RBX::DataModel>::element_type *)v15;
        UserID = RBX::Player::getUserID(v17);
        PlayerByID = RBX::Players::getPlayerByID((RBX::Players *)px, UserID);
        if ( v90 )
        {
          if ( !_InterlockedSub(v90 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v90 + 16LL))(
              v90,
              px,
              PlayerByID.pn.pi_);
            if ( !_InterlockedSub(v90 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 24LL))(v90);
          }
        }
        v15 = (volatile signed __int32 *)resumeFunction.l_.a1_.t_.px;
        if ( v89 != (void (**)(std::runtime_error *__hidden))v17 )
        {
LABEL_137:
          strcpy(v88, ",Player no longer valid");
          boost::function1<void,std::string>::operator()(
            &resumeFunction.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base,
            (__int128 *)v88);
          if ( (v88[0] & 1) == 0 )
            goto LABEL_121;
          v49 = *(void **)&v88[16];
          goto LABEL_120;
        }
        v16 = 1;
LABEL_6:
        memset(&resumeFunction.l_.a4_.t_.functor, 0, sizeof(resumeFunction.l_.a4_.t_.functor));
        r = RBX::DataModel::get(this);
        if ( v16 )
        {
          std::string::basic_string(v106, a3);
          RBX::Player::getUserID(v17);
          ((void (__usercall *)(RBX::Url *@<rdi>, _DWORD, void *, _DWORD, char, _DWORD, void *, char, _DWORD, void *, char, _DWORD, void *, char, _DWORD, void *, char, _DWORD, void *, char, _DWORD, void *, char, _DWORD, void *, char, _DWORD, void *, char, _DWORD, void *, char, _DWORD, void *))ApiUniversesUrlConstruction::constructCreateNewPlaceForUserUrl)(
            (RBX::Url *)&v89,
            resumeFunction.f_,
            (void *)v15,
            resumeFunction.l_.a1_.t_.pn.pi_,
            (char)resumeFunction.l_.a3_.t_.vtable,
            resumeFunction.l_.a3_.t_.functor.obj_ptr,
            *((void **)&resumeFunction.l_.a3_.t_.functor.data + 1),
            *(&resumeFunction.l_.a3_.t_.functor.data + 16),
            resumeFunction.l_.a4_.t_.vtable,
            resumeFunction.l_.a4_.t_.functor.obj_ptr,
            resumeFunction.l_.a4_.t_.functor.type.const_qualified,
            *((_DWORD *)&resumeFunction.l_.a4_.t_.functor.data + 4),
            v73,
            v74,
            DWORD2(v74),
            v75,
            (char)v76,
            (_DWORD)r,
            v78,
            v79,
            v80,
            *((void **)&v80 + 1),
            (char)v81,
            *(_DWORD *)&a2[0].gap0,
            (void *)v83,
            SBYTE8(v83),
            v84,
            a1,
            v86,
            DWORD2(v86),
            v87,
            v88[0],
            *(_DWORD *)&v88[8],
            *(void **)&v88[16]);
          std::string::operator=((soap *)&resumeFunction.l_.a4_.t_.functor, (int)&v89, v18, v19, v20, v21);
          v15 = (volatile signed __int32 *)resumeFunction.l_.a1_.t_.px;
          if ( ((unsigned __int8)v89 & 1) != 0 )
            operator delete(ptr);
          if ( (v106[0] & 1) != 0 )
            operator delete(v107);
          if ( boost::thread_detail::enter_once_region(&stru_2A210C0) )
          {
            RBX::Analytics::Event::trackEvent("Game", "CreatePlaceInPlayerInventory", "none", 0, 0);
            v22 = &stru_2A210C0;
LABEL_21:
            boost::thread_detail::commit_once_region(v22);
          }
        }
        else
        {
          std::string::basic_string(v104, a3);
          ApiUniversesUrlConstruction::constructCreateNewPlaceUrl(
            (RBX::Url *)&v89,
            resumeFunction.f_,
            resumeFunction.l_.a1_.t_.px,
            resumeFunction.l_.a1_.t_.pn.pi_,
            (char)resumeFunction.l_.a3_.t_.vtable,
            resumeFunction.l_.a3_.t_.functor.obj_ptr,
            *((void **)&resumeFunction.l_.a3_.t_.functor.data + 1),
            *(&resumeFunction.l_.a3_.t_.functor.data + 16),
            resumeFunction.l_.a4_.t_.vtable,
            resumeFunction.l_.a4_.t_.functor.obj_ptr,
            resumeFunction.l_.a4_.t_.functor.type.const_qualified,
            *((_DWORD *)&resumeFunction.l_.a4_.t_.functor.data + 4),
            v73,
            v74,
            SBYTE8(v74),
            (_DWORD)v75,
            v76,
            (char)r,
            (_DWORD)v78,
            (void *)v79,
            v80,
            DWORD2(v80),
            v81,
            a2[0].gap0,
            v83,
            *((void **)&v83 + 1),
            v84,
            (_DWORD)a1,
            (void *)v86,
            SBYTE8(v86),
            (_DWORD)v87,
            *(__int64 *)v88);
          std::string::operator=((soap *)&resumeFunction.l_.a4_.t_.functor, (int)&v89, v23, v24, v25, v26);
          if ( ((unsigned __int8)v89 & 1) != 0 )
            operator delete(ptr);
          if ( (v104[0] & 1) != 0 )
            operator delete(v105);
          if ( boost::thread_detail::enter_once_region(&stru_2A210C4) )
          {
            RBX::Analytics::Event::trackEvent("Game", "CreatePlace", "none", 0, 0);
            v22 = &stru_2A210C4;
            goto LABEL_21;
          }
        }
        if ( !v10 )
          goto LABEL_118;
        v27 = v10->parent;
        if ( v27 )
        {
          do
          {
            v28 = v27;
            v27 = v27->parent;
          }
          while ( v27 );
        }
        else
        {
          v28 = v10;
        }
        v31 = v28->descriptor;
        v32 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v31 + 363) - (unsigned int)*((unsigned __int16 *)v32 + 363) > *((unsigned __int16 *)v32
                                                                                                 + 364) )
          goto LABEL_118;
        v33 = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v28)->px;
        if ( !v33 )
          goto LABEL_118;
        if ( (resumeFunction.l_.a4_.t_.functor.data & 1) != 0 )
          obj_ptr = (const char *)resumeFunction.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr;
        else
          obj_ptr = (char *)&resumeFunction.l_.a4_.t_.functor.obj_ptr + 1;
        RBX::Http::Http((RBX::Http *)&v89, obj_ptr, RBX::HttpRequestType::Http_RequestAssetService);
        for ( i = v10->parent; i; i = i->parent )
          v10 = i;
        v36 = v10->descriptor;
        v37 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v36 + 363) - (unsigned int)*((unsigned __int16 *)v37 + 363) <= *((unsigned __int16 *)v37
                                                                                                  + 364) )
          RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v10);
        RBX::ContentProvider::getApiBaseUrl((RBX::ContentProvider *)v102);
        std::string::basic_string(v97, v102);
        pi = resumeFunction.l_.a1_.t_.pn.pi_;
        std::string::operator=((soap *)&v95, (int)v97, v39, v40, v41, v42);
        v43 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &v94,
                        &xmmword_2A1BE30);
        std::string::operator=((soap *)(v43 + 24), (int)v97, v44, v45, v46, v47);
        if ( (v97[0] & 1) != 0 )
          operator delete(v98);
        resumeFunction.l_.a3_.t_.functor.data = 30;
        *(_OWORD *)(&resumeFunction.l_.a3_.t_.functor.data + 8) = 0x74736F506563616CuLL;
        *(void **)((char *)&resumeFunction.l_.a3_.t_.functor.obj_ptr + 1) = (void *)0x6C50657461657243LL;
        RBX::shared_from<RBX::DataModel>(&v100, r);
        a1 = 0;
        manager = resumeFunction.l_.a3_.t_.vtable->manager;
        if ( resumeFunction.l_.a3_.t_.vtable->manager )
        {
          a1 = resumeFunction.l_.a3_.t_.vtable->manager;
          if ( ((unsigned __int8)manager & 1) != 0 )
          {
            v87 = resumeFunction.l_.a3_.t_.vtable[3].manager;
            v86 = *(_OWORD *)&resumeFunction.l_.a3_.t_.vtable[1].manager;
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::function::vtable_base *, __int128 *, _QWORD))((unsigned __int64)manager
                                                                                               & 0xFFFFFFFFFFFFFFFELL))(
              resumeFunction.l_.a3_.t_.vtable + 1,
              &v86,
              0);
          }
        }
        *(_QWORD *)&a2[0].gap0 = 0;
        v50 = resumeFunction.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base;
        if ( resumeFunction.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base )
        {
          *(_QWORD *)&a2[0].gap0 = resumeFunction.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base;
          if ( ((unsigned __int8)v50 & 1) != 0 )
          {
            v84 = *(_QWORD *)&resumeFunction.l_.a1_.t_.pn.pi_[1].use_count_;
            v83 = *(_OWORD *)&resumeFunction.l_.a1_.t_.pn.pi_->use_count_;
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v50
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
              &resumeFunction.l_.a1_.t_.pn.pi_->use_count_,
              &v83,
              0);
          }
        }
        v51.px = &v100;
        v51.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
        boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::string const&,boost::function<void ()(long)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::DataModel>,boost::arg<1>,boost::function<void ()(long)>,boost::function<void ()(std::string)>>(
          &v110,
          RBX::CreatePlaceSuccessHelper,
          v51,
          (boost::arg<1>)a2,
          *(boost::function<void (long)> *)&resumeFunction.f_,
          *(boost::function<void (std::string)> *)&resumeFunction.l_.a3_.t_.functor.obj_ptr);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string const&,boost::function<void ()(long)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(long)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v101,
          resumeFunction,
          (boost::enable_if_c<true,int>::type)&v110);
        RBX::shared_from<RBX::DataModel>(&v99, r);
        v79 = 0;
        v53 = (unsigned __int64)pi->_vptr$sp_counted_base;
        if ( pi->_vptr$sp_counted_base )
        {
          v79 = (unsigned __int64)pi->_vptr$sp_counted_base;
          if ( (v53 & 1) != 0 )
          {
            v81 = *(void **)&pi[1].use_count_;
            v80 = *(_OWORD *)&pi->use_count_;
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))(v53
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
              &pi->use_count_,
              &v80,
              0);
          }
        }
        v54.px = &v99;
        v54.pn.pi_ = (boost::detail::sp_counted_base *)&v79;
        boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::string const&,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::DataModel>,boost::arg<1>,boost::function<void ()(std::string)>>(
          &v109,
          RBX::CreatePlaceErrorHelper,
          v54,
          v52,
          *(boost::function<void (std::string)> *)&resumeFunction.f_);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string const&,boost::function<void ()(std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v108,
          *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,const std::string &,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > *)&resumeFunction.f_,
          (boost::enable_if_c<true,int>::type)&v109);
        resumeFunction.f_ = (void (*)(boost::weak_ptr<RBX::DataModel>, const std::string *, boost::function<void (long)>, boost::function<void (std::string)>))&v108;
        RBX::HttpRbxApiService::postAsync(
          (RBX::HttpRbxApiService *)v33,
          (RBX::Http *)&v89,
          (std::string *)&resumeFunction.l_.a3_.t_.functor,
          RBX::ThrottlingPriority::PRIORITY_SERVER_ELEVATED,
          RBX::HttpService::HttpContentType::TEXT_PLAIN,
          *(boost::function<void (std::string)> *)&resumeFunction.f_,
          *(boost::function<void (std::string)> *)&resumeFunction.l_.a3_.t_.functor.obj_ptr);
        if ( v108.vtable )
        {
          if ( ((__int64)v108.vtable & 1) == 0 )
          {
            v55 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v108.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v55 )
              v55(&v108.functor, &v108.functor, 2);
          }
          v108.vtable = 0;
        }
        if ( v109.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v109.l_.a3_.t_.vtable & 1) == 0 )
          {
            v56 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v109.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v56 )
              v56(&v109.l_.a3_.t_.functor, &v109.l_.a3_.t_.functor, 2);
          }
          v109.l_.a3_.t_.vtable = 0;
        }
        v57 = v109.l_.a1_.t_.pn.pi_;
        if ( v109.l_.a1_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&v109.l_.a1_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
            if ( !_InterlockedSub(&v57->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
          }
        }
        if ( v79 )
        {
          if ( (v79 & 1) == 0 )
          {
            v58 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v79 & 0xFFFFFFFFFFFFFFFELL);
            if ( v58 )
              v58(&v80, &v80, 2);
          }
          v79 = 0;
        }
        v59 = v99.pn.pi_;
        if ( v99.pn.pi_ )
        {
          if ( !_InterlockedSub(&v99.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 2))(v59);
            if ( !_InterlockedSub(&v59->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
          }
        }
        if ( v101.vtable )
        {
          if ( ((__int64)v101.vtable & 1) == 0 )
          {
            v60 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v101.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v60 )
              v60(&v101.functor, &v101.functor, 2);
          }
          v101.vtable = 0;
        }
        boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(long)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage4(&v110.l_);
        if ( *(_QWORD *)&a2[0].gap0 )
        {
          if ( (a2[0].gap0 & 1) == 0 )
          {
            v61 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
            if ( v61 )
              v61(&v83, &v83, 2);
          }
          *(_QWORD *)&a2[0].gap0 = 0;
        }
        if ( a1 )
        {
          if ( ((unsigned __int8)a1 & 1) == 0 )
          {
            v62 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFELL);
            if ( v62 )
              v62(&v86, &v86, 2);
          }
          a1 = 0;
        }
        v63 = v100.pn.pi_;
        if ( v100.pn.pi_ )
        {
          if ( !_InterlockedSub(&v100.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
            if ( !_InterlockedSub(&v63->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
          }
        }
        if ( (resumeFunction.l_.a3_.t_.functor.data & 1) != 0 )
        {
          operator delete(resumeFunction.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr);
          if ( (v102[0] & 1) == 0 )
          {
LABEL_104:
            if ( (v95 & 1) == 0 )
            {
LABEL_106:
              buckets = v94.buckets_;
              if ( v94.buckets_ )
              {
                if ( v94.size_ )
                {
                  bucket_count = v94.bucket_count_;
                  next = v94.buckets_[v94.bucket_count_].next_;
                  do
                  {
                    buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                    if ( ((__int64)next[5].next_ & 1) != 0 )
                      operator delete(next[7].next_);
                    if ( ((__int64)next[2].next_ & 1) != 0 )
                      operator delete(next[4].next_);
                    operator delete(next);
                    --v94.size_;
                    next = buckets[bucket_count].next_;
                  }
                  while ( next );
                  buckets = v94.buckets_;
                }
                operator delete(buckets);
                *(_OWORD *)&v94.max_load_ = 0;
              }
              if ( (v92 & 1) != 0 )
                operator delete(v93);
LABEL_118:
              if ( (resumeFunction.l_.a4_.t_.functor.data & 1) != 0 )
              {
                v49 = resumeFunction.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr;
                goto LABEL_120;
              }
              goto LABEL_121;
            }
LABEL_105:
            operator delete(v96);
            goto LABEL_106;
          }
        }
        else if ( (v102[0] & 1) == 0 )
        {
          goto LABEL_104;
        }
        operator delete(v103);
        if ( (v95 & 1) == 0 )
          goto LABEL_106;
        goto LABEL_105;
      }
    }
    v16 = 0;
    v17 = 0;
    goto LABEL_6;
  }
  RBX::StandardOut::print(
    MESSAGE_WARNING,
    (const char *)&stru_469183.guid + 3,
    RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( !a7->manager )
  {
    std::runtime_error::runtime_error((std::runtime_error *)&v89, "call to empty boost::function");
    v89 = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v89);
  }
  (*(void (__fastcall **)(boost::detail::function::vtable_base *, __int64))(((unsigned __int64)a7->manager
                                                                           & 0xFFFFFFFFFFFFFFFELL)
                                                                          + 8))(
    a7 + 1,
    -1);
}


// Address: 0x14480b0 | Name: _ZN3RBXL24CreatePlaceSuccessHelperEN5boost8weak_ptrINS_9DataModelEEERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS0_8functionIFvlEEENSD_IFvSA_EEE
void __fastcall RBX::CreatePlaceSuccessHelper(
        boost::weak_ptr<RBX::DataModel> dm,
        const std::string *response,
        _QWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  unsigned __int64 v8; // rax
  int (**v9)(void); // r12
  size_t v10; // rax
  const char *v11; // rcx
  char v12; // bp
  bool v13; // al
  bool v14; // dl
  __int64 v15; // rsi
  __int128 v16; // [rsp+0h] [rbp-C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-B8h]
  __int128 v18; // [rsp+20h] [rbp-A8h] BYREF
  void *v19; // [rsp+30h] [rbp-98h]
  unsigned __int64 v20; // [rsp+40h] [rbp-88h] BYREF
  boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned long,char> v21; // [rsp+48h] [rbp-80h] BYREF
  char v22; // [rsp+8Bh] [rbp-3Dh] BYREF
  int (**v23)(void); // [rsp+90h] [rbp-38h]
  char *v24; // [rsp+98h] [rbp-30h]

  v3 = (volatile signed __int32 *)*((_QWORD *)dm.px + 1);
  if ( v3 )
  {
    v6 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v6 )
        return;
      v7 = v6;
      v6 = _InterlockedCompareExchange(v3 + 2, v6 + 1, v6);
    }
    while ( v7 != v6 );
    if ( !*(_QWORD *)dm.px )
      goto LABEL_29;
    v8 = (unsigned __int8)dm.pn.pi_->_vptr$sp_counted_base;
    if ( (v8 & 1) != 0 )
    {
      if ( *(_QWORD *)&dm.pn.pi_->use_count_ )
        goto LABEL_8;
    }
    else if ( v8 >> 1 )
    {
LABEL_8:
      if ( (v8 & 1) != 0 )
        v9 = dm.pn.pi_[1]._vptr$sp_counted_base;
      else
        v9 = (int (**)(void))((char *)&dm.pn.pi_->_vptr$sp_counted_base + 1);
      v24 = &v22;
      v23 = v9;
      v10 = strlen((const char *)v9);
      v11 = (char *)v9 + v10;
      v24 = (char *)v9 + v10;
      if ( !v10 )
        goto LABEL_33;
      v20 = 0;
      v12 = *(_BYTE *)v9;
      if ( *(_BYTE *)v9 == 45 || v12 == 43 )
        v9 = (int (**)(void))((char *)v9 + 1);
      v21.m_multiplier_overflowed = 0;
      v21.m_multiplier = 1;
      v21.m_value = &v20;
      v21.m_begin = (const char *const)v9;
      v21.m_end = v11;
      v13 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned long,char>::convert(&v21);
      v14 = v20 < 0x8000000000000001LL;
      if ( v12 != 45 )
        v14 = (v20 & 0x8000000000000000LL) == 0LL;
      if ( !v14 || !v13 )
      {
LABEL_33:
        std::bad_cast::bad_cast((std::bad_cast *)&v21);
        *(_QWORD *)&v21.m_multiplier_overflowed = off_287BC88;
        *(__m128 *)&v21.m_multiplier = _mm_movelh_ps(
                                         (__m128)(unsigned __int64)&`typeinfo for'char const*,
                                         (__m128)(unsigned __int64)&`typeinfo for'long);
        boost::throw_exception<boost::bad_lexical_cast>((const boost::bad_lexical_cast *)&v21);
      }
      v15 = -(__int64)v20;
      if ( v12 != 45 )
        v15 = v20;
      if ( v15 <= 0 )
      {
        v19 = operator new(0x50u);
        v18 = xmmword_3EA4A0;
        strcpy((char *)v19, "Game:CreatePlace response was not a valid placeId because id <= 0");
        boost::function1<void,std::string>::operator()(a3, &v18);
        if ( (v18 & 1) != 0 )
          operator delete(v19);
      }
      else
      {
        if ( !*(_QWORD *)response )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&v21, "call to empty boost::function");
          *(_QWORD *)&v21.m_multiplier_overflowed = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v21);
        }
        (*(void (__fastcall **)(char *))((*(_QWORD *)response & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)response + 8);
      }
      goto LABEL_29;
    }
    ptr = operator new(0x30u);
    v16 = xmmword_3E6AA0;
    strcpy((char *)ptr, "Game:CreatePlace had no valid response");
    boost::function1<void,std::string>::operator()(a3, &v16);
    if ( (v16 & 1) != 0 )
    {
      operator delete(ptr);
      if ( _InterlockedSub(v3 + 2, 1u) )
        return;
LABEL_30:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      return;
    }
LABEL_29:
    if ( _InterlockedSub(v3 + 2, 1u) )
      return;
    goto LABEL_30;
  }
}


// Address: 0x14484d0 | Name: _ZN3RBXL22CreatePlaceErrorHelperEN5boost8weak_ptrINS_9DataModelEEERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS0_8functionIFvSA_EEE
void __fastcall RBX::CreatePlaceErrorHelper(boost::weak_ptr<RBX::DataModel> dm, const std::string *error)
{
  volatile signed __int32 *v2; // rbx
  boost::detail::sp_counted_base *pi; // rcx
  signed __int32 v5; // eax
  __int64 v6; // rdx
  signed __int32 v7; // ett
  unsigned __int64 v8; // rax
  int (**v9)(void); // rcx
  char *v10; // rdi
  __int128 v11; // [rsp+0h] [rbp-48h] BYREF
  char *v12; // [rsp+10h] [rbp-38h]
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v2 = (volatile signed __int32 *)*((_QWORD *)dm.px + 1);
  if ( v2 )
  {
    pi = dm.pn.pi_;
    v5 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v5 )
        return;
      v6 = (unsigned int)(v5 + 1);
      v7 = v5;
      v5 = _InterlockedCompareExchange(v2 + 2, v6, v5);
    }
    while ( v7 != v5 );
    if ( !*(_QWORD *)dm.px )
    {
LABEL_17:
      if ( !_InterlockedSub(v2 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v2 + 16LL))(
          v2,
          dm.pn.pi_,
          v6,
          pi);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
      return;
    }
    v8 = (unsigned __int8)dm.pn.pi_->_vptr$sp_counted_base;
    if ( (v8 & 1) != 0 )
    {
      if ( *(_QWORD *)&dm.pn.pi_->use_count_ )
      {
LABEL_8:
        if ( (v8 & 1) != 0 )
          v9 = dm.pn.pi_[1]._vptr$sp_counted_base;
        else
          v9 = (int (**)(void))((char *)&dm.pn.pi_->_vptr$sp_counted_base + 1);
        RBX::format((RBX *)&v13, "Game:CreatePlace received and error: %s.", (const char *)v9);
        dm.pn.pi_ = (boost::detail::sp_counted_base *)&v13;
        boost::function1<void,std::string>::operator()(error, &v13);
        if ( (v13 & 1) == 0 )
          goto LABEL_17;
        v10 = (char *)ptr;
LABEL_16:
        operator delete(v10);
        goto LABEL_17;
      }
    }
    else if ( v8 >> 1 )
    {
      goto LABEL_8;
    }
    v12 = (char *)operator new(0x40u);
    v11 = xmmword_3E8C50;
    strcpy(v12, "Game:CreatePlace had no valid response in error helper.");
    dm.pn.pi_ = (boost::detail::sp_counted_base *)&v11;
    boost::function1<void,std::string>::operator()(error, &v11);
    if ( (v11 & 1) == 0 )
      goto LABEL_17;
    v10 = v12;
    goto LABEL_16;
  }
}


// Address: 0x1448680 | Name: _ZN3RBX12AssetService30getCreatorAssetIDSuccessHelperENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvlEEENS9_IFvS7_EEE
void __fastcall RBX::AssetService::getCreatorAssetIDSuccessHelper(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v6; // rcx
  const char *v7; // rax
  bool v8; // zf
  __int64 v9; // rcx
  const char *v10; // rcx
  char v11; // bl
  bool v12; // al
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rdx
  __int64 v16; // rsi
  __m128i *v17; // rax
  boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned long,char> v18; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-50h] BYREF
  __int128 v20; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  v6 = *a2;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
      goto LABEL_3;
  }
  else if ( v6 >> 1 )
  {
LABEL_3:
    v7 = (const char *)(a2 + 1);
    v8 = (v6 & 1) == 0;
    if ( (v6 & 1) != 0 )
      v7 = (const char *)*((_QWORD *)a2 + 2);
    v9 = (unsigned __int8)v6 >> 1;
    if ( !v8 )
      v9 = *((_QWORD *)a2 + 1);
    if ( !v9 )
      goto LABEL_25;
    v10 = &v7[v9];
    v19 = 0;
    v11 = *v7;
    if ( *v7 == 45 || v11 == 43 )
      ++v7;
    v18.m_multiplier_overflowed = 0;
    v18.m_multiplier = 1;
    v18.m_value = &v19;
    v18.m_begin = v7;
    v18.m_end = v10;
    v12 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned long,char>::convert(&v18);
    v15 = 0x8000000000000001LL;
    LOBYTE(v15) = v19 < 0x8000000000000001LL;
    if ( v11 != 45 )
    {
      LOBYTE(a2) = (v19 & 0x8000000000000000LL) == 0LL;
      v15 = (unsigned int)a2;
    }
    if ( ((unsigned __int8)v15 & v12) == 0 )
    {
LABEL_25:
      std::bad_cast::bad_cast((std::bad_cast *)&v18);
      *(_QWORD *)&v18.m_multiplier_overflowed = off_287BC88;
      *(__m128i *)&v18.m_multiplier = _mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)&`typeinfo for'std::string,
                                        _mm_loadl_epi64((const __m128i *)&`typeinfo for'long));
      boost::throw_exception<boost::bad_lexical_cast>((const boost::bad_lexical_cast *)&v18);
    }
    v16 = -(__int64)v19;
    if ( v11 != 45 )
      v16 = v19;
    if ( v16 <= 0 )
    {
      v17 = (__m128i *)operator new(0x50u);
      ptr = v17;
      v20 = xmmword_3E7290;
      strcpy(v17[1].m128i_i8, "CreatorAssetID response converted but is an invalid assetID");
      *v17 = _mm_loadu_si128((const __m128i *)((char *)&stru_446962.equipAccoutrementConnection.weak_slot.p_ + 7));
      boost::function1<void,std::string>::operator()(a4, &v20);
      if ( (v20 & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      if ( !*a3 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v18, "call to empty boost::function");
        *(_QWORD *)&v18.m_multiplier_overflowed = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v18);
      }
      (*(void (__fastcall **)(_QWORD *, __int64, unsigned __int64, unsigned __int64, __int64, __int64, _DWORD, unsigned __int64, unsigned __int64 *, const char *const, const char *))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(
        a3 + 1,
        v16,
        v15,
        v19,
        v13,
        v14,
        *(_DWORD *)&v18.m_multiplier_overflowed,
        v18.m_multiplier,
        v18.m_value,
        v18.m_begin,
        v18.m_end);
    }
    return;
  }
  if ( !*a3 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)&v18, "call to empty boost::function");
    *(_QWORD *)&v18.m_multiplier_overflowed = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v18);
  }
  (*(void (__fastcall **)(_QWORD *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 0);
}


// Address: 0x1448980 | Name: _ZN3RBX12AssetService28getCreatorAssetIDErrorHelperENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::AssetService::getCreatorAssetIDErrorHelper(__int64 a1, unsigned __int8 *a2, _QWORD *a3)
{
  unsigned __int64 v4; // rax
  const char *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v8; // [rsp+18h] [rbp-30h] BYREF
  void *v9; // [rsp+28h] [rbp-20h]

  v4 = *a2;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
      goto LABEL_7;
  }
  else if ( v4 >> 1 )
  {
    goto LABEL_7;
  }
  ptr = operator new(0x50u);
  v6 = xmmword_3E6530;
  strcpy((char *)ptr, "AssetService::GetCreatorAssetID did not get a response or an error.");
  boost::function1<void,std::string>::operator()(a3, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
LABEL_7:
  if ( (*a2 & 1) != 0 )
    v5 = (const char *)*((_QWORD *)a2 + 2);
  else
    v5 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v8, "AssetService:GetCreatorAssetID error: %s", v5);
  boost::function1<void,std::string>::operator()(a3, &v8);
  if ( (v8 & 1) != 0 )
    operator delete(v9);
}


// Address: 0x1448aa0 | Name: _ZN3RBXL27getAssetIdsForPackageHelperEN5boost8functionIFvNS0_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEEEEENS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEE
void __fastcall RBX::getAssetIdsForPackageHelper(
        boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *this,
        std::string *rawWebResponse)
{
  unsigned __int64 v2; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v3; // rbx
  const RBX::Reflection::Type *v4; // rbp
  char v5; // bp
  boost::detail::sp_counted_base *v6; // r12
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  const RBX::Reflection::Type *v9; // rbp
  __int64 v10; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v11; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v12; // rax
  char v13; // [rsp+0h] [rbp-68h] BYREF
  char v14[9]; // [rsp+1h] [rbp-67h] BYREF
  __int16 v15; // [rsp+Ah] [rbp-5Eh]
  int v16; // [rsp+Ch] [rbp-5Ch]
  void *ptr; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > a0; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+30h] [rbp-38h] BYREF

  valueTable = 0;
  RBX::WebParser::parseJSONTable(rawWebResponse, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard);
  if ( !valueTable.px )
    goto LABEL_6;
  v14[8] = 0;
  v15 = 0;
  v16 = 0;
  ptr = 0;
  v13 = 16;
  strcpy(v14, "assetId");
  v3.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               &valueTable.px->table_,
               0x109746D8CB0832C1uLL,
               (const std::string *)&v13,
               (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  if ( v3.node_
    && (v4 = (const RBX::Reflection::Type *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v4) )
  {
    v9 = (const RBX::Reflection::Type *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v9 )
      RBX::throw_runtime_error("Variant cast failed");
    v10 = *((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 4);
    v11 = &v3.node_->value_base_.data_.data_.align_ + 5;
    if ( !v10 )
      v11 = 0;
    v12 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*v11;
    v6 = (boost::detail::sp_counted_base *)v11[1];
    if ( v6 )
    {
      _InterlockedAdd(&v6->use_count_, 1u);
      a0.px = v12;
      a0.pn.pi_ = v6;
      _InterlockedAdd(&v6->use_count_, 1u);
      v5 = 0;
    }
    else
    {
      a0.px = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*v11;
      a0.pn.pi_ = 0;
      v5 = 1;
      v6 = 0;
    }
  }
  else
  {
LABEL_6:
    a0 = 0;
    v5 = 1;
    v6 = 0;
  }
  boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
    this,
    (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(v2, &a0));
  pi = a0.pn.pi_;
  if ( a0.pn.pi_ )
  {
    if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( !v5 && !_InterlockedSub(&v6->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
    if ( !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
  v8 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
    if ( !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  }
}


// Address: 0x1448e50 | Name: _ZN3RBX12AssetService17assetTypeToStringENS0_9AssetTypeE
RBX::AssetService *__fastcall RBX::AssetService::assetTypeToString(RBX::AssetService *this, int a2)
{
  const RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *v2; // rax

  v2 = RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)this, v2, a2);
  return this;
}


// Address: 0x1448e80 | Name: _ZN3RBXL25getDetailsForBundleHelperEN5boost8functionIFvNS0_10shared_ptrIKNS0_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS0_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEEEENS1_IFvSB_EEESB_
unsigned __int64 __fastcall RBX::getDetailsForBundleHelper(
        boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *a1,
        _QWORD *a2,
        const std::string *a3)
{
  char *v3; // r12
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // r14
  char *v13; // rbx
  __int32_t v14; // ebp
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  const RBX::Reflection::Type **v17; // r15
  const RBX::Reflection::Type *v18; // rbx
  _QWORD *v19; // rbx
  __int64 v20; // rax
  void (__fastcall **v21)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  const RBX::Reflection::Type *v22; // rbx
  __int64 v23; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v24; // r14
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v25; // rax
  const RBX::Reflection::Type **v26; // rcx
  bool v27; // zf
  const RBX::Reflection::Type *v28; // rbx
  const RBX::Reflection::Type *v29; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v30; // rax
  char *v31; // r12
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v32; // rdi
  unsigned __int64 v33; // rcx
  char *v34; // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // r8
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v40; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v41; // rbx
  _BYTE *v42; // r14
  __int32_t v43; // r13d
  _QWORD *v44; // rbx
  __int64 v45; // rax
  void (__fastcall **v46)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  std::vector<RBX::Reflection::Variant> *px; // rbp
  unsigned __int64 v48; // rbx
  const rbx::implementation::type_holder *holder; // rax
  volatile signed __int32 *v50; // rbx
  const RBX::Reflection::Type *v51; // rbx
  char *v52; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v54; // rbx
  boost::detail::sp_counted_base *v55; // rbx
  __m128i *v56; // rax
  boost::detail::sp_counted_base *v57; // rbx
  RBX *exception; // rbx
  const RBX::Reflection::Type **v60; // [rsp+8h] [rbp-240h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v61; // [rsp+10h] [rbp-238h]
  __int128 v62; // [rsp+20h] [rbp-228h] BYREF
  void *v63; // [rsp+30h] [rbp-218h]
  __int128 v64; // [rsp+38h] [rbp-210h]
  void *v65; // [rsp+48h] [rbp-200h]
  char v66; // [rsp+50h] [rbp-1F8h]
  char v67[13]; // [rsp+51h] [rbp-1F7h] BYREF
  __int16 v68; // [rsp+5Eh] [rbp-1EAh]
  void *v69; // [rsp+60h] [rbp-1E8h]
  char v70; // [rsp+68h] [rbp-1E0h]
  char v71[11]; // [rsp+69h] [rbp-1DFh] BYREF
  int v72; // [rsp+74h] [rbp-1D4h]
  void *v73; // [rsp+78h] [rbp-1D0h]
  __int128 v74; // [rsp+80h] [rbp-1C8h] BYREF
  void *v75; // [rsp+90h] [rbp-1B8h]
  char k; // [rsp+98h] [rbp-1B0h] BYREF
  char v77; // [rsp+99h] [rbp-1AFh] BYREF
  void *ptr; // [rsp+A8h] [rbp-1A0h]
  __int128 v79; // [rsp+B0h] [rbp-198h] BYREF
  void *v80; // [rsp+C0h] [rbp-188h]
  __int128 v81; // [rsp+C8h] [rbp-180h] BYREF
  void *v82; // [rsp+D8h] [rbp-170h]
  __int128 v83; // [rsp+E0h] [rbp-168h] BYREF
  void *v84; // [rsp+F0h] [rbp-158h]
  char v85; // [rsp+F8h] [rbp-150h] BYREF
  __int128 v86; // [rsp+100h] [rbp-148h] BYREF
  void *v87; // [rsp+110h] [rbp-138h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+120h] [rbp-128h] BYREF
  volatile signed __int32 *v89; // [rsp+130h] [rbp-118h]
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v90; // [rsp+138h] [rbp-110h]
  boost::shared_ptr<std::vector<RBX::Reflection::Variant> > rhs; // [rsp+140h] [rbp-108h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v92; // [rsp+150h] [rbp-F8h]
  volatile signed __int32 *v93; // [rsp+158h] [rbp-F0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+160h] [rbp-E8h] BYREF
  boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *v95; // [rsp+170h] [rbp-D8h]
  char *v96; // [rsp+178h] [rbp-D0h]
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v97; // [rsp+180h] [rbp-C8h]
  __int64 v98; // [rsp+188h] [rbp-C0h]
  __m128i v99; // [rsp+190h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+1A0h] [rbp-A8h] BYREF
  unsigned __int64 v101; // [rsp+210h] [rbp-38h]

  v95 = a1;
  v101 = __readfsqword(0x28u);
  if ( !stru_2A20C10.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "LUA API not implemented yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  valueTable = 0;
  RBX::WebParser::parseJSONTable(a3, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard);
  if ( valueTable.px )
  {
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    v3 = (char *)&v62;
    v62 = 0;
    v63 = 0;
    LOBYTE(v62) = 4;
    *(_WORD *)((char *)&v62 + 1) = 25705;
    BYTE3(v62) = 0;
    v64 = 0;
    v65 = 0;
    LOBYTE(v64) = 8;
    *(_DWORD *)((char *)&v64 + 1) = 1701667182;
    BYTE5(v64) = 0;
    v67[12] = 0;
    v68 = 0;
    v69 = 0;
    v66 = 22;
    strcpy(v67, "description");
    v72 = 0;
    v73 = 0;
    v70 = 20;
    strcpy(v71, "bundleType");
    v74 = 0;
    v75 = 0;
    strcpy((char *)&v74, "\nitems");
    v99 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::moveConstruct_func);
    while ( 1 )
    {
      v4 = (unsigned __int8)*v3;
      if ( (v4 & 1) != 0 )
      {
        v5 = (char *)*((_QWORD *)v3 + 2);
        v6 = *((_QWORD *)v3 + 1);
        if ( !v6 )
          goto LABEL_10;
      }
      else
      {
        v5 = v3 + 1;
        v6 = v4 >> 1;
        if ( !v6 )
        {
LABEL_10:
          v8 = 0;
          goto LABEL_15;
        }
      }
      v7 = v6 & 1;
      if ( v6 == 1 )
      {
        v8 = 0;
        if ( v7 )
          goto LABEL_14;
      }
      else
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
        if ( v7 )
LABEL_14:
          v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
      }
LABEL_15:
      v98 = 2147483649LL;
      v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    2147483649u
                  * ((21
                    * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                     ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                      ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)v3,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( v12.node_ )
      {
        std::string::basic_string(&k, v3);
        v13 = &v77;
        if ( (k & 1) != 0 )
          v13 = (char *)ptr;
        v14 = *v13;
        if ( (unsigned int)(v14 + 128) <= 0x17F )
          v14 = (*__ctype_toupper_loc())[v14];
        *v13 = v14;
        v15 = (unsigned __int8)*v3;
        if ( (v15 & 1) != 0 )
          v16 = *((_QWORD *)v3 + 1);
        else
          v16 = v15 >> 1;
        v17 = (const RBX::Reflection::Type **)(&v12.node_->value_base_.data_.data_.align_ + 3);
        if ( v16 != 5
          || (unsigned int)std::string::compare(v3, 0, -1, "items", 5)
          || (v18 = *v17,
              RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v18) )
        {
          v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v61.px->table_,
                  &k);
          v19[3] = *((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3);
          if ( v19 + 3 != v17 )
          {
            v20 = v19[4];
            if ( v20 )
            {
              (*(void (__fastcall **)(_QWORD *))(v20 + 16))(v19 + 5);
              v19[4] = 0;
            }
            v21 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 4);
            if ( v21 )
            {
              (*v21)(&v12.node_->value_base_.data_.data_.align_ + 5, (__int64)(v19 + 5));
              v19[4] = *((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 4);
            }
          }
LABEL_31:
          if ( (k & 1) != 0 )
            operator delete(ptr);
          goto LABEL_33;
        }
        v22 = *v17;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v22 )
          RBX::throw_runtime_error("Variant cast failed");
        v23 = *((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 4);
        v24 = &v12.node_->value_base_.data_.data_.align_ + 5;
        if ( !v23 )
          v24 = 0;
        v90 = *v24;
        v25 = v24[1];
        if ( v25 )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v25 + 8LL), 1u);
        v89 = (volatile signed __int32 *)v25;
        v79 = 0;
        v80 = 0;
        LOBYTE(v79) = 4;
        *(_WORD *)((char *)&v79 + 1) = 25705;
        BYTE3(v79) = 0;
        v81 = 0;
        v82 = 0;
        LOBYTE(v81) = 8;
        strcpy((char *)&v81 + 1, "name");
        v83 = 0;
        v84 = 0;
        LOBYTE(v83) = 8;
        strcpy((char *)&v83 + 1, "type");
        boost::make_shared<std::vector<RBX::Reflection::Variant>>();
        v26 = **(const RBX::Reflection::Type ****)&v90;
        v27 = **(_QWORD **)&v90 == *(_QWORD *)(*(_QWORD *)&v90 + 8LL);
        v96 = v3;
        if ( v27 )
        {
LABEL_94:
          if ( (v81 & 1) != 0 )
            operator delete(v82);
          if ( (v79 & 1) != 0 )
            operator delete(v80);
          v52 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          &v61.px->table_,
                          &k);
          *((_QWORD *)v52 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
          rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant>>*)0>(
            (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v52 + 32),
            &rhs);
          pi = rhs.pn.pi_;
          if ( rhs.pn.pi_ )
          {
            if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v54 = v89;
          if ( v89 )
          {
            if ( !_InterlockedSub(v89 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
              if ( !_InterlockedSub(v54 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
            }
          }
          goto LABEL_31;
        }
        while ( 2 )
        {
          v60 = v26;
          v51 = *v26;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v51 )
            goto LABEL_91;
          v28 = *v60;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v28 )
            RBX::throw_runtime_error("Variant cast failed");
          v29 = v60[1];
          boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
          v30 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)(v60 + 2);
          if ( !v29 )
            v30 = 0;
          v97 = v30;
          v31 = (char *)&v79;
LABEL_46:
          v33 = (unsigned __int8)*v31;
          if ( (v33 & 1) != 0 )
          {
            v34 = (char *)*((_QWORD *)v31 + 2);
            v35 = *((_QWORD *)v31 + 1);
            if ( v35 )
              goto LABEL_48;
LABEL_52:
            v37 = 0;
LABEL_57:
            v32 = *v97;
            v40.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          v32,
                          v98
                        * ((21
                          * ((265 * ((~v37 + (v37 << 21)) ^ ((~v37 + (v37 << 21)) >> 24)))
                           ^ ((265 * ((~v37 + (v37 << 21)) ^ ((~v37 + (v37 << 21)) >> 24))) >> 14)))
                         ^ ((21
                           * ((265 * ((~v37 + (v37 << 21)) ^ ((~v37 + (v37 << 21)) >> 24)))
                            ^ ((265 * ((~v37 + (v37 << 21)) ^ ((~v37 + (v37 << 21)) >> 24))) >> 14))) >> 28)),
                          (const std::string *)v31,
                          (const std::equal_to<std::string > *)&v32->funcs_[(unsigned __int8)v32->current_]).node_;
            if ( v40.node_ )
            {
              v41 = v92;
              std::string::basic_string(&__x, v31);
              v42 = (char *)&__x._type + 1;
              if ( ((__int64)__x._type & 1) != 0 )
                v42 = *(_BYTE **)__x.value.data;
              v43 = (char)*v42;
              if ( (unsigned int)(v43 + 128) <= 0x17F )
                v43 = (*__ctype_toupper_loc())[v43];
              *v42 = v43;
              v44 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v41,
                      &__x);
              v44[3] = *((_QWORD *)&v40.node_->value_base_.data_.data_.align_ + 3);
              if ( v44 + 3 != (_QWORD *)&v40.node_->value_base_.data_.data_.align_ + 3 )
              {
                v45 = v44[4];
                if ( v45 )
                {
                  (*(void (__fastcall **)(_QWORD *))(v45 + 16))(v44 + 5);
                  v44[4] = 0;
                }
                v46 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v40.node_->value_base_.data_.data_.align_ + 4);
                if ( v46 )
                {
                  (*v46)(&v40.node_->value_base_.data_.data_.align_ + 5, (__int64)(v44 + 5));
                  v44[4] = *((_QWORD *)&v40.node_->value_base_.data_.data_.align_ + 4);
                }
              }
              if ( ((__int64)__x._type & 1) != 0 )
                operator delete(*(void **)__x.value.data);
            }
            v31 += 24;
            if ( v31 == &v85 )
            {
              px = (std::vector<RBX::Reflection::Variant> *)rhs.px;
              __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
              __x.value.holder = 0;
              *(_QWORD *)__x.value.data = v92;
              *(_QWORD *)&__x.value.data[8] = v93;
              v3 = v96;
              if ( v93 )
                _InterlockedAdd(v93 + 2, 1u);
              if ( !(_BYTE)byte_2A0A8B0 && __cxa_guard_acquire(&byte_2A0A8B0) )
              {
                xmmword_2A0A898 = (__int128)_mm_load_si128(&v99);
                qword_2A0A8A8 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::destruct_func;
                __cxa_guard_release(&byte_2A0A8B0);
              }
              __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0A898;
              v48 = *((_QWORD *)px + 1);
              if ( v48 >= *((_QWORD *)px + 2) )
              {
                std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(px, &__x);
                if ( __x.value.holder )
                  __x.value.holder->destruct(__x.value.data);
              }
              else
              {
                *(_QWORD *)v48 = __x._type;
                *(_QWORD *)(v48 + 8) = 0;
                if ( __x.value.holder )
                {
                  __x.value.holder->moveConstruct(__x.value.data, (char *)(v48 + 16));
                  holder = __x.value.holder;
                }
                else
                {
                  holder = 0;
                }
                *(_QWORD *)(v48 + 8) = holder;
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
                *((_QWORD *)px + 1) += 112LL;
              }
              v50 = v93;
              if ( v93 )
              {
                if ( !_InterlockedSub(v93 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
                  if ( !_InterlockedSub(v50 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
                }
              }
LABEL_91:
              v26 = v60 + 14;
              if ( v60 + 14 == *(const RBX::Reflection::Type ***)(*(_QWORD *)&v90 + 8LL) )
              {
                if ( (v83 & 1) != 0 )
                  operator delete(v84);
                goto LABEL_94;
              }
              continue;
            }
            goto LABEL_46;
          }
          break;
        }
        v34 = v31 + 1;
        v35 = v33 >> 1;
        if ( !v35 )
          goto LABEL_52;
LABEL_48:
        v36 = v35 & 1;
        if ( v35 == 1 )
        {
          v37 = 0;
          if ( !v36 )
            goto LABEL_57;
        }
        else
        {
          v38 = v36 - v35;
          v37 = 0;
          do
          {
            v39 = v37 ^ (*v34 + (v37 >> 2) + (v37 << 6) + 2654435769u);
            v37 = v39 ^ (v34[1] + (v39 >> 2) + (v39 << 6) + 2654435769u);
            v34 += 2;
            v38 += 2LL;
          }
          while ( v38 );
          if ( !v36 )
            goto LABEL_57;
        }
        v37 ^= (v37 << 6) + 2654435769u + (v37 >> 2) + *v34;
        goto LABEL_57;
      }
LABEL_33:
      v3 += 24;
      if ( v3 == &k )
      {
        a0 = v61;
        if ( v61.pn.pi_ )
          _InterlockedAdd(&v61.pn.pi_->use_count_, 1u);
        boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
          v95,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)v11.node_, &a0));
        v55 = a0.pn.pi_;
        if ( a0.pn.pi_ )
        {
          if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 2))(v55);
            if ( !_InterlockedSub(&v55->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
          }
        }
        if ( (v74 & 1) != 0 )
        {
          operator delete(v75);
          if ( (v70 & 1) == 0 )
          {
LABEL_114:
            if ( (v66 & 1) == 0 )
              goto LABEL_115;
            goto LABEL_131;
          }
        }
        else if ( (v70 & 1) == 0 )
        {
          goto LABEL_114;
        }
        operator delete(v73);
        if ( (v66 & 1) == 0 )
        {
LABEL_115:
          if ( (v64 & 1) == 0 )
            goto LABEL_116;
          goto LABEL_132;
        }
LABEL_131:
        operator delete(v69);
        if ( (v64 & 1) == 0 )
        {
LABEL_116:
          if ( (v62 & 1) == 0 )
          {
LABEL_118:
            if ( v61.pn.pi_ )
            {
              if ( !_InterlockedSub(&v61.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)())v61.pn.pi_->_vptr$sp_counted_base + 2))();
                if ( !_InterlockedSub(&v61.pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)())v61.pn.pi_->_vptr$sp_counted_base + 3))();
              }
            }
            goto LABEL_124;
          }
LABEL_117:
          operator delete(v63);
          goto LABEL_118;
        }
LABEL_132:
        operator delete(v65);
        if ( (v62 & 1) == 0 )
          goto LABEL_118;
        goto LABEL_117;
      }
    }
  }
  v56 = (__m128i *)operator new(0x30u);
  v87 = v56;
  v86 = xmmword_3E8C20;
  strcpy(v56[1].m128i_i8, "in not valid Json");
  *v56 = _mm_loadu_si128((const __m128i *)((char *)&stru_427077.attachment1.px + 3));
  boost::function1<void,std::string>::operator()(a2, &v86);
  if ( (v86 & 1) != 0 )
    operator delete(v87);
LABEL_124:
  v57 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ )
  {
    if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
      if ( !_InterlockedSub(&v57->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x1449f50 | Name: _Z22Class_getDescriptorPtrPN3RBX12AssetServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::AssetService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A210D0;
  if ( !qword_2A210D0 )
  {
    if ( !(_BYTE)byte_2A21410 )
    {
      if ( __cxa_guard_acquire(&byte_2A21410) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A210D8,
          v2,
          "AssetService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A210D8, &dso_handle);
        __cxa_guard_release(&byte_2A21410);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A210D8;
    qword_2A210D0 = (RBX::Reflection::ClassDescriptor *)&unk_2A210D8;
  }
  return result;
}


// Address: 0x144a040 | Name: _Z16Class_getNamePtrPN3RBX12AssetServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AssetService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A21418;
  if ( !qword_2A21418 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A21418 = result;
  }
  return result;
}


// Address: 0x144a070 | Name: _Z22Class_getDescriptorPtrPN3RBX14InventoryPagesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::InventoryPages *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A21428;
  if ( !qword_2A21428 )
  {
    if ( !(_BYTE)byte_2A21768 )
    {
      if ( __cxa_guard_acquire(&byte_2A21768) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A21430,
          DescriptorPtr,
          "InventoryPages",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A21430, &dso_handle);
        __cxa_guard_release(&byte_2A21768);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A21430;
    qword_2A21428 = (RBX::Reflection::ClassDescriptor *)&unk_2A21430;
  }
  return result;
}


// Address: 0x144a160 | Name: _Z16Class_getNamePtrPN3RBX14InventoryPagesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::InventoryPages *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A21770;
  if ( !qword_2A21770 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A21770 = result;
  }
  return result;
}


// Address: 0x144a190 | Name: _Z22Class_getDescriptorPtrPN3RBX11EmotesPagesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::EmotesPages *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A21780;
  if ( !qword_2A21780 )
  {
    if ( !(_BYTE)byte_2A21AC0 )
    {
      if ( __cxa_guard_acquire(&byte_2A21AC0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::InventoryPages *)&byte_2A21AC0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A21788,
          DescriptorPtr,
          "EmotesPages",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A21788, &dso_handle);
        __cxa_guard_release(&byte_2A21AC0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A21788;
    qword_2A21780 = (RBX::Reflection::ClassDescriptor *)&unk_2A21788;
  }
  return result;
}


// Address: 0x144a280 | Name: _Z16Class_getNamePtrPN3RBX11EmotesPagesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::EmotesPages *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A21AC8;
  if ( !qword_2A21AC8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A21AC8 = result;
  }
  return result;
}


// Address: 0x144a2b0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12AssetService9AssetTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::AssetService::AssetType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
}


// Address: 0x144a2c0 | Name: j__ZN3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEE9singletonEv();
}


// Address: 0x144ec30 | Name: _ZN3RBXL36getAssetThumbnailAsyncHandleResponseEN5boost10shared_ptrINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEENS1_ISt9exceptionEES8_NS0_8functionIFvNS1_IKNS_10Reflection5TupleEEEEEENSC_IFvS8_EEE
void __fastcall RBX::getAssetThumbnailAsyncHandleResponse(
        const std::string **a1,
        _QWORD *a2,
        __int64 a3,
        const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *a4,
        _QWORD *a5)
{
  const char *v6; // rax
  const std::string *v9; // rdx
  const char *v10; // rdx
  __m128i *v11; // rax
  bool v12; // r15
  int v13; // eax
  bool v14; // cl
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Number n; // rbp
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  __int64 v20; // rax
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Number v21; // rbx
  unsigned __int64 v22; // rdx
  bool v23; // r15
  __int64 v24; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v26; // rbx
  bool v27; // [rsp+Fh] [rbp-B9h]
  RBX::json::Value v28; // [rsp+10h] [rbp-B8h] BYREF
  int args; // [rsp+24h] [rbp-A4h] BYREF
  RBX::json::Document v30; // [rsp+28h] [rbp-A0h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> a0; // [rsp+40h] [rbp-88h] BYREF
  __int128 v32; // [rsp+50h] [rbp-78h] BYREF
  void *v33; // [rsp+60h] [rbp-68h]
  __int128 v34; // [rsp+68h] [rbp-60h] BYREF
  void *v35; // [rsp+78h] [rbp-50h]
  __int128 v36; // [rsp+80h] [rbp-48h] BYREF
  void *ptr; // [rsp+90h] [rbp-38h]

  if ( *a2 )
  {
    v6 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    RBX::format((RBX *)&v36, "AssetService:getAssetThumbnailAsync() web request got exception: %s", v6);
    boost::function1<void,std::string>::operator()(a5, &v36);
    if ( (v36 & 1) != 0 )
      operator delete(ptr);
  }
  else if ( *a1 )
  {
    RBX::json::parse(&v30, *a1);
    if ( RBX::json::Document::hasError(&v30) )
    {
      v9 = *a1;
      if ( (*(_BYTE *)*a1 & 1) != 0 )
        v10 = (const char *)*((_QWORD *)v9 + 2);
      else
        v10 = (char *)v9 + 1;
      RBX::format((RBX *)&v34, "AssetService:getAssetThumbnailAsync() Response JSON Invalid: %s", v10);
      boost::function1<void,std::string>::operator()(a5, &v34);
      if ( (v34 & 1) != 0 )
        operator delete(v35);
    }
    else
    {
      v28 = RBX::json::Value::operator[](&v30, "Final");
      if ( RBX::json::Value::is<bool>(&v28) )
      {
        v28 = RBX::json::Value::operator[](&v30, "Final");
        v12 = RBX::json::Value::get<bool>(&v28, 0);
      }
      else
      {
        v12 = 0;
      }
      v28 = RBX::json::Value::operator[](&v30, "substitutionType");
      if ( RBX::json::Value::is<int>(&v28) )
      {
        v28 = RBX::json::Value::operator[](&v30, "substitutionType");
        v13 = RBX::json::Value::get<int>(&v28, 0);
      }
      else
      {
        v28 = RBX::json::Value::operator[](&v30, (const char *)&stru_407F28.cframe0.rotation.elt[0][0] + 2);
        v14 = RBX::json::Value::is<int>(&v28);
        v13 = 0;
        if ( v14 )
        {
          v28 = RBX::json::Value::operator[](&v30, (const char *)&stru_407F28.cframe0.rotation.elt[0][0] + 2);
          v13 = RBX::json::Value::get<int>(&v28, 0);
        }
      }
      v27 = v13 == 0;
      args = 2;
      boost::make_shared<RBX::Reflection::Tuple,int>(&v28, &args);
      n = v28.value->data_.n;
      *(_QWORD *)n.i64 = RBX::Reflection::Type::getSingleton<std::string>();
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v20 = *(_QWORD *)(n.i64 + 8);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v20 == &xmmword_29F1EE8 )
      {
        std::string::operator=((soap *)(n.i64 + 16), a3, v16, v17, v18, v19);
      }
      else
      {
        if ( v20 )
        {
          (*(void (__fastcall **)(int64_t))(v20 + 16))(n.i64 + 16);
          *(_QWORD *)(n.i64 + 8) = 0;
        }
        std::string::basic_string(n.i64 + 16, a3);
        *(_QWORD *)(n.i64 + 8) = &xmmword_29F1EE8;
      }
      v21 = v28.value->data_.n;
      *(_QWORD *)(v21.i64 + 112) = RBX::Reflection::Type::getSingleton<bool>();
      if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
      {
        *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
        qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
        __cxa_guard_release(&byte_29F1F20);
      }
      v23 = v27 && v12;
      v24 = *(_QWORD *)(v21.i64 + 120);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v24 == &xmmword_29F1F08 )
      {
        *(_BYTE *)(v21.i64 + 128) = v23;
      }
      else
      {
        if ( v24 )
        {
          (*(void (__fastcall **)(int64_t))(v24 + 16))(v21.i64 + 128);
          *(_QWORD *)(v21.i64 + 120) = 0;
        }
        *(_BYTE *)(v21.i64 + 128) = v23;
        *(_QWORD *)(v21.i64 + 120) = &xmmword_29F1F08;
      }
      a0 = (boost::shared_ptr<const RBX::Reflection::Tuple>)v28;
      if ( *(_QWORD *)&v28.isDead )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v28.isDead + 8LL), 1u);
      boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
        a4,
        (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v22, &a0));
      pi = a0.pn.pi_;
      if ( a0.pn.pi_ )
      {
        if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v26 = *(volatile signed __int32 **)&v28.isDead;
      if ( *(_QWORD *)&v28.isDead )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v28.isDead + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
    }
    RBX::json::Document::~Document(&v30);
  }
  else
  {
    v11 = (__m128i *)operator new(0x50u);
    v33 = v11;
    v32 = xmmword_3EA090;
    strcpy(v11[1].m128i_i8, "AssetThumbnailAsync() web request returned no response");
    *v11 = _mm_loadu_si128((const __m128i *)&xmmword_46E1AA);
    boost::function1<void,std::string>::operator()(a5, &v32);
    if ( (v32 & 1) != 0 )
      operator delete(v33);
  }
}


// Address: 0x14625e0 | Name: _GLOBAL__sub_I_AssetService.cpp
void __cdecl GLOBAL__sub_I_AssetService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+10h] [rbp-68h]
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]
  __m128i v9; // [rsp+50h] [rbp-28h] BYREF
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v12; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v13; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v15; // 0:r8.1,8:r9.8

  qword_2A20BE8 = (__int64)boost::system::generic_category();
  qword_2A20BF0 = (__int64)boost::system::generic_category();
  qword_2A20BF8 = (__int64)boost::system::system_category();
  dword_2A20C00 = FLog::RegisterInt("CreatePlacePerMinute", &dword_285C3D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A20C04 = FLog::RegisterInt("CreatePlacePerPlayerPerMinute", &dword_285C3E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A20C08 = FLog::RegisterInt("SavePlacePerMinute", &dword_285C3F8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A20C10.value = 0;
  stru_2A20C10.name = "GetBundleDetailsAPI";
  dword_2A20C20 = FLog::RegisterFlag("GetBundleDetailsAPI", &stru_2A20C10, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A20C28.value = 0;
  stru_2A20C28.name = "InventoryFetchUseInventoryApi";
  dword_2A20C38 = FLog::RegisterFlag("InventoryFetchUseInventoryApi", &stru_2A20C28, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A20C40.value = 0;
  stru_2A20C40.name = (const char *)&stru_469183;
  dword_2A20C50 = FLog::RegisterFlag((const char *)&stru_469183, &stru_2A20C40, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::AssetService *)&stru_469183);
  v10.preferred = (const RBX::Reflection::Descriptor *)&unk_2A57AA8;
  v10.isDeprecated = 1;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A20C58,
    DescriptorPtr,
    "GetCreatorAssetID",
    RBX::Security::Permissions::None,
    v10);
  qword_2A20C58[0] = &off_28B7B78;
  qword_2A20CB8 = (__int64)RBX::AssetService::getCreatorAssetID;
  xmmword_2A20CC0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,long ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,long (long),1> *)qword_2A20C58,
    "creationID");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,long ()(long),1>::~BoundYieldFuncDesc,
    qword_2A20C58,
    &dso_handle);
  v7 = 0;
  ptr = 0;
  v9.m128i_i8[0] = 0;
  v9.m128i_i64[1] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,long ()(std::string,long,std::string),3>::BoundYieldFuncDesc(
    (RBX::AssetService *)&unk_2A20CD0,
    (RBX::OnDemandInstance *)RBX::AssetService::createPlaceAsync,
    0,
    (const char *)&stru_446962.weld.px + 6,
    "placeName",
    "templatePlaceID",
    "description",
    (__int64)&v7,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128(&v9));
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,long ()(std::string,long,std::string),3>::~BoundYieldFuncDesc,
    &unk_2A20CD0,
    &dso_handle);
  v7 = 0;
  ptr = 0;
  v9.m128i_i8[0] = 0;
  v9.m128i_i64[1] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,long ()(boost::shared_ptr<RBX::Instance>,std::string,long,std::string),4>::BoundYieldFuncDesc(
    (RBX::AssetService *)&unk_2A20D58,
    (RBX::OnDemandInstance *)RBX::AssetService::createPlaceInPlayerInventoryAsync,
    0,
    "CreatePlaceInPlayerInventoryAsync",
    (const char *)&stru_446962.character.px + 7,
    "placeName",
    "templatePlaceID",
    "description",
    (__int64)&v7,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128(&v9));
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,long ()(boost::shared_ptr<RBX::Instance>,std::string,long,std::string),4>::~BoundYieldFuncDesc,
    &unk_2A20D58,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::AssetService *)RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,long ()(boost::shared_ptr<RBX::Instance>,std::string,long,std::string),4>::~BoundYieldFuncDesc);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A20DE8,
    v1,
    "SavePlaceAsync",
    RBX::Security::Permissions::None,
    v11);
  qword_2A20DE8[0] = &off_28B7DE8;
  xmmword_2A20E48 = (unsigned __int64)RBX::AssetService::savePlaceAsync;
  qword_2A20E28 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A20DE8,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::AssetService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A20E58,
    v2,
    "GetGamePlacesAsync",
    RBX::Security::Permissions::None,
    v12);
  qword_2A20E58[0] = &off_28B7E28;
  xmmword_2A20EB8 = (unsigned __int64)RBX::AssetService::getGamePlacesAsync;
  qword_2A20E98 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A20E58,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::AssetService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A20EC8,
    v3,
    "GetAssetIdsForPackage",
    RBX::Security::Permissions::None,
    v13);
  qword_2A20EC8[0] = &off_28B7C78;
  qword_2A20F28 = (__int64)RBX::AssetService::getAssetIdsForPackage;
  xmmword_2A20F30 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (long),1> *)qword_2A20EC8,
    "packageAssetId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A20EC8,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::AssetService *)RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A20F40,
    v4,
    "GetBundleDetailsAsync",
    RBX::Security::Permissions::None,
    v14);
  qword_2A20F40[0] = &off_28B7CD8;
  qword_2A20FA0 = (__int64)RBX::AssetService::getDetailsForBundle;
  xmmword_2A20FA8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (long),1> *)qword_2A20F40,
    (const char *)&stru_446962.character.pn.pi_ + 6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A20F40,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::AssetService *)RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::~BoundYieldFuncDesc);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A20FB8,
    v5,
    "GetBundleDetailsSync",
    RBX::Security::Permissions::RobloxScript,
    v15);
  qword_2A20FB8[0] = &off_28B7D18;
  qword_2A21020 = (__int64)RBX::AssetService::getDetailsForBundleSync;
  xmmword_2A21028 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::AssetService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::AssetService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (long),1> *)qword_2A20FB8,
    (const char *)&stru_446962.character.pn.pi_ + 6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::AssetService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::~BoundFuncDesc,
    qword_2A20FB8,
    &dso_handle);
  LOBYTE(v7) = 0;
  *((_QWORD *)&v7 + 1) = 0;
  attributes.preferred = (const RBX::Reflection::Descriptor *)v7;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long,G3D::Vector2,int),3>::BoundYieldFuncDesc(
    (RBX::AssetService *)&unk_2A21038,
    (RBX::OnDemandInstance *)RBX::AssetService::getAssetThumbnailAsync,
    0,
    (const char *)&stru_469183.descriptor + 4,
    "assetId",
    "thumbnailSize",
    (const char *)&stru_3ED900,
    RBX::Security::Permissions::None,
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::AssetService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long,G3D::Vector2,int),3>::~BoundYieldFuncDesc,
    &unk_2A21038,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  dword_2A21AD4 = 0;
  RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
  dword_2A21AD8 = 0;
  RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
}


