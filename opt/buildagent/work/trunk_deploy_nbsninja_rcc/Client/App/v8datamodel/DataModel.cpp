// Address: 0x1559c10 | Name: _ZN3RBX9DataModel10fetchAssetENS_9ContentIdE
_OWORD *__fastcall RBX::DataModel::fetchAsset(_OWORD *a1, __int64 a2, const RBX::ContentId *a3)
{
  RBX::ContentProvider *v4; // r12
  const std::string *AssetTypeNone; // rax
  std::istream *v6; // rbx
  volatile signed __int32 *v7; // r15
  std::istream *stream[2]; // [rsp+0h] [rbp-38h] BYREF

  v4 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(a2 + 136));
  AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
  RBX::ContentProvider::getContentSync((boost::shared_ptr<std::istream > *)stream, v4, a3, AssetTypeNone, 1, 1);
  v6 = stream[0];
  v7 = (volatile signed __int32 *)stream[1];
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  RBX::Serializer::loadInstances(v6, stream[0]);
  RBX::LuaSourceContainer::blockingLoadLinkedScriptsForInstances(v4, stream[0]);
  *a1 = *(_OWORD *)stream;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  return a1;
}


// Address: 0x1559d40 | Name: _ZN3RBX9DataModel15fetchAssetsListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEE
RBX::DataModel *__fastcall RBX::DataModel::fetchAssetsList(
        RBX::DataModel *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > urls)
{
  boost::detail::sp_counted_base *pi; // rbx
  int (**v3)(void); // rax
  int (*v4)(void); // rbx
  int (*i)(void); // r14
  const RBX::Reflection::Type *v6; // r12
  const RBX::Reflection::Type *v7; // rbp
  char *v8; // rsi
  __m128i *v9; // rax
  boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *v10; // rsi
  boost::unique_future<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > future; // rax
  const RBX::Reflection::Type *type; // r13
  const rbx::implementation::type_holder *holder; // rbp
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *v16; // rax
  volatile signed __int32 *v17; // rbx
  const std::string *AssetTypeModel; // rax
  void (__fastcall *v19)(boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > **, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > **, __int64); // rax
  boost::detail::sp_if_not_array<std::vector<RBX::Reflection::Variant> >::type v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rcx
  volatile signed __int32 *v23; // rax
  _QWORD *v24; // r12
  _QWORD *v25; // r13
  std::vector<RBX::Reflection::Variant> *v26; // r14
  __int64 v27; // rax
  unsigned __int64 v28; // r15
  const rbx::implementation::type_holder *v29; // rax
  __int128 v30; // xmm0
  RBX::DataModel *v31; // r14
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // r15
  volatile signed __int32 *v34; // rbx
  void **v35; // rbx
  void **v36; // rax
  void **v37; // rbp
  void *v38; // rdi
  const boost::system::error_category *v40; // rbx
  boost::function<void (boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> >)> callback; // [rsp+0h] [rbp-158h]
  volatile signed __int32 *callback_16; // [rsp+10h] [rbp-148h]
  volatile signed __int32 *callback_24; // [rsp+18h] [rbp-140h]
  std::vector<RBX::Reflection::Variant> *v44[2]; // [rsp+20h] [rbp-138h] BYREF
  void *ptr; // [rsp+30h] [rbp-128h]
  void *v46[2]; // [rsp+40h] [rbp-118h] BYREF
  void *v47; // [rsp+50h] [rbp-108h]
  rbx::implementation::type_holder *v48; // [rsp+60h] [rbp-F8h]
  unsigned __int64 v49; // [rsp+68h] [rbp-F0h] BYREF
  boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *v50; // [rsp+70h] [rbp-E8h] BYREF
  volatile signed __int32 *v51; // [rsp+78h] [rbp-E0h]
  boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *v52; // [rsp+88h] [rbp-D0h]
  volatile signed __int32 *v53; // [rsp+90h] [rbp-C8h]
  RBX::DataModel *v54; // [rsp+98h] [rbp-C0h]
  __m128i v55; // [rsp+A0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned __int64 v57; // [rsp+120h] [rbp-38h]

  v54 = this;
  v57 = __readfsqword(0x28u);
  if ( !urls.pn.pi_->_vptr$sp_counted_base )
    RBX::throw_runtime_error("GetObjectsList was not passed a valid list of urls", urls.px);
  pi = urls.pn.pi_;
  callback.functor.bound_memfunc_ptr.obj_ptr = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)((char *)urls.px + 136));
  *(_OWORD *)v46 = 0;
  v47 = 0;
  v3 = pi->_vptr$sp_counted_base;
  v4 = *pi->_vptr$sp_counted_base;
  for ( i = v3[1]; i != v4; v4 = (int (*)(void))((char *)v4 + 112) )
  {
    v6 = *(const RBX::Reflection::Type **)v4;
    if ( RBX::Reflection::Type::getSingleton<std::string>() == v6 )
    {
      v7 = *(const RBX::Reflection::Type **)v4;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v7 )
        RBX::throw_runtime_error("Variant cast failed");
      v8 = (char *)v4 + 16;
      if ( !*((_QWORD *)v4 + 1) )
        v8 = 0;
      std::string::basic_string(&__x, v8);
      std::string::basic_string(v44, &__x);
      RBX::ContentId::CorrectBackslash((std::string *)v44);
      v9 = (__m128i *)v46[1];
      if ( v46[1] >= v47 )
      {
        std::vector<RBX::ContentId>::__push_back_slow_path<RBX::ContentId>(
          (std::vector<RBX::ContentId> *)v46,
          (RBX::ContentId *)v44);
        if ( ((__int64)v44[0] & 1) != 0 )
          operator delete(ptr);
        if ( ((__int64)__x._type & 1) == 0 )
          continue;
      }
      else
      {
        *((_QWORD *)v46[1] + 2) = ptr;
        *v9 = _mm_load_si128((const __m128i *)v44);
        *(_OWORD *)v44 = 0;
        ptr = 0;
        v46[1] = (char *)v46[1] + 24;
        if ( ((__int64)__x._type & 1) == 0 )
          continue;
      }
      operator delete(*(void **)__x.value.data);
    }
  }
  boost::make_shared<boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>();
  v10 = v52;
  future = boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>::get_future(v52);
  type = __x._type;
  holder = __x.value.holder;
  if ( __x.value.holder )
  {
    _InterlockedAdd((volatile signed __int32 *)&__x.value.holder->moveConstruct, 1u);
    v14 = (volatile signed __int32 *)__x.value.holder;
    *(_OWORD *)&__x._type = 0;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          v10,
          future.future_.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
  }
  else
  {
    *(_OWORD *)&__x._type = 0;
  }
  v15 = (volatile signed __int32 *)__x.value.holder;
  if ( __x.value.holder )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&__x.value.holder->moveConstruct, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        v10,
        future.future_.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = v52;
  v17 = v53;
  if ( v53 )
  {
    _InterlockedAdd(v53 + 2, 1u);
    _InterlockedAdd(v17 + 2, 1u);
    _InterlockedAdd(v17 + 2, 1u);
    v49 = 0;
    _InterlockedAdd(v17 + 2, 1u);
    _InterlockedAdd(v17 + 2, 1u);
    _InterlockedAdd(v17 + 2, 1u);
    _InterlockedAdd(v17 + 2, 1u);
    v50 = v16;
    v51 = v17;
    _InterlockedAdd(v17 + 2, 1u);
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v10,
        future.future_.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v10,
        future.future_.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v10,
        future.future_.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
    v49 = (unsigned __int64)off_28C4238;
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v10,
        future.future_.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v10,
        future.future_.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  else
  {
    v50 = v52;
    v51 = 0;
    v49 = (unsigned __int64)off_28C4238;
  }
  *((_QWORD *)&callback.functor.data + 1) = v17;
  v48 = (rbx::implementation::type_holder *)holder;
  AssetTypeModel = RBX::ContentProvider::getAssetTypeModel();
  LODWORD(callback.vtable) = 1;
  RBX::ContentProvider::loadContentList(
    (RBX::ContentProvider *)callback.functor.bound_memfunc_ptr.obj_ptr,
    (const std::vector<RBX::ContentId> *)v46,
    2.0,
    (const std::string *)&v49,
    (__int64)AssetTypeModel,
    RBX::HttpResultJob::Http_AsyncInline,
    1,
    callback);
  if ( v49 )
  {
    if ( (v49 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > **, boost::promise<boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > **, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v50, &v50, 2);
    }
    v49 = 0;
  }
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( !type )
  {
    v40 = boost::future_category();
    (*((void (__fastcall **)(std::vector<RBX::Reflection::Variant> **, const boost::system::error_category *, __int64))v40->_vptr$error_category
     + 3))(
      v44,
      v40,
      4);
    std::logic_error::logic_error(&__x, v44);
    if ( ((__int64)v44[0] & 1) != 0 )
      operator delete(ptr);
    *(_DWORD *)__x.value.data = 4;
    *(_QWORD *)&__x.value.data[8] = v40;
    __x._type = (const RBX::Reflection::Type *)off_2878E28;
    boost::throw_exception<boost::future_uninitialized>((const boost::future_uninitialized *)&__x);
  }
  (*((void (__fastcall **)(const RBX::Reflection::Type *, _QWORD))type->_vptr$Descriptor + 3))(type, 0);
  v20 = boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v21 = (__int64 *)(*((__int64 (__fastcall **)(const RBX::Reflection::Type *, _QWORD, boost::detail::sp_counted_base *))type->_vptr$Descriptor
                    + 6))(
                     type,
                     0,
                     v20.pn.pi_);
  v22 = *v21;
  v23 = (volatile signed __int32 *)v21[1];
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  callback_24 = v23;
  if ( v22 )
  {
    v24 = *(_QWORD **)v22;
    v25 = *(_QWORD **)(v22 + 8);
    if ( *(_QWORD **)v22 != v25 )
    {
      v55 = _mm_unpacklo_epi64(
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>::construct_func,
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>::moveConstruct_func);
      do
      {
        v26 = v44[0];
        __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
        __x.value.holder = 0;
        *(_QWORD *)__x.value.data = *v24;
        v27 = v24[1];
        *(_QWORD *)&__x.value.data[8] = v27;
        if ( v27 )
          _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 1u);
        if ( !(_BYTE)byte_2A2EAB0 && __cxa_guard_acquire(&byte_2A2EAB0) )
        {
          xmmword_2A2EA98 = (__int128)_mm_load_si128(&v55);
          qword_2A2EAA8 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>::destruct_func;
          __cxa_guard_release(&byte_2A2EAB0);
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2EA98;
        v28 = *((_QWORD *)v26 + 1);
        if ( v28 >= *((_QWORD *)v26 + 2) )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v26, &__x);
          if ( __x.value.holder )
            __x.value.holder->destruct(__x.value.data);
        }
        else
        {
          *(_QWORD *)v28 = __x._type;
          *(_QWORD *)(v28 + 8) = 0;
          if ( __x.value.holder )
          {
            __x.value.holder->moveConstruct(__x.value.data, (char *)(v28 + 16));
            v29 = __x.value.holder;
          }
          else
          {
            v29 = 0;
          }
          *(_QWORD *)(v28 + 8) = v29;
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
          *((_QWORD *)v26 + 1) += 112LL;
        }
        v24 += 2;
      }
      while ( v24 != v25 );
    }
  }
  v30 = *(_OWORD *)v44;
  v44[1] = 0;
  v31 = v54;
  *(_OWORD *)v54 = v30;
  v44[0] = 0;
  if ( callback_24 )
  {
    if ( !_InterlockedSub(callback_24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)callback_24 + 16LL))(callback_24);
      if ( !_InterlockedSub(callback_24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)callback_24 + 24LL))(callback_24);
    }
  }
  v32 = (volatile signed __int32 *)v44[1];
  v33 = (volatile signed __int32 *)v48;
  if ( v44[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v44[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  if ( callback_16 )
  {
    if ( !_InterlockedSub(callback_16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)callback_16 + 16LL))(callback_16);
      if ( !_InterlockedSub(callback_16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)callback_16 + 24LL))(callback_16);
    }
  }
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  v34 = v53;
  if ( v53 )
  {
    if ( !_InterlockedSub(v53 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v35 = (void **)v46[0];
  if ( v46[0] )
  {
    v36 = (void **)v46[1];
    if ( v46[1] == v46[0] )
    {
      v38 = v46[0];
    }
    else
    {
      do
      {
        v37 = v36 - 3;
        if ( (*(_BYTE *)(v36 - 3) & 1) != 0 )
          operator delete(*(v36 - 1));
        v36 = v37;
      }
      while ( v35 != v37 );
      v38 = v46[0];
    }
    v46[1] = v35;
    operator delete(v38);
  }
  return v31;
}


// Address: 0x155a890 | Name: _ZN3RBX9DataModel15fetchAssetAsyncENS_9ContentIdEN5boost8functionIFvNS2_10shared_ptrIKNSt3__16vectorINS4_INS_8InstanceEEENS5_9allocatorIS8_EEEEEEEEENS3_IFvNS5_12basic_stringIcNS5_11char_traitsIcEENS9_IcEEEEEEE
__int64 (__fastcall *__fastcall RBX::DataModel::fetchAssetAsync(
        __int64 a1,
        const RBX::ContentId *a2,
        __int64 a3,
        __int64 *a4))(__int128 *, __int128 *, __int64)
{
  RBX::ContentProvider *v6; // r15
  __int64 v7; // rax
  __int64 v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  __int64 v15; // rdi
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  __int64 v18; // rdi
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  __int64 v21; // rdi
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  __int64 v24; // rdi
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  __int64 v27; // rdi
  const std::string *AssetTypeNone; // rax
  void (__fastcall *v29)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  __int64 (__fastcall *result)(__int128 *, __int128 *, __int64); // rax
  __int64 v32; // rdi
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 callback; // [rsp+0h] [rbp-238h]
  volatile signed __int32 *callback_16; // [rsp+10h] [rbp-228h]
  unsigned __int64 callback_24; // [rsp+18h] [rbp-220h]
  __int128 v36; // [rsp+20h] [rbp-218h] BYREF
  __int64 v37; // [rsp+30h] [rbp-208h]
  __int64 v38; // [rsp+38h] [rbp-200h]
  __int128 v39; // [rsp+40h] [rbp-1F8h] BYREF
  __int64 v40; // [rsp+50h] [rbp-1E8h]
  __int128 v41; // [rsp+58h] [rbp-1E0h]
  __int64 obj_ptr; // [rsp+68h] [rbp-1D0h]
  __int128 v43; // [rsp+70h] [rbp-1C8h] BYREF
  __int64 v44; // [rsp+80h] [rbp-1B8h]
  __int64 v45; // [rsp+88h] [rbp-1B0h]
  __int128 v46; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-198h]
  __int128 v48; // [rsp+A8h] [rbp-190h]
  __int64 v49; // [rsp+B8h] [rbp-180h]
  __int128 v50; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-168h]
  __int64 v52; // [rsp+D8h] [rbp-160h]
  __int128 v53; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v54; // [rsp+F0h] [rbp-148h]
  __int128 v55; // [rsp+F8h] [rbp-140h]
  __int64 v56; // [rsp+108h] [rbp-130h]
  __int128 v57; // [rsp+110h] [rbp-128h] BYREF
  __int64 v58; // [rsp+120h] [rbp-118h]
  __int64 v59; // [rsp+128h] [rbp-110h]
  __int128 v60; // [rsp+130h] [rbp-108h] BYREF
  __int64 v61; // [rsp+140h] [rbp-F8h]
  __int128 v62; // [rsp+148h] [rbp-F0h]
  __int64 v63; // [rsp+158h] [rbp-E0h]
  __int128 v64; // [rsp+160h] [rbp-D8h] BYREF
  __int64 v65; // [rsp+170h] [rbp-C8h]
  __int64 v66; // [rsp+178h] [rbp-C0h]
  __int128 v67; // [rsp+180h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+190h] [rbp-A8h]
  __int128 v69; // [rsp+198h] [rbp-A0h]
  __int64 v70; // [rsp+1A8h] [rbp-90h]
  __int128 v71; // [rsp+1B0h] [rbp-88h] BYREF
  __int64 v72; // [rsp+1C0h] [rbp-78h]
  __int64 v73; // [rsp+1C8h] [rbp-70h]
  __int128 v74; // [rsp+1D0h] [rbp-68h] BYREF
  __int64 v75; // [rsp+1E0h] [rbp-58h]
  unsigned __int64 v76; // [rsp+1E8h] [rbp-50h] BYREF
  _QWORD v77[3]; // [rsp+1F0h] [rbp-48h] BYREF
  __int128 v78; // [rsp+208h] [rbp-30h]

  v6 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(a1 + 136));
  RBX::weak_from<RBX::ContentProvider>(v6);
  *(_OWORD *)&callback.functor.obj_ptr = v78;
  if ( *((_QWORD *)&v78 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v78 + 1) + 12LL), 1u);
  callback.functor.bound_memfunc_ptr.obj_ptr = 0;
  v7 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    callback.functor.bound_memfunc_ptr.obj_ptr = *(void **)a3;
    if ( (v7 & 1) != 0 )
    {
      v37 = *(_QWORD *)(a3 + 24);
      v36 = *(_OWORD *)(a3 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 8, &v36, 0);
    }
  }
  v38 = 0;
  v8 = *a4;
  if ( *a4 )
  {
    v38 = *a4;
    if ( (v8 & 1) != 0 )
    {
      v40 = a4[3];
      v39 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v39, 0);
    }
  }
  v41 = *(_OWORD *)&callback.functor.obj_ptr;
  if ( *((_QWORD *)&callback.functor.data + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&callback.functor.data + 1) + 12LL), 1u);
  obj_ptr = 0;
  if ( callback.functor.bound_memfunc_ptr.obj_ptr )
  {
    obj_ptr = (__int64)callback.functor.bound_memfunc_ptr.obj_ptr;
    if ( (*(&callback.functor.data + 16) & 1) != 0 )
    {
      v44 = v37;
      v43 = v36;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)callback.functor.bound_memfunc_ptr.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL))(
        &v36,
        &v43,
        0);
    }
  }
  v45 = 0;
  if ( v38 )
  {
    v45 = v38;
    if ( (v38 & 1) != 0 )
    {
      v47 = v40;
      v46 = v39;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v38 & 0xFFFFFFFFFFFFFFFELL))(&v39, &v46, 0);
    }
  }
  v76 = 0;
  v48 = v41;
  if ( *((_QWORD *)&v41 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 12LL), 1u);
  v49 = 0;
  if ( obj_ptr )
  {
    v49 = obj_ptr;
    if ( (obj_ptr & 1) != 0 )
    {
      v51 = v44;
      v50 = v43;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(&v43, &v50, 0);
    }
  }
  v52 = 0;
  if ( v45 )
  {
    v52 = v45;
    if ( (v45 & 1) != 0 )
    {
      v54 = v47;
      v53 = v46;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v45 & 0xFFFFFFFFFFFFFFFELL))(&v46, &v53, 0);
    }
  }
  v55 = v48;
  if ( *((_QWORD *)&v48 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 12LL), 1u);
  v56 = 0;
  if ( v49 )
  {
    v56 = v49;
    if ( (v49 & 1) != 0 )
    {
      v58 = v51;
      v57 = v50;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v49 & 0xFFFFFFFFFFFFFFFELL))(&v50, &v57, 0);
    }
  }
  v59 = 0;
  if ( v52 )
  {
    v59 = v52;
    if ( (v52 & 1) != 0 )
    {
      v61 = v54;
      v60 = v53;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v60, 0);
    }
  }
  v62 = v55;
  if ( *((_QWORD *)&v55 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v55 + 1) + 12LL), 1u);
  v63 = 0;
  if ( v56 )
  {
    v63 = v56;
    if ( (v56 & 1) != 0 )
    {
      v65 = v58;
      v64 = v57;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v56 & 0xFFFFFFFFFFFFFFFELL))(&v57, &v64, 0);
    }
  }
  v66 = 0;
  if ( v59 )
  {
    v66 = v59;
    if ( (v59 & 1) != 0 )
    {
      v68 = v61;
      v67 = v60;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v59 & 0xFFFFFFFFFFFFFFFELL))(&v60, &v67, 0);
    }
  }
  v69 = v62;
  if ( *((_QWORD *)&v62 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v62 + 1) + 12LL), 1u);
  v70 = 0;
  if ( v63 )
  {
    v70 = v63;
    if ( (v63 & 1) != 0 )
    {
      v72 = v65;
      v71 = v64;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(&v64, &v71, 0);
    }
  }
  v73 = 0;
  if ( v66 )
  {
    v73 = v66;
    if ( (v66 & 1) != 0 )
    {
      v75 = v68;
      v74 = v67;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v66 & 0xFFFFFFFFFFFFFFFELL))(&v67, &v74, 0);
    }
  }
  v9 = (char *)operator new(0x50u);
  *(_QWORD *)v9 = v69;
  v10 = *((_QWORD *)&v69 + 1);
  *((_QWORD *)v9 + 1) = *((_QWORD *)&v69 + 1);
  if ( v10 )
    _InterlockedAdd((volatile signed __int32 *)(v10 + 12), 1u);
  *((_QWORD *)v9 + 2) = 0;
  v11 = v70;
  if ( v70 )
  {
    *((_QWORD *)v9 + 2) = v70;
    if ( (v11 & 1) != 0 )
    {
      *((_QWORD *)v9 + 5) = v72;
      *(_OWORD *)(v9 + 24) = v71;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v71, v9 + 24, 0);
    }
  }
  *((_QWORD *)v9 + 6) = 0;
  v12 = v73;
  if ( v73 )
  {
    *((_QWORD *)v9 + 6) = v73;
    if ( (v12 & 1) != 0 )
    {
      *((_QWORD *)v9 + 9) = v75;
      *(_OWORD *)(v9 + 56) = v74;
      v77[0] = v9;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(&v74, v9 + 56, 0);
      v77[0] = v9;
      if ( !v73 )
        goto LABEL_77;
      if ( (v73 & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v73 & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&v74, &v74, 2);
      }
    }
    v73 = 0;
  }
  else
  {
    v77[0] = v9;
  }
LABEL_77:
  if ( v70 )
  {
    if ( (v70 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v70 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v71, &v71, 2);
    }
    v70 = 0;
  }
  v15 = *((_QWORD *)&v69 + 1);
  if ( *((_QWORD *)&v69 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v69 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  if ( v66 )
  {
    if ( (v66 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v66 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v67, &v67, 2);
    }
    v66 = 0;
  }
  if ( v63 )
  {
    if ( (v63 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v64, &v64, 2);
    }
    v63 = 0;
  }
  v18 = *((_QWORD *)&v62 + 1);
  if ( *((_QWORD *)&v62 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v62 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  if ( v59 )
  {
    if ( (v59 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v59 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v60, &v60, 2);
    }
    v59 = 0;
  }
  if ( v56 )
  {
    if ( (v56 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v57, &v57, 2);
    }
    v56 = 0;
  }
  v21 = *((_QWORD *)&v55 + 1);
  if ( *((_QWORD *)&v55 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v55 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
  v76 = (unsigned __int64)off_28C4258;
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v53, &v53, 2);
    }
    v52 = 0;
  }
  if ( v49 )
  {
    if ( (v49 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v50, &v50, 2);
    }
    v49 = 0;
  }
  v24 = *((_QWORD *)&v48 + 1);
  if ( *((_QWORD *)&v48 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  if ( v45 )
  {
    if ( (v45 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v45 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v46, &v46, 2);
    }
    v45 = 0;
  }
  if ( obj_ptr )
  {
    if ( (obj_ptr & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v43, &v43, 2);
    }
    obj_ptr = 0;
  }
  v27 = *((_QWORD *)&v41 + 1);
  if ( *((_QWORD *)&v41 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
  AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
  LODWORD(callback.vtable) = 1;
  RBX::ContentProvider::loadContent(
    (RBX::Instance *)v6,
    a2,
    30.0,
    (const std::string *)&v76,
    AssetTypeNone,
    RBX::HttpResultJob::Http_AsyncInline,
    1,
    callback);
  if ( v76 )
  {
    if ( (v76 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(v77, v77, 2);
    }
    v76 = 0;
  }
  if ( v38 )
  {
    if ( (v38 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v39, &v39, 2);
    }
    v38 = 0;
  }
  result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))callback_24;
  if ( callback_24 )
  {
    if ( (callback_24 & 1) == 0 )
    {
      result = *(__int64 (__fastcall **)(__int128 *, __int128 *, __int64))(callback_24 & 0xFFFFFFFFFFFFFFFELL);
      if ( result )
        result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))result(&v36, &v36, 2);
    }
  }
  if ( callback_16 && !_InterlockedSub(callback_16 + 3, 1u) )
    result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)callback_16 + 24LL))(callback_16);
  v32 = *((_QWORD *)&v78 + 1);
  if ( *((_QWORD *)&v78 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v78 + 1) + 12LL), 1u) )
      return (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32);
  }
  return result;
}


// Address: 0x155bab0 | Name: _ZN3RBX9DataModel31insertAssetAndJoinIfLegacyAsyncENS_9ContentIdEN5boost8functionIFvNS2_10shared_ptrIKNSt3__16vectorINS4_INS_8InstanceEEENS5_9allocatorIS8_EEEEEEEEENS3_IFvNS5_12basic_stringIcNS5_11char_traitsIcEENS9_IcEEEEEEE
__int64 (__fastcall *__fastcall RBX::DataModel::insertAssetAndJoinIfLegacyAsync(
        __int64 a1,
        const RBX::ContentId *a2,
        __int64 a3,
        __int64 *a4))(__int128 *, __int128 *, __int64)
{
  RBX::ContentProvider *v6; // r15
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rbx
  volatile signed __int32 *v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v15; // rdi
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v18; // rdi
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v21; // rdi
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rdi
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v27; // rdi
  const std::string *AssetTypeNone; // rax
  void (__fastcall *v29)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  __int64 (__fastcall *result)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v32; // rdi
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,RBX::Serializer::Metadata,boost::shared_ptr<std::exception>)> callback; // [rsp+0h] [rbp-2A8h]
  volatile signed __int32 *v34; // [rsp+20h] [rbp-288h]
  unsigned __int64 v35; // [rsp+28h] [rbp-280h]
  __int128 v36; // [rsp+30h] [rbp-278h] BYREF
  __int64 v37; // [rsp+40h] [rbp-268h]
  __int64 v38; // [rsp+48h] [rbp-260h]
  __int128 v39; // [rsp+50h] [rbp-258h] BYREF
  __int64 v40; // [rsp+60h] [rbp-248h]
  __int128 v41; // [rsp+70h] [rbp-238h]
  volatile signed __int32 *v42; // [rsp+80h] [rbp-228h]
  unsigned __int64 v43; // [rsp+88h] [rbp-220h]
  __int128 v44; // [rsp+90h] [rbp-218h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-208h]
  __int64 v46; // [rsp+A8h] [rbp-200h]
  __int128 v47; // [rsp+B0h] [rbp-1F8h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-1E8h]
  __int128 v49; // [rsp+D0h] [rbp-1D8h]
  volatile signed __int32 *v50; // [rsp+E0h] [rbp-1C8h]
  unsigned __int64 v51; // [rsp+E8h] [rbp-1C0h]
  __int128 v52; // [rsp+F0h] [rbp-1B8h] BYREF
  __int64 v53; // [rsp+100h] [rbp-1A8h]
  __int64 v54; // [rsp+108h] [rbp-1A0h]
  __int128 v55; // [rsp+110h] [rbp-198h] BYREF
  __int64 v56; // [rsp+120h] [rbp-188h]
  __int128 v57; // [rsp+130h] [rbp-178h]
  volatile signed __int32 *v58; // [rsp+140h] [rbp-168h]
  unsigned __int64 v59; // [rsp+148h] [rbp-160h]
  __int128 v60; // [rsp+150h] [rbp-158h] BYREF
  __int64 v61; // [rsp+160h] [rbp-148h]
  __int64 v62; // [rsp+168h] [rbp-140h]
  __int128 v63; // [rsp+170h] [rbp-138h] BYREF
  __int64 v64; // [rsp+180h] [rbp-128h]
  __int128 v65; // [rsp+190h] [rbp-118h]
  volatile signed __int32 *v66; // [rsp+1A0h] [rbp-108h]
  unsigned __int64 v67; // [rsp+1A8h] [rbp-100h]
  __int128 v68; // [rsp+1B0h] [rbp-F8h] BYREF
  __int64 v69; // [rsp+1C0h] [rbp-E8h]
  __int64 v70; // [rsp+1C8h] [rbp-E0h]
  __int128 v71; // [rsp+1D0h] [rbp-D8h] BYREF
  __int64 v72; // [rsp+1E0h] [rbp-C8h]
  __int128 v73; // [rsp+1F0h] [rbp-B8h]
  volatile signed __int32 *v74; // [rsp+200h] [rbp-A8h]
  unsigned __int64 v75; // [rsp+208h] [rbp-A0h]
  __int128 v76; // [rsp+210h] [rbp-98h] BYREF
  __int64 v77; // [rsp+220h] [rbp-88h]
  __int64 v78; // [rsp+228h] [rbp-80h]
  __int128 v79; // [rsp+230h] [rbp-78h] BYREF
  __int64 v80; // [rsp+240h] [rbp-68h]
  unsigned __int64 v81; // [rsp+250h] [rbp-58h] BYREF
  _QWORD v82[4]; // [rsp+258h] [rbp-50h] BYREF
  volatile signed __int32 *v83; // [rsp+278h] [rbp-30h]

  if ( !stru_2A2C838.value )
    RBX::throw_runtime_error("FFlagToolboxJointMigrationApi is false.");
  v6 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(a1 + 136));
  RBX::weak_from<RBX::ContentProvider>(v6);
  *((_QWORD *)&callback.functor.data + 1) = a1;
  callback.functor.bound_memfunc_ptr.obj_ptr = (void *)v82[3];
  v34 = v83;
  if ( v83 )
    _InterlockedAdd(v83 + 3, 1u);
  v35 = 0;
  v7 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v35 = *(_QWORD *)a3;
    if ( (v7 & 1) != 0 )
    {
      v37 = *(_QWORD *)(a3 + 24);
      v36 = *(_OWORD *)(a3 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 8, &v36, 0);
    }
  }
  v38 = 0;
  v8 = *a4;
  if ( *a4 )
  {
    v38 = *a4;
    if ( (v8 & 1) != 0 )
    {
      v40 = a4[3];
      v39 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v39, 0);
    }
  }
  v41 = *(_OWORD *)(&callback.functor.data + 8);
  v42 = v34;
  if ( v34 )
    _InterlockedAdd(v34 + 3, 1u);
  v43 = 0;
  if ( v35 )
  {
    v43 = v35;
    if ( (v35 & 1) != 0 )
    {
      v45 = v37;
      v44 = v36;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v35 & 0xFFFFFFFFFFFFFFFELL))(&v36, &v44, 0);
    }
  }
  v46 = 0;
  if ( v38 )
  {
    v46 = v38;
    if ( (v38 & 1) != 0 )
    {
      v48 = v40;
      v47 = v39;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v38 & 0xFFFFFFFFFFFFFFFELL))(&v39, &v47, 0);
    }
  }
  v81 = 0;
  v49 = v41;
  v50 = v42;
  if ( v42 )
    _InterlockedAdd(v42 + 3, 1u);
  v51 = 0;
  if ( v43 )
  {
    v51 = v43;
    if ( (v43 & 1) != 0 )
    {
      v53 = v45;
      v52 = v44;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(&v44, &v52, 0);
    }
  }
  v54 = 0;
  if ( v46 )
  {
    v54 = v46;
    if ( (v46 & 1) != 0 )
    {
      v56 = v48;
      v55 = v47;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(&v47, &v55, 0);
    }
  }
  v57 = v49;
  v58 = v50;
  if ( v50 )
    _InterlockedAdd(v50 + 3, 1u);
  v59 = 0;
  if ( v51 )
  {
    v59 = v51;
    if ( (v51 & 1) != 0 )
    {
      v61 = v53;
      v60 = v52;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(&v52, &v60, 0);
    }
  }
  v62 = 0;
  if ( v54 )
  {
    v62 = v54;
    if ( (v54 & 1) != 0 )
    {
      v64 = v56;
      v63 = v55;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(&v55, &v63, 0);
    }
  }
  v65 = v57;
  v66 = v58;
  if ( v58 )
    _InterlockedAdd(v58 + 3, 1u);
  v67 = 0;
  if ( v59 )
  {
    v67 = v59;
    if ( (v59 & 1) != 0 )
    {
      v69 = v61;
      v68 = v60;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v59 & 0xFFFFFFFFFFFFFFFELL))(&v60, &v68, 0);
    }
  }
  v70 = 0;
  if ( v62 )
  {
    v70 = v62;
    if ( (v62 & 1) != 0 )
    {
      v72 = v64;
      v71 = v63;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v62 & 0xFFFFFFFFFFFFFFFELL))(&v63, &v71, 0);
    }
  }
  v73 = v65;
  v74 = v66;
  if ( v66 )
    _InterlockedAdd(v66 + 3, 1u);
  v75 = 0;
  if ( v67 )
  {
    v75 = v67;
    if ( (v67 & 1) != 0 )
    {
      v77 = v69;
      v76 = v68;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(&v68, &v76, 0);
    }
  }
  v78 = 0;
  if ( v70 )
  {
    v78 = v70;
    if ( (v70 & 1) != 0 )
    {
      v80 = v72;
      v79 = v71;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v70 & 0xFFFFFFFFFFFFFFFELL))(&v71, &v79, 0);
    }
  }
  v9 = operator new(0x58u);
  *(_OWORD *)v9 = v73;
  v10 = v74;
  v9[2] = v74;
  if ( v10 )
    _InterlockedAdd(v10 + 3, 1u);
  v9[3] = 0;
  v11 = v75;
  if ( v75 )
  {
    v9[3] = v75;
    if ( (v11 & 1) != 0 )
    {
      v9[6] = v77;
      *((_OWORD *)v9 + 2) = v76;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v76, v9 + 4, 0);
    }
  }
  v9[7] = 0;
  v12 = v78;
  if ( v78 )
  {
    v9[7] = v78;
    if ( (v12 & 1) != 0 )
    {
      v9[10] = v80;
      *((_OWORD *)v9 + 4) = v79;
      v82[0] = v9;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(&v79, v9 + 8, 0);
      v82[0] = v9;
      if ( !v78 )
        goto LABEL_78;
      if ( (v78 & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&v79, &v79, 2);
      }
    }
    v78 = 0;
  }
  else
  {
    v82[0] = v9;
  }
LABEL_78:
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v76, &v76, 2);
    }
    v75 = 0;
  }
  v15 = v74;
  if ( v74 && !_InterlockedSub(v74 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  if ( v70 )
  {
    if ( (v70 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v70 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v71, &v71, 2);
    }
    v70 = 0;
  }
  if ( v67 )
  {
    if ( (v67 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v68, &v68, 2);
    }
    v67 = 0;
  }
  v18 = v66;
  if ( v66 && !_InterlockedSub(v66 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
  if ( v62 )
  {
    if ( (v62 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v63, &v63, 2);
    }
    v62 = 0;
  }
  if ( v59 )
  {
    if ( (v59 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v59 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v60, &v60, 2);
    }
    v59 = 0;
  }
  v21 = v58;
  if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
  v81 = (unsigned __int64)&off_28C4298;
  if ( v54 )
  {
    if ( (v54 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v55, &v55, 2);
    }
    v54 = 0;
  }
  if ( v51 )
  {
    if ( (v51 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v52, &v52, 2);
    }
    v51 = 0;
  }
  v24 = v50;
  if ( v50 && !_InterlockedSub(v50 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
  if ( v46 )
  {
    if ( (v46 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v47, &v47, 2);
    }
    v46 = 0;
  }
  if ( v43 )
  {
    if ( (v43 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v44, &v44, 2);
    }
    v43 = 0;
  }
  v27 = v42;
  if ( v42 && !_InterlockedSub(v42 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
  AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
  LODWORD(callback.vtable) = 1;
  RBX::ContentProvider::loadContentAndMetadata(
    (RBX::Instance *)v6,
    a2,
    30.0,
    (const std::string *)&v81,
    AssetTypeNone,
    RBX::HttpResultJob::Http_AsyncInline,
    1,
    callback);
  if ( v81 )
  {
    if ( (v81 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(v82, v82, 2);
    }
    v81 = 0;
  }
  if ( v38 )
  {
    if ( (v38 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v39, &v39, 2);
    }
    v38 = 0;
  }
  result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))v35;
  if ( v35 )
  {
    if ( (v35 & 1) == 0 )
    {
      result = *(__int64 (__fastcall **)(__int128 *, __int128 *, __int64))(v35 & 0xFFFFFFFFFFFFFFFELL);
      if ( result )
        result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))result(&v36, &v36, 2);
    }
  }
  if ( v34 && !_InterlockedSub(v34 + 3, 1u) )
    result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
  v32 = v83;
  if ( v83 )
  {
    if ( !_InterlockedSub(v83 + 3, 1u) )
      return (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
  }
  return result;
}


// Address: 0x155cd40 | Name: _ZN3RBX9DataModel14savePlaceAsyncENS_8Instance21SaveFilter_DEPRECATEDEN5boost8functionIFvbEEENS4_IFvNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEEE
void __fastcall RBX::DataModel::savePlaceAsync(
        RBX::DataModel *this,
        const RBX::Instance::SaveFilter_DEPRECATED saveFilter,
        __int64 a3,
        __int64 *a4)
{
  RBX::Time v6; // xmm0_8
  int v7; // eax
  int v8; // ecx
  char *v9; // rdi
  int v10; // edx
  int *v11; // rdx
  int v12; // edx
  _DWORD *v13; // rsi
  boost::detail::function::vtable_base *v14; // rax
  boost::detail::function::vtable_base *v15; // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (bool)> v18; // [rsp+0h] [rbp-D8h] BYREF
  boost::function<void (std::string)>_0 v19; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-98h] BYREF
  char *v21; // [rsp+50h] [rbp-88h]
  __int128 v22; // [rsp+60h] [rbp-78h] BYREF
  char *v23; // [rsp+70h] [rbp-68h]
  __int128 v24; // [rsp+80h] [rbp-58h] BYREF
  void *ptr; // [rsp+90h] [rbp-48h]
  __int128 v26; // [rsp+A0h] [rbp-38h] BYREF
  void *v27; // [rsp+B0h] [rbp-28h]

  if ( (__int64)(((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
               | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230))) <= 0 )
  {
    v27 = operator new(0x30u);
    v26 = *(_OWORD *)xmmword_3E71D0;
    strcpy((char *)v27, "Game:SavePlace placeID is not valid!");
    boost::function1<void,std::string>::operator()(a4, &v26);
    if ( (v26 & 1) == 0 )
      return;
    v9 = (char *)v27;
    goto LABEL_18;
  }
  v6.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( v6.sec - *((double *)this + 84) <= 60.0 )
  {
    v7 = *((_DWORD *)this + 160);
    v10 = *((_DWORD *)this + 161);
    *((_DWORD *)this + 160) = v7 + 1;
    v8 = 0;
    if ( v10 >= 0 )
      v8 = v10;
  }
  else
  {
    *((double *)this + 84) = v6.sec;
    *((_QWORD *)this + 80) = 1;
    v7 = 0;
    v8 = 0;
  }
  *((_DWORD *)this + 161) = v8;
  v11 = (int *)*((_QWORD *)this + 83);
  if ( !v11 )
    v11 = (int *)*((_QWORD *)this + 81);
  v12 = *v11;
  v13 = (_DWORD *)*((_QWORD *)this + 82);
  if ( v13 )
    v12 += *v13 * v8;
  if ( v7 >= v12 )
  {
    ptr = operator new(0x30u);
    v24 = xmmword_3E6A90;
    strcpy((char *)ptr, "Game:SavePlace requests limit reached");
    boost::function1<void,std::string>::operator()(a4, &v24);
    if ( (v24 & 1) == 0 )
      return;
    v9 = (char *)ptr;
    goto LABEL_18;
  }
  if ( RBX::Players::frontendProcessing((const RBX::Instance *)((char *)this + 136), 1) )
  {
    v23 = (char *)operator new(0x50u);
    v22 = xmmword_3E6230;
    strcpy(v23, "Game:SavePlace can only be called from a server script, aborting save function");
    boost::function1<void,std::string>::operator()(a4, &v22);
    if ( (v22 & 1) == 0 )
      return;
    v9 = v23;
    goto LABEL_18;
  }
  if ( !RBX::Players::backendProcessing((const RBX::Instance *)((char *)this + 136), 1) )
  {
    v21 = (char *)operator new(0x40u);
    v20 = xmmword_3E8270;
    strcpy(v21, "Game:SavePlace could not determine if client or server");
    boost::function1<void,std::string>::operator()(a4, &v20);
    if ( (v20 & 1) == 0 )
      return;
    v9 = v21;
LABEL_18:
    operator delete(v9);
    return;
  }
  if ( boost::thread_detail::enter_once_region(&stru_2A2DD6C) )
  {
    RBX::Analytics::Event::trackEvent("Game", "SavePlace", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A2DD6C);
  }
  v19.vtable = 0;
  v14 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v19.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v14 & 1) != 0 )
      v19.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v14
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v19.functor,
        0);
  }
  v18.vtable = 0;
  v15 = (boost::detail::function::vtable_base *)*a4;
  if ( *a4 )
  {
    v18.vtable = (boost::detail::function::vtable_base *)*a4;
    if ( ((unsigned __int8)v15 & 1) != 0 )
      v18.functor = *(boost::detail::function::function_buffer *)(a4 + 1);
    else
      (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v15
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 1,
        &v18.functor,
        0);
  }
  RBX::DataModel::serverSavePlace(this, v18, v19);
  if ( v18.vtable )
  {
    if ( ((__int64)v18.vtable & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v18.functor, &v18.functor, 2);
    }
    v18.vtable = 0;
  }
  if ( v19.vtable && ((__int64)v19.vtable & 1) == 0 )
  {
    v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v17 )
      v17(&v19.functor, &v19.functor, 2);
  }
}


// Address: 0x155d270 | Name: _ZN3RBX9DataModel11loadContentENS_9ContentIdE
void __fastcall RBX::DataModel::loadContent(__int64 a1, const char *a2, __m128d a3)
{
  const char *v3; // rdx
  const char *v5; // rdx
  RBX::ContentProvider *v6; // rax
  __m128d v7; // xmm0
  const char *v8; // rdx
  RBX::ContentProvider *v9; // rax
  double v10; // xmm0_8
  __m128d *v11; // rdi
  double v12; // xmm3_8
  RBX::InsertService *inserted; // rax
  boost::detail::sp_counted_base *pi; // rbx
  char label[16]; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  boost::shared_ptr<std::istream > stream; // [rsp+20h] [rbp-58h] BYREF
  __m128d v18; // [rsp+30h] [rbp-48h]
  __m128d v19; // [rsp+40h] [rbp-38h]
  __m128d v20; // [rsp+50h] [rbp-28h]

  if ( *(_BYTE *)(a1 + 850) )
  {
    RBX::ContentId::getAssetId((RBX::ContentId *)label, (__int64)a2);
    if ( (label[0] & 1) != 0 )
      v3 = (const char *)ptr;
    else
      v3 = &label[1];
    RBX::Analytics::Event::trackEventWithoutThrottling("Error", "loadContent re-entrant", v3, 0, 0, 3);
    if ( (label[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    if ( (*a2 & 1) != 0 )
      v5 = (const char *)*((_QWORD *)a2 + 2);
    else
      v5 = a2 + 1;
    RBX::StandardOut::printf(MESSAGE_INFO, "DataModel Loading %s", v5);
    a3.m128d_f64[0] = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v20 = a3;
    v6 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(a1 + 136));
    v7 = 0;
    *(_OWORD *)label = 0;
    ptr = 0;
    strcpy(label, "\nPlace");
    RBX::ContentProvider::getContentSync(&stream, v6, (const RBX::ContentId *)a2, (const std::string *)label, 0, 0);
    if ( (label[0] & 1) != 0 )
      operator delete(ptr);
    v7.m128d_f64[0] = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v19 = v7;
    if ( *(_BYTE *)(a1 + 850) )
    {
      RBX::ContentId::getAssetId((RBX::ContentId *)label, (__int64)a2);
      if ( (label[0] & 1) != 0 )
        v8 = (const char *)ptr;
      else
        v8 = &label[1];
      RBX::Analytics::Event::trackEventWithoutThrottling("Error", "loadContent re-entrant post", v8, 0, 0, 3);
      if ( (label[0] & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      RBX::Serializer::load((std::istream *)stream.px, (RBX::DataModel *)a1);
      v9 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(a1 + 136));
      RBX::LuaSourceContainer::blockingLoadLinkedScripts(v9, (RBX::Instance *)(a1 + 136));
      v7.m128d_f64[0] = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v18 = v7;
      RBX::DataModel::updatePhysicsInstructions((RBX::DataModel *)a1);
      RBX::Workspace::joinAll(
        *(RBX::Workspace **)(a1 + 792),
        ((unsigned __int64)(*(_DWORD *)(*(_QWORD *)(a1 + 1840) + 4LL) - (unsigned int)*(_QWORD *)(a1 + 1840)) << 32)
      | (**(_DWORD **)(a1 + 1840) - (unsigned int)*(_QWORD *)(a1 + 1840)));
      RBX::PartInstance::convertToNewPhysicalPropRecursive((RBX::Instance *)(a1 + 136));
      v10 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v11 = *(__m128d **)(a1 + 792);
      v12 = v18.m128d_f64[0];
      v11[65] = _mm_sub_pd(_mm_unpacklo_pd(v19, v18), _mm_unpacklo_pd(v20, v19));
      v11[66].m128d_f64[0] = v10 - v12;
      RBX::Workspace::createTerrain((RBX::Workspace *)v11);
      if ( *(_BYTE *)(a1 + 850) != 1 )
      {
        if ( stru_2A2C720.value )
          *(_BYTE *)(a1 + 850) = 1;
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)(a1 + 416));
        if ( !stru_2A2C720.value )
          *(_BYTE *)(a1 + 850) = 1;
      }
      inserted = RBX::ServiceProvider::create<RBX::InsertService>((const RBX::ServiceProvider *)(a1 + 136));
      RBX::InsertService::lockAllowClientInsertModels(inserted);
    }
    pi = stream.pn.pi_;
    if ( stream.pn.pi_ )
    {
      if ( !_InterlockedSub(&stream.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x155d570 | Name: _ZN3RBX9DataModel18getRemoteBuildModeEv
bool __fastcall RBX::DataModel::getRemoteBuildMode(RBX::DataModel *this)
{
  return 0;
}


// Address: 0x155d580 | Name: _ZN3RBX9DataModel12httpGetAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESC_
void __fastcall RBX::DataModel::httpGetAsync(
        __int64 rdi0,
        unsigned __int8 *rsi0,
        RBX::HttpRequestType a3,
        __int64 *a4,
        __int64 *a5)
{
  unsigned __int64 v8; // rax
  int v9; // r12d
  __int64 v10; // rax
  void *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  _QWORD *v21; // r14
  __int64 v22; // rbx
  void **v23; // rbp
  std::runtime_error *exception; // rbx
  __int128 v25; // [rsp+0h] [rbp-198h] BYREF
  void *v26; // [rsp+10h] [rbp-188h]
  boost::arg<2> a2[8]; // [rsp+20h] [rbp-178h] BYREF
  __int128 v28; // [rsp+28h] [rbp-170h] BYREF
  __int64 v29; // [rsp+38h] [rbp-160h]
  boost::arg<1> a1[8]; // [rsp+40h] [rbp-158h] BYREF
  __int128 v31; // [rsp+48h] [rbp-150h] BYREF
  __int64 v32; // [rsp+58h] [rbp-140h]
  __int128 v33; // [rsp+60h] [rbp-138h] BYREF
  void *v34; // [rsp+70h] [rbp-128h]
  boost::function<void (std::string *,std::exception *)> v35; // [rsp+80h] [rbp-118h] BYREF
  boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v36; // [rsp+A0h] [rbp-F8h] BYREF
  RBX::Security::Identity identity; // [rsp+E8h] [rbp-B0h] BYREF
  char v38; // [rsp+100h] [rbp-98h]
  void *v39; // [rsp+110h] [rbp-88h]
  __int64 v40; // [rsp+128h] [rbp-70h]
  __int64 v41; // [rsp+130h] [rbp-68h]
  __int128 v42; // [rsp+140h] [rbp-58h]
  char v43; // [rsp+150h] [rbp-48h]
  void *ptr; // [rsp+160h] [rbp-38h]

  if ( *(_DWORD *)(rdi0 + 1968) != 3 )
  {
    v34 = operator new(0x40u);
    v33 = xmmword_3E71F0;
    strcpy((char *)v34, "Game:HttpGetAsync is only available in non-networked DMs");
    boost::function1<void,std::string>::operator()(a5, &v33);
    if ( (v33 & 1) == 0 )
      return;
    v11 = v34;
    goto LABEL_59;
  }
  v8 = *rsi0;
  if ( (v8 & 1) == 0 )
  {
    if ( v8 >> 1 )
      goto LABEL_4;
LABEL_13:
    *((_QWORD *)&v25 + 1) = 19456;
    v26 = 0;
    LOBYTE(v25) = 18;
    *(_QWORD *)((char *)&v25 + 1) = 0x5255207974706D45LL;
    boost::function1<void,std::string>::operator()(a5, &v25);
    if ( (v25 & 1) == 0 )
      return;
    v11 = v26;
    goto LABEL_59;
  }
  if ( !*((_QWORD *)rsi0 + 1) )
    goto LABEL_13;
LABEL_4:
  v9 = dword_2A2CC30;
  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      0);
  if ( v9 != 5 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&uri_string);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Http::Http((RBX::Http *)&identity, (const std::string *)rsi0, a3);
  *(_QWORD *)&a1[0].gap0 = 0;
  v10 = *a4;
  if ( *a4 )
  {
    *(_QWORD *)&a1[0].gap0 = *a4;
    if ( (v10 & 1) != 0 )
    {
      v32 = a4[3];
      v31 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v31, 0);
    }
  }
  *(_QWORD *)&a2[0].gap0 = 0;
  v12 = *a5;
  if ( *a5 )
  {
    *(_QWORD *)&a2[0].gap0 = *a5;
    if ( (v12 & 1) != 0 )
    {
      v29 = a5[3];
      v28 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v28, 0);
    }
  }
  boost::bind<void,std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::arg<1>,boost::arg<2>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
    &v36,
    RBX::DataModel::HttpHelper,
    (__int64)a1,
    (__int64)a2);
  boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &v35,
    (__int64)&v36);
  RBX::Http::get((RBX::Http *)&identity, (__int64 *)&v35, 0, v13, v14, v15);
  if ( v35.vtable )
  {
    if ( ((__int64)v35.vtable & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v35.functor, &v35.functor, 2);
    }
    v35.vtable = 0;
  }
  if ( v36.l_.a4_.t_.vtable )
  {
    if ( ((__int64)v36.l_.a4_.t_.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v36.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v36.l_.a4_.t_.functor, &v36.l_.a4_.t_.functor, 2);
    }
    v36.l_.a4_.t_.vtable = 0;
  }
  if ( v36.l_.a3_.t_.vtable )
  {
    if ( ((__int64)v36.l_.a3_.t_.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v36.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v36.l_.a3_.t_.functor, &v36.l_.a3_.t_.functor, 2);
    }
    v36.l_.a3_.t_.vtable = 0;
  }
  if ( *(_QWORD *)&a2[0].gap0 )
  {
    if ( (a2[0].gap0 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v28, &v28, 2);
    }
    *(_QWORD *)&a2[0].gap0 = 0;
  }
  if ( *(_QWORD *)&a1[0].gap0 )
  {
    if ( (a1[0].gap0 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a1[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v31, &v31, 2);
    }
    *(_QWORD *)&a1[0].gap0 = 0;
  }
  if ( (v43 & 1) != 0 )
    operator delete(ptr);
  v21 = (_QWORD *)*((_QWORD *)&v42 + 1);
  if ( *((_QWORD *)&v42 + 1) )
  {
    if ( v41 )
    {
      v22 = v40;
      v23 = *(void ***)(*((_QWORD *)&v42 + 1) + 8 * v40);
      do
      {
        v21[v22] = *v23;
        if ( ((_BYTE)v23[5] & 1) != 0 )
          operator delete(v23[7]);
        if ( ((_BYTE)v23[2] & 1) != 0 )
          operator delete(v23[4]);
        operator delete(v23);
        --v41;
        v23 = (void **)v21[v22];
      }
      while ( v23 );
      v21 = (_QWORD *)*((_QWORD *)&v42 + 1);
    }
    operator delete(v21);
    v42 = 0;
  }
  if ( (v38 & 1) != 0 )
  {
    v11 = v39;
LABEL_59:
    operator delete(v11);
  }
}


// Address: 0x155dc60 | Name: _ZN3RBX9DataModel13httpPostAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_NS_15HttpRequestTypeEN5boost8functionIFvS7_EEESC_
void __fastcall RBX::DataModel::httpPostAsync(
        __int64 rdi0,
        unsigned __int8 *rsi0,
        unsigned __int8 *a3,
        std::string *a4,
        RBX::HttpRequestType a5,
        __int64 *a6,
        __int64 *a7)
{
  unsigned __int64 v10; // rax
  int v11; // r14d
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  void *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  _QWORD *v22; // r14
  __int64 v23; // rbx
  void **v24; // rbp
  std::runtime_error *exception; // rbx
  __int128 v26; // [rsp+0h] [rbp-1A8h] BYREF
  void *v27; // [rsp+10h] [rbp-198h]
  boost::arg<2> a2[8]; // [rsp+20h] [rbp-188h] BYREF
  __int128 v29; // [rsp+28h] [rbp-180h] BYREF
  __int64 v30; // [rsp+38h] [rbp-170h]
  boost::arg<1> a1[8]; // [rsp+40h] [rbp-168h] BYREF
  __int128 v32; // [rsp+48h] [rbp-160h] BYREF
  __int64 v33; // [rsp+58h] [rbp-150h]
  __int128 v34; // [rsp+60h] [rbp-148h] BYREF
  void *v35; // [rsp+70h] [rbp-138h]
  std::string *contentType; // [rsp+80h] [rbp-128h]
  boost::function<void (std::string *,std::exception *)> v37; // [rsp+88h] [rbp-120h] BYREF
  boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v38; // [rsp+A8h] [rbp-100h] BYREF
  RBX::Security::Identity identity; // [rsp+F0h] [rbp-B8h] BYREF
  char v40; // [rsp+108h] [rbp-A0h]
  void *v41; // [rsp+118h] [rbp-90h]
  __int64 v42; // [rsp+130h] [rbp-78h]
  __int64 v43; // [rsp+138h] [rbp-70h]
  __int128 v44; // [rsp+148h] [rbp-60h]
  char v45; // [rsp+158h] [rbp-50h]
  void *ptr; // [rsp+168h] [rbp-40h]

  if ( *(_DWORD *)(rdi0 + 1968) != 3 )
  {
    v35 = operator new(0x40u);
    v34 = xmmword_3E6250;
    strcpy((char *)v35, "Game:HttpPostAsync is only available in non-networked DMs");
    boost::function1<void,std::string>::operator()(a7, &v34);
    if ( (v34 & 1) == 0 )
      return;
    v14 = v35;
    goto LABEL_62;
  }
  v10 = *rsi0;
  if ( (v10 & 1) == 0 )
  {
    if ( v10 >> 1 )
      goto LABEL_4;
LABEL_12:
    *((_QWORD *)&v26 + 1) = 19456;
    v27 = 0;
    LOBYTE(v26) = 18;
    *(_QWORD *)((char *)&v26 + 1) = 0x5255207974706D45LL;
    boost::function1<void,std::string>::operator()(a7, &v26);
    if ( (v26 & 1) == 0 )
      return;
    v14 = v27;
    goto LABEL_62;
  }
  if ( !*((_QWORD *)rsi0 + 1) )
    goto LABEL_12;
LABEL_4:
  contentType = a4;
  v11 = dword_2A2CCB0;
  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      0);
  if ( v11 != 5 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&uri_string);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Http::Http((RBX::Http *)&identity, (const std::string *)rsi0, a5);
  v12 = *a3;
  if ( (v12 & 1) != 0 )
    v13 = *((_QWORD *)a3 + 1);
  else
    v13 = v12 >> 1;
  *(_QWORD *)&a1[0].gap0 = 0;
  v15 = *a6;
  if ( *a6 )
  {
    *(_QWORD *)&a1[0].gap0 = *a6;
    if ( (v15 & 1) != 0 )
    {
      v33 = a6[3];
      v32 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v32, 0);
    }
  }
  *(_QWORD *)&a2[0].gap0 = 0;
  v16 = *a7;
  if ( *a7 )
  {
    *(_QWORD *)&a2[0].gap0 = *a7;
    if ( (v16 & 1) != 0 )
    {
      v30 = a7[3];
      v29 = *(_OWORD *)(a7 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a7 + 1, &v29, 0);
    }
  }
  boost::bind<void,std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::arg<1>,boost::arg<2>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
    &v38,
    RBX::DataModel::HttpHelper,
    (__int64)a1,
    (__int64)a2);
  boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &v37,
    (__int64)&v38);
  RBX::Http::post((RBX::Http *)&identity, (const std::string *)a3, contentType, v13 > 0x100, (__int64)&v37, 0);
  if ( v37.vtable )
  {
    if ( ((__int64)v37.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v37.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v37.functor, &v37.functor, 2);
    }
    v37.vtable = 0;
  }
  if ( v38.l_.a4_.t_.vtable )
  {
    if ( ((__int64)v38.l_.a4_.t_.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v38.l_.a4_.t_.functor, &v38.l_.a4_.t_.functor, 2);
    }
    v38.l_.a4_.t_.vtable = 0;
  }
  if ( v38.l_.a3_.t_.vtable )
  {
    if ( ((__int64)v38.l_.a3_.t_.vtable & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v38.l_.a3_.t_.functor, &v38.l_.a3_.t_.functor, 2);
    }
    v38.l_.a3_.t_.vtable = 0;
  }
  if ( *(_QWORD *)&a2[0].gap0 )
  {
    if ( (a2[0].gap0 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v29, &v29, 2);
    }
    *(_QWORD *)&a2[0].gap0 = 0;
  }
  if ( *(_QWORD *)&a1[0].gap0 )
  {
    if ( (a1[0].gap0 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a1[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v32, &v32, 2);
    }
    *(_QWORD *)&a1[0].gap0 = 0;
  }
  if ( (v45 & 1) != 0 )
    operator delete(ptr);
  v22 = (_QWORD *)*((_QWORD *)&v44 + 1);
  if ( *((_QWORD *)&v44 + 1) )
  {
    if ( v43 )
    {
      v23 = v42;
      v24 = *(void ***)(*((_QWORD *)&v44 + 1) + 8 * v42);
      do
      {
        v22[v23] = *v24;
        if ( ((_BYTE)v24[5] & 1) != 0 )
          operator delete(v24[7]);
        if ( ((_BYTE)v24[2] & 1) != 0 )
          operator delete(v24[4]);
        operator delete(v24);
        --v43;
        v24 = (void **)v22[v23];
      }
      while ( v24 );
      v22 = (_QWORD *)*((_QWORD *)&v44 + 1);
    }
    operator delete(v22);
    v44 = 0;
  }
  if ( (v40 & 1) != 0 )
  {
    v14 = v41;
LABEL_62:
    operator delete(v14);
  }
}


// Address: 0x155e370 | Name: _ZN3RBX9DataModel11getJobsInfoEv
std::vector<RBX::Reflection::Variant> **__fastcall RBX::DataModel::getJobsInfo(
        std::vector<RBX::Reflection::Variant> **a1,
        const rbx::implementation::type_holder *this)
{
  std::vector<RBX::Reflection::Variant> *v3; // r13
  unsigned __int64 v4; // rbx
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v6; // r13
  unsigned __int64 v7; // rbx
  const rbx::implementation::type_holder *v8; // rax
  std::vector<RBX::Reflection::Variant> *v9; // r13
  unsigned __int64 v10; // rbx
  const rbx::implementation::type_holder *v11; // rax
  std::vector<RBX::Reflection::Variant> *v12; // r13
  unsigned __int64 v13; // rbx
  const rbx::implementation::type_holder *v14; // rax
  std::vector<RBX::Reflection::Variant> *v15; // r13
  unsigned __int64 v16; // rbx
  const rbx::implementation::type_holder *v17; // rax
  std::vector<RBX::Reflection::Variant> *v18; // r13
  unsigned __int64 v19; // rbx
  const rbx::implementation::type_holder *v20; // rax
  std::vector<RBX::Reflection::Variant> *v21; // r13
  std::vector<RBX::Reflection::Variant> *v22; // rbp
  volatile signed __int32 *v23; // rbx
  unsigned __int64 v24; // rbx
  const rbx::implementation::type_holder *v25; // rax
  volatile signed __int32 *v26; // rbx
  int v27; // r8d
  __int64 v28; // rbx
  std::vector<RBX::Reflection::Variant> *v29; // rbp
  std::vector<RBX::Reflection::Variant> *v30; // rax
  std::vector<RBX::Reflection::Variant> *v31; // rax
  __int64 v32; // rbx
  volatile signed __int32 *v33; // r14
  std::vector<RBX::Reflection::Variant> *v34; // rdi
  volatile signed __int32 *v35; // rbx
  __m128i v37[2]; // [rsp+0h] [rbp-E8h] BYREF
  std::vector<RBX::Reflection::Variant> *v38; // [rsp+20h] [rbp-C8h] BYREF
  volatile signed __int32 *v39; // [rsp+28h] [rbp-C0h]
  std::vector<RBX::Reflection::Variant> *v40; // [rsp+30h] [rbp-B8h]
  volatile signed __int32 *v41; // [rsp+38h] [rbp-B0h]
  RBX::Reflection::Variant __x; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v43; // [rsp+B0h] [rbp-38h]

  v43 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v3 = v38;
  memset(v37, 0, 24);
  v37[0].m128i_i8[0] = 8;
  strcpy(&v37[0].m128i_i8[1], "name");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v37);
  *(_QWORD *)&__x.value.data[16] = 0;
  memset(v37, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v4 = *((_QWORD *)v3 + 1);
  if ( v4 < *((_QWORD *)v3 + 2) )
  {
    *(_QWORD *)v4 = __x._type;
    *(_QWORD *)(v4 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v4 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v4 + 8) = holder;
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
    *((_QWORD *)v3 + 1) += 112LL;
    if ( (v37[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_9;
LABEL_8:
    operator delete((void *)v37[1].m128i_i64[0]);
    goto LABEL_9;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v3, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v37[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_8;
LABEL_9:
  v6 = v38;
  v37[1].m128i_i64[0] = 0;
  v37[0].m128i_i8[0] = 32;
  *(__m128i *)((char *)v37 + 1) = _mm_loadu_si128((const __m128i *)&xmmword_45F64D);
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v37);
  *(_QWORD *)&__x.value.data[16] = v37[1].m128i_i64[0];
  memset(v37, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v7 = *((_QWORD *)v6 + 1);
  if ( v7 < *((_QWORD *)v6 + 2) )
  {
    *(_QWORD *)v7 = __x._type;
    *(_QWORD *)(v7 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v7 + 16));
      v8 = __x.value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)(v7 + 8) = v8;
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
    *((_QWORD *)v6 + 1) += 112LL;
    if ( (v37[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_17;
LABEL_16:
    operator delete((void *)v37[1].m128i_i64[0]);
    goto LABEL_17;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v6, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v37[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_16;
LABEL_17:
  v9 = v38;
  v37[1].m128i_i8[7] = 0;
  v37[0].m128i_i8[0] = 42;
  *(__m128i *)((char *)v37 + 1) = _mm_loadu_si128((const __m128i *)&xmmword_43C331);
  strcpy(&v37[0].m128i_i8[14], "erSecond");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v37);
  *(_QWORD *)&__x.value.data[16] = v37[1].m128i_i64[0];
  memset(v37, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v10 = *((_QWORD *)v9 + 1);
  if ( v10 < *((_QWORD *)v9 + 2) )
  {
    *(_QWORD *)v10 = __x._type;
    *(_QWORD *)(v10 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v10 + 16));
      v11 = __x.value.holder;
    }
    else
    {
      v11 = 0;
    }
    *(_QWORD *)(v10 + 8) = v11;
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
    *((_QWORD *)v9 + 1) += 112LL;
    if ( (v37[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_25;
LABEL_24:
    operator delete((void *)v37[1].m128i_i64[0]);
    goto LABEL_25;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v9, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v37[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_24;
LABEL_25:
  v12 = v38;
  v37[1].m128i_i8[1] = 0;
  v37[1].m128i_i16[1] = 0;
  v37[1].m128i_i32[1] = 0;
  v37[0].m128i_i8[0] = 30;
  strcpy(&v37[0].m128i_i8[1], "averageStepTime");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v37);
  *(_QWORD *)&__x.value.data[16] = v37[1].m128i_i64[0];
  memset(v37, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v13 = *((_QWORD *)v12 + 1);
  if ( v13 < *((_QWORD *)v12 + 2) )
  {
    *(_QWORD *)v13 = __x._type;
    *(_QWORD *)(v13 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v13 + 16));
      v14 = __x.value.holder;
    }
    else
    {
      v14 = 0;
    }
    *(_QWORD *)(v13 + 8) = v14;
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
    *((_QWORD *)v12 + 1) += 112LL;
    if ( (v37[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_33;
LABEL_32:
    operator delete((void *)v37[1].m128i_i64[0]);
    goto LABEL_33;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v12, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v37[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_32;
LABEL_33:
  v15 = v38;
  v37[0].m128i_i16[7] = 0;
  v37[1].m128i_i64[0] = 0;
  v37[0].m128i_i8[0] = 24;
  strcpy(&v37[0].m128i_i8[1], "averageError");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v37);
  *(_QWORD *)&__x.value.data[16] = v37[1].m128i_i64[0];
  memset(v37, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v16 = *((_QWORD *)v15 + 1);
  if ( v16 < *((_QWORD *)v15 + 2) )
  {
    *(_QWORD *)v16 = __x._type;
    *(_QWORD *)(v16 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v16 + 16));
      v17 = __x.value.holder;
    }
    else
    {
      v17 = 0;
    }
    *(_QWORD *)(v16 + 8) = v17;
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
    *((_QWORD *)v15 + 1) += 112LL;
    if ( (v37[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_41;
LABEL_40:
    operator delete((void *)v37[1].m128i_i64[0]);
    goto LABEL_41;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v15, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v37[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_40;
LABEL_41:
  v18 = v38;
  v37[0].m128i_i8[9] = 103;
  v37[0].m128i_i16[5] = 0;
  v37[0].m128i_i32[3] = 0;
  v37[1].m128i_i64[0] = 0;
  v37[0].m128i_i8[0] = 18;
  strcpy(&v37[0].m128i_i8[1], "isRunni");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v37);
  *(_QWORD *)&__x.value.data[16] = v37[1].m128i_i64[0];
  memset(v37, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v19 = *((_QWORD *)v18 + 1);
  if ( v19 < *((_QWORD *)v18 + 2) )
  {
    *(_QWORD *)v19 = __x._type;
    *(_QWORD *)(v19 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v19 + 16));
      v20 = __x.value.holder;
    }
    else
    {
      v20 = 0;
    }
    *(_QWORD *)(v19 + 8) = v20;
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
    *((_QWORD *)v18 + 1) += 112LL;
    if ( (v37[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_49;
LABEL_48:
    operator delete((void *)v37[1].m128i_i64[0]);
    goto LABEL_49;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v18, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v37[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_48;
LABEL_49:
  v21 = v40;
  v22 = v38;
  v23 = v39;
  if ( v39 )
    _InterlockedAdd(v39 + 2, 1u);
  __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __x.value.holder = 0;
  *(_QWORD *)__x.value.data = v22;
  *(_QWORD *)&__x.value.data[8] = v23;
  if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
  {
    *(__m128i *)&xmmword_29F1F28 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
    qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1F40);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F28;
  v24 = *((_QWORD *)v21 + 1);
  if ( v24 >= *((_QWORD *)v21 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v21, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v24 = __x._type;
    *(_QWORD *)(v24 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v24 + 16));
      v25 = __x.value.holder;
    }
    else
    {
      v25 = 0;
    }
    *(_QWORD *)(v24 + 8) = v25;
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
    *((_QWORD *)v21 + 1) += 112LL;
  }
  v26 = v39;
  if ( v39 )
  {
    if ( !_InterlockedSub(v39 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  memset(v37, 0, 24);
  RBX::TaskScheduler::getJobsInfo((std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *)v37);
  v28 = v37[0].m128i_i64[1];
  v29 = (std::vector<RBX::Reflection::Variant> *)v37[0].m128i_i64[0];
  v30 = v40;
  __x._type = (const RBX::Reflection::Type *)RBX::appendJobInfo;
  __x.value.holder = this;
  *(_QWORD *)__x.value.data = v40;
  if ( v37[0].m128i_i64[0] != v37[0].m128i_i64[1] )
  {
    do
    {
      v38 = v29;
      boost::_bi::list3<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant> *>>::operator()<void (*)(RBX::DataModel *,boost::shared_ptr<RBX::TaskScheduler::Job const>,std::vector<RBX::Reflection::Variant> *),boost::_bi::list1<boost::shared_ptr<RBX::TaskScheduler::Job const>&>>(
        (boost::_bi::list3<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant> *> > *)&__x.value,
        (boost::_bi::type<void>)&__x,
        (void (**)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::vector<RBX::Reflection::Variant> *))&v38,
        0,
        v27);
      v29 = (std::vector<RBX::Reflection::Variant> *)((char *)v29 + 16);
    }
    while ( (std::vector<RBX::Reflection::Variant> *)v28 != v29 );
    v30 = v40;
    v29 = (std::vector<RBX::Reflection::Variant> *)v37[0].m128i_i64[0];
  }
  *a1 = v30;
  v31 = (std::vector<RBX::Reflection::Variant> *)v41;
  v41 = 0;
  a1[1] = v31;
  v40 = 0;
  if ( v29 )
  {
    v32 = v37[0].m128i_i64[1];
    if ( (std::vector<RBX::Reflection::Variant> *)v37[0].m128i_i64[1] == v29 )
    {
      v34 = v29;
    }
    else
    {
      do
      {
        v33 = *(volatile signed __int32 **)(v32 - 8);
        if ( v33 )
        {
          if ( !_InterlockedSub(v33 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
        }
        v32 -= 16;
      }
      while ( v29 != (std::vector<RBX::Reflection::Variant> *)v32 );
      v34 = (std::vector<RBX::Reflection::Variant> *)v37[0].m128i_i64[0];
    }
    v37[0].m128i_i64[1] = (__int64)v29;
    operator delete(v34);
    v35 = v41;
    if ( v41 )
    {
      if ( !_InterlockedSub(v41 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
  }
  return a1;
}


// Address: 0x155f3d0 | Name: _ZN3RBX9DataModel24luaReportGoogleAnalyticsENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_i
void __fastcall RBX::DataModel::luaReportGoogleAnalytics(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  const char *p_category; // rdi
  char *v7; // rsi
  char *v8; // rdx
  char v9; // [rsp+8h] [rbp-60h] BYREF
  char v10; // [rsp+9h] [rbp-5Fh] BYREF
  char *label; // [rsp+18h] [rbp-50h]
  char v12; // [rsp+20h] [rbp-48h] BYREF
  char v13; // [rsp+21h] [rbp-47h] BYREF
  char *action; // [rsp+30h] [rbp-38h]
  char v15; // [rsp+38h] [rbp-30h] BYREF
  char category; // [rsp+39h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  RBX::Url::urlEncode((RBX::Url *)&v15);
  RBX::Url::urlEncode((RBX::Url *)&v12);
  RBX::Url::urlEncode((RBX::Url *)&v9);
  if ( (v15 & 1) != 0 )
  {
    p_category = (const char *)ptr;
    if ( (v12 & 1) == 0 )
      goto LABEL_3;
LABEL_6:
    v7 = action;
    if ( (v9 & 1) == 0 )
      goto LABEL_4;
    goto LABEL_7;
  }
  p_category = &category;
  if ( (v12 & 1) != 0 )
    goto LABEL_6;
LABEL_3:
  v7 = &v13;
  if ( (v9 & 1) == 0 )
  {
LABEL_4:
    v8 = &v10;
    goto LABEL_8;
  }
LABEL_7:
  v8 = label;
LABEL_8:
  RBX::Analytics::Event::trackEvent(p_category, v7, v8, a5, 0);
  if ( (v9 & 1) != 0 )
  {
    operator delete(label);
    if ( (v12 & 1) == 0 )
    {
LABEL_10:
      if ( (v15 & 1) == 0 )
        return;
      goto LABEL_11;
    }
  }
  else if ( (v12 & 1) == 0 )
  {
    goto LABEL_10;
  }
  operator delete(action);
  if ( (v15 & 1) == 0 )
    return;
LABEL_11:
  operator delete(ptr);
}


// Address: 0x155f510 | Name: _ZN3RBX9DataModel5closeEv
void __fastcall RBX::DataModel::close(RBX::DataModel *this)
{
  uint32_t v1; // ebp
  __int64 v2; // rax
  __int128 v3; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v5[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v6; // [rsp+28h] [rbp-20h]

  v1 = dword_2A2C694;
  if ( v1 > RBX::globalRand() % 0x64 )
  {
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v5);
    v2 = std::string::insert(v5, 0, "GameClosedViaGameGUI_");
    ptr = *(void **)(v2 + 16);
    v3 = *(_OWORD *)v2;
    *(_OWORD *)v2 = 0;
    *(_QWORD *)(v2 + 16) = 0;
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v3, 1, 0);
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
    if ( (v5[0] & 1) != 0 )
      operator delete(v6);
  }
  if ( !*((_BYTE *)this + 1964) && !*((_BYTE *)this + 1965) )
  {
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 54);
    *((_BYTE *)this + 1965) = 1;
  }
}


// Address: 0x155f620 | Name: _ZN3RBX9DataModel20getJobsExtendedStatsEv
std::vector<RBX::Reflection::Variant> **__fastcall RBX::DataModel::getJobsExtendedStats(
        std::vector<RBX::Reflection::Variant> **a1,
        const rbx::implementation::type_holder *this)
{
  std::vector<RBX::Reflection::Variant> *v3; // r13
  unsigned __int64 v4; // rbx
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v6; // r13
  unsigned __int64 v7; // rbx
  const rbx::implementation::type_holder *v8; // rax
  std::vector<RBX::Reflection::Variant> *v9; // r13
  unsigned __int64 v10; // rbx
  const rbx::implementation::type_holder *v11; // rax
  std::vector<RBX::Reflection::Variant> *v12; // r13
  unsigned __int64 v13; // rbx
  const rbx::implementation::type_holder *v14; // rax
  std::vector<RBX::Reflection::Variant> *v15; // r13
  unsigned __int64 v16; // rbx
  const rbx::implementation::type_holder *v17; // rax
  std::vector<RBX::Reflection::Variant> *v18; // r13
  unsigned __int64 v19; // rbx
  const rbx::implementation::type_holder *v20; // rax
  std::vector<RBX::Reflection::Variant> *v21; // r13
  unsigned __int64 v22; // rbx
  const rbx::implementation::type_holder *v23; // rax
  std::vector<RBX::Reflection::Variant> *v24; // r13
  unsigned __int64 v25; // rbx
  const rbx::implementation::type_holder *v26; // rax
  std::vector<RBX::Reflection::Variant> *v27; // r13
  std::vector<RBX::Reflection::Variant> *v28; // rbp
  volatile signed __int32 *v29; // rbx
  unsigned __int64 v30; // rbx
  const rbx::implementation::type_holder *v31; // rax
  volatile signed __int32 *v32; // rbx
  int v33; // r8d
  __int64 v34; // rbx
  std::vector<RBX::Reflection::Variant> *v35; // rbp
  std::vector<RBX::Reflection::Variant> *v36; // rax
  std::vector<RBX::Reflection::Variant> *v37; // rax
  __int64 v38; // rbx
  volatile signed __int32 *v39; // r14
  std::vector<RBX::Reflection::Variant> *v40; // rdi
  volatile signed __int32 *v41; // rbx
  __m128i v43[2]; // [rsp+0h] [rbp-E8h] BYREF
  std::vector<RBX::Reflection::Variant> *v44; // [rsp+20h] [rbp-C8h] BYREF
  volatile signed __int32 *v45; // [rsp+28h] [rbp-C0h]
  std::vector<RBX::Reflection::Variant> *v46; // [rsp+30h] [rbp-B8h]
  volatile signed __int32 *v47; // [rsp+38h] [rbp-B0h]
  RBX::Reflection::Variant __x; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v49; // [rsp+B0h] [rbp-38h]

  v49 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v3 = v44;
  memset(v43, 0, 24);
  v43[0].m128i_i8[0] = 8;
  strcpy(&v43[0].m128i_i8[1], "name");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v43);
  *(_QWORD *)&__x.value.data[16] = 0;
  memset(v43, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v4 = *((_QWORD *)v3 + 1);
  if ( v4 < *((_QWORD *)v3 + 2) )
  {
    *(_QWORD *)v4 = __x._type;
    *(_QWORD *)(v4 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v4 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v4 + 8) = holder;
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
    *((_QWORD *)v3 + 1) += 112LL;
    if ( (v43[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_9;
LABEL_8:
    operator delete((void *)v43[1].m128i_i64[0]);
    goto LABEL_9;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v3, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v43[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_8;
LABEL_9:
  v6 = v44;
  v43[0].m128i_i16[7] = 0;
  v43[1].m128i_i64[0] = 0;
  v43[0].m128i_i8[0] = 24;
  strcpy(&v43[0].m128i_i8[1], "time.average");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v43);
  *(_QWORD *)&__x.value.data[16] = v43[1].m128i_i64[0];
  memset(v43, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v7 = *((_QWORD *)v6 + 1);
  if ( v7 < *((_QWORD *)v6 + 2) )
  {
    *(_QWORD *)v7 = __x._type;
    *(_QWORD *)(v7 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v7 + 16));
      v8 = __x.value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)(v7 + 8) = v8;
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
    *((_QWORD *)v6 + 1) += 112LL;
    if ( (v43[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_17;
LABEL_16:
    operator delete((void *)v43[1].m128i_i64[0]);
    goto LABEL_17;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v6, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v43[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_16;
LABEL_17:
  v9 = v44;
  v43[1].m128i_i64[0] = 0;
  v43[0].m128i_i8[0] = 26;
  strcpy(&v43[0].m128i_i8[1], "time.variance");
  v43[0].m128i_i8[15] = 0;
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v43);
  *(_QWORD *)&__x.value.data[16] = v43[1].m128i_i64[0];
  memset(v43, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v10 = *((_QWORD *)v9 + 1);
  if ( v10 < *((_QWORD *)v9 + 2) )
  {
    *(_QWORD *)v10 = __x._type;
    *(_QWORD *)(v10 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v10 + 16));
      v11 = __x.value.holder;
    }
    else
    {
      v11 = 0;
    }
    *(_QWORD *)(v10 + 8) = v11;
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
    *((_QWORD *)v9 + 1) += 112LL;
    if ( (v43[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_25;
LABEL_24:
    operator delete((void *)v43[1].m128i_i64[0]);
    goto LABEL_25;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v9, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v43[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_24;
LABEL_25:
  v12 = v44;
  v43[0].m128i_i16[7] = 0;
  v43[1].m128i_i64[0] = 0;
  v43[0].m128i_i8[0] = 24;
  strcpy(&v43[0].m128i_i8[1], "time.samples");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v43);
  *(_QWORD *)&__x.value.data[16] = v43[1].m128i_i64[0];
  memset(v43, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v13 = *((_QWORD *)v12 + 1);
  if ( v13 < *((_QWORD *)v12 + 2) )
  {
    *(_QWORD *)v13 = __x._type;
    *(_QWORD *)(v13 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v13 + 16));
      v14 = __x.value.holder;
    }
    else
    {
      v14 = 0;
    }
    *(_QWORD *)(v13 + 8) = v14;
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
    *((_QWORD *)v12 + 1) += 112LL;
    if ( (v43[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_33;
LABEL_32:
    operator delete((void *)v43[1].m128i_i64[0]);
    goto LABEL_33;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v12, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v43[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_32;
LABEL_33:
  v15 = v44;
  v43[1].m128i_i64[0] = 0;
  v43[0].m128i_i8[0] = 32;
  *(__m128i *)((char *)v43 + 1) = _mm_loadu_si128((const __m128i *)&xmmword_4696F7);
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v43);
  *(_QWORD *)&__x.value.data[16] = v43[1].m128i_i64[0];
  memset(v43, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v16 = *((_QWORD *)v15 + 1);
  if ( v16 < *((_QWORD *)v15 + 2) )
  {
    *(_QWORD *)v16 = __x._type;
    *(_QWORD *)(v16 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v16 + 16));
      v17 = __x.value.holder;
    }
    else
    {
      v17 = 0;
    }
    *(_QWORD *)(v16 + 8) = v17;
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
    *((_QWORD *)v15 + 1) += 112LL;
    if ( (v43[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_41;
LABEL_40:
    operator delete((void *)v43[1].m128i_i64[0]);
    goto LABEL_41;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v15, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v43[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_40;
LABEL_41:
  v18 = v44;
  v43[1].m128i_i64[0] = 25856;
  v43[0].m128i_i8[0] = 34;
  *(__m128i *)((char *)v43 + 1) = _mm_loadu_si128(&xmmword_4786AB);
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v43);
  *(_QWORD *)&__x.value.data[16] = v43[1].m128i_i64[0];
  memset(v43, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v19 = *((_QWORD *)v18 + 1);
  if ( v19 < *((_QWORD *)v18 + 2) )
  {
    *(_QWORD *)v19 = __x._type;
    *(_QWORD *)(v19 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v19 + 16));
      v20 = __x.value.holder;
    }
    else
    {
      v20 = 0;
    }
    *(_QWORD *)(v19 + 8) = v20;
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
    *((_QWORD *)v18 + 1) += 112LL;
    if ( (v43[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_49;
LABEL_48:
    operator delete((void *)v43[1].m128i_i64[0]);
    goto LABEL_49;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v18, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v43[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_48;
LABEL_49:
  v21 = v44;
  v43[1].m128i_i64[0] = 0;
  v43[0].m128i_i8[0] = 32;
  *(__m128i *)((char *)v43 + 1) = _mm_loadu_si128(&xmmword_45F65E);
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v43);
  *(_QWORD *)&__x.value.data[16] = v43[1].m128i_i64[0];
  memset(v43, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v22 = *((_QWORD *)v21 + 1);
  if ( v22 < *((_QWORD *)v21 + 2) )
  {
    *(_QWORD *)v22 = __x._type;
    *(_QWORD *)(v22 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v22 + 16));
      v23 = __x.value.holder;
    }
    else
    {
      v23 = 0;
    }
    *(_QWORD *)(v22 + 8) = v23;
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
    *((_QWORD *)v21 + 1) += 112LL;
    if ( (v43[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_57;
LABEL_56:
    operator delete((void *)v43[1].m128i_i64[0]);
    goto LABEL_57;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v21, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v43[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_56;
LABEL_57:
  v24 = v44;
  v43[0].m128i_i16[7] = 0;
  v43[1].m128i_i64[0] = 0;
  v43[0].m128i_i8[0] = 24;
  strcpy(&v43[0].m128i_i8[1], "dutyfraction");
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  *(__m128i *)__x.value.data = _mm_load_si128(v43);
  *(_QWORD *)&__x.value.data[16] = v43[1].m128i_i64[0];
  memset(v43, 0, 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v25 = *((_QWORD *)v24 + 1);
  if ( v25 < *((_QWORD *)v24 + 2) )
  {
    *(_QWORD *)v25 = __x._type;
    *(_QWORD *)(v25 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v25 + 16));
      v26 = __x.value.holder;
    }
    else
    {
      v26 = 0;
    }
    *(_QWORD *)(v25 + 8) = v26;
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
    *((_QWORD *)v24 + 1) += 112LL;
    if ( (v43[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_65;
LABEL_64:
    operator delete((void *)v43[1].m128i_i64[0]);
    goto LABEL_65;
  }
  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v24, &__x);
  if ( __x.value.holder )
    __x.value.holder->destruct(__x.value.data);
  if ( (v43[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_64;
LABEL_65:
  v27 = v46;
  v28 = v44;
  v29 = v45;
  if ( v45 )
    _InterlockedAdd(v45 + 2, 1u);
  __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __x.value.holder = 0;
  *(_QWORD *)__x.value.data = v28;
  *(_QWORD *)&__x.value.data[8] = v29;
  if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
  {
    *(__m128i *)&xmmword_29F1F28 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
    qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1F40);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F28;
  v30 = *((_QWORD *)v27 + 1);
  if ( v30 >= *((_QWORD *)v27 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v27, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v30 = __x._type;
    *(_QWORD *)(v30 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v30 + 16));
      v31 = __x.value.holder;
    }
    else
    {
      v31 = 0;
    }
    *(_QWORD *)(v30 + 8) = v31;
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
    *((_QWORD *)v27 + 1) += 112LL;
  }
  v32 = v45;
  if ( v45 )
  {
    if ( !_InterlockedSub(v45 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  memset(v43, 0, 24);
  RBX::TaskScheduler::getJobsInfo((std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *)v43);
  v34 = v43[0].m128i_i64[1];
  v35 = (std::vector<RBX::Reflection::Variant> *)v43[0].m128i_i64[0];
  v36 = v46;
  __x._type = (const RBX::Reflection::Type *)RBX::appendJobExtendedStats;
  __x.value.holder = this;
  *(_QWORD *)__x.value.data = v46;
  if ( v43[0].m128i_i64[0] != v43[0].m128i_i64[1] )
  {
    do
    {
      v44 = v35;
      boost::_bi::list3<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant> *>>::operator()<void (*)(RBX::DataModel *,boost::shared_ptr<RBX::TaskScheduler::Job const>,std::vector<RBX::Reflection::Variant> *),boost::_bi::list1<boost::shared_ptr<RBX::TaskScheduler::Job const>&>>(
        (boost::_bi::list3<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant> *> > *)&__x.value,
        (boost::_bi::type<void>)&__x,
        (void (**)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::vector<RBX::Reflection::Variant> *))&v44,
        0,
        v33);
      v35 = (std::vector<RBX::Reflection::Variant> *)((char *)v35 + 16);
    }
    while ( (std::vector<RBX::Reflection::Variant> *)v34 != v35 );
    v36 = v46;
    v35 = (std::vector<RBX::Reflection::Variant> *)v43[0].m128i_i64[0];
  }
  *a1 = v36;
  v37 = (std::vector<RBX::Reflection::Variant> *)v47;
  v47 = 0;
  a1[1] = v37;
  v46 = 0;
  if ( v35 )
  {
    v38 = v43[0].m128i_i64[1];
    if ( (std::vector<RBX::Reflection::Variant> *)v43[0].m128i_i64[1] == v35 )
    {
      v40 = v35;
    }
    else
    {
      do
      {
        v39 = *(volatile signed __int32 **)(v38 - 8);
        if ( v39 )
        {
          if ( !_InterlockedSub(v39 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
            if ( !_InterlockedSub(v39 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
          }
        }
        v38 -= 16;
      }
      while ( v35 != (std::vector<RBX::Reflection::Variant> *)v38 );
      v40 = (std::vector<RBX::Reflection::Variant> *)v43[0].m128i_i64[0];
    }
    v43[0].m128i_i64[1] = (__int64)v35;
    operator delete(v40);
    v41 = v47;
    if ( v47 )
    {
      if ( !_InterlockedSub(v47 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
        if ( !_InterlockedSub(v41 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
      }
    }
  }
  return a1;
}


// Address: 0x1560a60 | Name: _ZN3RBX9DataModel22getJobTimePeakFractionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEd
double __fastcall RBX::DataModel::getJobTimePeakFraction(int a1, const std::string *a2, double a3)
{
  void (*v3)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *); // rbx
  void (*v4)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *); // r13
  int v5; // r9d
  int v6; // r8d
  void *v7; // rdi
  bool v8; // zf
  char *v9; // r14
  char *v10; // rbx
  volatile signed __int32 *v11; // r15
  void *v12; // rdi
  void *v14[2]; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+10h] [rbp-98h]
  double v16; // [rsp+18h] [rbp-90h]
  double v17; // [rsp+20h] [rbp-88h] BYREF
  int v18; // [rsp+28h] [rbp-80h] BYREF
  void *v19; // [rsp+30h] [rbp-78h]
  void *v20; // [rsp+38h] [rbp-70h]
  void (*f)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *); // [rsp+40h] [rbp-68h] BYREF
  int v22; // [rsp+48h] [rbp-60h] BYREF
  __int64 v23; // [rsp+50h] [rbp-58h] BYREF
  __int128 v24; // [rsp+58h] [rbp-50h]
  void *ptr; // [rsp+68h] [rbp-40h]

  v16 = a3;
  v17 = -1.0;
  *(_OWORD *)v14 = 0;
  v15 = 0;
  RBX::TaskScheduler::getJobsByName(a2, (std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *)v14);
  v3 = (void (*)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *))v14[0];
  v4 = (void (*)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *))v14[1];
  std::string::basic_string(&v18, a2);
  boost::bind<void,RBX::DataModel *,boost::shared_ptr<RBX::TaskScheduler::Job const>,std::string &,double,double *,RBX::DataModel *,boost::arg<1>,std::string,double,double *>(
    (unsigned int)&v22,
    (unsigned int)RBX::getJobTimePeakFractionFunc,
    a1,
    (unsigned int)&v18,
    (unsigned int)&v17,
    v5,
    v14[0],
    (char)v14[1],
    v15,
    *(void **)&v16,
    SLOBYTE(v17),
    v18,
    v19,
    (_DWORD)v20,
    (char)f,
    v22,
    v23);
  for ( ;
        v4 != v3;
        v3 = (void (*)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *))((char *)v3 + 16) )
  {
    f = v3;
    boost::_bi::list5<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<double>,boost::_bi::value<double *>>::operator()<void (*)(RBX::DataModel *,boost::shared_ptr<RBX::TaskScheduler::Job const>,std::string&,double,double *),boost::_bi::list1<boost::shared_ptr<RBX::TaskScheduler::Job const>&>>(
      (boost::_bi::list5<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<double>,boost::_bi::value<double *> > *)&v23,
      (boost::_bi::type<void>)&v22,
      &f,
      0,
      v6);
  }
  v7 = ptr;
  v8 = (v24 & 1) == 0;
  v24 = 0;
  ptr = 0;
  if ( !v8 )
  {
    operator delete(v7);
    if ( (v24 & 1) != 0 )
      operator delete(ptr);
  }
  if ( (v18 & 1) != 0 )
    operator delete(v20);
  v16 = v17;
  v9 = (char *)v14[0];
  if ( v14[0] )
  {
    v10 = (char *)v14[1];
    if ( v14[1] == v14[0] )
    {
      v12 = v14[0];
    }
    else
    {
      do
      {
        v11 = (volatile signed __int32 *)*((_QWORD *)v10 - 1);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v10 -= 16;
      }
      while ( v9 != v10 );
      v12 = v14[0];
    }
    v14[1] = v9;
    operator delete(v12);
  }
  return v16;
}


// Address: 0x1560cb0 | Name: _ZN3RBX9DataModel26getJobIntervalPeakFractionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEd
double __fastcall RBX::DataModel::getJobIntervalPeakFraction(int a1, const std::string *a2, double a3)
{
  void (*v3)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *); // rbx
  void (*v4)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *); // r13
  int v5; // r9d
  int v6; // r8d
  void *v7; // rdi
  bool v8; // zf
  char *v9; // r14
  char *v10; // rbx
  volatile signed __int32 *v11; // r15
  void *v12; // rdi
  void *v14[2]; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+10h] [rbp-98h]
  double v16; // [rsp+18h] [rbp-90h]
  double v17; // [rsp+20h] [rbp-88h] BYREF
  int v18; // [rsp+28h] [rbp-80h] BYREF
  void *v19; // [rsp+30h] [rbp-78h]
  void *v20; // [rsp+38h] [rbp-70h]
  void (*f)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *); // [rsp+40h] [rbp-68h] BYREF
  int v22; // [rsp+48h] [rbp-60h] BYREF
  __int64 v23; // [rsp+50h] [rbp-58h] BYREF
  __int128 v24; // [rsp+58h] [rbp-50h]
  void *ptr; // [rsp+68h] [rbp-40h]

  v16 = a3;
  v17 = -1.0;
  *(_OWORD *)v14 = 0;
  v15 = 0;
  RBX::TaskScheduler::getJobsByName(a2, (std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *)v14);
  v3 = (void (*)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *))v14[0];
  v4 = (void (*)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *))v14[1];
  std::string::basic_string(&v18, a2);
  boost::bind<void,RBX::DataModel *,boost::shared_ptr<RBX::TaskScheduler::Job const>,std::string &,double,double *,RBX::DataModel *,boost::arg<1>,std::string,double,double *>(
    (unsigned int)&v22,
    (unsigned int)RBX::getJobIntervalPeakFractionFunc,
    a1,
    (unsigned int)&v18,
    (unsigned int)&v17,
    v5,
    v14[0],
    (char)v14[1],
    v15,
    *(void **)&v16,
    SLOBYTE(v17),
    v18,
    v19,
    (_DWORD)v20,
    (char)f,
    v22,
    v23);
  for ( ;
        v4 != v3;
        v3 = (void (*)(RBX::DataModel *, boost::shared_ptr<const RBX::TaskScheduler::Job>, std::string *, double, double *))((char *)v3 + 16) )
  {
    f = v3;
    boost::_bi::list5<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<double>,boost::_bi::value<double *>>::operator()<void (*)(RBX::DataModel *,boost::shared_ptr<RBX::TaskScheduler::Job const>,std::string&,double,double *),boost::_bi::list1<boost::shared_ptr<RBX::TaskScheduler::Job const>&>>(
      (boost::_bi::list5<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<double>,boost::_bi::value<double *> > *)&v23,
      (boost::_bi::type<void>)&v22,
      &f,
      0,
      v6);
  }
  v7 = ptr;
  v8 = (v24 & 1) == 0;
  v24 = 0;
  ptr = 0;
  if ( !v8 )
  {
    operator delete(v7);
    if ( (v24 & 1) != 0 )
      operator delete(ptr);
  }
  if ( (v18 & 1) != 0 )
    operator delete(v20);
  v16 = v17;
  v9 = (char *)v14[0];
  if ( v14[0] )
  {
    v10 = (char *)v14[1];
    if ( v14[1] == v14[0] )
    {
      v12 = v14[0];
    }
    else
    {
      do
      {
        v11 = (volatile signed __int32 *)*((_QWORD *)v10 - 1);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v10 -= 16;
      }
      while ( v9 != v10 );
      v12 = v14[0];
    }
    v14[1] = v9;
    operator delete(v12);
  }
  return v16;
}


// Address: 0x1560f00 | Name: _ZNK3RBX9DataModel21getLightingDeprecatedEv
RBX::Instance *__fastcall RBX::DataModel::getLightingDeprecated(const RBX::DataModel *this)
{
  return RBX::ServiceProvider::refByClass<RBX::Lighting>((const RBX::DataModel *)((char *)this + 136))->px;
}


// Address: 0x1560f20 | Name: _ZN3RBX9DataModel11setForceR15Eb
void __fastcall RBX::DataModel::setForceR15(RBX::DataModel *this, bool v)
{
  if ( v != *((_BYTE *)this + 1134) )
  {
    *((_BYTE *)this + 1134) = v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D310);
  }
}


// Address: 0x1560fd0 | Name: _ZN3RBX9DataModel26setAvatarJointPositionTypeENS_23AvatarJointPositionTypeE
void __fastcall RBX::DataModel::setAvatarJointPositionType(RBX::DataModel *this, RBX::AvatarJointPositionType value)
{
  if ( *((_DWORD *)this + 284) != value )
  {
    *((_DWORD *)this + 284) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D438);
  }
}


// Address: 0x1561000 | Name: _ZN3RBX9DataModel17isGearTypeAllowedENS0_8GearTypeE
bool __fastcall RBX::DataModel::isGearTypeAllowed(RBX::DataModel *this, RBX::DataModel::GearType gearType)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 473);
  return _bittest(&v2, gearType);
}


// Address: 0x1561010 | Name: _ZN3RBX9DataModel21openScreenshotsFolderEv
void __fastcall RBX::DataModel::openScreenshotsFolder(RBX::DataModel *this)
{
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 47);
}


// Address: 0x1561020 | Name: _ZN3RBX9DataModel16openVideosFolderEv
void __fastcall RBX::DataModel::openVideosFolder(RBX::DataModel *this)
{
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 48);
}


// Address: 0x1561030 | Name: _ZNK3RBX9DataModel14getVIPServerIdEv
RBX::DataModel *__fastcall RBX::DataModel::getVIPServerId(RBX::DataModel *this, __int64 a2)
{
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)(a2 + 136), 1) )
    RBX::StandardOut::printf(MESSAGE_WARNING, "VIPServerID checked on client, but only set on server.");
  std::string::basic_string(this, a2 + 1896);
  return this;
}


// Address: 0x1561080 | Name: _ZNK3RBX9DataModel19getVIPServerOwnerIdEv
int64_t __fastcall RBX::DataModel::getVIPServerOwnerId(const RBX::DataModel *this)
{
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)((char *)this + 136), 1) )
    RBX::StandardOut::printf(MESSAGE_WARNING, "VIPServerOwnerID checked on client, but only set on server.");
  return *((_QWORD *)this + 240);
}


// Address: 0x15610c0 | Name: _ZNK3RBX9DataModel18getIsSFFlagsLoadedEv
bool __fastcall RBX::DataModel::getIsSFFlagsLoaded(const RBX::DataModel *this)
{
  RBX::Network::Server::serverIsPresent((const RBX::Instance *)((char *)this + 136), 1);
  RBX::Network::Client::clientIsPresent((const RBX::Instance *)((char *)this + 136), 1);
  return *((_BYTE *)this + 1456);
}


// Address: 0x1561100 | Name: _ZN3RBX9DataModel19bindFunctionToCloseENS_3Lua15WeakFunctionRefE
void __fastcall RBX::DataModel::bindFunctionToClose(RBX::DataModel *this, const RBX::Lua::WeakFunctionRef *a2)
{
  char *v2; // rbx
  __int64 v3; // rax
  RBX *exception; // r14
  std::runtime_error *v5; // rbx

  if ( *((_BYTE *)this + 1964) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "BindToClose failed because the model is already being closed.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !RBX::Players::backendProcessing((const RBX::Instance *)((char *)this + 136), 1) )
  {
    v5 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v5, "BindToClose can only be called on the server.");
    __cxa_throw(
      v5,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = (char *)operator new(0x48u);
  *(_QWORD *)v2 = 0;
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(v2 + 16), a2);
  *((_QWORD *)v2 + 1) = (char *)this + 1936;
  v3 = *((_QWORD *)this + 242);
  *(_QWORD *)v2 = v3;
  *(_QWORD *)(v3 + 8) = v2;
  *((_QWORD *)this + 242) = v2;
  ++*((_QWORD *)this + 244);
}


// Address: 0x1561210 | Name: _ZN3RBX9DataModel33DEPRECATED_onCloseCallbackChangedERKN5boost8functionIFvNS2_IFvNS1_10shared_ptrIKNS_10Reflection5TupleEEEEEENS2_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEEEEE
void __fastcall RBX::DataModel::DEPRECATED_onCloseCallbackChanged(
        RBX::DataModel *this,
        const RBX::DataModel::DEPRECATED_CloseCallback *oldValue)
{
  void (__fastcall *v2)(boost::function2<void,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::dummy *); // rcx
  void (__fastcall *v3)(boost::function2<void,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::dummy *); // rax
  RBX *exception; // rbx

  v2 = (void (__fastcall *)(boost::function2<void,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::dummy *))*((_QWORD *)this + 166);
  v3 = boost::function2<void,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::dummy::nonnull;
  if ( v2 )
    v2 = boost::function2<void,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::dummy::nonnull;
  if ( v2 )
  {
    if ( !oldValue->vtable )
      v3 = 0;
    if ( v3 )
    {
      boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=(
        (boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)((char *)this + 1328),
        oldValue);
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "OnClose is already set");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x15612a0 | Name: _ZN3RBX9DataModel11getFastFlagENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
// attributes: thunk
bool __fastcall RBX::DataModel::getFastFlag(const RBX::DataModel *this, const std::string *name)
{
  return RBX::DataModel::getFastValueOrThrow<bool>(this, name);
}


// Address: 0x15612b0 | Name: _ZN3RBX9DataModel10getFastIntENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
// attributes: thunk
int __fastcall RBX::DataModel::getFastInt(const RBX::DataModel *this, const std::string *name)
{
  return RBX::DataModel::getFastValueOrThrow<int>(this, name);
}


// Address: 0x15612c0 | Name: _ZN3RBX9DataModel13getFastStringENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::DataModel::getFastString(std::string *a1)
{
  RBX::DataModel::getFastValueOrThrow<std::string>(a1);
  return a1;
}


// Address: 0x15612d0 | Name: _ZN3RBX9DataModel14defineFastFlagENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
__int64 __fastcall RBX::DataModel::defineFastFlag(__int64 a1, unsigned __int8 *a2, bool a3)
{
  unsigned int v4; // eax
  unsigned int v5; // r14d
  unsigned __int64 v6; // rcx
  char *v7; // rax
  unsigned __int64 v8; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v9; // rdi
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // rbp
  const RBX::Reflection::Type *v16; // rbx
  __int64 v17; // rax

  LOBYTE(v4) = RBX::DataModel::registerFastValueOrThrow<bool>(
                 (RBX::DataModel *)a1,
                 (const std::string *)a2,
                 a3,
                 FastVarType::FASTVARTYPE_STATIC);
  v5 = v4;
  if ( !*(_DWORD *)(a1 + 2088) )
    return v5;
  v6 = *a2;
  if ( (v6 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)a2 + 2);
    v8 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v7 = (char *)(a2 + 1);
    v8 = v6 >> 1;
  }
  v9 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 2040);
  if ( v8 )
  {
    v10 = v8 & 1;
    if ( v8 == 1 )
    {
      v11 = 0;
      if ( !v10 )
        goto LABEL_14;
      goto LABEL_13;
    }
    v12 = v10 - v8;
    v11 = 0;
    do
    {
      v13 = v11 ^ (*v7 + (v11 >> 2) + (v11 << 6) + 2654435769u);
      v11 = v13 ^ (v7[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
      v7 += 2;
      v12 += 2LL;
    }
    while ( v12 );
    if ( v10 )
LABEL_13:
      v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v7;
  }
  else
  {
    v11 = 0;
  }
LABEL_14:
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v9,
                2147483649u
              * ((21
                * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                 ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                  ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)a2,
                (const std::equal_to<std::string > *)(a1 + *(unsigned __int8 *)(a1 + 2040) + 2041)).node_;
  if ( v14.node_ )
  {
    node = v14.node_;
    v16 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
    if ( v16 == RBX::Reflection::Type::getSingleton<void>() )
    {
      LOBYTE(v5) = *(_DWORD *)(a1 + 2088) == 1;
      *((_QWORD *)&node->value_base_.data_.data_.align_ + 3) = RBX::Reflection::Type::getSingleton<bool>();
      if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
      {
        *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
        qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
        __cxa_guard_release(&byte_29F1F20);
      }
      v17 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v17 == &xmmword_29F1F08 )
      {
        node->value_base_.data_.data_.buf[40] = v5;
      }
      else
      {
        if ( v17 )
        {
          (*(void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *))(v17 + 16))(&node->value_base_.data_.data_.align_ + 5);
          *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = 0;
        }
        node->value_base_.data_.data_.buf[40] = v5;
        *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = &xmmword_29F1F08;
      }
    }
  }
  return v5;
}


// Address: 0x15614f0 | Name: _ZN3RBX9DataModel13defineFastIntENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
int __fastcall RBX::DataModel::defineFastInt(RBX::DataModel *a1, const std::string *a2, int a3)
{
  return RBX::DataModel::registerFastValueOrThrow<int>(a1, a2, a3, FastVarType::FASTVARTYPE_STATIC);
}


// Address: 0x1561500 | Name: _ZN3RBX9DataModel16defineFastStringENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
__int64 __fastcall RBX::DataModel::defineFastString(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = (void *)*((_QWORD *)a4 + 2);
  v5 = *a4;
  *a4 = 0;
  *((_QWORD *)a4 + 2) = 0;
  RBX::DataModel::registerFastValueOrThrow<std::string>(a1, a2, a3, &v5, 1);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1561570 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CreatorType");
  *(_QWORD *)this = &off_2881FC8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C3D30, 2);
}


// Address: 0x15615c0 | Name: _ZN3RBX10Reflection7Variant7convertINS_9DataModel11CreatorTypeEEERT_v
RBX::DataModel::CreatorType *__fastcall RBX::Reflection::Variant::convert<RBX::DataModel::CreatorType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DataModel::CreatorType>(this);
}


// Address: 0x15615d0 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel5GenreEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Genre");
  *(_QWORD *)this = &off_28C4330;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C3D50, 14);
}


// Address: 0x1561620 | Name: _ZN3RBX10Reflection7Variant7convertINS_9DataModel5GenreEEERT_v
RBX::DataModel::Genre *__fastcall RBX::Reflection::Variant::convert<RBX::DataModel::Genre>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DataModel::Genre>(this);
}


// Address: 0x1561630 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *this)
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8

  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "GearGenreSetting");
  *(_QWORD *)this = &off_28C4370;
  v1.isDeprecated = 1;
  v1.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C3E30, 2, v1);
}


// Address: 0x1561690 | Name: _ZN3RBX10Reflection7Variant7convertINS_9DataModel16GearGenreSettingEEERT_v
RBX::DataModel::GearGenreSetting *__fastcall RBX::Reflection::Variant::convert<RBX::DataModel::GearGenreSetting>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DataModel::GearGenreSetting>(this);
}


// Address: 0x15616a0 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *this)
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8

  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "GearType");
  *(_QWORD *)this = &off_28C43B0;
  v1.isDeprecated = 1;
  v1.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C3E50, 9, v1);
}


// Address: 0x1561700 | Name: _ZN3RBX10Reflection7Variant7convertINS_9DataModel8GearTypeEEERT_v
RBX::DataModel::GearType *__fastcall RBX::Reflection::Variant::convert<RBX::DataModel::GearType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DataModel::GearType>(this);
}


// Address: 0x1561710 | Name: _ZN3RBX10Reflection8EnumDescINS_8Instance21SaveFilter_DEPRECATEDEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SaveFilter");
  *(_QWORD *)this = &off_28C43F0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C3EE0, 3);
}


// Address: 0x1561760 | Name: _ZN3RBX10Reflection7Variant7convertINS_8Instance21SaveFilter_DEPRECATEDEEERT_v
RBX::Instance::SaveFilter_DEPRECATED *__fastcall RBX::Reflection::Variant::convert<RBX::Instance::SaveFilter_DEPRECATED>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Instance::SaveFilter_DEPRECATED>(this);
}


// Address: 0x1561770 | Name: _ZN3RBX10Reflection8EnumDescINS_14GameAvatarTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameAvatarType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameAvatarType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "GameAvatarType");
  *(_QWORD *)this = &off_28C4430;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C3F10, 3);
}


// Address: 0x15617c0 | Name: _ZN3RBX10Reflection8EnumDescINS_16R15CollisionTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::R15CollisionType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::R15CollisionType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "R15CollisionType");
  *(_QWORD *)this = &off_28C4470;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C3F40, 2);
}


// Address: 0x1561810 | Name: _ZN3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "AvatarJointPositionType");
  *(_QWORD *)this = &off_28C44B0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C3F60, 2);
}


// Address: 0x1561860 | Name: _ZN3RBX10Reflection7Variant7convertINS_14GameAvatarTypeEEERT_v
RBX::GameAvatarType *__fastcall RBX::Reflection::Variant::convert<RBX::GameAvatarType>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GameAvatarType>(this);
}


// Address: 0x1561870 | Name: _ZN3RBX10Reflection7Variant7convertINS_16R15CollisionTypeEEERT_v
RBX::R15CollisionType *__fastcall RBX::Reflection::Variant::convert<RBX::R15CollisionType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::R15CollisionType>(this);
}


// Address: 0x1561880 | Name: _ZN3RBX10Reflection7Variant7convertINS_23AvatarJointPositionTypeEEERT_v
RBX::AvatarJointPositionType *__fastcall RBX::Reflection::Variant::convert<RBX::AvatarJointPositionType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::AvatarJointPositionType>(this);
}


// Address: 0x1561890 | Name: _ZN3RBX15StringConverterINS_9DataModel11CreatorTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::DataModel::CreatorType>::convertToValue(
        const std::string *text,
        RBX::DataModel::CreatorType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x15618d0 | Name: _ZN3RBX15StringConverterINS_9DataModel5GenreEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::DataModel::Genre>::convertToValue(
        const std::string *text,
        RBX::DataModel::Genre *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1561910 | Name: _ZN3RBX15StringConverterINS_9DataModel16GearGenreSettingEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::DataModel::GearGenreSetting>::convertToValue(
        const std::string *text,
        RBX::DataModel::GearGenreSetting *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1561950 | Name: _ZN3RBX15StringConverterINS_9DataModel8GearTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::DataModel::GearType>::convertToValue(
        const std::string *text,
        RBX::DataModel::GearType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1561990 | Name: _ZN3RBX15StringConverterINS_8Instance21SaveFilter_DEPRECATEDEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Instance::SaveFilter_DEPRECATED>::convertToValue(
        const std::string *text,
        RBX::Instance::SaveFilter_DEPRECATED *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x15619d0 | Name: _ZN3RBX15StringConverterINS_14GameAvatarTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::GameAvatarType>::convertToValue(
        const std::string *text,
        RBX::GameAvatarType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1561a10 | Name: _ZN3RBX15StringConverterINS_16R15CollisionTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::R15CollisionType>::convertToValue(
        const std::string *text,
        RBX::R15CollisionType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1561a50 | Name: _ZN3RBX15StringConverterINS_23AvatarJointPositionTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::AvatarJointPositionType>::convertToValue(
        const std::string *text,
        RBX::AvatarJointPositionType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1561a90 | Name: _ZN3RBX9DataModel7canSaveEPKNS_8InstanceE
bool __fastcall RBX::DataModel::canSave(const RBX::Instance *instance)
{
  char v1; // r14
  const RBX::Instance *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  _BYTE v8[8]; // [rsp+8h] [rbp-30h] BYREF
  __int64 v9; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  v1 = 1;
  if ( instance )
  {
    v2 = instance;
    for ( i = instance->parent; i; i = i->parent )
      v2 = i;
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Visit>((const RBX::ServiceProvider *)v2)->px;
      if ( px )
      {
        std::string::basic_string(v8, &px[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>);
        if ( (v8[0] & 1) != 0 )
        {
          v1 = v9 != 0;
          operator delete(ptr);
        }
        else
        {
          return v8[0] > 1u;
        }
      }
    }
  }
  return v1;
}


// Address: 0x1561b40 | Name: _ZN3RBX9DataModel15serverSavePlaceEN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::DataModel::serverSavePlace(RBX::HeapValue<long,0> *this, __int64 *a2, __int64 *a3)
{
  const __m128i *v5; // rax
  RBX::ContentProvider *v6; // rax
  const std::string *BaseUrl; // rax
  _BYTE *v8; // rsi
  unsigned __int64 v9; // rdx
  const __m128i *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(__m128i *, __m128i *, __int64); // rax
  _BYTE f[48]; // [rsp+0h] [rbp-108h] BYREF
  _BYTE *v21; // [rsp+30h] [rbp-D8h]
  void (**v22)(std::bad_cast *__hidden); // [rsp+38h] [rbp-D0h] BYREF
  __m128i v23; // [rsp+40h] [rbp-C8h]
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  bool a1[8]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+88h] [rbp-80h]
  boost::function<void ()>_0 v30; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v31[16]; // [rsp+B0h] [rbp-58h] BYREF
  void *ptr; // [rsp+C0h] [rbp-48h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (bool)>,boost::_bi::list1<boost::_bi::value<bool> > > v33; // [rsp+C8h] [rbp-40h] BYREF

  memset(f, 0, 24);
  if ( !boost::detail::lexical_converter_impl<std::string,RBX::HeapValue<long,0>>::try_convert(
          this + 230,
          (std::string *)f) )
  {
    std::bad_cast::bad_cast((std::bad_cast *)&v22);
    v22 = off_287BC88;
    v23 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)&`typeinfo for'RBX::HeapValue<long,0>,
            (__m128i)(unsigned __int64)&`typeinfo for'std::string);
    boost::throw_exception<boost::bad_lexical_cast>((const boost::bad_lexical_cast *)&v22);
  }
  v5 = (const __m128i *)std::string::insert(f, 0, "?assetId=");
  v21 = (_BYTE *)v5[1].m128i_i64[0];
  *(__m128i *)&f[32] = _mm_loadu_si128(v5);
  *v5 = 0;
  v5[1].m128i_i64[0] = 0;
  if ( (f[0] & 1) != 0 )
    operator delete(*(void **)&f[16]);
  std::string::append(&f[32], "&isAppCreation=true");
  v6 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(this + 17));
  BaseUrl = RBX::ContentProvider::getBaseUrl(v6);
  std::string::basic_string(&v22, BaseUrl);
  std::operator+<char>((__int64)v31, (unsigned __int8 *)&v22, "ide/publish/UploadExistingAsset");
  if ( (f[32] & 1) != 0 )
  {
    v8 = v21;
    v9 = *(_QWORD *)&f[40];
  }
  else
  {
    v9 = (unsigned __int64)f[32] >> 1;
    v8 = &f[33];
  }
  v10 = (const __m128i *)std::string::append(v31, v8, v9);
  v13 = v10[1].m128i_i64[0];
  *(_QWORD *)&f[16] = v13;
  *(__m128i *)f = _mm_loadu_si128(v10);
  *v10 = 0;
  v10[1].m128i_i64[0] = 0;
  *(_QWORD *)a1 = 0;
  v14 = *a2;
  if ( *a2 )
  {
    *(_QWORD *)a1 = *a2;
    if ( (v14 & 1) != 0 )
    {
      v29 = a2[3];
      v28 = _mm_loadu_si128((const __m128i *)(a2 + 1));
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(
        a2 + 1,
        &v28,
        0,
        v13,
        v11,
        v12,
        *(_QWORD *)f,
        *(_QWORD *)&f[8],
        *(_QWORD *)&f[16]);
    }
  }
  boost::bind<boost::function<void ()(bool)>,bool>(&v33, *(boost::function<void (bool)> *)f, (bool)a1);
  boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(bool)>,boost::_bi::list1<boost::_bi::value<bool>>>>(
    &v30,
    *(boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (bool)>,boost::_bi::list1<boost::_bi::value<bool> > > *)f,
    (boost::enable_if_c<true,int>::type)&v33);
  v24 = 0;
  v15 = *a3;
  if ( *a3 )
  {
    v24 = *a3;
    if ( (v15 & 1) != 0 )
    {
      v26 = a3[3];
      v25 = _mm_loadu_si128((const __m128i *)(a3 + 1));
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v25, 0);
    }
  }
  RBX::DataModel::uploadPlace((RBX::DataModel *)this, (const std::string *)f, (__int64)&v30, (__int64)&v24);
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v25, &v25, 2);
    }
    v24 = 0;
  }
  if ( v30.vtable )
  {
    if ( ((__int64)v30.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v30.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v30.functor, &v30.functor, 2);
    }
    v30.vtable = 0;
  }
  if ( v33.f_.vtable )
  {
    if ( ((__int64)v33.f_.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v33.f_.functor, &v33.f_.functor, 2);
    }
    v33.f_.vtable = 0;
  }
  if ( *(_QWORD *)a1 )
  {
    if ( !a1[0] )
    {
      v19 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)a1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v28, &v28, 2);
    }
    *(_QWORD *)a1 = 0;
  }
  if ( (f[0] & 1) != 0 )
  {
    operator delete(*(void **)&f[16]);
    if ( (v31[0] & 1) == 0 )
    {
LABEL_37:
      if ( ((unsigned __int8)v22 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_43;
    }
  }
  else if ( (v31[0] & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(ptr);
  if ( ((unsigned __int8)v22 & 1) == 0 )
  {
LABEL_38:
    if ( (f[32] & 1) == 0 )
      return;
    goto LABEL_39;
  }
LABEL_43:
  operator delete((void *)v23.m128i_i64[1]);
  if ( (f[32] & 1) != 0 )
LABEL_39:
    operator delete(v21);
}


// Address: 0x15620e0 | Name: _ZN3RBX9DataModel15requestShutdownEb
RBX::DataModel::RequestShutdownResult __fastcall RBX::DataModel::requestShutdown(
        RBX::DataModel *this,
        bool useLuaShutdownForSave)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  void *v3; // rbx
  RBX::DataModel::RequestShutdownResult result; // eax
  RBX::VerbContainer *v5; // rdi
  RBX::Verb *WhitelistVerb; // rbx
  char v7; // cl
  unsigned __int8 v8; // [rsp+8h] [rbp-60h] BYREF
  char v9[7]; // [rsp+9h] [rbp-5Fh] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-58h]
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  void *v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  void *v14; // [rsp+50h] [rbp-18h]

  if ( !RBX::DataModel::canSave((const RBX::Instance *)((char *)this + 136)) )
  {
    v5 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
    *(_OWORD *)ptr = 0;
    v8 = 12;
    strcpy(v9, "Toggle");
    v13 = 0;
    v14 = 0;
    LOBYTE(v13) = 8;
    *(_DWORD *)((char *)&v13 + 1) = 2036427856;
    BYTE5(v13) = 0;
    v11 = 0;
    v12 = 0;
    LOBYTE(v11) = 8;
    *(_DWORD *)((char *)&v11 + 1) = 1701080909;
    BYTE5(v11) = 0;
    WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                      v5,
                      (const std::string *)&v8,
                      (const std::string *)&v13,
                      (const std::string *)&v11);
    if ( (v11 & 1) != 0 )
    {
      operator delete(v12);
      if ( (v13 & 1) == 0 )
      {
LABEL_9:
        if ( (v8 & 1) == 0 )
          goto LABEL_10;
        goto LABEL_14;
      }
    }
    else if ( (v13 & 1) == 0 )
    {
      goto LABEL_9;
    }
    operator delete(v14);
    if ( (v8 & 1) == 0 )
    {
LABEL_10:
      if ( !WhitelistVerb )
        return RBX::DataModel::RequestShutdownResult::CLOSE_NO_SAVE_NEEDED;
      goto LABEL_15;
    }
LABEL_14:
    operator delete(ptr[1]);
    if ( !WhitelistVerb )
      return RBX::DataModel::RequestShutdownResult::CLOSE_NO_SAVE_NEEDED;
LABEL_15:
    v7 = (*((__int64 (__fastcall **)(RBX::Verb *))WhitelistVerb->_vptr$Verb + 3))(WhitelistVerb);
    result = RBX::DataModel::RequestShutdownResult::CLOSE_LOCAL_SAVE;
    if ( v7 )
      return result;
    return RBX::DataModel::RequestShutdownResult::CLOSE_NO_SAVE_NEEDED;
  }
  px = RBX::ServiceProvider::refByClass<RBX::Visit>((RBX::DataModel *)((char *)this + 136))->px;
  if ( !px )
    return RBX::DataModel::RequestShutdownResult::CLOSE_LOCAL_SAVE;
  std::string::basic_string(&v8, &px[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>);
  v3 = (void *)((unsigned __int64)v8 >> 1);
  if ( (v8 & 1) != 0 )
  {
    v3 = ptr[0];
    operator delete(ptr[1]);
  }
  result = RBX::DataModel::RequestShutdownResult::CLOSE_NOT_HANDLED;
  if ( !v3 )
    return RBX::DataModel::RequestShutdownResult::CLOSE_LOCAL_SAVE;
  return result;
}


// Address: 0x15622a0 | Name: _ZN3RBX9DataModel24setScriptShutdownTimeoutEi
void __fastcall RBX::DataModel::setScriptShutdownTimeout(RBX::DataModel *this, int timeout)
{
  double v2; // xmm1_8
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
    RBX::ScriptContext::setShutdownTimeout((RBX::ScriptContext *)px, (double)timeout, v2);
}


// Address: 0x15622d0 | Name: _ZN3RBX9DataModel16doDataModelSetupEN5boost10shared_ptrIS0_EEbbRKNS_29DataModelInitializationParamsE
void __fastcall RBX::DataModel::doDataModelSetup(
        boost::shared_ptr<RBX::DataModel> dataModel,
        int startHeartbeat,
        __int64 shouldShowLoadingScreen,
        const RBX::DataModelInitializationParams *initializationParams,
        double a5,
        float a6)
{
  boost::shared_ptr<RBX::DataModel> *px; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v9; // rbx
  boost::detail::sp_counted_base *v10; // r12
  boost::detail::sp_if_not_array<RBX::DataModel::GenericJob>::type v11; // rax
  volatile signed __int32 *v12; // rbp
  boost::detail::sp_counted_base *v13; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v14; // rdi
  boost::detail::sp_if_not_array<RBX::DataModel::GenericJob>::type v15; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v16; // r15
  boost::detail::sp_counted_base *v17; // rbp
  volatile signed __int32 *v18; // rbx
  boost::shared_ptr<RBX::DataModel>::element_type *v19; // rax
  volatile signed __int32 *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v22; // rdi
  boost::detail::sp_if_not_array<RBX::DataModel::GenericJob>::type v23; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v24; // rbx
  boost::detail::sp_counted_base *v25; // r12
  volatile signed __int32 *v26; // rbp
  boost::shared_ptr<RBX::DataModel>::element_type *v27; // rax
  volatile signed __int32 *v28; // rbp
  __int64 v29; // rbx
  boost::detail::sp_counted_base *v30; // rbp
  RBX::DataModel *v31; // r13
  volatile signed __int32 *v32; // rbp
  RBX::DataModel::LegacyLock::Implementation *v33; // r15
  RBX::DataModel *v34; // rdi
  bool v35; // al
  _BYTE *v36; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v37; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v38; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v39; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v40; // rbx
  boost::detail::sp_counted_base *v41; // rbp
  RBX::ReplicatedFirst *v42; // rdi
  RBX::ScriptContext *v43; // rbp
  RBX::Security::Identity v44; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-C8h]
  int v46; // [rsp+18h] [rbp-C0h]
  int pi; // [rsp+1Ch] [rbp-BCh]
  boost::shared_ptr<RBX::TaskScheduler::Job> v48; // [rsp+20h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v49; // [rsp+30h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+40h] [rbp-98h] BYREF
  boost::optional<RBX::ProtectedString> v51; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v52; // [rsp+A0h] [rbp-38h]

  pi = (int)dataModel.pn.pi_;
  px = (boost::shared_ptr<RBX::DataModel> *)dataModel.px;
  v52 = __readfsqword(0x28u);
  v44.type = RBX::Security::Identities::LocalGUI_;
  dataModel.pn.pi_ = (boost::detail::sp_counted_base *)dataModel.px;
  v11 = boost::make_shared<RBX::DataModel::GenericJob,boost::shared_ptr<RBX::DataModel> &,char const(&)[17],RBX::DataModelJob::TaskType>(
          (boost::shared_ptr<RBX::DataModel> *)dataModel.px,
          (const char (*)[17])"Write Marshalled",
          (enum : __int32 {Read = 0x0,Write = 0x1,Render = 0x2,Simulation = 0x3,DataOut = 0x4,PhysicsOut = 0x5,PhysicsOutSort = 0x6,DataIn = 0x7,PhysicsIn = 0x8,RaknetPeer = 0x9,None = 0xA,TaskTypeMax = 0xB,} *)&v44);
  v9 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)&v51.m_initialized;
  v10 = *(boost::detail::sp_counted_base **)v51.m_storage.dummy_.data;
  v11.px = *(boost::shared_ptr<RBX::DataModel::GenericJob>::element_type **)dataModel.px;
  if ( *(_QWORD *)v51.m_storage.dummy_.data )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v51.m_storage.dummy_.data + 8LL), 1u);
  *((_QWORD *)v11.px + 195) = v9;
  v12 = (volatile signed __int32 *)*((_QWORD *)v11.px + 196);
  *((_QWORD *)v11.px + 196) = v10;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        dataModel.px,
        v11.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  job.px = v9;
  job.pn.pi_ = v10;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  dataModel.px = &job;
  RBX::TaskScheduler::add((boost::shared_ptr<RBX::TaskScheduler::Job>)dataModel);
  v13 = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v46 = startHeartbeat;
  v44.type = RBX::Security::Identities::Anonymous;
  v14.pn.pi_ = (boost::detail::sp_counted_base *)px;
  v15 = boost::make_shared<RBX::DataModel::GenericJob,boost::shared_ptr<RBX::DataModel> &,char const(&)[16],RBX::DataModelJob::TaskType>(
          px,
          (const char (*)[16])"Read Marshalled",
          (enum : __int32 {Read = 0x0,Write = 0x1,Render = 0x2,Simulation = 0x3,DataOut = 0x4,PhysicsOut = 0x5,PhysicsOutSort = 0x6,DataIn = 0x7,PhysicsIn = 0x8,RaknetPeer = 0x9,None = 0xA,TaskTypeMax = 0xB,} *)&v44);
  v16 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)&v51.m_initialized;
  v17 = *(boost::detail::sp_counted_base **)v51.m_storage.dummy_.data;
  *(_OWORD *)&v51.m_initialized = 0;
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base
       + 2))(
        v10,
        px,
        v15.pn.pi_);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v18 = *(volatile signed __int32 **)v51.m_storage.dummy_.data;
  if ( *(_QWORD *)v51.m_storage.dummy_.data )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)v51.m_storage.dummy_.data + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
        v18,
        px,
        v15.pn.pi_);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = px->px;
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  *((_QWORD *)v19 + 193) = v16;
  v20 = (volatile signed __int32 *)*((_QWORD *)v19 + 194);
  *((_QWORD *)v19 + 194) = v17;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
        v20,
        px,
        v15.pn.pi_);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v49.px = v16;
  v49.pn.pi_ = v17;
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  v14.px = &v49;
  RBX::TaskScheduler::add(v14);
  v21 = v49.pn.pi_;
  if ( v49.pn.pi_ )
  {
    if ( !_InterlockedSub(&v49.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v44.type = RBX::Security::Identities::COUNT_Identities|RBX::Security::Identities::GameScript_;
  v22.pn.pi_ = (boost::detail::sp_counted_base *)px;
  v23 = boost::make_shared<RBX::DataModel::GenericJob,boost::shared_ptr<RBX::DataModel> &,char const(&)[16],RBX::DataModelJob::TaskType>(
          px,
          (const char (*)[16])"None Marshalled",
          (enum : __int32 {Read = 0x0,Write = 0x1,Render = 0x2,Simulation = 0x3,DataOut = 0x4,PhysicsOut = 0x5,PhysicsOutSort = 0x6,DataIn = 0x7,PhysicsIn = 0x8,RaknetPeer = 0x9,None = 0xA,TaskTypeMax = 0xB,} *)&v44);
  v24 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)&v51.m_initialized;
  v25 = *(boost::detail::sp_counted_base **)v51.m_storage.dummy_.data;
  *(_OWORD *)&v51.m_initialized = 0;
  if ( v17 )
  {
    if ( !_InterlockedSub(&v17->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base
       + 2))(
        v17,
        px,
        v23.pn.pi_);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v26 = *(volatile signed __int32 **)v51.m_storage.dummy_.data;
  if ( *(_QWORD *)v51.m_storage.dummy_.data )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)v51.m_storage.dummy_.data + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
        v26,
        px,
        v23.pn.pi_);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = px->px;
  if ( v25 )
    _InterlockedAdd(&v25->use_count_, 1u);
  *((_QWORD *)v27 + 213) = v24;
  v28 = (volatile signed __int32 *)*((_QWORD *)v27 + 214);
  *((_QWORD *)v27 + 214) = v25;
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
        v28,
        px,
        v23.pn.pi_);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  v48.px = v24;
  v48.pn.pi_ = v25;
  if ( v25 )
    _InterlockedAdd(&v25->use_count_, 1u);
  v22.px = &v48;
  RBX::TaskScheduler::add(v22);
  v29 = shouldShowLoadingScreen;
  v30 = v48.pn.pi_;
  if ( v48.pn.pi_ )
  {
    if ( !_InterlockedSub(&v48.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 2))(v30);
      if ( !_InterlockedSub(&v30->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
    }
  }
  v31 = (RBX::DataModel *)px->px;
  v32 = (volatile signed __int32 *)px->pn.pi_;
  if ( v32 )
    _InterlockedAdd(v32 + 2, 1u);
  if ( v31 )
  {
    v33 = (RBX::DataModel::LegacyLock::Implementation *)operator new(0x30u);
    RBX::DataModel::LegacyLock::Implementation::Implementation(v33, v31, Write);
    if ( !v32 )
      goto LABEL_61;
  }
  else
  {
    v33 = 0;
    if ( !v32 )
      goto LABEL_61;
  }
  if ( !_InterlockedSub(v32 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
    if ( !_InterlockedSub(v32 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
  }
LABEL_61:
  dword_285D600 = RBX::Thread::currentThreadId();
  if ( stru_2A2C650.value )
  {
    while ( 1 )
    {
      *(_QWORD *)&v51.m_initialized = 1000000000;
      std::this_thread::sleep_for(&v51);
    }
  }
  if ( stru_2A2C668.value )
    RBX::throw_runtime_error("Simulated exception");
  v34 = (RBX::DataModel *)px->px;
  *((_DWORD *)px->px + 158) = *(_DWORD *)(v29 + 136);
  v35 = 1;
  if ( !stru_2A0F8B8.value )
    v35 = *(_BYTE *)(v29 + 122) != 0;
  *((_BYTE *)v34 + 2016) = v35;
  RBX::DataModel::initializeContents(v34, pi, (const RBX::DataModelInitializationParams *)v29);
  v36 = px->px;
  v36[849] = 1;
  v36[1472] = 0;
  if ( stru_2A2C6D8.value )
  {
    if ( v36 )
    {
      v37 = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)(v36 + 136))->px;
      if ( v37 )
        RBX::GuiService::setResolutionScale((RBX::GuiService *)v37, (int)*(float *)(v29 + 124));
    }
    if ( px->px )
    {
      v38 = RBX::ServiceProvider::refByClass<RBX::TextService>((const RBX::ServiceProvider *)((char *)px->px + 136))->px;
      if ( v38 )
        RBX::TextService::setResolutionScale((RBX::TextService *)v38, a6);
    }
  }
  if ( (_BYTE)v46 )
  {
    if ( px->px )
    {
      v39 = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)((char *)px->px + 136))->px;
      if ( v39 )
        RBX::GuiService::setGlobalGuiInset((RBX::GuiService *)v39, 0, y1, 0, 0);
    }
    if ( !RBX::TeleportService::teleported )
      goto LABEL_86;
    v40 = RBX::TeleportService::customTeleportLoadingGui.px;
    v41 = RBX::TeleportService::customTeleportLoadingGui.pn.pi_;
    if ( v41 )
    {
      _InterlockedAdd(&v41->use_count_, 1u);
      if ( !_InterlockedSub(&v41->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
        if ( !_InterlockedSub(&v41->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
      }
    }
    if ( v40 )
    {
      if ( px->px )
      {
        v42 = (RBX::ReplicatedFirst *)RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>((const RBX::ServiceProvider *)((char *)px->px + 136))->px;
        if ( v42 )
          RBX::ReplicatedFirst::setIsDefaultLoadingGuiRemoved(v42);
      }
    }
    else
    {
LABEL_86:
      ptr = 0;
      LOBYTE(v44.type) = 26;
      strcpy((char *)&v44.type + 1, "LoadingScript");
      HIBYTE(v44.assetId) = 0;
      RBX::CoreScript::fetchSource(&v51, (const std::string *)&v44, 0);
      if ( (v44.type & 1) != 0 )
        operator delete(ptr);
      if ( v51.m_initialized )
      {
        if ( !px->px )
          goto LABEL_93;
        v43 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)((char *)px->px + 136));
        if ( v43 )
        {
          RBX::Security::Identity::Identity(&v44, RBX::Security::Identities::RobloxGameScript_, 0);
          RBX::ScriptContext::executeInNewThread(
            v43,
            &v44,
            (const RBX::ProtectedString *)&v51.m_storage,
            "LoadingScript");
        }
        if ( v51.m_initialized )
        {
LABEL_93:
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
            (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v51.m_storage.dummy_.aligner_
          + 7);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
            (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v51.m_storage.dummy_.aligner_
          + 6);
          if ( (v51.m_storage.dummy_.data[24] & 1) != 0 )
            operator delete(*((void **)&v51.m_storage.dummy_.aligner_ + 5));
          if ( (v51.m_storage.dummy_.data[0] & 1) != 0 )
            operator delete(*((void **)&v51.m_storage.dummy_.aligner_ + 2));
          v51.m_initialized = 0;
        }
      }
    }
  }
  if ( byte_285E168 )
    FLog::FastLog(byte_285E168, "DataModel created: %p", px->px);
  if ( v33 )
  {
    RBX::DataModel::LegacyLock::Implementation::~Implementation(v33);
    operator delete(v33);
  }
  if ( v25 )
  {
    if ( !_InterlockedSub(&v25->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
}


// Address: 0x1562c50 | Name: _ZN3RBX9DataModel22setStudioGameStateTypeENS_19StudioGameStateTypeE
void __fastcall RBX::DataModel::setStudioGameStateType(RBX::DataModel *this, RBX::StudioGameStateType sgst)
{
  *((_DWORD *)this + 158) = sgst;
}


// Address: 0x1562c60 | Name: _ZN3RBX9DataModel18initializeContentsEbRKNS_29DataModelInitializationParamsE
void __fastcall RBX::DataModel::initializeContents(
        RBX::DataModel *this,
        bool startHeartbeat,
        const RBX::DataModelInitializationParams *initializationParams)
{
  _BOOL4 v4; // r13d
  RBX::Soundscape::SoundService *v6; // rax
  RBX::TextService *v7; // rax
  RBX::StarterPlayerService *v8; // rsi
  boost::shared_ptr<RBX::StarterPlayerService> v9; // rax
  boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> f; // xmm0
  volatile signed __int32 *v11; // rbp
  RBX::StarterPackService *v12; // rsi
  boost::shared_ptr<RBX::StarterPackService> v13; // rax
  boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> v14; // xmm0
  volatile signed __int32 *v15; // rbp
  RBX::StarterGuiService *v16; // rsi
  boost::shared_ptr<RBX::StarterGuiService> v17; // rax
  boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> v18; // xmm0
  volatile signed __int32 *v19; // rbp
  RBX::CoreGuiService *v20; // rsi
  boost::shared_ptr<RBX::CoreGuiService> v21; // rax
  boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> v22; // xmm0
  volatile signed __int32 *v23; // rbp
  RBX::LocalizationService *v24; // rax
  RBX::LocalizationService *v25; // rbp
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  RBX::CoreGuiService *v28; // rsi
  boost::shared_ptr<RBX::ScreenGui> RobloxScreenGui; // rax
  volatile signed __int32 *v30; // rbp
  RBX::TeleportService *v31; // rax
  RBX::TeleportService *v32; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rbp
  bool v35; // r12
  boost::shared_ptr<RBX::Instance>::element_type *v36; // r13
  boost::detail::sp_counted_base *v37; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v40; // rcx
  boost::shared_ptr<RBX::Instance> v41; // rax
  volatile signed __int32 *v42; // rbp
  volatile signed __int32 *v43; // rbp
  RBX::Instance *v44; // rbp
  volatile signed __int32 *v45; // r14
  volatile signed __int32 *v46; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v47; // rcx
  boost::detail::sp_counted_base *v48; // rax
  boost::detail::sp_counted_base *v49; // rbp
  RBX::RunService *v50; // rsi
  boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> v51; // xmm0
  volatile signed __int32 *v52; // rbp
  volatile signed __int32 *v53; // rbp
  bool v54; // r14
  rbx::signal<void (RBX::RunTransition)> *v55; // rsi
  void *v56; // rdi
  const RBX::DataModelInitializationParams *v57; // r13
  RBX::UserInputService *v58; // rsi
  boost::shared_ptr<RBX::UserInputService> v59; // rax
  boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> v60; // xmm0
  volatile signed __int32 *v61; // rbp
  volatile signed __int32 *v62; // rbp
  RBX::ContextActionService *v63; // rsi
  boost::shared_ptr<RBX::ContextActionService> v64; // rax
  boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> v65; // xmm0
  volatile signed __int32 *v66; // rbp
  volatile signed __int32 *v67; // rbp
  RBX::AppStorageService *v68; // rax
  RBX::LocalStorageService *v69; // r14
  RBX::AppStorageService *v70; // rsi
  boost::shared_ptr<RBX::LocalStorage> LocalStorage; // rax
  boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition>::F v72; // r12
  volatile signed __int32 *v73; // rbp
  __int64 v74; // rax
  _DWORD *v75; // rcx
  boost::shared_ptr<RBX::AppStorage> Instance; // rax
  boost::detail::sp_counted_base *v77; // rbp
  volatile signed __int32 *v78; // rbp
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition>,boost::_bi::list2<boost::_bi::value<RBX::DataModel *>,boost::arg<1> > > newParent; // [rsp+0h] [rbp-98h] BYREF
  _BOOL4 v80; // [rsp+1Ch] [rbp-7Ch]
  boost::shared_ptr<RBX::LocalStorage> storage; // [rsp+20h] [rbp-78h] BYREF
  const RBX::DataModelInitializationParams *v82; // [rsp+38h] [rbp-60h]
  void *v83; // [rsp+40h] [rbp-58h]
  boost::shared_ptr<RBX::Instance>::element_type *v84; // [rsp+48h] [rbp-50h]
  boost::detail::sp_counted_base *v85; // [rsp+50h] [rbp-48h]
  __int64 v86; // [rsp+58h] [rbp-40h]
  __int64 v87; // [rsp+60h] [rbp-38h]

  v4 = startHeartbeat;
  RBX::Instance::setAndLockParent(*((RBX::Instance **)this + 99), (RBX::Instance *)((char *)this + 136));
  v6 = RBX::ServiceProvider::create<RBX::Soundscape::SoundService>((RBX::DataModel *)((char *)this + 136));
  RBX::Soundscape::SoundService::setFMODEnabled(v6, *((_BYTE *)initializationParams + 140));
  RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::LogService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::ContentProvider>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::KeyframeSequenceProvider>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::GuiService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::ChatService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::MarketplaceService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::PointsService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::AdService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::NotificationService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::ReplicatedFirst>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::HttpRbxApiService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::TweenService>((RBX::DataModel *)((char *)this + 136));
  v7 = RBX::ServiceProvider::create<RBX::TextService>((RBX::DataModel *)((char *)this + 136));
  if ( *((_BYTE *)initializationParams + 121) )
    RBX::TextService::initializeTypesetters(v7);
  if ( stru_2AAB838.value )
    RBX::ServiceProvider::create<RBX::StudioData>((RBX::DataModel *)((char *)this + 136));
  v8 = RBX::ServiceProvider::create<RBX::StarterPlayerService>((RBX::DataModel *)((char *)this + 136));
  v9 = RBX::shared_from<RBX::StarterPlayerService>(v8);
  f = newParent.f_;
  newParent.f_ = 0;
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 94);
  *(boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> *)((char *)this + 744) = f;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::StarterPlayerService *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        v8,
        v9.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( *((_QWORD *)&newParent.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::StarterPlayerService *, boost::detail::sp_counted_base *))(**((_QWORD **)&newParent.f_.f_ + 1) + 16LL))(
        *((_QWORD *)&newParent.f_.f_ + 1),
        v8,
        v9.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&newParent.f_.f_ + 1) + 24LL))(*((_QWORD *)&newParent.f_.f_ + 1));
    }
  }
  v12 = RBX::ServiceProvider::create<RBX::StarterPackService>((RBX::DataModel *)((char *)this + 136));
  v13 = RBX::shared_from<RBX::StarterPackService>(v12);
  v14 = newParent.f_;
  newParent.f_ = 0;
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 90);
  *(boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> *)((char *)this + 712) = v14;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::StarterPackService *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        v12,
        v13.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( *((_QWORD *)&newParent.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::StarterPackService *, boost::detail::sp_counted_base *))(**((_QWORD **)&newParent.f_.f_ + 1)
                                                                                                  + 16LL))(
        *((_QWORD *)&newParent.f_.f_ + 1),
        v12,
        v13.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&newParent.f_.f_ + 1) + 24LL))(*((_QWORD *)&newParent.f_.f_ + 1));
    }
  }
  v16 = RBX::ServiceProvider::create<RBX::StarterGuiService>((RBX::DataModel *)((char *)this + 136));
  v17 = RBX::shared_from<RBX::StarterGuiService>(v16);
  v18 = newParent.f_;
  newParent.f_ = 0;
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 92);
  *(boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> *)((char *)this + 728) = v18;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::StarterGuiService *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        v16,
        v17.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( *((_QWORD *)&newParent.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::StarterGuiService *, boost::detail::sp_counted_base *))(**((_QWORD **)&newParent.f_.f_ + 1)
                                                                                                 + 16LL))(
        *((_QWORD *)&newParent.f_.f_ + 1),
        v16,
        v17.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&newParent.f_.f_ + 1) + 24LL))(*((_QWORD *)&newParent.f_.f_ + 1));
    }
  }
  v20 = RBX::ServiceProvider::create<RBX::CoreGuiService>((RBX::DataModel *)((char *)this + 136));
  v21 = RBX::shared_from<RBX::CoreGuiService>(v20);
  v22 = newParent.f_;
  newParent.f_ = 0;
  v23 = (volatile signed __int32 *)*((_QWORD *)this + 86);
  *(boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> *)((char *)this + 680) = v22;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
        v23,
        v20,
        v21.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( *((_QWORD *)&newParent.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(**((_QWORD **)&newParent.f_.f_
                                                                                                 + 1)
                                                                                              + 16LL))(
        *((_QWORD *)&newParent.f_.f_ + 1),
        v20,
        v21.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&newParent.f_.f_ + 1) + 24LL))(*((_QWORD *)&newParent.f_.f_ + 1));
    }
  }
  v24 = RBX::ServiceProvider::create<RBX::LocalizationService>((RBX::DataModel *)((char *)this + 136));
  if ( !v24 )
    goto LABEL_50;
  v25 = v24;
  RBX::LocalizationService::setSystemLocaleId(v24, initializationParams);
  newParent.l_.a1_.t_ = (RBX::DataModel *)operator new(0x20u);
  newParent.f_ = (boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition>)xmmword_3E9C50;
  strcpy((char *)newParent.l_.a1_.t_, "DataModel::initializeContents");
  RBX::LocalizationService::setRobloxLocaleIdWithCallsite(
    v25,
    (const RBX::DataModelInitializationParams *)((char *)initializationParams + 24),
    (const std::string *)&newParent);
  if ( ((__int64)newParent.f_.f_ & 1) != 0 )
    operator delete(newParent.l_.a1_.t_);
  v26 = *((unsigned __int8 *)initializationParams + 72);
  if ( (v26 & 1) == 0 )
  {
    if ( !(v26 >> 1) )
      goto LABEL_45;
    goto LABEL_44;
  }
  if ( *((_QWORD *)initializationParams + 10) )
LABEL_44:
    RBX::LocalizationService::setForceRobloxLocaleId(
      v25,
      (const RBX::DataModelInitializationParams *)((char *)initializationParams + 72));
LABEL_45:
  v27 = *((unsigned __int8 *)initializationParams + 96);
  if ( (v27 & 1) == 0 )
  {
    if ( !(v27 >> 1) )
      goto LABEL_50;
    goto LABEL_49;
  }
  if ( *((_QWORD *)initializationParams + 13) )
LABEL_49:
    RBX::LocalizationService::setForceGameLocaleId(
      v25,
      (const RBX::DataModelInitializationParams *)((char *)initializationParams + 96));
LABEL_50:
  if ( *((_BYTE *)initializationParams + 120) || !stru_2A2C7D8.value )
    RBX::LocalizationService::LoadCorescriptTranslations(this);
  v80 = v4;
  v82 = initializationParams;
  v28 = (RBX::CoreGuiService *)*((_QWORD *)this + 85);
  RobloxScreenGui = RBX::CoreGuiService::getRobloxScreenGui(v28);
  v30 = (volatile signed __int32 *)*((_QWORD *)&newParent.f_.f_ + 1);
  if ( *((_QWORD *)&newParent.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(*(_QWORD *)v30 + 16LL))(
        v30,
        v28,
        RobloxScreenGui.pn.pi_);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v31 = RBX::ServiceProvider::create<RBX::TeleportService>((RBX::DataModel *)((char *)this + 136));
  if ( !v31 )
    goto LABEL_111;
  v32 = v31;
  px = RBX::TeleportService::customTeleportLoadingGui.px;
  pi = RBX::TeleportService::customTeleportLoadingGui.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    v35 = RBX::TeleportService::teleported;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( !v35 )
      goto LABEL_111;
    v36 = RBX::TeleportService::customTeleportLoadingGui.px;
    v37 = RBX::TeleportService::customTeleportLoadingGui.pn.pi_;
    if ( v37 )
      _InterlockedAdd(&v37->use_count_, 1u);
    if ( v36 )
    {
      descriptor = v36->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v36 = 0;
      if ( !v37 )
      {
LABEL_80:
        if ( v36 )
        {
          v41 = RBX::Instance::clone(v36, RBX::CreatorRole::EngineCreator);
          v40 = v86;
          v41.px = (boost::shared_ptr<RBX::Instance>::element_type *)v87;
          if ( v87 )
            _InterlockedAdd((volatile signed __int32 *)(v87 + 8), 1u);
          *((_QWORD *)v32 + 20) = v40;
          v42 = (volatile signed __int32 *)*((_QWORD *)v32 + 21);
          *((_QWORD *)v32 + 21) = v41.px;
          if ( v42 )
          {
            if ( !_InterlockedSub(v42 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v42 + 16LL))(
                v42,
                v36,
                v41.pn.pi_);
              if ( !_InterlockedSub(v42 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
            }
          }
          v43 = (volatile signed __int32 *)v87;
          if ( v87 )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v87 + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v43 + 16LL))(
                v43,
                v36,
                v41.pn.pi_);
              if ( !_InterlockedSub(v43 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
            }
          }
          v44 = (RBX::Instance *)*((_QWORD *)v32 + 20);
          v45 = (volatile signed __int32 *)*((_QWORD *)v32 + 21);
          if ( v45 )
            _InterlockedAdd(v45 + 2, 1u);
          RBX::CoreGuiService::getRobloxScreenGui(*((RBX::CoreGuiService **)this + 85));
          RBX::Instance::setParentInternal(v44, (RBX::Instance *)newParent.f_.f_, 0);
          v46 = (volatile signed __int32 *)*((_QWORD *)&newParent.f_.f_ + 1);
          if ( *((_QWORD *)&newParent.f_.f_ + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
              if ( !_InterlockedSub(v46 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
            }
          }
          if ( v45 )
          {
            if ( !_InterlockedSub(v45 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
              if ( !_InterlockedSub(v45 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
            }
          }
          RBX::Instance::clone(v36, RBX::CreatorRole::EngineCreator);
          v47 = v84;
          v48 = v85;
          if ( v85 )
            _InterlockedAdd(&v85->use_count_, 1u);
          RBX::TeleportService::customTeleportLoadingGui.px = v47;
          v49 = RBX::TeleportService::customTeleportLoadingGui.pn.pi_;
          RBX::TeleportService::customTeleportLoadingGui.pn.pi_ = v48;
          if ( v49 )
          {
            if ( !_InterlockedSub(&v49->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
              if ( !_InterlockedSub(&v49->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
            }
          }
          pi = v85;
          if ( v85 )
          {
            if ( !_InterlockedSub(&v85->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                goto LABEL_110;
            }
          }
        }
        goto LABEL_111;
      }
    }
    else
    {
      v36 = 0;
      if ( !v37 )
        goto LABEL_80;
    }
    if ( !_InterlockedSub(&v37->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
    goto LABEL_80;
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_110:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_111:
  v50 = RBX::ServiceProvider::create<RBX::RunService>((RBX::DataModel *)((char *)this + 136));
  RBX::shared_from<RBX::RunService>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&newParent, v50);
  v51 = newParent.f_;
  newParent.f_ = 0;
  v52 = (volatile signed __int32 *)*((_QWORD *)this + 96);
  *(boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> *)((char *)this + 760) = v51;
  if ( v52 )
  {
    if ( !_InterlockedSub(v52 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
      if ( !_InterlockedSub(v52 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
    }
  }
  v53 = (volatile signed __int32 *)*((_QWORD *)&newParent.f_.f_ + 1);
  v54 = v80;
  if ( *((_QWORD *)&newParent.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
      if ( !_InterlockedSub(v53 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
    }
  }
  RBX::Workspace::setDefaultMouseCommand(*((RBX::Workspace **)this + 99));
  RBX::VerbContainer::setVerbParent(
    (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL),
    (RBX::VerbContainer *)((char *)this + 16));
  if ( v54 )
    RBX::RunService::start(*((RBX::RunService **)this + 95));
  v55 = (rbx::signal<void (RBX::RunTransition)> *)(*((_QWORD *)this + 95) + 328LL);
  newParent.f_ = (boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition>)(unsigned __int64)RBX::DataModel::onRunTransition;
  newParent.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::RunTransition)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition>,boost::_bi::list2<boost::_bi::value<RBX::DataModel*>,boost::arg<1>>>>(
    v55,
    &newParent);
  v56 = v83;
  v57 = v82;
  if ( v83 && !_InterlockedSub((volatile signed __int32 *)v83 + 1, 1u) )
    operator delete(v56);
  RBX::ServiceProvider::create<RBX::JointsService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::CollectionService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::PhysicsService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::BadgeService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::GeometryService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::FriendService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::InsertService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::GamePassService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::DebrisService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::CookiesService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::TeleportService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)this + 136));
  v58 = RBX::ServiceProvider::create<RBX::UserInputService>((RBX::DataModel *)((char *)this + 136));
  v59 = RBX::shared_from<RBX::UserInputService>(v58);
  v60 = newParent.f_;
  newParent.f_ = 0;
  v61 = (volatile signed __int32 *)*((_QWORD *)this + 98);
  *(boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> *)((char *)this + 776) = v60;
  if ( v61 )
  {
    if ( !_InterlockedSub(v61 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::UserInputService *, boost::detail::sp_counted_base *))(*(_QWORD *)v61 + 16LL))(
        v61,
        v58,
        v59.pn.pi_);
      if ( !_InterlockedSub(v61 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
    }
  }
  v62 = (volatile signed __int32 *)*((_QWORD *)&newParent.f_.f_ + 1);
  if ( *((_QWORD *)&newParent.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::UserInputService *, boost::detail::sp_counted_base *))(*(_QWORD *)v62 + 16LL))(
        v62,
        v58,
        v59.pn.pi_);
      if ( !_InterlockedSub(v62 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
    }
  }
  RBX::ServiceProvider::create<RBX::VRService>((RBX::DataModel *)((char *)this + 136));
  v63 = RBX::ServiceProvider::create<RBX::ContextActionService>((RBX::DataModel *)((char *)this + 136));
  v64 = RBX::shared_from<RBX::ContextActionService>(v63);
  v65 = newParent.f_;
  newParent.f_ = 0;
  v66 = (volatile signed __int32 *)*((_QWORD *)this + 88);
  *(boost::_mfi::mf1<void,RBX::DataModel,RBX::RunTransition> *)((char *)this + 696) = v65;
  if ( v66 )
  {
    if ( !_InterlockedSub(v66 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::ContextActionService *, boost::detail::sp_counted_base *))(*(_QWORD *)v66 + 16LL))(
        v66,
        v63,
        v64.pn.pi_);
      if ( !_InterlockedSub(v66 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
    }
  }
  v67 = (volatile signed __int32 *)*((_QWORD *)&newParent.f_.f_ + 1);
  if ( *((_QWORD *)&newParent.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::ContextActionService *, boost::detail::sp_counted_base *))(*(_QWORD *)v67 + 16LL))(
        v67,
        v63,
        v64.pn.pi_);
      if ( !_InterlockedSub(v67 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
    }
  }
  RBX::ServiceProvider::create<RBX::ScriptService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::AssetService>((RBX::DataModel *)((char *)this + 136));
  RBX::ServiceProvider::create<RBX::TouchInputService>((RBX::DataModel *)((char *)this + 136));
  if ( stru_2A47470.value || stru_2A5CCA0.value )
    RBX::ServiceProvider::create<RBX::BrowserService>((RBX::DataModel *)((char *)this + 136));
  if ( stru_2A2F418.value )
  {
    v68 = RBX::ServiceProvider::create<RBX::AppStorageService>((RBX::DataModel *)((char *)this + 136));
    if ( v68 )
    {
      v69 = v68;
      v70 = v68;
      LocalStorage = RBX::LocalStorageService::getLocalStorage(v68);
      v72 = newParent.f_.f_;
      v73 = (volatile signed __int32 *)*((_QWORD *)&newParent.f_.f_ + 1);
      if ( *((_QWORD *)&newParent.f_.f_ + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::AppStorageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v73 + 16LL))(
            v73,
            v70,
            LocalStorage.pn.pi_);
          if ( !_InterlockedSub(v73 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
        }
      }
      if ( !v72 )
      {
        Instance = RBX::AppStorage::getInstance();
        storage = (boost::shared_ptr<RBX::LocalStorage>)newParent.f_;
        newParent.f_ = 0;
        RBX::LocalStorageService::bind(
          v69,
          (boost::shared_ptr<RBX::LocalStorage>)__PAIR128__((unsigned __int64)Instance.pn.pi_, &storage));
        v77 = storage.pn.pi_;
        if ( storage.pn.pi_ )
        {
          if ( !_InterlockedSub(&storage.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base + 2))(v77);
            if ( !_InterlockedSub(&v77->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base + 3))(v77);
          }
        }
        v78 = (volatile signed __int32 *)*((_QWORD *)&newParent.f_.f_ + 1);
        if ( *((_QWORD *)&newParent.f_.f_ + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&newParent.f_.f_ + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
            if ( !_InterlockedSub(v78 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
          }
        }
      }
    }
  }
  if ( stru_2A2C6F0.value )
  {
    v74 = *((_QWORD *)v57 + 16);
    v75 = (_DWORD *)*((_QWORD *)this + 230);
    if ( (((unsigned __int64)(unsigned int)(v75[1] - (_DWORD)v75) << 32) | (unsigned int)(*v75 - (_DWORD)v75)) != v74 )
    {
      *v75 = (_DWORD)v75 + v74;
      v75[1] = (_DWORD)v75 + HIDWORD(v74);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D1B0);
    }
  }
}


// Address: 0x1563960 | Name: _ZN3RBX9DataModel15createDataModelEbPNS_4VerbEbNS_7Network16GameLaunchIntentERKNS_29DataModelInitializationParamsE
boost::shared_ptr<RBX::DataModel>::element_type *__fastcall RBX::DataModel::createDataModel(
        boost::shared_ptr<RBX::DataModel> startHeartbeat,
        RBX::Verb *lockVerb,
        bool shouldShowLoadingScreen,
        RBX::Network::GameLaunchIntent intent,
        const RBX::DataModelInitializationParams *initializationParams,
        double a6,
        float a7)
{
  boost::shared_ptr<RBX::DataModel>::element_type *px; // rbx
  const RBX::DataModelInitializationParams *v10; // r8
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Network::GameLaunchIntent args; // [rsp+Ch] [rbp-3Ch] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+10h] [rbp-38h] BYREF
  RBX::Verb *v16; // [rsp+20h] [rbp-28h] BYREF

  px = startHeartbeat.px;
  v16 = lockVerb;
  args = intent;
  if ( byte_285E168 )
    FLog::FastLog(byte_285E168, "Create DataModel - heartbeat(%d)", (const void *)LOBYTE(startHeartbeat.pn.pi_));
  RBX::Creatable<RBX::Instance>::create<RBX::DataModel,RBX::Verb *&,RBX::Network::GameLaunchIntent &>(&v16, &args);
  dataModel.px = *(boost::shared_ptr<RBX::DataModel>::element_type **)startHeartbeat.px;
  v11 = (boost::detail::sp_counted_base *)*((_QWORD *)startHeartbeat.px + 1);
  dataModel.pn.pi_ = v11;
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  startHeartbeat.pn.pi_ = (boost::detail::sp_counted_base *)LOBYTE(startHeartbeat.pn.pi_);
  startHeartbeat.px = &dataModel;
  RBX::DataModel::doDataModelSetup(startHeartbeat, shouldShowLoadingScreen, (__int64)initializationParams, v10, a6, a7);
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
  return px;
}


// Address: 0x1563aa0 | Name: _ZN3RBX9DataModel40onlyJobsLeftForThisArbiterAreGenericJobsEv
bool __fastcall RBX::DataModel::onlyJobsLeftForThisArbiterAreGenericJobs(RBX::DataModel *this)
{
  int v1; // ecx
  char *v2; // r15
  char *v3; // r13
  bool v4; // r14
  char *v5; // r8
  char *v6; // r12
  char *v7; // rbp
  int v8; // eax
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rdi
  volatile signed __int32 *v11; // rbx
  void *v12; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v15; // [rsp+10h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v15 = 0;
  RBX::TaskScheduler::getJobsInfo((std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *)ptr);
  v2 = (char *)ptr[0];
  v3 = (char *)ptr[1];
  v4 = 1;
  if ( ptr[0] == ptr[1] )
  {
LABEL_11:
    if ( !ptr[0] )
      return v4;
    goto LABEL_12;
  }
  v5 = (char *)this + 128;
  v6 = (char *)this + 1544;
  v7 = (char *)ptr[0];
  while ( 1 )
  {
    if ( *(char **)(*(_QWORD *)v7 + 48LL) == v5 )
    {
      v8 = 0;
      v9 = 1;
      v10 = v6;
      do
      {
        LOBYTE(v1) = 1;
        if ( *v10 != *(_QWORD *)v7 )
          v1 = v8;
        if ( v9 > 0xA )
          break;
        v10 += 2;
        ++v9;
        v8 = v1;
      }
      while ( (v1 & 1) == 0 );
      if ( (v1 & 1) == 0 )
        break;
    }
    v7 += 16;
    if ( v7 == ptr[1] )
      goto LABEL_11;
  }
  v4 = 0;
  if ( ptr[0] )
  {
LABEL_12:
    if ( ptr[0] == ptr[1] )
    {
      v12 = ptr[0];
    }
    else
    {
      do
      {
        v11 = (volatile signed __int32 *)*((_QWORD *)v3 - 1);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v12 = ptr[0];
    }
    ptr[1] = v2;
    operator delete(v12);
  }
  return v4;
}


// Address: 0x1563c40 | Name: _ZN3RBX9DataModel16doCloseDataModelEN5boost10shared_ptrIS0_EE
void __fastcall RBX::DataModel::doCloseDataModel(boost::shared_ptr<RBX::DataModel> dataModel)
{
  RBX::DataModel **px; // r15
  boost::shared_ptr<RBX::TaskScheduler::Job> v2; // rdi
  __int64 v3; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v4; // rdi
  RBX::ChangeHistoryService *v5; // rdi
  rbx::signal<void ()> *v6; // rbx
  RBX::Instance *v7; // rdi
  char **v8; // rcx
  volatile signed __int32 *v9; // rbx
  char *v10; // rax
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rbp
  RBX::DataModel::GenericJob *v20; // rbx
  RBX::DataModel::GenericJob *v21; // rax
  boost::detail::sp_counted_base *v22; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v24; // rbx
  std::mutex *v25; // [rsp+8h] [rbp-70h]
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+10h] [rbp-68h] BYREF
  __int64 v27; // [rsp+20h] [rbp-58h] BYREF
  RBX::Security::Identity identity; // [rsp+28h] [rbp-50h] BYREF
  RBX::Security::Impersonator v29; // [rsp+38h] [rbp-40h] BYREF

  px = (RBX::DataModel **)dataModel.px;
  if ( byte_285E168 )
    FLog::FastLog(byte_285E168, "doCloseDataModel - %p", *(const void **)dataModel.px);
  RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::LocalGUI_, 0);
  v2.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)identity.type;
  RBX::Security::Impersonator::Impersonator(&v29, identity);
  if ( stru_2A2C620.value )
  {
    while ( 1 )
    {
      v27 = 1000000000;
      std::this_thread::sleep_for(&v27);
    }
  }
  if ( stru_2A2C638.value )
    RBX::throw_runtime_error("Simulated exception");
  v3 = *(_QWORD *)dataModel.px;
  if ( *px )
  {
    v4 = RBX::ServiceProvider::refByClass<RBX::LocalizationService>((const RBX::ServiceProvider *)(v3 + 136))->px;
    if ( v4 )
      RBX::LocalizationService::preRemovalCleanup((RBX::LocalizationService *)v4);
    if ( *px )
    {
      v5 = (RBX::ChangeHistoryService *)RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>((RBX::DataModel *)((char *)*px + 136))->px;
      if ( v5 )
      {
        v2.pn.pi_ = 0;
        RBX::ChangeHistoryService::setEnabled(v5, 0);
      }
    }
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Raising close..";
    FLog::FastLog(byte_285E168, "Raising close..", 0);
  }
  v6 = (rbx::signal<void ()> *)*px;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)*px + 39);
  rbx::signal<void ()(void)>::operator()(v6 + 40);
  v2.px = *px;
  *((_BYTE *)*px + 849) = 0;
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Removing all players";
    FLog::FastLog(byte_285E168, "Removing all players", 0);
    v2.px = *px;
  }
  if ( v2.px )
  {
    v7 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)((char *)v2.px + 136))->px;
    if ( v7 )
      RBX::Instance::removeAllChildren(v7);
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Clearing contents...";
    FLog::FastLog(byte_285E168, "Clearing contents...", 0);
  }
  RBX::DataModel::clearContents(*px);
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Visiting children with unlockParent...";
    FLog::FastLog(byte_285E168, "Visiting children with unlockParent...", 0);
  }
  v8 = (char **)*((_QWORD *)*px + 26);
  if ( v8 )
  {
    v9 = (volatile signed __int32 *)*((_QWORD *)*px + 27);
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    v10 = *v8;
    v11 = v8[1];
    if ( v10 != v11 )
    {
      v12 = v11 - 16 - v10;
      v2.pn.pi_ = (boost::detail::sp_counted_base *)(((unsigned __int8)((unsigned int)((_DWORD)v11 - 16 - (_DWORD)v10) >> 4)
                                                    + 1)
                                                   & 7);
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v11 - 16 - (_DWORD)v10) >> 4) + 1) & 7) != 0 )
      {
        v2.pn.pi_ = (boost::detail::sp_counted_base *)-(__int64)v2.pn.pi_;
        do
        {
          *(_BYTE *)(*(_QWORD *)v10 + 57LL) = 0;
          v10 += 16;
          ++v2.pn.pi_;
        }
        while ( v2.pn.pi_ );
      }
      if ( v12 >= 0x70 )
      {
        do
        {
          *(_BYTE *)(*(_QWORD *)v10 + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v10 + 2) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v10 + 4) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v10 + 6) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v10 + 8) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v10 + 10) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v10 + 12) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v10 + 14) + 57LL) = 0;
          v10 += 128;
        }
        while ( v10 != v11 );
      }
    }
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Removing all Children...";
    FLog::FastLog(byte_285E168, "Removing all Children...", 0);
  }
  RBX::Instance::removeAllChildren((RBX::Instance *)((char *)*px + 136));
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Resetting workspace...";
    FLog::FastLog(byte_285E168, "Resetting workspace...", 0);
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)*px + 100);
  *(_OWORD *)((char *)*px + 792) = 0;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Resetting runService...";
    FLog::FastLog(byte_285E168, "Resetting runService...", 0);
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)*px + 96);
  *(_OWORD *)((char *)*px + 760) = 0;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Resetting starterPackService...";
    FLog::FastLog(byte_285E168, "Resetting starterPackService...", 0);
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)*px + 90);
  *(_OWORD *)((char *)*px + 712) = 0;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Resetting starterGuiService...";
    FLog::FastLog(byte_285E168, "Resetting starterGuiService...", 0);
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)*px + 92);
  *(_OWORD *)((char *)*px + 728) = 0;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Resetting starterPlayerService...";
    FLog::FastLog(byte_285E168, "Resetting starterPlayerService...", 0);
  }
  v17 = (volatile signed __int32 *)*((_QWORD *)*px + 94);
  *(_OWORD *)((char *)*px + 744) = 0;
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Resetting guiRoot...";
    FLog::FastLog(byte_285E168, "Resetting guiRoot...", 0);
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)*px + 102);
  *(_OWORD *)((char *)*px + 808) = 0;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Clearing services...";
    FLog::FastLog(byte_285E168, "Clearing services...", 0);
  }
  RBX::ServiceProvider::clearServices((RBX::DataModel *)((char *)*px + 136));
  if ( byte_285E168 )
  {
    v2.pn.pi_ = (boost::detail::sp_counted_base *)"Removing GenericJobs...";
    FLog::FastLog(byte_285E168, "Removing GenericJobs...", 0);
  }
  v25 = (std::mutex *)((char *)*px + 1504);
  std::mutex::lock(v25);
  v19 = (__int64)*px + 1544;
  do
  {
    v20 = *(RBX::DataModel::GenericJob **)v19;
    if ( *(_QWORD *)v19 )
    {
      RBX::DataModel::GenericJob::processShutdownTasks(*(RBX::DataModel::GenericJob **)v19);
      while ( _InterlockedCompareExchange((volatile signed __int32 *)v20 + 132, 1, 0) )
        ;
      *((_QWORD *)v20 + 67) = 0;
      while ( *((_QWORD *)v20 + 65) )
        std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>>::pop_front((std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>> *)v20 + 10);
      _InterlockedCompareExchange((volatile signed __int32 *)v20 + 132, 0, 1);
      v21 = *(RBX::DataModel::GenericJob **)v19;
    }
    else
    {
      v21 = 0;
    }
    job.px = v21;
    v22 = *(boost::detail::sp_counted_base **)(v19 + 8);
    job.pn.pi_ = v22;
    if ( v22 )
      _InterlockedAdd(&v22->use_count_, 1u);
    v2.px = &job;
    RBX::TaskScheduler::remove(v2);
    pi = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    *(_QWORD *)v19 = 0;
    v24 = *(volatile signed __int32 **)(v19 + 8);
    *(_QWORD *)(v19 + 8) = 0;
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    v19 += 16;
  }
  while ( (RBX::DataModel *)v19 != (RBX::DataModel *)((char *)*px + 1720) );
  if ( byte_285E168 )
    FLog::FastLog(byte_285E168, "Close DataModel Done!", 0);
  std::mutex::unlock(v25);
  RBX::Security::Impersonator::~Impersonator(&v29);
}


// Address: 0x1564360 | Name: _ZN3RBX9DataModel10raiseCloseEv
void __fastcall RBX::DataModel::raiseClose(RBX::DataModel *this)
{
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 39);
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 40);
}


// Address: 0x1564380 | Name: _ZN3RBX9DataModel13clearContentsEv
void __fastcall RBX::DataModel::clearContents(RBX::DataModel *this)
{
  const RBX::ServiceProvider *v2; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::WorldRoot *v4; // rdi
  bool v5; // cl
  RBX::Workspace *v6; // rdi
  volatile signed __int32 *v7; // rbx
  __int64 v8; // r15
  RBX::ContactManager *v9; // rdi
  FLog::Channel v10; // bp
  const void *NumBodies; // r13
  const void *NumPoints; // rbx
  int NumConstraints; // eax
  FLog::Channel v14; // bl
  const void *NumHashNodes; // rbp
  int MaxBucketSize; // eax
  FLog::Channel v17; // bl
  int NumContacts; // eax
  FLog::Channel v19; // bl
  const void *v20; // r15
  const void *v21; // rbp
  int v22; // eax
  RBX::Instance *v23; // rdi
  FLog::Channel v24; // bl
  int v25; // eax
  RBX::Instance *v26; // rdi
  FLog::Channel v27; // bl
  int v28; // eax
  RBX::Instance *v29; // rdi
  FLog::Channel v30; // bl
  int v31; // eax
  RBX::Instance *v32; // rdi
  FLog::Channel v33; // bl
  int v34; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v35; // rbx
  FLog::Channel v36; // bp
  int v37; // eax
  RBX::SpawnerService *v38; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v39; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v40; // rbx
  FLog::Channel v41; // bp
  int v42; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v43; // rbx
  FLog::Channel v44; // bp
  int v45; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v46; // rbx
  FLog::Channel v47; // bp
  int v48; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v49; // rbx
  FLog::Channel v50; // bp
  int v51; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v52; // rbx
  FLog::Channel v53; // bp
  int v54; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v55; // rbx
  FLog::Channel v56; // bp
  int v57; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v58; // rbx
  FLog::Channel v59; // bp
  int v60; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v61; // rbx
  FLog::Channel v62; // bp
  int v63; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v64; // rbx
  FLog::Channel v65; // bp
  int v66; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v67; // rbx
  FLog::Channel v68; // bp
  int v69; // eax
  __int128 v70; // [rsp+0h] [rbp-48h] BYREF

  v2 = (RBX::DataModel *)((char *)this + 136);
  px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
  {
    if ( byte_285E168 )
      FLog::FastLog(byte_285E168, "Closing Script Context", 0);
    RBX::ScriptContext::closeStates((RBX::ScriptContext *)px);
  }
  v4 = (const RBX::WorldRoot *)*((_QWORD *)this + 99);
  if ( v4 )
  {
    if ( RBX::WorldRoot::getTerrain(v4) )
      RBX::WorldRoot::getTerrain(*((const RBX::WorldRoot **)this + 99))->isParentLocked = 0;
    v6 = (RBX::Workspace *)*((_QWORD *)this + 99);
    v70 = 0;
    RBX::Workspace::setMouseCommand(v6, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v70, v5);
    v7 = (volatile signed __int32 *)*((_QWORD *)&v70 + 1);
    if ( *((_QWORD *)&v70 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v70 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    v8 = *(_QWORD *)(*((_QWORD *)this + 99) + 472LL);
    if ( v8 )
    {
      v9 = *(RBX::ContactManager **)(v8 + 784);
      if ( !v9 || (RBX::ContactManager::fastClear(v9), (v8 = *(_QWORD *)(*((_QWORD *)this + 99) + 472LL)) != 0) )
      {
        v10 = byte_285E168;
        if ( !byte_285E168 )
          goto LABEL_21;
        NumBodies = (const void *)RBX::World::getNumBodies((const RBX::World *)v8);
        NumPoints = (const void *)RBX::World::getNumPoints((const RBX::World *)v8);
        NumConstraints = RBX::World::getNumConstraints((const RBX::World *)v8);
        FLog::FastLog(
          v10,
          "Clearing World -- %d Bodies, %d Points, %d Constraints",
          NumBodies,
          NumPoints,
          (const void *)NumConstraints);
        v14 = byte_285E168;
        if ( !byte_285E168
          || (NumHashNodes = (const void *)RBX::World::getNumHashNodes((const RBX::World *)v8),
              MaxBucketSize = RBX::World::getMaxBucketSize((const RBX::World *)v8),
              FLog::FastLog(
                v14,
                "Clearing World -- %d HashNodes, %d MaxBucketSize, %d NumLinkCalls",
                NumHashNodes,
                (const void *)MaxBucketSize,
                (const void *)*(int *)(v8 + 608)),
              (v17 = byte_285E168) == 0) )
        {
LABEL_21:
          RBX::Instance::removeAllChildren(*((RBX::Instance **)this + 99));
          RBX::Workspace::setCurrentCamera(*((RBX::Workspace **)this + 99), 0);
          goto LABEL_22;
        }
        NumContacts = RBX::World::getNumContacts((const RBX::World *)v8);
        FLog::FastLog(
          v17,
          "Clearing World -- %d Contacts, %d Joints, %d Primitives",
          (const void *)NumContacts,
          (const void *)*(int *)(v8 + 600),
          (const void *)*(int *)(v8 + 192));
      }
    }
    v19 = byte_285E168;
    if ( byte_285E168 )
    {
      v20 = (const void *)RBX::Instance::countDescendantsOfType<RBX::Instance>(*((const RBX::Instance **)this + 99));
      v21 = (const void *)RBX::Instance::countDescendantsOfType<RBX::PartInstance>(*((const RBX::Instance **)this + 99));
      v22 = RBX::Instance::countDescendantsOfType<RBX::BaseScript>(*((const RBX::Instance **)this + 99));
      FLog::FastLog(v19, "Clearing Workspace -- %d Instances, %d Parts, %d Scripts", v20, v21, (const void *)v22);
    }
    goto LABEL_21;
  }
LABEL_22:
  v23 = (RBX::Instance *)*((_QWORD *)this + 89);
  if ( v23 )
  {
    v24 = byte_285E168;
    if ( byte_285E168 )
    {
      v25 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v23);
      FLog::FastLog(v24, "Clearing StarterPack -- %d Instances", (const void *)v25);
      v23 = (RBX::Instance *)*((_QWORD *)this + 89);
    }
    RBX::Instance::removeAllChildren(v23);
  }
  v26 = (RBX::Instance *)*((_QWORD *)this + 93);
  if ( v26 )
  {
    v27 = byte_285E168;
    if ( byte_285E168 )
    {
      v28 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v26);
      FLog::FastLog(v27, "Clearing StarterPlayer -- %d Instances", (const void *)v28);
      v26 = (RBX::Instance *)*((_QWORD *)this + 93);
    }
    RBX::StarterPlayerService::unlockAndRemoveAllChildren((RBX::StarterPlayerService *)v26);
  }
  v29 = (RBX::Instance *)*((_QWORD *)this + 91);
  if ( v29 )
  {
    v30 = byte_285E168;
    if ( byte_285E168 )
    {
      v31 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v29);
      FLog::FastLog(v30, "Clearing StarterGui -- %d Instances", (const void *)v31);
      v29 = (RBX::Instance *)*((_QWORD *)this + 91);
    }
    RBX::Instance::removeAllChildren(v29);
  }
  v32 = (RBX::Instance *)*((_QWORD *)this + 85);
  if ( v32 )
  {
    v33 = byte_285E168;
    if ( byte_285E168 )
    {
      v34 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v32);
      FLog::FastLog(v33, "Clearing CoreGui -- %d Instances", (const void *)v34);
      v32 = (RBX::Instance *)*((_QWORD *)this + 85);
    }
    RBX::Instance::removeAllChildren(v32);
  }
  v35 = RBX::ServiceProvider::refByClass<RBX::Teams>(v2)->px;
  if ( v35 )
  {
    v36 = byte_285E168;
    if ( byte_285E168 )
    {
      v37 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v35);
      FLog::FastLog(v36, "Clearing Teams -- %d Instances", (const void *)v37);
    }
    RBX::Instance::removeAllChildren(v35);
  }
  v38 = (RBX::SpawnerService *)RBX::ServiceProvider::refByClass<RBX::SpawnerService>(v2)->px;
  if ( v38 )
    RBX::SpawnerService::ClearContents(v38);
  v39 = RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>(v2)->px;
  if ( v39 )
  {
    if ( byte_285E168 )
      FLog::FastLog(
        byte_285E168,
        "Clearing ChangeHistoryService -- %d waypoints ",
        (const void *)SLODWORD(v39[1].name.h.h));
    RBX::ChangeHistoryService::clearWaypoints((RBX::ChangeHistoryService *)v39);
  }
  v40 = RBX::ServiceProvider::refByClass<RBX::Lighting>(v2)->px;
  if ( v40 )
  {
    v41 = byte_285E168;
    if ( byte_285E168 )
    {
      v42 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v40);
      FLog::FastLog(v41, "Clearing Lighting -- %d Instances", (const void *)v42);
    }
    RBX::Instance::removeAllChildren(v40);
  }
  v43 = RBX::ServiceProvider::refByClass<RBX::JointsService>(v2)->px;
  if ( v43 )
  {
    v44 = byte_285E168;
    if ( byte_285E168 )
    {
      v45 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v43);
      FLog::FastLog(v44, "Clearing JointsService -- %d Instances", (const void *)v45);
    }
    RBX::Instance::removeAllChildren(v43);
  }
  v46 = RBX::ServiceProvider::refByClass<RBX::TestService>(v2)->px;
  if ( v46 )
  {
    v47 = byte_285E168;
    if ( byte_285E168 )
    {
      v48 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v46);
      FLog::FastLog(v47, "Clearing TestService -- %d Instances", (const void *)v48);
    }
    RBX::Instance::removeAllChildren(v46);
  }
  v49 = RBX::ServiceProvider::refByClass<RBX::ServerScriptService>(v2)->px;
  if ( v49 )
  {
    v50 = byte_285E168;
    if ( byte_285E168 )
    {
      v51 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v49);
      FLog::FastLog(v50, "Clearing ServerScriptService -- %d Instances", (const void *)v51);
    }
    RBX::Instance::removeAllChildren(v49);
  }
  v52 = RBX::ServiceProvider::refByClass<RBX::ReplicatedStorage>(v2)->px;
  if ( v52 )
  {
    v53 = byte_285E168;
    if ( byte_285E168 )
    {
      v54 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v52);
      FLog::FastLog(v53, "Clearing ReplicatedStorage -- %d Instances", (const void *)v54);
    }
    RBX::Instance::removeAllChildren(v52);
  }
  v55 = RBX::ServiceProvider::refByClass<RBX::RobloxReplicatedStorage>(v2)->px;
  if ( v55 )
  {
    v56 = byte_285E168;
    if ( byte_285E168 )
    {
      v57 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v55);
      FLog::FastLog(v56, "Clearing RobloxReplicatedStorage -- %d Instances", (const void *)v57);
    }
    RBX::Instance::removeAllChildren(v55);
  }
  v58 = RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>(v2)->px;
  if ( v58 )
  {
    v59 = byte_285E168;
    if ( byte_285E168 )
    {
      v60 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v58);
      FLog::FastLog(v59, "Clearing ReplicatedFirst -- %d Instances", (const void *)v60);
    }
    RBX::Instance::removeAllChildren(v58);
  }
  v61 = RBX::ServiceProvider::refByClass<RBX::ServerStorage>(v2)->px;
  if ( v61 )
  {
    v62 = byte_285E168;
    if ( byte_285E168 )
    {
      v63 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v61);
      FLog::FastLog(v62, "Clearing ServerStorage -- %d Instances", (const void *)v63);
    }
    RBX::Instance::removeAllChildren(v61);
  }
  v64 = RBX::ServiceProvider::refByClass<RBX::ChatService>(v2)->px;
  if ( v64 )
  {
    v65 = byte_285E168;
    if ( byte_285E168 )
    {
      v66 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v64);
      FLog::FastLog(v65, "Clearing ChatService -- %d Instances", (const void *)v66);
    }
    RBX::Instance::removeAllChildren(v64);
  }
  v67 = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v2)->px;
  if ( v67 )
  {
    v68 = byte_285E168;
    if ( byte_285E168 )
    {
      v69 = RBX::Instance::countDescendantsOfType<RBX::Instance>(v67);
      FLog::FastLog(v68, "Clearing LocalizationService-- %d Instances", (const void *)v69);
    }
    RBX::Instance::removeAllChildren(v67);
  }
}


// Address: 0x1564a20 | Name: _ZN3RBX9DataModel26resolveBoundCloseFunctionsEN5boost10shared_ptrINS_6CEventEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::DataModel::resolveBoundCloseFunctions(
        RBX::DataModel *this,
        boost::shared_ptr<RBX::CEvent> waitEvent)
{
  RBX::DataModel::LegacyLock::Implementation *v3; // r12
  RBX::FlyweightService *px; // rdi
  RBX::FlyweightService *v5; // rdi
  __int64 v6; // r14
  unsigned __int64 i; // r12
  _QWORD *v8; // rax
  RBX::DataStoreService *v9; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataStoreService *v12; // rbx
  __int64 v13; // rbp
  volatile signed __int32 *v14; // rax
  void *p_functor; // rsi
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v18; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v19; // rdi
  void (__fastcall *v20)(boost::function2<void,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::dummy *); // rcx
  volatile signed __int32 *v21; // rax
  __int64 v22; // r9 OVERLAPPED
  boost::detail::sp_counted_base *v23; // rax
  boost::shared_ptr<RBX::CEvent> *p_a3; // r8
  void *v25; // rsi
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  void (__fastcall *v29)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v30; // rbx
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rsi
  __int64 v33; // r12
  void *v34; // r15
  volatile signed __int32 *v35; // rax
  __int64 v36; // r9 OVERLAPPED
  __int64 v37; // rax
  _BYTE *v38; // r8
  boost::shared_ptr<const RBX::Reflection::Tuple> v39; // rdi
  __int64 v40; // rdi
  void (__fastcall *v41)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v42; // rbp
  volatile signed __int32 *v43; // rbp
  void (__fastcall *v44)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v45; // rbp
  volatile signed __int32 *v46; // rbp
  volatile signed __int32 *v47; // rbp
  volatile signed __int32 *v48; // rbp
  RBX::CEvent *v49; // r14
  volatile signed __int32 *v50; // rbx
  RBX::DataStoreService **v51; // rax
  _BYTE v52[64]; // [rsp+0h] [rbp-2B8h] BYREF
  volatile signed __int32 *resumeFunction_8; // [rsp+40h] [rbp-278h]
  __int128 resumeFunction_16; // [rsp+48h] [rbp-270h] BYREF
  __int128 v55; // [rsp+58h] [rbp-260h]
  boost::shared_ptr<RBX::CEvent> a3; // [rsp+68h] [rbp-250h] BYREF
  boost::shared_ptr<RBX::CEvent>::element_type *v57; // [rsp+78h] [rbp-240h] BYREF
  volatile signed __int32 *v58; // [rsp+80h] [rbp-238h]
  __int64 a2; // [rsp+88h] [rbp-230h] BYREF
  volatile signed __int32 *v60; // [rsp+90h] [rbp-228h]
  RBX::ServiceProvider *v61; // [rsp+98h] [rbp-220h]
  __int64 (__fastcall **v62)(RBX::Lua::WeakThreadRef *__hidden); // [rsp+A0h] [rbp-218h]
  char *v63; // [rsp+A8h] [rbp-210h]
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 v64; // [rsp+B0h] [rbp-208h] BYREF
  boost::function<void (std::string)>_0 v65; // [rsp+D0h] [rbp-1E8h] BYREF
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 v66; // [rsp+F0h] [rbp-1C8h] BYREF
  boost::function<void ()>_0 v67; // [rsp+110h] [rbp-1A8h] BYREF
  boost::function<void (std::string)>_0 v68; // [rsp+130h] [rbp-188h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::DataModel,std::string,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list3<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > v69; // [rsp+150h] [rbp-168h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list2<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > v70; // [rsp+178h] [rbp-140h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list2<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > v71; // [rsp+1A0h] [rbp-118h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::DataModel,std::string,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list3<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > v72; // [rsp+1C8h] [rbp-F0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list2<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > v73; // [rsp+1F0h] [rbp-C8h] BYREF
  RBX::Lua::WeakFunctionRef v74; // [rsp+218h] [rbp-A0h] BYREF
  RBX::Lua::WeakFunctionRef other; // [rsp+250h] [rbp-68h] BYREF

  if ( this )
  {
    v3 = (RBX::DataModel::LegacyLock::Implementation *)operator new(0x30u);
    RBX::DataModel::LegacyLock::Implementation::Implementation(v3, this, Write);
  }
  else
  {
    v3 = 0;
  }
  *((_BYTE *)this + 1964) = 1;
  if ( *((_BYTE *)this + 1133) )
  {
    if ( stru_2A2C7C0.value )
    {
      if ( byte_285E168 )
        FLog::FastLog(byte_285E168, "Cleaning flyweight services before datamodel close", 0);
      px = (RBX::FlyweightService *)RBX::ServiceProvider::refByClass<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)this + 136))->px;
      if ( px )
        RBX::FlyweightService::clean(px);
      v5 = (RBX::FlyweightService *)RBX::ServiceProvider::refByClass<RBX::NonReplicatedCSGDictionaryService>((RBX::DataModel *)((char *)this + 136))->px;
      if ( v5 )
        RBX::FlyweightService::clean(v5);
    }
    if ( byte_285E168 )
      FLog::FastLog(byte_285E168, "Saving data model on close", 0);
    if ( stru_2A2C680.value )
      RBX::DataModel::teamCreateSaveAsync(this, PlacePublishType::Save);
    else
      RBX::DataModel::DEPRECATED_teamCreateSave(this, 0);
  }
  *(_QWORD *)&v52[32] = waitEvent.px;
  *(_QWORD *)&v52[8] = v3;
  v6 = 0;
  for ( i = 0; ; ++i )
  {
    v8 = (_QWORD *)*((_QWORD *)this + 26);
    if ( !v8 || i >= (__int64)(v8[1] - *v8) >> 4 )
      break;
    v9 = *(RBX::DataStoreService **)(*v8 + v6);
    if ( v9 )
    {
      descriptor = v9->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::DataStoreService::addBudgetsOnClose(v9);
    }
    v6 += 16;
  }
  v12 = (RBX::DataStoreService *)RBX::ServiceProvider::refByClass<RBX::DataStoreService>((RBX::DataModel *)((char *)this + 136))->px;
  v13 = *(_QWORD *)&v52[32];
  if ( v12 )
  {
    a2 = **(_QWORD **)&v52[32];
    v14 = *(volatile signed __int32 **)(*(_QWORD *)&v52[32] + 8LL);
    v60 = v14;
    if ( v14 )
      _InterlockedAdd(v14 + 2, 1u);
    boost::bind<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent>,RBX::DataModel*,boost::shared_ptr<RBX::CEvent>>(
      &v71,
      RBX::DataModel::maybeProceedWithCloseAfterBoundFunctions,
      0,
      (boost::shared_ptr<RBX::CEvent>)__PAIR128__(&a2, (unsigned __int64)this));
    boost::function<void ()(void)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent>>,boost::_bi::list2<boost::_bi::value<RBX::DataModel*>,boost::_bi::value<boost::shared_ptr<RBX::CEvent>>>>>(
      &v67,
      *(boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list2<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > *)v52,
      (boost::enable_if_c<true,int>::type)&v71);
    p_functor = &v67;
    RBX::DataStoreService::setStopWaitOnYieldingRequestsHandle(v12, *(boost::function<void ()>_0 *)v52);
    if ( v67.vtable )
    {
      if ( ((__int64)v67.vtable & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v67.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
        {
          p_functor = &v67.functor;
          v16(&v67.functor, &v67.functor, 2);
        }
      }
      v67.vtable = 0;
    }
    pi = v71.l_.a2_.t_.pn.pi_;
    if ( v71.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v71.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))pi->_vptr$sp_counted_base + 2))(
          pi,
          p_functor);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v18 = v60;
    if ( v60 )
    {
      if ( !_InterlockedSub(v60 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v18 + 16LL))(v18, p_functor);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
  }
  v19 = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)this + 136))->px;
  if ( v19
    && (int)((*(_QWORD *)(*(_QWORD *)&v19[2].archivable + 8LL) - **(_QWORD **)&v19[2].archivable) >> 4) > 0
    && v19[5].propertyChangedSignal.head.px )
  {
    RBX::Players::dispatchCallbacksWhenShutdown((RBX::Players *)v19);
  }
  v20 = boost::function2<void,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::dummy::nonnull;
  if ( !*((_QWORD *)this + 166) )
    v20 = 0;
  *((_DWORD *)this + 490) = *((_DWORD *)this + 488) + (v20 != 0);
  if ( v20 )
  {
    if ( byte_285E168 )
      FLog::FastLog(byte_285E168, "Calling onClose callback", 0);
    v57 = *(boost::shared_ptr<RBX::CEvent>::element_type **)v13;
    v21 = *(volatile signed __int32 **)(v13 + 8);
    v58 = v21;
    if ( v21 )
      _InterlockedAdd(v21 + 2, 1u);
    boost::bind<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent>,RBX::DataModel*,boost::shared_ptr<RBX::CEvent>>(
      &v70,
      RBX::DataModel::onBoundCloseFunctionSuccess,
      0,
      (boost::shared_ptr<RBX::CEvent>)__PAIR128__(&v57, (unsigned __int64)this));
    boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent>>,boost::_bi::list2<boost::_bi::value<RBX::DataModel*>,boost::_bi::value<boost::shared_ptr<RBX::CEvent>>>>>(
      &v66,
      *(boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list2<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > *)v52,
      (boost::enable_if_c<true,int>::type)&v70);
    a3.px = *(boost::shared_ptr<RBX::CEvent>::element_type **)v13;
    v23 = *(boost::detail::sp_counted_base **)(v13 + 8);
    a3.pn.pi_ = v23;
    if ( v23 )
      _InterlockedAdd(&v23->use_count_, 1u);
    p_a3 = &a3;
    boost::bind<void,RBX::DataModel,std::string,boost::shared_ptr<RBX::CEvent>,RBX::DataModel*,boost::arg<1>,boost::shared_ptr<RBX::CEvent>>(
      &v69,
      (void (*)(RBX::DataModel *, std::string, boost::shared_ptr<RBX::CEvent>))&RBX::DataModel::onBoundCloseFunctionError,
      0,
      (boost::arg<1>)this,
      *(boost::shared_ptr<RBX::CEvent> *)(&v22 - 1));
    boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::DataModel,std::string,boost::shared_ptr<RBX::CEvent>>,boost::_bi::list3<boost::_bi::value<RBX::DataModel*>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::CEvent>>>>>(
      &v65,
      *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::DataModel,std::string,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list3<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > *)v52,
      (boost::enable_if_c<true,int>::type)&v69);
    v25 = &v66;
    boost::function2<void,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::operator()(
      (const boost::function2<void,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)((char *)this + 1328),
      *(boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 *)v52,
      *(boost::function<void (std::string)>_0 *)&v52[32]);
    if ( v65.vtable )
    {
      if ( ((__int64)v65.vtable & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v65.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
        {
          v25 = &v65.functor;
          v26(&v65.functor, &v65.functor, 2);
        }
      }
      v65.vtable = 0;
    }
    v27 = v69.l_.a3_.t_.pn.pi_;
    if ( v69.l_.a3_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v69.l_.a3_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v27->_vptr$sp_counted_base + 2))(v27, v25);
        if ( !_InterlockedSub(&v27->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
      }
    }
    v28 = a3.pn.pi_;
    if ( a3.pn.pi_ )
    {
      if ( !_InterlockedSub(&a3.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v28->_vptr$sp_counted_base + 2))(v28, v25);
        if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
      }
    }
    if ( v66.vtable )
    {
      if ( ((__int64)v66.vtable & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v66.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
        {
          v25 = &v66.functor;
          v29(&v66.functor, &v66.functor, 2);
        }
      }
      v66.vtable = 0;
    }
    v30 = v70.l_.a2_.t_.pn.pi_;
    if ( v70.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v70.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v30->_vptr$sp_counted_base + 2))(v30, v25);
        if ( !_InterlockedSub(&v30->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
      }
    }
    v31 = v58;
    if ( v58 )
    {
      if ( !_InterlockedSub(v58 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v31 + 16LL))(v31, v25);
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
      }
    }
  }
  v61 = (RBX::DataModel *)((char *)this + 136);
  *(_QWORD *)&v52[16] = this;
  v32 = *((_QWORD *)this + 243);
  v63 = (char *)this + 1936;
  if ( (RBX::DataModel *)((char *)this + 1936) != (RBX::DataModel *)v32 )
  {
    v62 = &off_28A1B10;
    v33 = v32;
    do
    {
      RBX::Lua::WeakFunctionRef::WeakFunctionRef(&other, (const RBX::Lua::WeakFunctionRef *)(v32 + 16));
      v34 = operator new(0x30u);
      *((_DWORD *)v34 + 2) = 0;
      _InterlockedAdd(&dword_29D5500, 1u);
      *(_QWORD *)v34 = v62;
      *((_OWORD *)v34 + 2) = 0;
      *((_OWORD *)v34 + 1) = 0;
      _InterlockedAdd((volatile signed __int32 *)v34 + 2, 1u);
      boost::make_shared<RBX::Reflection::Tuple>();
      RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v74, &other);
      resumeFunction_16 = v55;
      if ( *((_QWORD *)&v55 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v55 + 1) + 8LL), 1u);
      *(_QWORD *)&v52[56] = *(_QWORD *)v13;
      v35 = *(volatile signed __int32 **)(v13 + 8);
      resumeFunction_8 = v35;
      if ( v35 )
        _InterlockedAdd(v35 + 2, 1u);
      boost::bind<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent>,RBX::DataModel*,boost::shared_ptr<RBX::CEvent>>(
        &v73,
        RBX::DataModel::onBoundCloseFunctionSuccess,
        0,
        (boost::shared_ptr<RBX::CEvent>)__PAIR128__(&v52[56], *(unsigned __int64 *)&v52[16]));
      boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent>>,boost::_bi::list2<boost::_bi::value<RBX::DataModel*>,boost::_bi::value<boost::shared_ptr<RBX::CEvent>>>>>(
        &v64,
        *(boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::DataModel,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list2<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > *)v52,
        (boost::enable_if_c<true,int>::type)&v73);
      *(_QWORD *)&v52[40] = *(_QWORD *)v13;
      v37 = *(_QWORD *)(v13 + 8);
      *(_QWORD *)&v52[48] = v37;
      if ( v37 )
        _InterlockedAdd((volatile signed __int32 *)(v37 + 8), 1u);
      v38 = &v52[40];
      boost::bind<void,RBX::DataModel,std::string,boost::shared_ptr<RBX::CEvent>,RBX::DataModel*,boost::arg<1>,boost::shared_ptr<RBX::CEvent>>(
        &v72,
        (void (*)(RBX::DataModel *, std::string, boost::shared_ptr<RBX::CEvent>))&RBX::DataModel::onBoundCloseFunctionError,
        0,
        (boost::arg<1>)v52[16],
        *(boost::shared_ptr<RBX::CEvent> *)(&v36 - 1));
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::DataModel,std::string,boost::shared_ptr<RBX::CEvent>>,boost::_bi::list3<boost::_bi::value<RBX::DataModel*>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::CEvent>>>>>(
        &v68,
        *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::DataModel,std::string,boost::shared_ptr<RBX::CEvent> >,boost::_bi::list3<boost::_bi::value<RBX::DataModel *>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::CEvent> > > > *)v52,
        (boost::enable_if_c<true,int>::type)&v72);
      *(_QWORD *)&v52[24] = v34;
      _InterlockedAdd((volatile signed __int32 *)v34 + 2, 1u);
      v39.px = &v74;
      v39.pn.pi_ = (boost::detail::sp_counted_base *)&resumeFunction_16;
      RBX::ScriptContext::callAsyncCallback(
        v39,
        (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)&v64,
        (__int64)&v68,
        &v52[24]);
      v40 = *(_QWORD *)&v52[24];
      if ( *(_QWORD *)&v52[24] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v52[24] + 8LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      if ( v68.vtable )
      {
        if ( ((__int64)v68.vtable & 1) == 0 )
        {
          v41 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v68.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v41 )
            v41(&v68.functor, &v68.functor, 2);
        }
        v68.vtable = 0;
      }
      v42 = v72.l_.a3_.t_.pn.pi_;
      if ( v72.l_.a3_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v72.l_.a3_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 2))(v42);
          if ( !_InterlockedSub(&v42->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
        }
      }
      v43 = *(volatile signed __int32 **)&v52[48];
      if ( *(_QWORD *)&v52[48] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v52[48] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
          if ( !_InterlockedSub(v43 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
        }
      }
      if ( v64.vtable )
      {
        if ( ((__int64)v64.vtable & 1) == 0 )
        {
          v44 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v64.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v44 )
            v44(&v64.functor, &v64.functor, 2);
        }
        v64.vtable = 0;
      }
      v45 = v73.l_.a2_.t_.pn.pi_;
      if ( v73.l_.a2_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v73.l_.a2_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
          if ( !_InterlockedSub(&v45->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
        }
      }
      v46 = resumeFunction_8;
      if ( resumeFunction_8 )
      {
        if ( !_InterlockedSub(resumeFunction_8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
          if ( !_InterlockedSub(v46 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
        }
      }
      v47 = (volatile signed __int32 *)*((_QWORD *)&resumeFunction_16 + 1);
      if ( *((_QWORD *)&resumeFunction_16 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&resumeFunction_16 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
          if ( !_InterlockedSub(v47 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
        }
      }
      RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v74);
      v48 = (volatile signed __int32 *)*((_QWORD *)&v55 + 1);
      if ( *((_QWORD *)&v55 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v55 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
          if ( !_InterlockedSub(v48 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
        }
      }
      if ( !_InterlockedSub((volatile signed __int32 *)v34 + 2, 1u) )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
      RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
      v33 = *(_QWORD *)(v33 + 8);
      v32 = v33;
      v13 = *(_QWORD *)&v52[32];
    }
    while ( v63 != (char *)v33 );
  }
  v49 = *(RBX::CEvent **)v13;
  v50 = *(volatile signed __int32 **)(v13 + 8);
  if ( v50 )
    _InterlockedAdd(v50 + 2, 1u);
  v51 = (RBX::DataStoreService **)RBX::ServiceProvider::refByClass<RBX::DataStoreService>(v61);
  if ( !*(_DWORD *)(*(_QWORD *)&v52[16] + 1960LL) && (!*v51 || !RBX::DataStoreService::isWaitOnYieldingRequests(*v51)) )
    RBX::CEvent::Set(v49);
  if ( v50 )
  {
    if ( !_InterlockedSub(v50 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v50 + 16LL))(v50, v32);
      if ( !_InterlockedSub(v50 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
    }
  }
  if ( *(_QWORD *)&v52[8] )
  {
    RBX::DataModel::LegacyLock::Implementation::~Implementation(*(RBX::DataModel::LegacyLock::Implementation **)&v52[8]);
    operator delete(*(void **)&v52[8]);
  }
}


// Address: 0x1565950 | Name: _ZN3RBX9DataModel40maybeProceedWithCloseAfterBoundFunctionsEN5boost10shared_ptrINS_6CEventEEE
void __fastcall RBX::DataModel::maybeProceedWithCloseAfterBoundFunctions(
        RBX::DataModel *this,
        boost::shared_ptr<RBX::CEvent> onCloseFunctionsWaitEvent)
{
  RBX::DataStoreService **v2; // rax

  v2 = (RBX::DataStoreService **)RBX::ServiceProvider::refByClass<RBX::DataStoreService>((RBX::DataModel *)((char *)this + 136));
  if ( !*((_DWORD *)this + 490) && (!*v2 || !RBX::DataStoreService::isWaitOnYieldingRequests(*v2)) )
    RBX::CEvent::Set(*(RBX::CEvent **)onCloseFunctionsWaitEvent.px);
}


// Address: 0x15659a0 | Name: _ZN3RBX9DataModel27onBoundCloseFunctionSuccessEN5boost10shared_ptrINS_6CEventEEE
void __fastcall RBX::DataModel::onBoundCloseFunctionSuccess(
        RBX::DataModel *this,
        boost::shared_ptr<RBX::CEvent> waitEvent)
{
  RBX::CEvent *v2; // r14
  volatile signed __int32 *align; // r15
  RBX::DataStoreService **v4; // rax

  --*((_DWORD *)this + 490);
  v2 = *(RBX::CEvent **)&waitEvent.px->manualReset;
  align = (volatile signed __int32 *)waitEvent.px->cond.internal_mutex.__align;
  if ( align )
    _InterlockedAdd(align + 2, 1u);
  v4 = (RBX::DataStoreService **)RBX::ServiceProvider::refByClass<RBX::DataStoreService>((RBX::DataModel *)((char *)this + 136));
  if ( !*((_DWORD *)this + 490) && (!*v4 || !RBX::DataStoreService::isWaitOnYieldingRequests(*v4)) )
    RBX::CEvent::Set(v2);
  if ( align && !_InterlockedSub(align + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)align + 16LL))(align);
    if ( !_InterlockedSub(align + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)align + 24LL))(align);
  }
}


// Address: 0x1565a60 | Name: _ZN3RBX9DataModel25onBoundCloseFunctionErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_6CEventEEE
void __fastcall RBX::DataModel::onBoundCloseFunctionError(__int64 a1, const std::string *a2, __int64 a3)
{
  RBX::CEvent *v4; // r14
  volatile signed __int32 *v5; // r15
  RBX::DataStoreService **v6; // rax

  if ( byte_285E168 )
    FLog::FastLogS(byte_285E168, "onBoundCloseFunctionError - %s", a2);
  --*(_DWORD *)(a1 + 1960);
  v4 = *(RBX::CEvent **)a3;
  v5 = *(volatile signed __int32 **)(a3 + 8);
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  v6 = (RBX::DataStoreService **)RBX::ServiceProvider::refByClass<RBX::DataStoreService>((const RBX::ServiceProvider *)(a1 + 136));
  if ( !*(_DWORD *)(a1 + 1960) && (!*v6 || !RBX::DataStoreService::isWaitOnYieldingRequests(*v6)) )
    RBX::CEvent::Set(v4);
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x1565b60 | Name: _ZN3RBX9DataModel14closeDataModelEN5boost10shared_ptrIS0_EE
void __fastcall RBX::DataModel::closeDataModel(boost::shared_ptr<RBX::DataModel> dataModel, double a2, double a3)
{
  RBX::DataModel **px; // r15
  __int64 v4; // rdi
  int v5; // ebx
  boost::shared_ptr<RBX::Instance>::element_type *v6; // rdi
  boost::detail::sp_if_not_array<RBX::CEvent>::type v7; // rax
  RBX::DataModel *v8; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::DataModel> v10; // rdi
  bool v11; // al
  RBX::DataModel *v12; // rbx
  volatile signed __int32 *v13; // r12
  RBX::DataModel::LegacyLock::Implementation *v14; // r14
  boost::shared_ptr<RBX::Instance>::element_type *v15; // rbx
  RBX::GameBasicSettings *v16; // r12
  boost::shared_ptr<RBX::Instance>::element_type *v17; // rdi
  RBX::DataModel *v18; // rax
  RBX::Workspace *v19; // rdi
  boost::detail::sp_counted_base **v20; // r12
  __int64 v21; // rcx
  boost::detail::sp_counted_base **v22; // rbx
  boost::detail::sp_counted_base **v23; // r13
  boost::detail::sp_counted_base *v24; // rbx
  boost::detail::sp_counted_base *v25; // rbx
  bool args; // [rsp+Fh] [rbp-59h] BYREF
  boost::shared_ptr<RBX::CEvent> v27; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::DataModel> dataModela; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::CEvent> waitEvent; // [rsp+30h] [rbp-38h] BYREF

  px = (RBX::DataModel **)dataModel.px;
  if ( byte_285E168 )
    FLog::FastLog(byte_285E168, "closeDataModel - %p", *(const void **)dataModel.px);
  v4 = *(_QWORD *)dataModel.px;
  if ( *px )
  {
    v5 = dword_285D4A8;
    v6 = RBX::ServiceProvider::refByClass<RBX::ScriptContext>((const RBX::ServiceProvider *)(v4 + 136))->px;
    if ( v6 )
      RBX::ScriptContext::setShutdownTimeout((RBX::ScriptContext *)v6, (double)v5, a3);
    args = 0;
    v7 = boost::make_shared<RBX::CEvent,bool>(&args);
    v8 = *px;
    pi = v27.pn.pi_;
    waitEvent = v27;
    if ( v27.pn.pi_ )
      _InterlockedAdd(&v27.pn.pi_->use_count_, 1u);
    RBX::DataModel::resolveBoundCloseFunctions(
      v8,
      (boost::shared_ptr<RBX::CEvent>)__PAIR128__((unsigned __int64)v7.pn.pi_, &waitEvent));
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v10.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)(1000 * dword_285D490);
    v11 = RBX::CEvent::Wait(v27.px, (int)v10.pn.pi_);
    if ( byte_285E168 )
    {
      v10.pn.pi_ = (boost::detail::sp_counted_base *)"Wait returned %u";
      FLog::FastLog(byte_285E168, "Wait returned %u", (const void *)v11);
    }
    v12 = *px;
    v13 = (volatile signed __int32 *)px[1];
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    if ( v12 )
    {
      v14 = (RBX::DataModel::LegacyLock::Implementation *)operator new(0x30u);
      v10.pn.pi_ = (boost::detail::sp_counted_base *)v12;
      RBX::DataModel::LegacyLock::Implementation::Implementation(v14, v12, Write);
      if ( v13 )
      {
LABEL_18:
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
    }
    else
    {
      v14 = 0;
      if ( v13 )
        goto LABEL_18;
    }
    if ( byte_285E168 )
    {
      v10.pn.pi_ = (boost::detail::sp_counted_base *)"Finished waiting on lock";
      FLog::FastLog(byte_285E168, "Finished waiting on lock", 0);
    }
    if ( *px )
    {
      v15 = RBX::ServiceProvider::refByClass<RBX::UserInputService>((RBX::DataModel *)((char *)*px + 136))->px;
      if ( v15 )
      {
        v16 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
        v10.pn.pi_ = (boost::detail::sp_counted_base *)(RBX::UserInputService::getLastInputType((RBX::UserInputService *)v15) == RBX::InputObject::UserInputType::TYPE_TOUCH);
        RBX::GameBasicSettings::recordMovementModeUsage(v16, (const bool)v10.pn.pi_);
      }
      if ( *px )
      {
        v17 = RBX::ServiceProvider::refByClass<RBX::LocalizationService>((RBX::DataModel *)((char *)*px + 136))->px;
        if ( v17 )
          RBX::LocalizationService::sendClosingAnalytics((const RBX::LocalizationService *)v17);
      }
    }
    v18 = *px;
    v19 = (RBX::Workspace *)*((_QWORD *)*px + 99);
    if ( v19 )
    {
      v10.pn.pi_ = (boost::detail::sp_counted_base *)(((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v18 + 230) + 4LL)
                                                                        - (unsigned int)*((_QWORD *)v18 + 230)) << 32)
                                                    | (**((_DWORD **)v18 + 230) - (unsigned int)*((_QWORD *)v18 + 230)));
      RBX::Workspace::reportAutoJoinCounts(v19, (int64_t)v10.pn.pi_);
      v18 = *px;
    }
    if ( *((_QWORD *)v18 + 244) )
    {
      v20 = (boost::detail::sp_counted_base **)((char *)v18 + 1936);
      v21 = *((_QWORD *)v18 + 242);
      v22 = (boost::detail::sp_counted_base **)*((_QWORD *)v18 + 243);
      v10.pn.pi_ = *v22;
      *(_QWORD *)&v10.pn.pi_->use_count_ = *(_QWORD *)(v21 + 8);
      **(_QWORD **)(v21 + 8) = v10.pn.pi_;
      *((_QWORD *)v18 + 244) = 0;
      if ( v22 != (boost::detail::sp_counted_base **)((char *)v18 + 1936) )
      {
        do
        {
          v23 = (boost::detail::sp_counted_base **)v22[1];
          (*(void (__fastcall **)(boost::detail::sp_counted_base **))&v22[2]->use_count_)(v22 + 2);
          operator delete(v22);
          v22 = v23;
        }
        while ( v23 != v20 );
        v18 = *px;
      }
    }
    dataModela.px = v18;
    v24 = (boost::detail::sp_counted_base *)px[1];
    dataModela.pn.pi_ = v24;
    if ( v24 )
      _InterlockedAdd(&v24->use_count_, 1u);
    v10.px = &dataModela;
    RBX::DataModel::doCloseDataModel(v10);
    if ( v24 )
    {
      if ( !_InterlockedSub(&v24->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    if ( v14 )
    {
      RBX::DataModel::LegacyLock::Implementation::~Implementation(v14);
      operator delete(v14);
    }
    v25 = v27.pn.pi_;
    if ( v27.pn.pi_ && !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
}


// Address: 0x1565fb0 | Name: _ZN3RBX9DataModelC2EPNS_4VerbENS_7Network16GameLaunchIntentE
void __fastcall RBX::DataModel::DataModel(
        RBX::DataModel *this,
        RBX::Verb *lockVerb,
        RBX::Network::GameLaunchIntent launchIntent)
{
  RBX::VerbContainer *v5; // r13
  RBX::ServiceProvider *v6; // rdi
  const boost::unordered::detail::false_type *v7; // rax
  __int64 v8; // rcx
  const boost::unordered::detail::false_type *v9; // rdx
  __int64 v10; // rsi
  const boost::unordered::detail::false_type *v11; // rdx
  _DWORD *v12; // rax
  _DWORD *v13; // rax
  boost::shared_ptr<RBX::Workspace> v14; // rax
  __m128i v15; // xmm0
  volatile signed __int32 *v16; // rbp
  volatile signed __int32 *v17; // rbp
  boost::detail::sp_if_not_array<RBX::GuiRoot>::type v18; // rax
  __m128i v19; // xmm0
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *v21; // rbp
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  RBX::SimSendFilter *SimSendFilter; // rax
  RBX::SimSendFilter *v25; // rbp
  unsigned __int16 port; // rax^4
  __m128i v27; // [rsp+10h] [rbp-78h] BYREF
  std::vector<RBX::SecurityAnchor> *v28; // [rsp+20h] [rbp-68h]
  char *v29; // [rsp+28h] [rbp-60h]
  char *v30; // [rsp+30h] [rbp-58h]
  std::mutex *v31; // [rsp+38h] [rbp-50h]
  RBX::ServiceProvider *v32; // [rsp+40h] [rbp-48h]
  RBX::VerbContainer *v33; // [rsp+48h] [rbp-40h]
  RBX::DataModel *args[7]; // [rsp+50h] [rbp-38h] BYREF

  *(__m128i *)this = _mm_unpacklo_epi64(
                       (__m128i)(unsigned __int64)&off_28C5338,
                       (__m128i)(unsigned __int64)&off_28C5368);
  v5 = (RBX::VerbContainer *)((char *)this + 16);
  RBX::VerbContainer::VerbContainer((RBX::VerbContainer *)((char *)this + 16), 0);
  _InterlockedAdd(&dword_2A2E1A0, 1u);
  *((_QWORD *)this + 16) = &off_28C5388;
  v6 = (RBX::DataModel *)((char *)this + 136);
  v33 = v5;
  RBX::ServiceProvider::ServiceProvider(v6, "Game");
  *(_QWORD *)v6 = &off_28C6358;
  *((_QWORD *)this + 20) = Class_getDescriptorPtr(v6);
  *(__m128i *)this = _mm_unpacklo_epi64((__m128i)(unsigned __int64)off_28C3F90, (__m128i)(unsigned __int64)&off_28C4028);
  *((_QWORD *)this + 2) = off_28C4048;
  *((__m128i *)this + 8) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)off_28C4068,
                             (__m128i)(unsigned __int64)off_28C4090);
  *((_QWORD *)this + 43) = lockVerb;
  *((_OWORD *)this + 28) = 0;
  *((_OWORD *)this + 27) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 58) = 0;
  v32 = (RBX::DataModel *)((char *)this + 136);
  RBX::DataModel::MouseStats::MouseStats((RBX::DataModel::MouseStats *)((char *)this + 472));
  *((_DWORD *)this + 158) = 6;
  *((_QWORD *)this + 80) = 0;
  *((_QWORD *)this + 81) = &dword_285C3F8;
  *((_OWORD *)this + 41) = 0;
  *((RBX::Time *)this + 84) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)((char *)this + 808) = 0;
  *(_OWORD *)((char *)this + 792) = 0;
  *(_OWORD *)((char *)this + 776) = 0;
  *(_OWORD *)((char *)this + 760) = 0;
  *(_OWORD *)((char *)this + 744) = 0;
  *(_OWORD *)((char *)this + 728) = 0;
  *(_OWORD *)((char *)this + 712) = 0;
  *(_OWORD *)((char *)this + 696) = 0;
  *(_OWORD *)((char *)this + 680) = 0;
  *((_BYTE *)this + 824) = 1;
  *(_OWORD *)((char *)this + 828) = 0;
  *((_DWORD *)this + 211) = 0;
  *((_BYTE *)this + 848) = 0;
  *(_WORD *)((char *)this + 849) = 0;
  *((_BYTE *)this + 851) = 0;
  *(_OWORD *)((char *)this + 881) = 0;
  *(_OWORD *)((char *)this + 872) = 0;
  *(_OWORD *)((char *)this + 856) = 0;
  v7 = &stru_495510;
  v8 = 38;
  do
  {
    v9 = v7;
    v10 = v8 + ~(v8 / 2);
    if ( *(_QWORD *)&v7[8 * (v8 / 2)].gap0 >= 0xBu )
      v10 = v8 / 2;
    v7 += 8 * (v8 / 2) + 8;
    if ( *(_QWORD *)&v9[8 * (v8 / 2)].gap0 >= 0xBu )
      v7 = v9;
    v8 = v10;
  }
  while ( v10 );
  v11 = v7 - 8;
  if ( v7 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v11 = v7;
  *((_QWORD *)this + 113) = *(_QWORD *)&v11->gap0;
  *((_QWORD *)this + 114) = 0;
  *((_DWORD *)this + 230) = 1065353216;
  *((_OWORD *)this + 58) = 0;
  v31 = (std::mutex *)((char *)this + 856);
  RBX::PhysicsInstructions::PhysicsInstructions((RBX::DataModel *)((char *)this + 944));
  *((_QWORD *)this + 143) = 0;
  *(_OWORD *)((char *)this + 1112) = 0;
  *(_QWORD *)((char *)this + 1127) = 0;
  *((_BYTE *)this + 1142) = 0;
  *((_WORD *)this + 570) = 0;
  *((_DWORD *)this + 284) = 0;
  *((RBX::Time *)this + 144) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v28 = (RBX::DataModel *)((char *)this + 1184);
  *(_OWORD *)((char *)this + 1160) = 0;
  *((_BYTE *)this + 1176) = 0;
  *(_OWORD *)((char *)this + 1193) = 0;
  *((_OWORD *)this + 74) = 0;
  *((_OWORD *)this + 78) = 0;
  *((_OWORD *)this + 77) = 0;
  *((_OWORD *)this + 76) = 0;
  *((_QWORD *)this + 158) = 0;
  *((_QWORD *)this + 159) = 0;
  *((_QWORD *)this + 160) = 0;
  *((_QWORD *)this + 166) = 0;
  v29 = (char *)this + 1400;
  *(_OWORD *)((char *)this + 1400) = 0;
  *((_QWORD *)this + 177) = 0;
  *(_OWORD *)((char *)this + 1432) = 0;
  *(_OWORD *)((char *)this + 1304) = 0;
  *(_OWORD *)((char *)this + 1288) = 0;
  *((_BYTE *)this + 1320) = 0;
  *((_OWORD *)this + 85) = 0;
  *((_QWORD *)this + 172) = 0;
  v30 = (char *)this + 1432;
  *((_QWORD *)this + 178) = (char *)this + 1432;
  *((_BYTE *)this + 1456) = 0;
  *((_QWORD *)this + 183) = 0;
  RBX::ContentId::ContentId((RBX::DataModel *)((char *)this + 1480), (const char *)&uri_string);
  *(_OWORD *)((char *)this + 1768) = 0;
  *((_OWORD *)this + 109) = 0;
  *((_OWORD *)this + 108) = 0;
  *((_OWORD *)this + 107) = 0;
  *((_OWORD *)this + 106) = 0;
  *((_OWORD *)this + 105) = 0;
  *((_OWORD *)this + 104) = 0;
  *((_OWORD *)this + 103) = 0;
  *((_OWORD *)this + 102) = 0;
  *((_OWORD *)this + 101) = 0;
  *((_OWORD *)this + 100) = 0;
  *((_OWORD *)this + 99) = 0;
  *((_OWORD *)this + 98) = 0;
  *((_OWORD *)this + 97) = 0;
  *((_OWORD *)this + 96) = 0;
  *((_OWORD *)this + 95) = 0;
  *((_OWORD *)this + 94) = 0;
  *((_QWORD *)this + 220) = (char *)this + 1768;
  *((_OWORD *)this + 112) = 0;
  *((_QWORD *)this + 223) = (char *)this + 1792;
  *((_BYTE *)this + 1808) = 0;
  *(_OWORD *)((char *)this + 1816) = 0;
  *((_QWORD *)this + 229) = 0;
  v12 = operator new(8u);
  *v12 = (_DWORD)v12;
  v12[1] = (_DWORD)v12;
  *((_QWORD *)this + 230) = v12;
  *((_QWORD *)this + 231) = 0;
  *((_WORD *)this + 928) = 0;
  *(_QWORD *)((char *)this + 1860) = 0xFFFFFFFFLL;
  v13 = operator new(8u);
  *v13 = (_DWORD)v13;
  v13[1] = (_DWORD)v13;
  *((_QWORD *)this + 234) = v13;
  *((_DWORD *)this + 470) = 0;
  *(_OWORD *)((char *)this + 1896) = 0;
  *(_OWORD *)((char *)this + 1912) = 0;
  *((_BYTE *)this + 1897) = 0;
  *((_QWORD *)this + 241) = operator new(0x18u);
  *((_QWORD *)this + 242) = (char *)this + 1936;
  *((_QWORD *)this + 243) = (char *)this + 1936;
  *(_QWORD *)((char *)this + 1958) = 0;
  *((_QWORD *)this + 244) = 0;
  *((_DWORD *)this + 492) = launchIntent;
  *((_BYTE *)this + 1972) = 0;
  *((_DWORD *)this + 494) = -1;
  *((_OWORD *)this + 124) = 0;
  *((_QWORD *)this + 250) = 0;
  *((_QWORD *)this + 251) = -1082130432;
  *((_BYTE *)this + 2016) = 0;
  *(_OWORD *)((char *)this + 2024) = 0;
  *((_BYTE *)this + 2040) = 0;
  *((_OWORD *)this + 128) = 0x10u;
  *((_DWORD *)this + 516) = 1065353216;
  *(_OWORD *)((char *)this + 2072) = 0;
  *((_DWORD *)this + 522) = 0;
  args[0] = this;
  v14 = RBX::Creatable<RBX::Instance>::create<RBX::Workspace,RBX::DataModel *>(args);
  v15 = _mm_load_si128(&v27);
  v27 = 0;
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 100);
  *(__m128i *)((char *)this + 792) = v15;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataModel **, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        args,
        v14.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)v27.m128i_i64[1];
  if ( v27.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v27.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataModel **, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        args,
        v14.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( (*((_DWORD *)this + 492) & 0xFFFFFFFE) == 2 )
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 99) + 472LL) + 928LL) = 1;
  v18 = boost::make_shared<RBX::GuiRoot>();
  v19 = _mm_load_si128(&v27);
  v27 = 0;
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 102);
  *(__m128i *)((char *)this + 808) = v19;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataModel **, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
        v20,
        args,
        v18.pn.pi_);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = (volatile signed __int32 *)v27.m128i_i64[1];
  if ( v27.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v27.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataModel **, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
        v21,
        args,
        v18.pn.pi_);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  *(_QWORD *)(*((_QWORD *)this + 101) + 112LL) = this;
  RBX::TaskScheduler::setCycleThrottling(byte_285D604);
  _InterlockedAdd(&dword_2A2DD70, 1u);
  *((_BYTE *)this + 193) = 1;
  v22 = *((_QWORD *)this + 148);
  v23 = (*((_QWORD *)this + 149) - v22) >> 4;
  if ( v23 > 1 )
  {
    if ( *((_QWORD *)this + 149) - v22 != 32 )
      *((_QWORD *)this + 149) = v22 + 32;
  }
  else
  {
    std::vector<RBX::SecurityAnchor>::__append(v28, 2 - v23);
  }
  RBX::GuiBuilder::Initialize(*((RBX::GuiBuilder **)this + 241), this);
  *((_DWORD *)this + 346) = -1069547520;
  *((RBX::Time *)this + 172) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_QWORD *)((char *)this + 1388) = 0xC0400000C0400000LL;
  *((_DWORD *)this + 349) = -3;
  std::string::assign(v29, &uri_string);
  SimSendFilter = RBX::World::getSimSendFilter(*(RBX::World **)(*((_QWORD *)this + 99) + 472LL));
  v25 = SimSendFilter;
  if ( launchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Client )
  {
    SimSendFilter->mode = dPhysClient;
  }
  else if ( launchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Server )
  {
    SimSendFilter->mode = dPhysServer;
    if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
    {
      stru_29FFCE0.binaryAddress = 1;
      stru_29FFCE0.port = 0;
      __cxa_guard_release(&byte_29FFCE8);
    }
    port = stru_29FFCE0.port;
    v25->networkAddress.binaryAddress = stru_29FFCE0.binaryAddress;
    v25->networkAddress.port = port;
  }
  else
  {
    SimSendFilter->mode = EditVisit;
  }
  *((_QWORD *)this + 181) = RBX::DataModel::getOrMakeWindowInputStateForWindowId(
                              this,
                              (const std::string *)&xmmword_2A50F20);
}


// Address: 0x1567100 | Name: _ZN3RBX9DataModel30setSimSendFilterFromGameIntentENS_7Network16GameLaunchIntentE
void __fastcall RBX::DataModel::setSimSendFilterFromGameIntent(
        RBX::DataModel *this,
        RBX::Network::GameLaunchIntent launchIntent)
{
  RBX::SimSendFilter *SimSendFilter; // rax
  RBX::SimSendFilter *v3; // rbx
  unsigned __int16 port; // rax^4

  SimSendFilter = RBX::World::getSimSendFilter(*(RBX::World **)(*((_QWORD *)this + 99) + 472LL));
  v3 = SimSendFilter;
  if ( launchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Client )
  {
    SimSendFilter->mode = dPhysClient;
  }
  else if ( launchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Server )
  {
    SimSendFilter->mode = dPhysServer;
    if ( !(_BYTE)byte_29FFCE8 )
    {
      if ( __cxa_guard_acquire(&byte_29FFCE8) )
      {
        stru_29FFCE0.binaryAddress = 1;
        stru_29FFCE0.port = 0;
        __cxa_guard_release(&byte_29FFCE8);
      }
    }
    port = stru_29FFCE0.port;
    v3->networkAddress.binaryAddress = stru_29FFCE0.binaryAddress;
    v3->networkAddress.port = port;
  }
  else
  {
    SimSendFilter->mode = EditVisit;
  }
}


// Address: 0x15671a0 | Name: _ZN3RBX9DataModel36getOrMakeWindowInputStateForWindowIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::DataModel::WindowInputState *__fastcall RBX::DataModel::getOrMakeWindowInputStateForWindowId(
        RBX::DataModel *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> > > >::iterator v2; // rax
  _OWORD *v3; // r14
  std::pair<std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,void *> *,long>,bool> v5; // rax
  boost::shared_ptr<RBX::DataModel::WindowInputState> v6; // xmm0
  volatile signed __int32 *left; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::DataModel::WindowInputState> v10; // [rsp+10h] [rbp-38h] BYREF
  std::tuple<const std::string &> v11; // [rsp+20h] [rbp-28h] BYREF

  v2.__ptr_ = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> > > > *)((char *)this + 1424),
                windowId).__ptr_;
  if ( v2.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,void *> *,long>::__iter_pointer)((char *)this + 1432) )
    return (RBX::DataModel::WindowInputState *)v2.__ptr_[7].__left_;
  v3 = operator new(0x28u);
  v3[1] = 0;
  *v3 = 0;
  *((_BYTE *)v3 + 32) = 0;
  boost::shared_ptr<RBX::DataModel::WindowInputState>::shared_ptr<RBX::DataModel::WindowInputState>(
    &v10,
    (RBX::DataModel::WindowInputState *)v3);
  v11.__base_.__value_ = windowId;
  v5 = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
         (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> > > > *)((char *)this + 1424),
         windowId,
         &stru_4F8A11,
         &v11,
         &__args);
  v6 = v10;
  v10 = 0;
  left = (volatile signed __int32 *)v5.first.__ptr_[8].__left_;
  *(boost::shared_ptr<RBX::DataModel::WindowInputState> *)&v5.first.__ptr_[7].__left_ = v6;
  if ( left )
  {
    if ( !_InterlockedSub(left + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, _QWORD))(*(_QWORD *)left + 16LL))(
        left,
        windowId,
        *(_QWORD *)&v5.second);
      if ( !_InterlockedSub(left + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
    }
  }
  pi = v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, _QWORD))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        windowId,
        *(_QWORD *)&v5.second);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return (RBX::DataModel::WindowInputState *)v3;
}


// Address: 0x15672f0 | Name: _ZN3RBX9DataModel15onRunTransitionENS_13RunTransitionE
void __fastcall RBX::DataModel::onRunTransition(RBX::Workspace **this, __int64 a2)
{
  if ( *((_BYTE *)this + 849) )
  {
    if ( HIDWORD(a2) == 2 )
    {
      RBX::Workspace::stop(*(this + 99));
    }
    else if ( HIDWORD(a2) == 1 )
    {
      RBX::Workspace::start(*(this + 99));
    }
    else if ( a2 == 1 )
    {
      RBX::Workspace::reset(*(this + 99));
    }
  }
}


// Address: 0x1567340 | Name: _ZN3RBX9DataModel10setPlaceIDEl
bool __fastcall RBX::DataModel::setPlaceID(RBX::DataModel *this, int64_t placeID)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 230);
  if ( (((unsigned __int64)(unsigned int)(v2[1] - (_DWORD)v2) << 32) | (unsigned int)(*v2 - (_DWORD)v2)) == placeID )
    return 0;
  *v2 = (_DWORD)v2 + placeID;
  v2[1] = (_DWORD)v2 + HIDWORD(placeID);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D1B0);
  return 1;
}


// Address: 0x1567390 | Name: _ZN3RBX9DataModel15loadCoreScriptsENS0_21CorescriptLoadContextERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::DataModel::loadCoreScripts(
        RBX::DataModel *this,
        RBX::DataModel::CorescriptLoadContext loadContext,
        const std::string *altStarterScript)
{
  int v3; // r15d
  RBX::ContentProvider *v4; // rax
  const std::string *BaseUrl; // rax
  unsigned __int64 v6; // rax
  rbx::signal<void ()> *px; // rbp
  boost::detail::sp_if_not_array<RBX::CorescriptConfigurer>::type v8; // rax
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  RBX::CorescriptConfigurer *v12; // r14
  const char *v13; // rdx
  volatile signed __int32 *v14; // rbx
  unsigned __int8 v15; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v16[7]; // [rsp+9h] [rbp-5Fh] BYREF
  unsigned __int64 v17; // [rsp+10h] [rbp-58h]
  void *v18; // [rsp+18h] [rbp-50h]
  RBX::CorescriptConfigurer *v19; // [rsp+20h] [rbp-48h]
  volatile signed __int32 *v20; // [rsp+28h] [rbp-40h]
  _BYTE v21[16]; // [rsp+30h] [rbp-38h] BYREF
  void *ptr; // [rsp+40h] [rbp-28h]

  if ( *((_BYTE *)this + 1176) )
    return;
  v3 = (int)altStarterScript;
  *((_BYTE *)this + 1176) = 1;
  v4 = RBX::ServiceProvider::create<RBX::ContentProvider>((RBX::DataModel *)((char *)this + 136));
  BaseUrl = RBX::ContentProvider::getBaseUrl(v4);
  std::string::basic_string(&v15, BaseUrl);
  if ( (v15 & 1) != 0 )
  {
    v6 = v17;
    if ( !v17 )
      goto LABEL_11;
  }
  else
  {
    v6 = (unsigned __int64)v15 >> 1;
    if ( !v6 )
      goto LABEL_11;
  }
  if ( (v15 & 1) != 0 )
  {
    if ( *((char *)v18 + v6 - 1) == 47 )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( v16[v6 - 1] != 47 )
LABEL_10:
    std::string::push_back(&v15, 47);
LABEL_11:
  px = (rbx::signal<void ()> *)RBX::ServiceProvider::refByClass<RBX::CoreScriptSyncService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
    rbx::signal<void ()(void)>::operator()(px + 17);
  v8 = boost::make_shared<RBX::CorescriptConfigurer>();
  std::string::operator=((soap *)((char *)v19 + 56), v3, (int)v8.pn.pi_, v9, v10, v11);
  RBX::CorescriptConfigurer::setCorescriptLoadContext(v19, loadContext);
  v12 = v19;
  if ( (v15 & 1) != 0 )
    v13 = (const char *)v18;
  else
    v13 = v16;
  RBX::format((RBX *)v21, "{ \"BaseUrl\": \"%s\" }", v13);
  RBX::CorescriptConfigurer::configure(v12, RBX::Security::Identities::COM, this, (const std::string *)v21, 0);
  if ( (v21[0] & 1) != 0 )
    operator delete(ptr);
  if ( px )
    rbx::signal<void ()(void)>::operator()(px + 18);
  v14 = v20;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  if ( (v15 & 1) != 0 )
    operator delete(v18);
}


// Address: 0x15675a0 | Name: _ZN3RBX9DataModel17reloadCoreScriptsENS0_21CorescriptLoadContextERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::DataModel::reloadCoreScripts(
        RBX::DataModel *this,
        RBX::DataModel::CorescriptLoadContext loadContext,
        const std::string *altStarterScript)
{
  const RBX::ServiceProvider *v6; // r12
  RBX::CoreScriptSyncService *px; // rdi
  RBX::Instance *v8; // rdi
  RBX::CoreGuiService *v9; // rsi
  boost::shared_ptr<RBX::ScreenGui> RobloxScreenGui; // rax
  RBX::Instance *v11; // rdi
  RBX::Instance *v12; // [rsp+0h] [rbp-38h]
  volatile signed __int32 *v13; // [rsp+8h] [rbp-30h]

  v6 = (RBX::DataModel *)((char *)this + 136);
  px = (RBX::CoreScriptSyncService *)RBX::ServiceProvider::refByClass<RBX::CoreScriptSyncService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
    RBX::CoreScriptSyncService::stop(px);
  v8 = RBX::ServiceProvider::refByClass<RBX::ScriptContext>(v6)->px;
  if ( v8 )
    RBX::Instance::removeAllChildren(v8);
  v9 = (RBX::CoreGuiService *)*((_QWORD *)this + 85);
  if ( v9 )
  {
    RobloxScreenGui = RBX::CoreGuiService::getRobloxScreenGui(v9);
    if ( v12 )
      RBX::Instance::removeAllChildren(v12);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
          v13,
          v9,
          RobloxScreenGui.pn.pi_);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v13 + 24LL))();
      }
    }
  }
  v11 = RBX::ServiceProvider::refByClass<RBX::CorePackages>(v6)->px;
  if ( v11 )
    RBX::Instance::removeAllChildren(v11);
  *((_BYTE *)this + 1176) = 0;
  RBX::DataModel::loadCoreScripts(this, loadContext, altStarterScript);
}


// Address: 0x15676c0 | Name: _ZN3RBX9DataModel8buildGuiEb
void __fastcall RBX::DataModel::buildGui(RBX::DataModel *this, bool buildInGameGui)
{
  RBX::GuiBuilder::buildGui(*((RBX::GuiBuilder **)this + 241), *((RBX::Workspace **)this + 99), buildInGameGui);
}


// Address: 0x15676e0 | Name: _ZN3RBX9DataModel16startCoreScriptsENS0_21CorescriptLoadContextEbRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::DataModel::startCoreScripts(
        RBX::DataModel *this,
        RBX::DataModel::CorescriptLoadContext loadContext,
        bool buildInGameGui,
        const std::string *altStarterScript)
{
  RBX::GuiBuilder::buildGui(*((RBX::GuiBuilder **)this + 241), *((RBX::Workspace **)this + 99), buildInGameGui);
  RBX::DataModel::loadCoreScripts(this, loadContext, altStarterScript);
}


// Address: 0x1567770 | Name: _ZN3RBX9DataModelD2Ev
void __fastcall RBX::DataModel::~DataModel(RBX::DataModel *this)
{
  RBX::VerbContainer *v2; // r14
  RBX::ServiceProvider *v3; // r15
  int64_t v4; // rdi
  char *v5; // rdi
  bucket *v6; // rbp
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  RBX::DataModel *v9; // rbx
  __int64 v10; // rdx
  RBX::DataModel *v11; // rbp
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  __int64 i; // rbp
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rax
  void (__fastcall *v19)(char *, char *, __int64); // rax
  __int64 v20; // rbx
  __int64 v21; // rbp
  __int64 v22; // rax
  void (__fastcall *v23)(__int64, __int64, __int64); // rax
  void *v24; // rdi
  void *v25; // rdi
  volatile signed __int32 *v26; // rbx
  void *v27; // rdi
  void *v28; // rdi
  void *v29; // rdi
  _QWORD *v30; // rbx
  __int64 v31; // rbp
  _QWORD *v32; // rdi
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  volatile signed __int32 *v42; // rbx
  volatile signed __int32 *v43; // rbx
  __int64 v44; // rdi

  *(__m128i *)this = _mm_unpacklo_epi64((__m128i)(unsigned __int64)off_28C3F90, (__m128i)(unsigned __int64)&off_28C4028);
  v2 = (RBX::VerbContainer *)((char *)this + 16);
  *((_QWORD *)this + 2) = off_28C4048;
  *((__m128i *)this + 8) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)off_28C4068,
                             (__m128i)(unsigned __int64)off_28C4090);
  _InterlockedSub(&dword_2A2DD70, 1u);
  v3 = (RBX::DataModel *)((char *)this + 136);
  v4 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
     | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230));
  if ( v4 )
    RBX::RbxDbgInfo::RemovePlace(v4);
  v5 = (char *)*((_QWORD *)this + 260);
  if ( v5 )
  {
    if ( *((_QWORD *)this + 257) )
    {
      v6 = (bucket *)&v5[8 * *((_QWORD *)this + 256)];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040),
          v6);
      while ( v6->next_ );
      v5 = (char *)*((_QWORD *)this + 260);
    }
    operator delete(v5);
    *(_OWORD *)((char *)this + 2072) = 0;
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 254);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( (*((_BYTE *)this + 1984) & 1) != 0 )
    operator delete(*((void **)this + 250));
  if ( *((_QWORD *)this + 244) )
  {
    v8 = *((_QWORD *)this + 242);
    v9 = (RBX::DataModel *)*((_QWORD *)this + 243);
    v10 = *(_QWORD *)v9;
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(v8 + 8);
    **(_QWORD **)(v8 + 8) = v10;
    *((_QWORD *)this + 244) = 0;
    if ( v9 != (RBX::DataModel *)((char *)this + 1936) )
    {
      do
      {
        v11 = (RBX::DataModel *)*((_QWORD *)v9 + 1);
        (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v9 + 2) + 8LL))((_QWORD *)v9 + 2);
        operator delete(v9);
        v9 = v11;
      }
      while ( v11 != (RBX::DataModel *)((char *)this + 1936) );
    }
  }
  v12 = (void *)*((_QWORD *)this + 241);
  *((_QWORD *)this + 241) = 0;
  if ( v12 )
    operator delete(v12);
  if ( (*((_BYTE *)this + 1896) & 1) != 0 )
    operator delete(*((void **)this + 239));
  v13 = (void *)*((_QWORD *)this + 234);
  if ( v13 )
    operator delete(v13);
  v14 = (void *)*((_QWORD *)this + 230);
  if ( v14 )
    operator delete(v14);
  if ( (*((_BYTE *)this + 1816) & 1) != 0 )
    operator delete(*((void **)this + 229));
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>>>::destroy(
    (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *)((char *)this + 1784),
    *((std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__node_pointer *)this
    + 224));
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    (std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,int> > > *)((char *)this + 1760),
    *((std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,int> > >::__node_pointer *)this
    + 221));
  std::mutex::~mutex((std::mutex *)this + 43);
  for ( i = 0; i != -176; i -= 16 )
  {
    v16 = *(volatile signed __int32 **)((char *)this + i + 1712);
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 1504));
  if ( (*((_BYTE *)this + 1480) & 1) != 0 )
    operator delete(*((void **)this + 187));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 183);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 183);
  if ( v17 && !_InterlockedSub(v17 + 1, 1u) )
    operator delete((void *)v17);
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState>>>>::destroy(
    (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> > > > *)((char *)this + 1424),
    *((std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::DataModel::WindowInputState> > > >::__node_pointer *)this
    + 179));
  if ( (*((_BYTE *)this + 1400) & 1) != 0 )
    operator delete(*((void **)this + 177));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 171);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 170);
  v18 = *((_QWORD *)this + 166);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(char *, char *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19((char *)this + 1336, (char *)this + 1336, 2);
    }
    *((_QWORD *)this + 166) = 0;
  }
  boost::promise<void>::~promise((boost::promise<void> *)((char *)this + 1304));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 162);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 161);
  if ( (*((_BYTE *)this + 1240) & 1) != 0 )
    operator delete(*((void **)this + 157));
  v20 = *((_QWORD *)this + 152);
  if ( v20 )
  {
    v21 = *((_QWORD *)this + 153);
    if ( v21 == v20 )
    {
      v24 = (void *)*((_QWORD *)this + 152);
    }
    else
    {
      do
      {
        v22 = *(_QWORD *)(v21 - 32);
        if ( v22 )
        {
          if ( (v22 & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(__int64, __int64, __int64))(v22 & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(v21 - 24, v21 - 24, 2);
          }
          *(_QWORD *)(v21 - 32) = 0;
        }
        v21 -= 32;
      }
      while ( v20 != v21 );
      v24 = (void *)*((_QWORD *)this + 152);
    }
    *((_QWORD *)this + 153) = v20;
    operator delete(v24);
  }
  v25 = (void *)*((_QWORD *)this + 148);
  if ( v25 )
  {
    *((_QWORD *)this + 149) = v25;
    operator delete(v25);
  }
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 146);
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = (void *)*((_QWORD *)this + 130);
  if ( v27 )
  {
    *((_QWORD *)this + 131) = v27;
    operator delete(v27);
  }
  v28 = (void *)*((_QWORD *)this + 125);
  if ( v28 )
  {
    *((_QWORD *)this + 126) = v28;
    operator delete(v28);
  }
  v29 = (void *)*((_QWORD *)this + 120);
  if ( v29 )
  {
    *((_QWORD *)this + 121) = v29;
    operator delete(v29);
  }
  v30 = (_QWORD *)*((_QWORD *)this + 117);
  if ( v30 )
  {
    if ( *((_QWORD *)this + 114) )
    {
      v31 = *((_QWORD *)this + 113);
      v32 = (_QWORD *)v30[v31];
      do
      {
        v30[v31] = *v32;
        operator delete(v32);
        --*((_QWORD *)this + 114);
        v32 = (_QWORD *)v30[v31];
      }
      while ( v32 );
      v30 = (_QWORD *)*((_QWORD *)this + 117);
    }
    operator delete(v30);
    *((_OWORD *)this + 58) = 0;
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 856));
  v33 = (volatile signed __int32 *)*((_QWORD *)this + 102);
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  v34 = (volatile signed __int32 *)*((_QWORD *)this + 100);
  if ( v34 )
  {
    if ( !_InterlockedSub(v34 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v35 = (volatile signed __int32 *)*((_QWORD *)this + 98);
  if ( v35 )
  {
    if ( !_InterlockedSub(v35 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  v36 = (volatile signed __int32 *)*((_QWORD *)this + 96);
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  v37 = (volatile signed __int32 *)*((_QWORD *)this + 94);
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  v38 = (volatile signed __int32 *)*((_QWORD *)this + 92);
  if ( v38 )
  {
    if ( !_InterlockedSub(v38 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  v39 = (volatile signed __int32 *)*((_QWORD *)this + 90);
  if ( v39 )
  {
    if ( !_InterlockedSub(v39 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  v40 = (volatile signed __int32 *)*((_QWORD *)this + 88);
  if ( v40 )
  {
    if ( !_InterlockedSub(v40 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  v41 = (volatile signed __int32 *)*((_QWORD *)this + 86);
  if ( v41 )
  {
    if ( !_InterlockedSub(v41 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
      if ( !_InterlockedSub(v41 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  v42 = (volatile signed __int32 *)*((_QWORD *)this + 72);
  if ( v42 )
  {
    if ( !_InterlockedSub(v42 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
      if ( !_InterlockedSub(v42 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
    }
  }
  v43 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  if ( v43 )
  {
    if ( !_InterlockedSub(v43 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
      if ( !_InterlockedSub(v43 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    }
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 58);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 57);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 56);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 55);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 54);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 53);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 52);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 51);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 50);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 49);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 48);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 47);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 46);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 45);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 44);
  v44 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = 0;
  if ( v44 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 8LL))(v44);
  RBX::ServiceProvider::~ServiceProvider(v3);
  _InterlockedSub(&dword_2A2E1A0, 1u);
  RBX::VerbContainer::~VerbContainer(v2);
}


// Address: 0x1568730 | Name: _ZThn16_N3RBX9DataModelD1Ev
void __fastcall `non-virtual thunk to'RBX::DataModel::~DataModel(RBX::DataModel *this)
{
  RBX::DataModel::~DataModel((RBX::DataModel *)((char *)this - 16));
}


// Address: 0x1568740 | Name: _ZThn128_N3RBX9DataModelD1Ev
void __fastcall `non-virtual thunk to'RBX::DataModel::~DataModel(RBX::DataModel *this)
{
  RBX::DataModel::~DataModel((RBX::DataModel *)((char *)this - 128));
}


// Address: 0x1568750 | Name: _ZThn136_N3RBX9DataModelD1Ev
void __fastcall `non-virtual thunk to'RBX::DataModel::~DataModel(RBX::DataModel *this)
{
  RBX::DataModel::~DataModel((RBX::DataModel *)((char *)this - 136));
}


// Address: 0x1568760 | Name: _ZN3RBX9DataModelD0Ev
void __fastcall RBX::DataModel::~DataModel(RBX::DataModel *this)
{
  RBX::DataModel::~DataModel(this);
  operator delete(this);
}


// Address: 0x1568780 | Name: _ZThn16_N3RBX9DataModelD0Ev
void __fastcall `non-virtual thunk to'RBX::DataModel::~DataModel(RBX::DataModel *this)
{
  RBX::DataModel::~DataModel((RBX::DataModel *)((char *)this - 16));
  operator delete((char *)this - 16);
}


// Address: 0x15687a0 | Name: _ZThn128_N3RBX9DataModelD0Ev
void __fastcall `non-virtual thunk to'RBX::DataModel::~DataModel(RBX::DataModel *this)
{
  RBX::DataModel::~DataModel((RBX::DataModel *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x15687c0 | Name: _ZThn136_N3RBX9DataModelD0Ev
void __fastcall `non-virtual thunk to'RBX::DataModel::~DataModel(RBX::DataModel *this)
{
  RBX::DataModel::~DataModel((RBX::DataModel *)((char *)this - 136));
  operator delete((char *)this - 136);
}


// Address: 0x15687e0 | Name: _ZN3RBX9DataModel10LegacyLock12ImpersonatorC2EN5boost10shared_ptrIS0_EENS_12DataModelJob8TaskTypeE
void __fastcall RBX::DataModel::LegacyLock::Impersonator::Impersonator(
        RBX::DataModel::LegacyLock::Impersonator *this,
        boost::shared_ptr<RBX::DataModel> dataModel,
        RBX::DataModelJob::TaskType taskType)
{
  RBX::DataModelJob::TaskType pi; // r14d
  RBX::DataModel::GenericJob **tss_data; // rax
  RBX::DataModel::GenericJob *v5; // rax
  RBX::DataModel::GenericJob **v6; // rax
  RBX::DataModel::GenericJob *v7; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-20h]

  pi = (RBX::DataModelJob::TaskType)dataModel.pn.pi_;
  RBX::DataModel::LegacyLock::Implementation::currentJob();
  tss_data = (RBX::DataModel::GenericJob **)boost::detail::get_tss_data(&stru_2A2E188);
  if ( tss_data )
    v5 = *tss_data;
  else
    v5 = 0;
  this->previousJob = v5;
  RBX::DataModel::LegacyLock::Implementation::currentJob();
  RBX::DataModel::getGenericJob(*(RBX::DataModel **)dataModel.px, pi);
  v6 = (RBX::DataModel::GenericJob **)operator new(8u);
  *v6 = v7;
  boost::thread_specific_ptr<RBX::DataModel::GenericJob *>::reset(&stru_2A2E188, v6);
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v8 + 16LL))();
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
  }
}


// Address: 0x15688c0 | Name: _ZN3RBX9DataModel10LegacyLock14Implementation10currentJobEv
RBX::`anonymous namespace'::thread_specific_reference<RBX::DataModel::GenericJob> *__cdecl RBX::DataModel::LegacyLock::Implementation::currentJob()
{
  RBX::`anonymous namespace'::thread_specific_reference<RBX::DataModel::GenericJob> *result; // rax

  if ( boost::thread_detail::enter_once_region(&stru_2A2E184) )
  {
    if ( !(_BYTE)byte_2A2E198 && __cxa_guard_acquire(&byte_2A2E198) )
    {
      boost::thread_specific_ptr<RBX::DataModel::GenericJob *>::thread_specific_ptr(&stru_2A2E188);
      __cxa_atexit(
        (void (*)(void *))RBX::`anonymous namespace'::thread_specific_reference<RBX::DataModel::GenericJob>::~thread_specific_reference,
        &stru_2A2E188,
        &dso_handle);
      __cxa_guard_release(&byte_2A2E198);
    }
    boost::thread_detail::commit_once_region(&stru_2A2E184);
  }
  LOBYTE(result) = byte_2A2E198;
  if ( !(_BYTE)byte_2A2E198 )
  {
    LODWORD(result) = __cxa_guard_acquire(&byte_2A2E198);
    if ( (_DWORD)result )
    {
      boost::thread_specific_ptr<RBX::DataModel::GenericJob *>::thread_specific_ptr(&stru_2A2E188);
      __cxa_atexit(
        (void (*)(void *))RBX::`anonymous namespace'::thread_specific_reference<RBX::DataModel::GenericJob>::~thread_specific_reference,
        &stru_2A2E188,
        &dso_handle);
      __cxa_guard_release(&byte_2A2E198);
    }
  }
  return result;
}


// Address: 0x15689d0 | Name: _ZN3RBX9DataModel13getGenericJobENS_12DataModelJob8TaskTypeE
_QWORD *__fastcall RBX::DataModel::getGenericJob(_QWORD *a1, RBX::DataModel *this, unsigned int taskType)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r15
  std::runtime_error *exception; // rbx

  std::mutex::lock((std::mutex *)((char *)this + 1504));
  v4 = 16LL * taskType;
  v5 = *(_QWORD *)((char *)this + v4 + 1544);
  *a1 = v5;
  v6 = *(_QWORD *)((char *)this + v4 + 1552);
  a1[1] = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  std::mutex::unlock((std::mutex *)((char *)this + 1504));
  if ( !v5 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can't submit requested task type");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return a1;
}


// Address: 0x1568ac0 | Name: _ZN3RBX9DataModel10LegacyLock12ImpersonatorD2Ev
void __fastcall RBX::DataModel::LegacyLock::Impersonator::~Impersonator(RBX::DataModel::LegacyLock::Impersonator *this)
{
  RBX::DataModel::GenericJob *previousJob; // rbx
  RBX::DataModel::GenericJob **v2; // rax

  RBX::DataModel::LegacyLock::Implementation::currentJob();
  previousJob = this->previousJob;
  v2 = (RBX::DataModel::GenericJob **)operator new(8u);
  *v2 = previousJob;
  boost::thread_specific_ptr<RBX::DataModel::GenericJob *>::reset(&stru_2A2E188, v2);
}


// Address: 0x1568b00 | Name: _ZN3RBX9DataModel10LegacyLockC2EN5boost10shared_ptrIS0_EENS_12DataModelJob8TaskTypeE
void __fastcall RBX::DataModel::LegacyLock::LegacyLock(
        RBX::DataModel::LegacyLock *this,
        boost::shared_ptr<RBX::DataModel> dataModel,
        RBX::DataModelJob::TaskType taskType)
{
  RBX::DataModel *v3; // rbp
  RBX::DataModelJob::TaskType pi; // r15d
  RBX::DataModel::LegacyLock::Implementation *v5; // rbx

  v3 = *(RBX::DataModel **)dataModel.px;
  if ( *(_QWORD *)dataModel.px )
  {
    pi = (RBX::DataModelJob::TaskType)dataModel.pn.pi_;
    v5 = (RBX::DataModel::LegacyLock::Implementation *)operator new(0x30u);
    RBX::DataModel::LegacyLock::Implementation::Implementation(v5, v3, pi);
  }
  else
  {
    v5 = 0;
  }
  this->implementation.px = v5;
}


// Address: 0x1568b60 | Name: _ZN3RBX9DataModel10LegacyLockC2EPS0_NS_12DataModelJob8TaskTypeE
void __fastcall RBX::DataModel::LegacyLock::LegacyLock(
        RBX::DataModel::LegacyLock *this,
        RBX::DataModel *dataModel,
        RBX::DataModelJob::TaskType taskType)
{
  RBX::DataModel::LegacyLock::Implementation *v4; // rbx

  if ( dataModel )
  {
    v4 = (RBX::DataModel::LegacyLock::Implementation *)operator new(0x30u);
    RBX::DataModel::LegacyLock::Implementation::Implementation(v4, dataModel, taskType);
  }
  else
  {
    v4 = 0;
  }
  this->implementation.px = v4;
}


// Address: 0x1568bc0 | Name: _ZN3RBX9DataModel10LegacyLockD2Ev
void __fastcall RBX::DataModel::LegacyLock::~LegacyLock(RBX::DataModel::LegacyLock *this)
{
  RBX::DataModel::LegacyLock::Implementation *px; // rbx

  px = this->implementation.px;
  if ( this->implementation.px )
  {
    RBX::DataModel::LegacyLock::Implementation::~Implementation(this->implementation.px);
    operator delete(px);
  }
}


// Address: 0x1568be0 | Name: _ZN3RBX9DataModel16tryGetGenericJobENS_12DataModelJob8TaskTypeE
_QWORD *__fastcall RBX::DataModel::tryGetGenericJob(_QWORD *a1, RBX::DataModel *this, unsigned int taskType)
{
  __int64 v4; // rax
  __int64 v5; // rax

  std::mutex::lock((std::mutex *)((char *)this + 1504));
  v4 = 16LL * taskType;
  *a1 = *(_QWORD *)((char *)this + v4 + 1544);
  v5 = *(_QWORD *)((char *)this + v4 + 1552);
  a1[1] = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  std::mutex::unlock((std::mutex *)((char *)this + 1504));
  return a1;
}


// Address: 0x1568c40 | Name: _ZN3RBX9DataModel18submitTaskInternalENS0_14GenericJobTaskENS_12DataModelJob8TaskTypeE
void __fastcall RBX::DataModel::submitTaskInternal(boost::shared_ptr<RBX::TaskScheduler::Job> this, unsigned int a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rbp
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // r15
  __int64 v8; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-30h]

  v3 = (std::mutex *)((char *)this.px + 1504);
  std::mutex::lock((std::mutex *)((char *)this.px + 1504));
  v4 = 16LL * a2;
  v5 = *(_QWORD *)((char *)this.px + v4 + 1544);
  v6 = *(volatile signed __int32 **)((char *)this.px + v4 + 1552);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  if ( v5 )
  {
    rbx::timestamped_safe_queue<RBX::DataModel::GenericJobTask>::push(
      (rbx::timestamped_safe_queue<RBX::DataModel::GenericJobTask> *)(v5 + 480),
      (const RBX::DataModel::GenericJobTask *)this.pn.pi_);
    if ( !stru_2A2C7F0.value )
    {
      v8 = v5;
      v9 = v6;
      if ( v6 )
        _InterlockedAdd(v6 + 2, 1u);
      this.px = &v8;
      RBX::TaskScheduler::reschedule(this);
      v7 = v9;
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
    }
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  std::mutex::unlock(v3);
}


// Address: 0x1568dc0 | Name: _ZN3RBX9DataModel10submitTaskEN5boost8functionIFvPS0_EEENS_12DataModelJob8TaskTypeE
void __fastcall RBX::DataModel::submitTask(boost::shared_ptr<RBX::TaskScheduler::Job> this, unsigned int a2)
{
  int (**v3)(void); // rcx
  void (__fastcall *v4)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function1<void,RBX::DataModel *>_0 f; // [rsp+8h] [rbp-70h] BYREF
  boost::function1<void,RBX::DataModel *>_0 v8; // [rsp+28h] [rbp-50h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]
  _BYTE v10[40]; // [rsp+50h] [rbp-28h] BYREF

  f.vtable = 0;
  v3 = this.pn.pi_->_vptr$sp_counted_base;
  if ( this.pn.pi_->_vptr$sp_counted_base )
  {
    f.vtable = (boost::detail::function::vtable_base *)this.pn.pi_->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v3 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)&this.pn.pi_->use_count_;
    else
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v3 & 0xFFFFFFFFFFFFFFFELL))(
        &this.pn.pi_->use_count_,
        &f.functor,
        0);
  }
  v8.vtable = 0;
  boost::function1<void,RBX::DataModel *>::move_assign(&v8, &f);
  v9 = 0;
  this.pn.pi_ = (boost::detail::sp_counted_base *)&v8;
  RBX::DataModel::submitTaskInternal(this, a2);
  if ( v9 )
  {
    if ( (v9 & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v9 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(v10, v10, 2);
    }
    v9 = 0;
  }
  if ( v8.vtable )
  {
    if ( ((__int64)v8.vtable & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v8.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(&v8.functor, &v8.functor, 2);
    }
    v8.vtable = 0;
  }
  if ( f.vtable && ((__int64)f.vtable & 1) == 0 )
  {
    v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v6 )
      v6(&f.functor, &f.functor, 2);
  }
}


// Address: 0x1568fc0 | Name: _ZN3RBX9DataModel37DEPRECATED_traverseDataModelReportingEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::DataModel::DEPRECATED_traverseDataModelReporting(
        std::__tree_end_node<std::__tree_node_base<void *> *> *this,
        boost::shared_ptr<RBX::Instance> node)
{
  __int64 v2; // rax
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,int> > > *v3; // r15
  std::__tree_iterator<std::__value_type<std::string,int>,std::__tree_node<std::__value_type<std::string,int>,void *> *,long>::__iter_pointer v4; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-40h] BYREF
  std::tuple<const std::string &> v6; // [rsp+10h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  v2 = (*((__int64 (__fastcall **)(int (**)(void)))*node.px->_vptr$EventSource + 5))(node.px->_vptr$EventSource);
  std::string::basic_string(v7, v2);
  v3 = (std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,int> > > *)(this + 220);
  if ( std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::find<std::string>(
         (std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,int> > > *)(this + 220),
         (const std::string *)v7).__ptr_ == this + 221 )
  {
    v6.__base_.__value_ = (const std::string *)v7;
    LODWORD(std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              v3,
              (const std::string *)v7,
              &stru_4F8A11,
              &v6,
              &__args).first.__ptr_[7].__left_) = 0;
  }
  v6.__base_.__value_ = (const std::string *)v7;
  v4 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
         v3,
         (const std::string *)v7,
         &stru_4F8A11,
         &v6,
         &__args).first.__ptr_;
  ++LODWORD(v4[7].__left_);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1569090 | Name: _ZN3RBX9DataModel16setServerSaveUrlENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DataModel::setServerSaveUrl(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  std::string::operator=((soap *)(a1 + 1816), a2, a3, a4, a5, a6);
}


// Address: 0x15690a0 | Name: _ZN3RBX9DataModel15DEPRECATED_saveENS_9ContentIdE
void __fastcall RBX::DataModel::DEPRECATED_save(__int64 a1, __int64 a2)
{
  unsigned __int8 v2[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( RBX::DataModel::canSave((const RBX::Instance *)(a1 + 136)) )
  {
    std::string::basic_string(v2, a2);
    RBX::DataModel::DEPRECATED_internalSave(a1, v2);
    if ( (v2[0] & 1) != 0 )
      operator delete(ptr);
  }
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)(a1 + 1368));
}


// Address: 0x1569120 | Name: _ZN3RBX9DataModel9saveAsyncENS_9ContentIdE
void __fastcall RBX::DataModel::saveAsync(__int64 a1, __int64 a2)
{
  unsigned __int8 v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v2, a2);
  RBX::DataModel::internalSaveAsync(a1, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1569180 | Name: _ZN3RBX9DataModel10HttpHelperEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionN5boost8functionIFvS7_EEESE_
void __fastcall RBX::DataModel::HttpHelper(std::string *response, std::exception *exception, _QWORD *a3, _QWORD *a4)
{
  void *v5; // rdi
  const char *v7; // r15
  size_t v8; // rax
  size_t v9; // r13
  char *v10; // r12
  size_t v11; // rbx
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v16; // [rsp+18h] [rbp-40h] BYREF
  void *v17; // [rsp+28h] [rbp-30h]

  if ( response )
  {
    std::string::basic_string(&v16, response);
    boost::function1<void,std::string>::operator()(a3, &v16);
    if ( (v16 & 1) == 0 )
      return;
    v5 = v17;
    goto LABEL_12;
  }
  v7 = (const char *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)exception + 16LL))(exception);
  dest = 0;
  ptr = 0;
  v8 = strlen(v7);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v13 = v12;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v13);
  }
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    ptr = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v9;
  }
  else
  {
    LOBYTE(dest) = 2 * v8;
    v10 = (char *)&dest + 1;
    if ( !v8 )
      goto LABEL_10;
  }
  memcpy(v10, v7, v9);
LABEL_10:
  v10[v9] = 0;
  boost::function1<void,std::string>::operator()(a4, &dest);
  if ( (dest & 1) == 0 )
    return;
  v5 = ptr;
LABEL_12:
  operator delete(v5);
}


// Address: 0x15692b0 | Name: _ZN3RBX9DataModel30onTextureCompositorJobFinishedERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::DataModel::onTextureCompositorJobFinished(
        RBX::DataModel *this,
        const std::vector<boost::weak_ptr<RBX::PartInstance>> *instances)
{
  RBX::ModelInstance *LocalCharacter; // rax
  _QWORD *v3; // r13
  _QWORD *v4; // rbp
  RBX::ModelInstance *v5; // r14
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int v9; // r12d

  if ( *((_QWORD *)this + 56) )
  {
    LocalCharacter = RBX::Players::findLocalCharacter((RBX::Instance *)((char *)this + 136));
    if ( LocalCharacter )
    {
      v3 = *(_QWORD **)instances;
      v4 = (_QWORD *)*((_QWORD *)instances + 1);
      if ( *(_QWORD **)instances != v4 )
      {
        v5 = LocalCharacter;
        do
        {
          v6 = (volatile signed __int32 *)v3[1];
          if ( v6 )
          {
            v7 = *((_DWORD *)v6 + 2);
            while ( v7 )
            {
              v8 = v7;
              v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
              if ( v8 == v7 )
              {
                v9 = 0;
                if ( *v3 && *(RBX::ModelInstance **)(*v3 + 88LL) == v5 )
                {
                  *((_BYTE *)this + 1208) = 1;
                  v9 = 2;
                  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 56);
                }
                if ( !_InterlockedSub(v6 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                  if ( !_InterlockedSub(v6 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
                }
                if ( v9 )
                  return;
                break;
              }
            }
          }
          v3 += 2;
        }
        while ( v3 != v4 );
      }
    }
  }
}


// Address: 0x15693d0 | Name: _ZN3RBX9DataModel23onHumanoidClusterLoadedEPKNS_8HumanoidE
void __fastcall RBX::DataModel::onHumanoidClusterLoaded(RBX::DataModel *this, const RBX::Humanoid *humanoid)
{
  RBX::ModelInstance *LocalCharacter; // rax

  if ( *((_QWORD *)this + 57) )
  {
    LocalCharacter = RBX::Players::findLocalCharacter((RBX::Instance *)((char *)this + 136));
    if ( LocalCharacter )
    {
      if ( *((RBX::ModelInstance **)humanoid + 11) == LocalCharacter )
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 57);
    }
  }
}


// Address: 0x1569420 | Name: _ZN3RBX9DataModel16processAfterLoadEv
void __fastcall RBX::DataModel::processAfterLoad(RBX::DataModel *this)
{
  RBX::DataModel::updatePhysicsInstructions(this);
  RBX::Workspace::joinAll(
    *((RBX::Workspace **)this + 99),
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
  | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)));
  RBX::PartInstance::convertToNewPhysicalPropRecursive((RBX::Instance *)((char *)this + 136));
}


// Address: 0x1569460 | Name: _ZN3RBX9DataModel18setIsContentLoadedEb
void __fastcall RBX::DataModel::setIsContentLoaded(RBX::DataModel *this, bool b)
{
  bool value; // al

  if ( *((_BYTE *)this + 850) != b )
  {
    value = stru_2A2C720.value;
    if ( stru_2A2C720.value )
      *((_BYTE *)this + 850) = b;
    if ( b )
    {
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 52);
      value = stru_2A2C720.value;
    }
    if ( !value )
      *((_BYTE *)this + 850) = b;
  }
}


// Address: 0x15694b0 | Name: _ZN3RBX9DataModel19loadContentInternalElRNSt3__113basic_istreamIcNS1_11char_traitsIcEEEE
void __fastcall RBX::DataModel::loadContentInternal(RBX::DataModel *this, int64_t placeId, std::istream *placeContent)
{
  const char *p_label; // rdx
  RBX::ContentProvider *v4; // rax
  RBX::InsertService *inserted; // rax
  char v6; // [rsp+0h] [rbp-28h] BYREF
  char label; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( *((_BYTE *)this + 850) )
  {
    RBX::format((RBX *)&v6, "%lld", placeId);
    if ( (v6 & 1) != 0 )
      p_label = (const char *)ptr;
    else
      p_label = &label;
    RBX::Analytics::Event::trackEventWithoutThrottling("Error", "loadContent re-entrant", p_label, 0, 0, 3);
    if ( (v6 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    RBX::Serializer::load(placeContent, this);
    v4 = RBX::ServiceProvider::create<RBX::ContentProvider>((RBX::DataModel *)((char *)this + 136));
    RBX::LuaSourceContainer::blockingLoadLinkedScripts(v4, (RBX::Instance *)((char *)this + 136));
    RBX::DataModel::updatePhysicsInstructions(this);
    RBX::Workspace::joinAll(
      *((RBX::Workspace **)this + 99),
      ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
    | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)));
    RBX::PartInstance::convertToNewPhysicalPropRecursive((RBX::Instance *)((char *)this + 136));
    RBX::Workspace::createTerrain(*((RBX::Workspace **)this + 99));
    if ( *((_BYTE *)this + 850) != 1 )
    {
      if ( stru_2A2C720.value )
        *((_BYTE *)this + 850) = 1;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 52);
      if ( !stru_2A2C720.value )
        *((_BYTE *)this + 850) = 1;
    }
    inserted = RBX::ServiceProvider::create<RBX::InsertService>((RBX::DataModel *)((char *)this + 136));
    RBX::InsertService::lockAllowClientInsertModels(inserted);
  }
}


// Address: 0x1569600 | Name: _ZN3RBX9DataModel25updatePhysicsInstructionsEv
bool __fastcall RBX::DataModel::updatePhysicsInstructions(RBX::DataModel *this)
{
  RBX::Profiler::Token v1; // r15
  uint64_t v2; // r14
  RBX::SimSendFilter *SimSendFilter; // rbx
  RBX::SimSendFilter::Mode mode; // eax
  RBX::Players *v5; // rax
  char v6; // bl

  if ( !(_BYTE)byte_2A2DDF0 && __cxa_guard_acquire(&byte_2A2DDF0) )
  {
    qword_2A2DDE8 = RBX::Profiler::getToken("Physics", "updatePhysicsInstructions", -1);
    __cxa_guard_release(&byte_2A2DDF0);
  }
  v1 = qword_2A2DDE8;
  v2 = RBX::Profiler::enterRegion(qword_2A2DDE8);
  SimSendFilter = RBX::World::getSimSendFilter(*(RBX::World **)(*((_QWORD *)this + 99) + 472LL));
  *((_QWORD *)this + 136) = 0;
  *((_BYTE *)this + 1096) = 0;
  mode = SimSendFilter->mode;
  if ( SimSendFilter->mode == EditVisit )
  {
    *((_QWORD *)this + 136) = 0x3FE0000000000000LL;
    goto LABEL_10;
  }
  if ( mode != dPhysClient )
  {
    if ( mode == dPhysServer )
    {
      SimSendFilter->simulationSpace3d.ownerCell = 0;
      G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32ul>::resize(
        &SimSendFilter->simulationSpace3d.others,
        0,
        1);
      *((double *)this + 136) = RBX::PhysicsInstructions::dPhysicsServerDutyPercent();
LABEL_10:
      v6 = *(_DWORD *)(*((_QWORD *)this + 95) + 168LL) == 1;
      goto LABEL_11;
    }
    goto LABEL_8;
  }
  if ( !RBX::Network::Client::clientIsPresent((const RBX::Instance *)((char *)this + 136), 1) )
  {
LABEL_8:
    v6 = 0;
    goto LABEL_11;
  }
  SimSendFilter->networkAddress = RBX::Players::findLocalSimulatorAddress((const RBX::Instance *)((char *)this + 136));
  v5 = RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)this + 136));
  RBX::Players::buildClientRegion3d(v5, SimSendFilter);
  *((double *)this + 136) = RBX::PhysicsInstructions::dPhysicsClientEThrottleDutyPercent();
  *((_BYTE *)this + 1096) = RBX::Network::Client::physicsOutBandwidthExceeded((const RBX::Instance *)((char *)this + 136));
  *((double *)this + 138) = RBX::Network::Client::getNetworkBufferHealth((const RBX::Instance *)((char *)this + 136));
  v6 = 1;
LABEL_11:
  RBX::Profiler::leaveRegion(v1, v2);
  return v6;
}


// Address: 0x15697e0 | Name: _ZN3RBX9DataModel12onChildAddedEPNS_8InstanceE
void __fastcall RBX::DataModel::onChildAdded(RBX::DataModel *this, RBX::Instance *child)
{
  RBX::ServiceProvider::onChildAdded((RBX::DataModel *)((char *)this + 136), child);
  if ( RBX::Players::isNetworkClient(child) )
    RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this + 99));
}


// Address: 0x1569820 | Name: _ZThn136_N3RBX9DataModel12onChildAddedEPNS_8InstanceE
void __fastcall `non-virtual thunk to'RBX::DataModel::onChildAdded(RBX::DataModel *this, RBX::Instance *child)
{
  RBX::ServiceProvider::onChildAdded(this, child);
  if ( RBX::Players::isNetworkClient(child) )
    RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this + 82));
}


// Address: 0x1569860 | Name: _ZNK3RBX9DataModel11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::DataModel::askAddChild(const RBX::DataModel *this, const RBX::Instance *instance)
{
  return instance
      && __dynamic_cast(
           instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Service,
           -2) != 0;
}


// Address: 0x15698a0 | Name: _ZThn136_NK3RBX9DataModel11askAddChildEPKNS_8InstanceE
void __fastcall `non-virtual thunk to'RBX::DataModel::askAddChild(
        const RBX::DataModel *this,
        const RBX::Instance *instance)
{
  if ( instance )
    __dynamic_cast(
      instance,
      (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
      (const struct __class_type_info *)&`typeinfo for'RBX::Service,
      -2);
}


// Address: 0x1569900 | Name: _ZNK3RBX9DataModel14getRealTimeFpsEv
double __fastcall RBX::DataModel::getRealTimeFps(const RBX::DataModel *this)
{
  double v2; // [rsp+8h] [rbp-10h]

  v2 = RBX::RunService::smoothFps(*((const RBX::RunService **)this + 95));
  return v2
       * RBX::EThrottle::getEnvironmentSpeed((const RBX::EThrottle *)(*(_QWORD *)(*((_QWORD *)this + 99) + 472LL) + 40LL));
}


// Address: 0x1569950 | Name: _ZNK3RBX9DataModel17getAveWorldStepDtEv
double __fastcall RBX::DataModel::getAveWorldStepDt(const RBX::DataModel *this)
{
  return RBX::World::getWorldStepDtAveMsec(*(const RBX::World **)(*((_QWORD *)this + 99) + 472LL));
}


// Address: 0x1569a30 | Name: _ZNK3RBX9DataModel45getInterpolationWorkloadBucketsAverageDtResetERNSt3__16vectorINS_22ExponentialAverageStatENS1_9allocatorIS3_EEEE
void __fastcall RBX::DataModel::getInterpolationWorkloadBucketsAverageDtReset(
        const RBX::DataModel *this,
        std::vector<RBX::ExponentialAverageStat> *dataOut)
{
  __int64 v2; // r13
  const void *v3; // r15
  signed __int64 v4; // rbx
  RBX::ExponentialAverageStat *v5; // rax
  RBX::ExponentialAverageStat *v6; // r12
  RBX::ExponentialAverageStat *v7; // rcx
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  RBX::ExponentialAverageStat *v11; // [rsp+10h] [rbp-38h]

  v2 = *((_QWORD *)this + 99);
  *(_OWORD *)ptr = 0;
  v11 = 0;
  v3 = *(const void **)(v2 + 736);
  v4 = *(_QWORD *)(v2 + 744) - (_QWORD)v3;
  if ( v4 )
  {
    if ( (unsigned __int64)(v4 >> 4) >> 60 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v9 = v8;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v9);
    }
    v5 = (RBX::ExponentialAverageStat *)operator new(v4);
    v6 = v5;
    ptr[1] = v5;
    ptr[0] = v5;
    v11 = &v5[v4 >> 4];
    if ( v4 <= 0 )
    {
      v7 = v5;
    }
    else
    {
      memcpy(v5, v3, v4);
      v7 = (RBX::ExponentialAverageStat *)((char *)v6 + v4);
      ptr[1] = (char *)v6 + v4;
    }
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  *(_QWORD *)(v2 + 744) = v3;
  if ( ptr != (void **)dataOut )
  {
    std::vector<RBX::ExponentialAverageStat>::assign<RBX::ExponentialAverageStat*>(dataOut, v6, v7);
    v6 = (RBX::ExponentialAverageStat *)ptr[0];
  }
  if ( v6 )
  {
    ptr[1] = v6;
    operator delete(v6);
  }
}


// Address: 0x1569b40 | Name: _ZN3RBX9DataModel15computeGuiInsetEPNS_5AdornE
void __fastcall RBX::DataModel::computeGuiInset(RBX::DataModel *this, RBX::Adorn *adorn)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int128 v3; // xmm0

  px = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
    v3 = *(__int128 *)((char *)&px[3].boost::enable_shared_from_this<RBX::Reflection::DescribedBase> + 4);
  else
    v3 = 0;
  *(_OWORD *)((char *)adorn + 8) = v3;
}


// Address: 0x1569b70 | Name: _ZN3RBX9DataModel15renderPlayerGuiEPNS_5AdornE
void __fastcall RBX::DataModel::renderPlayerGui(RBX::DataModel *this, RBX::Adorn *adorn)
{
  RBX::Player *LocalPlayer; // r15
  bool isCloudEdit; // al
  __int64 v4; // r12
  unsigned __int64 i; // r13
  _QWORD *v6; // rax
  RBX::BasePlayerGui *v7; // rbx
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)((char *)this + 136));
  isCloudEdit = RBX::Players::isCloudEdit((const RBX::Instance *)((char *)this + 136));
  if ( !LocalPlayer || isCloudEdit )
  {
    RBX::StarterGuiService::render2d(*((RBX::StarterGuiService **)this + 91), adorn);
  }
  else
  {
    v4 = 0;
    for ( i = 0; ; ++i )
    {
      v6 = (_QWORD *)*((_QWORD *)LocalPlayer + 9);
      if ( !v6 || i >= (__int64)(v6[1] - *v6) >> 4 )
        break;
      v7 = *(RBX::BasePlayerGui **)(*v6 + v4);
      if ( v7 )
      {
        v8 = *((_QWORD *)v7 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          RBX::BasePlayerGui::render2d(v7, adorn);
      }
      v4 += 16;
    }
  }
}


// Address: 0x1569c70 | Name: _ZN3RBX9DataModel13renderGuiRootEPNS_11LegacyAdornEPNS_7IMetricE
void __fastcall RBX::DataModel::renderGuiRoot(
        RBX::DataModel *this,
        RBX::LegacyAdorn *adorn,
        RBX::IMetric *graphicsMetric)
{
  __int64 v3; // rax
  __int64 v5; // rdi
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v3;
  *((_QWORD *)this + 104) = graphicsMetric;
  RBX::GuiBuilder::updateGui(*((RBX::GuiBuilder **)this + 241));
  v5 = *((_QWORD *)this + 101);
  v6[0] = 0;
  (*(void (__fastcall **)(__int64, RBX::LegacyAdorn *, _QWORD *))(*(_QWORD *)v5 + 80LL))(v5, adorn, v6);
  *((_QWORD *)this + 104) = 0;
}


// Address: 0x1569cc0 | Name: _ZN3RBX9DataModel23canRenderSoftwareCursorEv
bool __fastcall RBX::DataModel::canRenderSoftwareCursor(RBX::DataModel *this)
{
  RBX::Instance *v1; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  int pi_high; // eax
  bool v4; // r15
  char v6; // bl

  v1 = (RBX::Instance *)((char *)this + 136);
  px = RBX::ServiceProvider::refByClass<RBX::MouseService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px
    && RBX::UserInputService::getLastInputType(*((RBX::UserInputService **)this + 97)) != RBX::InputObject::UserInputType::TYPE_TOUCH )
  {
    pi_high = HIDWORD(px[2].weak_this_.pn.pi_);
    if ( pi_high == 1 )
      return 1;
    if ( pi_high != 2 && BYTE4(px[2].weak_this_.px) )
    {
      if ( RBX::Players::findLocalPlayer(v1) )
        v4 = !RBX::Players::isCloudEdit(v1);
      else
        v4 = 0;
      v6 = v4 | !RBX::RunService::isStudio(*((RBX::RunService **)this + 95));
      if ( RBX::UserInputService::isTenFootInterface() )
      {
        if ( v6 )
          return BYTE4(px[2].weak_this_.px) != 0;
      }
      else if ( v6 )
      {
        return RBX::UserInputService::getMouseEnabled(*((const RBX::UserInputService **)this + 97));
      }
    }
  }
  return 0;
}


// Address: 0x1569d90 | Name: _ZN3RBX9DataModel12renderPass2dEPNS_5AdornEPNS_7IMetricE
void __fastcall RBX::DataModel::renderPass2d(RBX::DataModel *this, RBX::Adorn *adorn, RBX::IMetric *graphicsMetric)
{
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int128 v7; // xmm0
  boost::shared_ptr<RBX::Instance>::element_type *v8; // rax
  char v9; // bl

  if ( !(_BYTE)byte_2A2DD80 && __cxa_guard_acquire(&byte_2A2DD80) )
  {
    qword_2A2DD78 = RBX::Profiler::getToken("Render", "Pass2d", -1);
    __cxa_guard_release(&byte_2A2DD80);
  }
  v4 = qword_2A2DD78;
  v5 = RBX::Profiler::enterRegion(qword_2A2DD78);
  if ( graphicsMetric && adorn && *((_BYTE *)this + 849) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
    if ( px )
      v7 = *(__int128 *)((char *)&px[3].boost::enable_shared_from_this<RBX::Reflection::DescribedBase> + 4);
    else
      v7 = 0;
    *(_OWORD *)((char *)adorn + 8) = v7;
    (*(void (__fastcall **)(_QWORD, RBX::Adorn *))(**((_QWORD **)this + 99) + 408LL))(*((_QWORD *)this + 99), adorn);
    v8 = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
    v9 = (char)v8[2].combinedSignal.head.px;
    if ( BYTE1(v8[2].combinedSignal.head.px) )
      RBX::DataModel::renderPlayerGui(this, adorn);
    if ( v9 )
    {
      RBX::BasePlayerGui::render2d(*((RBX::BasePlayerGui **)this + 85), adorn);
      (*(void (__fastcall **)(RBX::DataModel *, RBX::Adorn *))(*(_QWORD *)this + 88LL))(this, adorn);
    }
  }
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x1569f00 | Name: _ZN3RBX9DataModel36calculateDesiredMouseCursorContentIdEv
RBX::DataModel *__fastcall RBX::DataModel::calculateDesiredMouseCursorContentId(RBX::DataModel *this, __int64 a2)
{
  RBX::Instance *v2; // rsi
  int v3; // ebx
  RBX::Instance *px; // rsi
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( !*(_BYTE *)(a2 + 824) )
  {
    RBX::Workspace::getCursor((RBX::Workspace *)&v6);
    if ( (v6 & 1) != 0 )
    {
      if ( *((_QWORD *)&v6 + 1) )
      {
LABEL_6:
        *((_QWORD *)this + 2) = ptr;
        *(_OWORD *)this = v6;
        v6 = 0;
        ptr = 0;
        v3 = 1;
        goto LABEL_11;
      }
    }
    else if ( (unsigned __int64)(unsigned __int8)v6 >> 1 )
    {
      goto LABEL_6;
    }
    px = RBX::ServiceProvider::refByClass<RBX::MouseService>((const RBX::ServiceProvider *)(a2 + 136))->px;
    if ( px )
    {
      v3 = 1;
      RBX::MouseService::getDefaultMouseCursor(this, px, 1);
      if ( (v6 & 1) == 0 )
        goto LABEL_11;
    }
    else
    {
      v3 = 0;
      if ( (v6 & 1) == 0 )
      {
LABEL_11:
        if ( v3 )
          return this;
LABEL_12:
        *(_OWORD *)this = 0;
        *((_QWORD *)this + 2) = 0;
        return this;
      }
    }
    operator delete(ptr);
    goto LABEL_11;
  }
  v2 = RBX::ServiceProvider::refByClass<RBX::MouseService>((const RBX::ServiceProvider *)(a2 + 136))->px;
  if ( !v2 )
    goto LABEL_12;
  RBX::MouseService::getDefaultMouseCursor(this, v2, 1);
  return this;
}


// Address: 0x156a020 | Name: _ZN3RBX9DataModel24updateCurrentMouseCursorEv
void __fastcall RBX::DataModel::updateCurrentMouseCursor(RBX::DataModel *this)
{
  const RBX::ContentId *v1; // rbx
  volatile signed __int32 *v2; // rbx
  _BYTE v3[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = (RBX::DataModel *)((char *)this + 1480);
  std::string::basic_string(v3, (char *)this + 1480);
  RBX::DataModel::calculateDesiredMouseCursorContentId((RBX::DataModel *)&v5, (__int64)this);
  if ( (*((_BYTE *)this + 1480) & 1) != 0 )
  {
    **((_BYTE **)this + 187) = 0;
    *((_QWORD *)this + 186) = 0;
  }
  else
  {
    *(_WORD *)v1 = 0;
  }
  std::string::reserve(v1, 0);
  *((_QWORD *)this + 187) = v6;
  *(_OWORD *)v1 = v5;
  if ( RBX::operator!=((const RBX::ContentId *)v3, v1) )
  {
    v2 = (volatile signed __int32 *)*((_QWORD *)this + 146);
    *(_OWORD *)((char *)this + 1160) = 0;
    if ( v2 )
    {
      if ( !_InterlockedSub(v2 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 55);
  }
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x156a130 | Name: _ZN3RBX9DataModel40updateCursorImageAndRenderSoftwareCursorEPNS_5AdornE
void __fastcall RBX::DataModel::updateCursorImageAndRenderSoftwareCursor(RBX::DataModel *this, RBX::Adorn *adorn)
{
  __m128i si128; // xmm0
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  unsigned __int64 v5; // rax
  rbx::signal<void ()> *v6; // rax
  rbx::signals::slot_base *p; // rdi
  __int64 v8; // rdi
  volatile signed __int32 *v9; // r12
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<RBX::TextureProxyBase>::element_type *v11; // rdi
  boost::detail::sp_counted_base *v12; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  volatile signed __int32 *v14; // rbx
  const RBX::InputObject *v15; // rdi
  volatile signed __int32 *v16; // rbx
  float v17; // eax
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm6_4
  float v21; // xmm1_4
  float v22; // xmm4_4
  float v23; // xmm2_4
  float v24; // xmm5_4
  float v25; // xmm3_4
  float v26; // xmm6_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  __m128 v29; // xmm0
  __m128 v30; // xmm1
  __m128 v31; // xmm0
  __m128 v32; // xmm2
  volatile signed __int32 *v33; // rbx
  boost::detail::sp_counted_base *v34; // rbx
  char v35; // [rsp+Fh] [rbp-D9h] BYREF
  rbx::signals::connection other[2]; // [rsp+10h] [rbp-D8h] BYREF
  void *ptr; // [rsp+20h] [rbp-C8h]
  RBX::TextureProxyBaseRef texture; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE function[32]; // [rsp+40h] [rbp-A8h] BYREF
  void *v40[2]; // [rsp+60h] [rbp-88h]
  __int128 v41; // [rsp+70h] [rbp-78h]
  void *v42; // [rsp+80h] [rbp-68h]
  __m128 v43; // [rsp+90h] [rbp-58h] BYREF
  __m128i v44[4]; // [rsp+A0h] [rbp-48h] BYREF

  if ( RBX::Profiler::isCapturingMouseInput() )
    return;
  if ( !RBX::ServiceProvider::create<RBX::ControllerService>((RBX::DataModel *)((char *)this + 136)) )
    return;
  px = RBX::ServiceProvider::refByClass<RBX::MouseService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( !px )
    return;
  RBX::DataModel::updateCurrentMouseCursor(this);
  if ( !RBX::DataModel::canRenderSoftwareCursor(this) )
    return;
  if ( stru_2A5C8E0.value )
  {
    v5 = *((unsigned __int8 *)this + 1480);
    if ( (v5 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 186) )
        return;
    }
    else if ( !(v5 >> 1) )
    {
      return;
    }
  }
  v35 = 0;
  if ( !rbx::signals::connection::connected((const rbx::signals::connection *)this + 183) )
  {
    v6 = (rbx::signal<void ()> *)(*(__int64 (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 48LL))(adorn);
    si128 = (__m128i)(unsigned __int64)RBX::DataModel::onUnbindResourceSignal;
    *(_OWORD *)function = (unsigned __int64)RBX::DataModel::onUnbindResourceSignal;
    *(_QWORD *)&function[16] = this;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::DataModel>,boost::_bi::list1<boost::_bi::value<RBX::DataModel*>>>>(
      v6,
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::DataModel>,boost::_bi::list1<boost::_bi::value<RBX::DataModel *> > > *)function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 183, other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 183);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 183, other);
    }
    p = other[0].weak_slot.p_;
    if ( other[0].weak_slot.p_ && !_InterlockedSub(&other[0].weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
  v8 = *((_QWORD *)this + 145);
  if ( !v8 )
  {
    HIWORD(other[1].weak_slot.p_) = 0;
    ptr = 0;
    LOBYTE(other[0].weak_slot.p_) = 24;
    strcpy((char *)&other[0].weak_slot.p_ + 1, "Mouse Cursor");
    RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)function, (const std::string *)other);
    (*(void (__fastcall **)(RBX::TextureProxyBaseRef *, RBX::Adorn *, char *, char *, _BYTE *, _QWORD))(*(_QWORD *)adorn + 24LL))(
      &texture,
      adorn,
      (char *)this + 1480,
      &v35,
      function,
      0);
    si128 = _mm_load_si128((const __m128i *)&texture);
    texture = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 146);
    *(__m128i *)((char *)this + 1160) = si128;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    pi = texture.pn.pi_;
    if ( texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (v41 & 1) != 0 )
    {
      operator delete(v42);
      if ( (function[24] & 1) == 0 )
      {
LABEL_27:
        if ( (function[0] & 1) == 0 )
          goto LABEL_28;
        goto LABEL_67;
      }
    }
    else if ( (function[24] & 1) == 0 )
    {
      goto LABEL_27;
    }
    operator delete(v40[1]);
    if ( (function[0] & 1) == 0 )
    {
LABEL_28:
      if ( ((__int64)other[0].weak_slot.p_ & 1) == 0 )
      {
LABEL_30:
        v8 = *((_QWORD *)this + 145);
        goto LABEL_31;
      }
LABEL_29:
      operator delete(ptr);
      goto LABEL_30;
    }
LABEL_67:
    operator delete(*(void **)&function[16]);
    if ( ((__int64)other[0].weak_slot.p_ & 1) == 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
LABEL_31:
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) )
  {
    v11 = (boost::shared_ptr<RBX::TextureProxyBase>::element_type *)*((_QWORD *)this + 145);
    texture.px = v11;
    v12 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 146);
    texture.pn.pi_ = v12;
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    goto LABEL_40;
  }
  RBX::MouseService::getDefaultMouseCursor((RBX::MouseService *)other, px, 0);
  si128 = 0;
  v41 = 0;
  *(_OWORD *)v40 = 0;
  memset(function, 0, sizeof(function));
  v42 = 0;
  (*(void (__fastcall **)(RBX::TextureProxyBaseRef *, RBX::Adorn *, rbx::signals::connection *, char *, _BYTE *, _QWORD))(*(_QWORD *)adorn + 24LL))(
    &texture,
    adorn,
    other,
    &v35,
    function,
    0);
  if ( (v41 & 1) != 0 )
  {
    operator delete(v42);
    if ( (function[24] & 1) == 0 )
    {
LABEL_36:
      if ( (function[0] & 1) == 0 )
        goto LABEL_37;
LABEL_63:
      operator delete(*(void **)&function[16]);
      if ( ((__int64)other[0].weak_slot.p_ & 1) == 0 )
        goto LABEL_39;
      goto LABEL_38;
    }
  }
  else if ( (function[24] & 1) == 0 )
  {
    goto LABEL_36;
  }
  operator delete(v40[1]);
  if ( (function[0] & 1) != 0 )
    goto LABEL_63;
LABEL_37:
  if ( ((__int64)other[0].weak_slot.p_ & 1) != 0 )
LABEL_38:
    operator delete(ptr);
LABEL_39:
  v11 = texture.px;
LABEL_40:
  if ( (*((unsigned __int8 (__fastcall **)(boost::shared_ptr<RBX::TextureProxyBase>::element_type *))v11->_vptr$TextureProxyBase
        + 3))(v11) )
  {
    descriptor = px[1].descriptor;
    v14 = (volatile signed __int32 *)px[1].xmlId.px;
    if ( v14 )
    {
      _InterlockedAdd(v14 + 2, 1u);
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    if ( descriptor )
    {
      *(double *)si128.m128i_i64 = (*((double (__fastcall **)(boost::shared_ptr<RBX::TextureProxyBase>::element_type *))texture.px->_vptr$TextureProxyBase
                                    + 2))(texture.px);
      *(_QWORD *)function = 0;
      v44[0] = si128;
      *(_DWORD *)&function[8] = _mm_cvtsi128_si32(si128);
      v43 = _mm_shuffle_ps((__m128)si128, (__m128)si128, 77);
      *(_DWORD *)&function[12] = v43.m128_i32[0];
      v15 = px[1].descriptor;
      v16 = (volatile signed __int32 *)px[1].xmlId.px;
      if ( v16 )
        _InterlockedAdd(v16 + 2, 1u);
      *(G3D::Vector2 *)si128.m128i_i8 = RBX::InputObject::get2DPosition(v15);
      v17 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_load_si128(v44)));
      v18 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_load_si128((const __m128i *)&v43)));
      v19 = (float)(v17 + 0.0) * 0.5;
      v20 = (float)(v18 + 0.0) * 0.5;
      v21 = 0.0 - v20;
      v22 = v18 - v20;
      v23 = fmaxf(0.0 - v19, v17 - v19);
      v24 = fminf(0.0 - v19, v17 - v19) + *(float *)si128.m128i_i32;
      v25 = _mm_shuffle_ps((__m128)si128, (__m128)si128, 229).m128_f32[0];
      v26 = fminf(0.0 - v20, v22) + v25;
      v27 = v23 + *(float *)si128.m128i_i32;
      v28 = v25 + fmaxf(v21, v22);
      *(_DWORD *)function = fminf(v24, v27);
      *(_DWORD *)&function[4] = fminf(v26, v28);
      *(_DWORD *)&function[8] = fmaxf(v24, v27);
      *(_DWORD *)&function[12] = fmaxf(v26, v28);
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      v29.m128_u64[0] = *(_QWORD *)function;
      v29.m128_u64[1] = *(unsigned __int64 *)&function[8];
      v30 = _mm_cmple_ps((__m128)0LL, v29);
      v31 = _mm_cvtepi32_ps(
              _mm_cvttps_epi32(
                _mm_add_ps(
                  _mm_or_ps(_mm_and_ps(v30, (__m128)xmmword_3E72A0), _mm_andnot_ps(v30, (__m128)xmmword_3E6260)),
                  v29)));
      v32 = _mm_cmplt_ps(v31, (__m128)_mm_shuffle_pd((__m128d)v31, (__m128d)v31, 1));
      *(__m128 *)function = _mm_or_ps(
                              _mm_andnot_ps(v32, _mm_movehl_ps(v31, v31)),
                              _mm_and_ps(_mm_movelh_ps(v31, v31), v32));
      RBX::Adorn::setTexture(adorn, 0, &texture, 0);
      (*(void (__fastcall **)(RBX::Adorn *, __int64))(*(_QWORD *)adorn + 88LL))(adorn, 1);
      *(RBX::Vector4 *)&other[0].weak_slot.p_ = stru_3E5460;
      RBX::Adorn::rect2d(adorn, (const RBX::Rect2D *)function, (const RBX::Color4 *)other);
      (*(void (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 96LL))(adorn);
      *(_OWORD *)&other[0].weak_slot.p_ = 0;
      RBX::Adorn::setTexture(adorn, 0, (const RBX::TextureProxyBaseRef *)other, 0);
      v33 = (volatile signed __int32 *)&other[1].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
      if ( other[1].weak_slot.p_ )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&other[1].weak_slot.p_->call, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
          if ( !_InterlockedSub(v33 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
        }
      }
    }
  }
  v34 = texture.pn.pi_;
  if ( texture.pn.pi_ && !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
    if ( !_InterlockedSub(&v34->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
  }
}


// Address: 0x156a910 | Name: _ZN3RBX9DataModel22onUnbindResourceSignalEv
void __fastcall RBX::DataModel::onUnbindResourceSignal(RBX::DataModel *this)
{
  volatile signed __int32 *v1; // r14

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 146);
  *(_OWORD *)((char *)this + 1160) = 0;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 183);
}


// Address: 0x156a970 | Name: _ZN3RBX9DataModel17renderPass3dAdornEPNS_5AdornE
void __fastcall RBX::DataModel::renderPass3dAdorn(RBX::DataModel *this, RBX::Adorn *adorn)
{
  RBX::Adorn *v2; // r12
  RBX::Profiler::Token v4; // rbx
  uint64_t v5; // rax
  RBX::Profiler::Token v6; // rbp
  uint64_t v7; // rbx
  RBX::Players *v8; // rbx
  const RBX::Instance *v9; // rbx
  RBX::Profiler::Token v10; // rbp
  uint64_t v11; // rbx
  RBX::Profiler::Token v12; // r14
  uint64_t v13; // r13
  RBX::Players *v14; // rax
  RBX::Player *v15; // rdi
  __int64 v16; // rax
  RBX::NetworkDebugTracker *v17; // rbx
  RBX::BasePlayerGui ***px; // rax
  RBX::BasePlayerGui **v19; // rbx
  RBX::BasePlayerGui **v20; // r14
  RBX::BasePlayerGui *v21; // rbp
  RBX::Adorn *v22; // r13
  __int64 v23; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v25; // ecx
  uint64_t enterTimestamp; // [rsp+0h] [rbp-98h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-90h]
  uint64_t v28; // [rsp+10h] [rbp-88h]
  RBX::Profiler::Token v29; // [rsp+18h] [rbp-80h]
  __int128 v30; // [rsp+20h] [rbp-78h] BYREF
  __int128 v31; // [rsp+30h] [rbp-68h]
  int v32; // [rsp+40h] [rbp-58h]
  __int64 v33; // [rsp+44h] [rbp-54h] BYREF
  int v34; // [rsp+4Ch] [rbp-4Ch]
  RBX::ServiceProvider *v35; // [rsp+58h] [rbp-40h]
  RBX::Players *v36; // [rsp+60h] [rbp-38h]

  v2 = adorn;
  if ( !(_BYTE)byte_2A2DD90 && __cxa_guard_acquire(&byte_2A2DD90) )
  {
    qword_2A2DD88 = RBX::Profiler::getToken("Render", "Pass3dAdorn", -1);
    __cxa_guard_release(&byte_2A2DD90);
  }
  v4 = qword_2A2DD88;
  v5 = RBX::Profiler::enterRegion(qword_2A2DD88);
  if ( *((_BYTE *)this + 849) )
  {
    ++*((_DWORD *)this + 207);
    if ( adorn )
    {
      v28 = v5;
      v29 = v4;
      if ( !(_BYTE)byte_2A2DDA0 && __cxa_guard_acquire(&byte_2A2DDA0) )
      {
        qword_2A2DD98 = RBX::Profiler::getToken("Render", "RenderWorkspaceAdorns", -1);
        __cxa_guard_release(&byte_2A2DDA0);
      }
      v6 = qword_2A2DD98;
      v7 = RBX::Profiler::enterRegion(qword_2A2DD98);
      (*(void (__fastcall **)(_QWORD, RBX::Adorn *))(**((_QWORD **)this + 99) + 328LL))(*((_QWORD *)this + 99), adorn);
      RBX::Profiler::leaveRegion(v6, v7);
      v35 = (RBX::DataModel *)((char *)this + 136);
      v8 = RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)this + 136));
      if ( !(_BYTE)byte_2A2DDB0 && __cxa_guard_acquire(&byte_2A2DDB0) )
      {
        qword_2A2DDA8 = RBX::Profiler::getToken("Render", "PlayerAdorns", -1);
        __cxa_guard_release(&byte_2A2DDB0);
      }
      token = qword_2A2DDA8;
      enterTimestamp = RBX::Profiler::enterRegion(qword_2A2DDA8);
      v36 = v8;
      v9 = (const RBX::Instance *)*((_QWORD *)v8 + 44);
      if ( v9 && !RBX::Players::isCloudEdit(v9) )
      {
        px = (RBX::BasePlayerGui ***)v9->children.object.px;
        if ( px )
        {
          v19 = *px;
          v20 = px[1];
          if ( *px != v20 )
          {
            while ( 1 )
            {
              v21 = *v19;
              if ( *v19 )
              {
                v22 = v2;
                v23 = *((_QWORD *)v21 + 3);
                DescriptorPtr = Class_getDescriptorPtr(0);
                v25 = *(unsigned __int16 *)(v23 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
                v2 = v22;
                if ( v25 <= *((unsigned __int16 *)DescriptorPtr + 364) )
                  break;
              }
              v19 += 2;
              if ( v20 == v19 )
                goto LABEL_9;
            }
            RBX::BasePlayerGui::render3dAdorn(v21, v22);
          }
        }
      }
      else
      {
        RBX::StarterGuiService::render3dAdorn(*((RBX::StarterGuiService **)this + 91), adorn);
      }
LABEL_9:
      RBX::Profiler::leaveRegion(token, enterTimestamp);
      if ( !(_BYTE)byte_2A2DDC0 && __cxa_guard_acquire(&byte_2A2DDC0) )
      {
        qword_2A2DDB8 = RBX::Profiler::getToken("Render", "CoreGuiAdorns", -1);
        __cxa_guard_release(&byte_2A2DDC0);
      }
      v10 = qword_2A2DDB8;
      v11 = RBX::Profiler::enterRegion(qword_2A2DDB8);
      RBX::BasePlayerGui::render3dAdorn(*((RBX::BasePlayerGui **)this + 85), v2);
      RBX::Profiler::leaveRegion(v10, v11);
      if ( !*((_BYTE *)this + 824) )
        (*(void (__fastcall **)(_QWORD, RBX::Adorn *))(**(_QWORD **)(*((_QWORD *)this + 99) + 824LL) + 48LL))(
          *(_QWORD *)(*((_QWORD *)this + 99) + 824LL),
          v2);
      if ( !(_BYTE)byte_2A2DDD0 && __cxa_guard_acquire(&byte_2A2DDD0) )
      {
        qword_2A2DDC8 = RBX::Profiler::getToken("Render", "DebugAdorns", -1);
        __cxa_guard_release(&byte_2A2DDD0);
      }
      v12 = qword_2A2DDC8;
      v13 = RBX::Profiler::enterRegion(qword_2A2DDC8);
      if ( unk_2A9446D )
      {
        v14 = RBX::ServiceProvider::create<RBX::Players>(v35);
        RBX::Players::renderDPhysicsRegions(v14, v2);
      }
      if ( unk_2A9446E
        || stru_2A2C850.value && *((_BYTE *)this + 1142) && *(_DWORD *)(*((_QWORD *)this + 241) + 16LL) == 4 )
      {
        v30 = 0x3F800000u;
        v31 = 0x3F800000u;
        v32 = 1065353216;
        _mm_storel_ps((double *)&v33, (__m128)0LL);
        v34 = 0;
        (*(void (__fastcall **)(RBX::Adorn *, __int128 *))(*(_QWORD *)v2 + 176LL))(v2, &v30);
        v15 = (RBX::Player *)*((_QWORD *)v36 + 44);
        if ( v15 )
          RBX::Player::renderStreamedRegion(v15, v2);
      }
      v16 = *(_QWORD *)(*((_QWORD *)this + 99) + 472LL);
      if ( v16 )
      {
        v17 = *(RBX::NetworkDebugTracker **)(v16 + 272);
        if ( v17 )
        {
          if ( v17->visible )
          {
            v30 = 0x3F800000u;
            v31 = 0x3F800000u;
            v32 = 1065353216;
            _mm_storel_ps((double *)&v33, (__m128)0LL);
            v34 = 0;
            (*(void (__fastcall **)(RBX::Adorn *, __int128 *))(*(_QWORD *)v2 + 176LL))(v2, &v30);
            RBX::NetworkDebugTracker::drawNetworkPhysicsAdorn(v17, v2);
          }
        }
      }
      RBX::Profiler::leaveRegion(v12, v13);
      v4 = v29;
      v5 = v28;
    }
  }
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x156af40 | Name: _ZN3RBX9DataModel10renderStepEf
void __fastcall RBX::DataModel::renderStep(RBX::DataModel *this, __m128 a2, __m128 timeIntervalSeconds)
{
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // r14
  __int64 v6; // rdi
  RBX::Camera *v7; // rax
  RBX::Camera *v8; // rbx
  RBX::RunService *v9; // rdi
  RBX::Camera *v10; // rax
  float v11; // [rsp+0h] [rbp-24h]

  v11 = a2.m128_f32[0];
  if ( !(_BYTE)byte_2A2DDE0 && __cxa_guard_acquire(&byte_2A2DDE0) )
  {
    qword_2A2DDD8 = RBX::Profiler::getToken("Render", "Step", -1);
    __cxa_guard_release(&byte_2A2DDE0);
  }
  v4 = qword_2A2DDD8;
  v5 = RBX::Profiler::enterRegion(qword_2A2DDD8);
  v6 = *((_QWORD *)this + 99);
  if ( v6 )
  {
    v7 = (RBX::Camera *)(*(__int64 (__fastcall **)(__int64, double, double))(*(_QWORD *)v6 + 392LL))(
                          v6,
                          *(double *)a2.m128_u64,
                          *(double *)timeIntervalSeconds.m128_u64);
    v8 = v7;
    if ( v7 )
    {
      a2 = (__m128)a2.m128_u32[0];
      *(double *)a2.m128_u64 = a2.m128_f32[0];
      RBX::Camera::step(v7, a2, timeIntervalSeconds);
      RBX::UserInputService::onRenderStep(*((RBX::UserInputService **)this + 97));
      RBX::Camera::step(v8, (__m128)0LL, timeIntervalSeconds);
    }
  }
  else
  {
    RBX::UserInputService::onRenderStep(*((RBX::UserInputService **)this + 97));
  }
  v9 = (RBX::RunService *)*((_QWORD *)this + 95);
  if ( v9 )
    RBX::RunService::renderStepped(v9, v11, *(double *)timeIntervalSeconds.m128_u64, 0);
  v10 = (RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 392LL))(*((_QWORD *)this + 99));
  if ( v10 )
    RBX::Camera::stepSubject(v10);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x156b0a0 | Name: _ZN3RBX9DataModel11physicsStepEfdd
float __fastcall RBX::DataModel::physicsStep(
        RBX::DataModel *this,
        double a2,
        double timeInterval,
        double dt,
        double dutyDt)
{
  unsigned int v5; // r14d
  int updated; // ebp
  int v7; // r12d
  RBX::SimSendFilter *SimSendFilter; // r15
  double v9; // xmm1_8
  float v10; // xmm4_4
  RBX::Player *LocalPlayer; // rbp
  float v12; // xmm2_4
  float v13; // xmm4_4
  float arg1; // [rsp+Ch] [rbp-4Ch]
  float arg1a; // [rsp+Ch] [rbp-4Ch]

  v5 = RBX::Memory::setCurrentCategory(dword_2AB0108);
  arg1 = 0.0;
  if ( *((_BYTE *)this + 849) )
  {
    updated = RBX::Workspace::updatePhysicsStepsRequiredForCyclicExecutive(
                *((RBX::Workspace **)this + 99),
                *(float *)&timeInterval);
    if ( updated || !byte_285D604 )
    {
      arg1a = RBX::Constants::worldDt();
      v7 = *((_DWORD *)this + 281);
      SimSendFilter = RBX::World::getSimSendFilter(*(RBX::World **)(*((_QWORD *)this + 99) + 472LL));
      if ( RBX::DataModel::updatePhysicsInstructions(this) )
      {
        *(_QWORD *)&v9 = LODWORD(arg1a);
        *(float *)&v9 = arg1a * (float)updated;
        RBX::RunService::gameStepped(*((RBX::RunService **)this + 95), *(float *)&v9, v9, 1, dt);
        RBX::Workspace::assemble(*((RBX::Workspace **)this + 99));
        if ( SimSendFilter->mode == dPhysClient )
          LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)((char *)this + 136));
        else
          LocalPlayer = 0;
        if ( byte_2A2C78C )
        {
          v12 = dt;
          FLog::FastLogF(
            byte_2A2C78C,
            "DataModel::PhysicsStep dt: %f, dtCyclicExecutive: %f, dutyDt: %f",
            *(float *)&v9,
            v12,
            0.0,
            v10);
        }
        RBX::PhysicsInstructions::setCyclicThrottles(
          (RBX::DataModel *)((char *)this + 944),
          LocalPlayer,
          *((RBX::Workspace **)this + 99),
          *(float *)&v9,
          timeInterval,
          dt);
        arg1 = RBX::Workspace::physicsStep(*((RBX::Workspace **)this + 99), (v7 & 1) == 0, *(float *)&timeInterval);
        if ( byte_2A2C794 )
          FLog::FastLogF(byte_2A2C794, "DataModel::physicsStepped: %4.7f", 0.0, 0.0, 0.0, v13);
      }
      else
      {
        arg1 = 0.0;
        RBX::Workspace::assemble(*((RBX::Workspace **)this + 99));
      }
      ++*((_DWORD *)this + 281);
    }
  }
  RBX::Memory::setCurrentCategory(v5);
  return arg1;
}


// Address: 0x156b2b0 | Name: _ZN3RBX9DataModel30checkFetchExperimentalFeaturesEv
void __fastcall RBX::DataModel::checkFetchExperimentalFeatures(RBX::DataModel *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v3; // [rsp+0h] [rbp-178h] BYREF
  void *v4; // [rsp+10h] [rbp-168h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+20h] [rbp-158h] BYREF
  __int128 v6; // [rsp+30h] [rbp-148h] BYREF
  void *ptr; // [rsp+40h] [rbp-138h]
  _QWORD v8[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v9; // [rsp+88h] [rbp-F0h]
  void *v10[2]; // [rsp+98h] [rbp-E0h]
  int v11; // [rsp+A8h] [rbp-D0h]
  _QWORD v12[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v13; // [rsp+140h] [rbp-38h]

  if ( ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
     | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)) )
  {
    if ( !*((_BYTE *)this + 1857)
      && RBX::ServiceProvider::refByClass<RBX::ContentProvider>((RBX::DataModel *)((char *)this + 136))->px )
    {
      v3 = 0;
      v4 = 0;
      px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((RBX::DataModel *)((char *)this + 136))->px;
      if ( px )
      {
        RBX::format(
          (RBX *)&v6,
          "game/GetAllowedExperimentalFeatures?placeId=%lld",
          ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
        | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)));
        RBX::HttpRbxApiService::get(
          (RBX::HttpRbxApiService *)px,
          (const std::string *)&v6,
          RBX::ThrottlingPriority::PRIORITY_EXTREME,
          (std::string *)&v3,
          RBX::HttpRequestType::Http_RequestDefault);
        if ( (v6 & 1) != 0 )
          operator delete(ptr);
      }
      ptr = &off_28751D8;
      v12[0] = &off_2875320;
      v6 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v12, v8);
      v12[17] = 0;
      v13 = -1;
      *(_QWORD *)&v6 = &off_28751B0;
      v12[0] = off_2875200;
      ptr = &off_28751D8;
      std::streambuf::basic_streambuf(v8);
      v8[0] = &off_28753A8;
      *(_OWORD *)v10 = 0;
      v9 = 0;
      v11 = 24;
      std::stringbuf::str((std::stringbuf *)v8, (const std::stringbuf::string_type *)&v3);
      valueTable = 0;
      if ( !RBX::WebParser::parseJSONTable(
              (const std::string *)&v3,
              &valueTable,
              RBX::WebParser::JSONParseCompatibility::Standard)
        && byte_285E168 )
      {
        FLog::FastLog(byte_285E168, "Can't parse JSON", 0);
      }
      *((_BYTE *)this + 1857) = 1;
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
      *(_QWORD *)&v6 = &off_28751B0;
      v12[0] = off_2875200;
      ptr = &off_28751D8;
      v8[0] = &off_28753A8;
      if ( (v9 & 1) != 0 )
        operator delete(v10[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v6, off_2875218);
      std::ios::~ios();
      if ( (v3 & 1) != 0 )
        operator delete(v4);
    }
  }
  else if ( byte_285E168 )
  {
    FLog::FastLog(byte_285E168, "Place Id is zero, skipping fetch", 0);
  }
}


// Address: 0x156b6a0 | Name: _ZN3RBX9DataModel19processAcceleratorsERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processAccelerators(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  _DWORD *px; // rbx
  int v6; // eax
  RBX::GuiService **v7; // rax
  _DWORD *v8; // rax
  int v9; // eax
  RBX::GuiService **v11; // rax
  __int64 v12; // rax
  bool v13; // bl
  char v14; // bl
  const RBX::Camera *v15; // rax
  _DWORD *v16; // r15
  int v17; // eax
  RBX::VerbContainer *v18; // rdi
  RBX::Verb *WhitelistVerb; // rax
  RBX::VerbContainer *v20; // rdi
  RBX::Verb *v21; // r15
  RBX::Players *v22; // rax
  RBX::Player *v23; // rdi
  RBX::VerbContainer *v24; // rdi
  RBX::VerbContainer *v25; // rdi
  RBX::VerbContainer *v26; // rdi
  _DWORD *v27; // rbx
  int v28; // ebp
  _DWORD *v29; // rbx
  int v30; // ebp
  _DWORD *v31; // rbx
  int v32; // ebp
  _DWORD *v33; // rbx
  int v34; // ebp
  _DWORD *v35; // rbx
  int v36; // ebp
  __int64 v37; // rax
  __int64 v38; // r14
  _DWORD *v39; // rbx
  int v40; // ebp
  bool isKeyPressedWithShiftEvent; // al
  bool v42; // cl
  rbx::signal<void (bool)> *v43; // r14
  bool v44; // si
  RBX::VerbContainer *v45; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v46; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v47; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v48; // rdi
  _OWORD v49[2]; // [rsp+0h] [rbp-88h] BYREF
  _OWORD v50[2]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v51[4]; // [rsp+40h] [rbp-48h] BYREF

  if ( *((_BYTE *)this + 1142) )
  {
    px = event->px;
    if ( *((_DWORD *)event->px + 32) == 8 )
    {
      v6 = px[34];
      if ( v6 != 2
        && v6 != 4
        && px[56] == 49
        && RBX::InputObject::isKeyPressedWithShiftEvent((const RBX::InputObject *)event->px)
        && px[56] == 49 )
      {
        RBX::GuiBuilder::nextNetworkStats(*((RBX::GuiBuilder **)this + 241));
      }
    }
  }
  if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() && *((_DWORD *)event->px + 32) == 20 )
  {
    v7 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136));
    if ( RBX::GuiService::processKeyDown(*v7, event) )
      goto LABEL_12;
  }
  v8 = event->px;
  if ( *((_DWORD *)event->px + 32) != 8
    || v8[34] == 2
    && (*((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 242) = 0,
        v8 = event->px,
        *((_DWORD *)event->px + 32) != 8)
    || (v9 = v8[34], v9 == 2)
    || v9 == 4 )
  {
LABEL_18:
    *(_QWORD *)&retstr->response = 0;
    goto LABEL_19;
  }
  if ( !RBX::KeyboardService::IsUsingNewKeyboardEvents() )
  {
    v11 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136));
    if ( RBX::GuiService::processKeyDown(*v11, event) )
    {
LABEL_12:
      *(_QWORD *)&retstr->response = 1;
      goto LABEL_19;
    }
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 400LL))(*((_QWORD *)this + 99));
  if ( v12 )
    v13 = *(_DWORD *)(v12 + 492) == 5;
  else
    v13 = 0;
  v14 = !v13;
  v15 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 400LL))(*((_QWORD *)this + 99));
  if ( v15 )
    v14 &= !RBX::Camera::hasClientPlayer(v15);
  v16 = event->px;
  v17 = *((_DWORD *)event->px + 56);
  if ( v17 > 104 )
  {
    switch ( v17 )
    {
      case 280:
        if ( !v14 )
          goto LABEL_18;
        v25 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
        *(_OWORD *)((char *)v51 + 8) = 0;
        LOBYTE(v51[0]) = 12;
        strcpy((char *)v51 + 1, "Camera");
        memset(v50, 0, 24);
        LOBYTE(v50[0]) = 8;
        strcpy((char *)v50 + 1, "Tilt");
        memset(v49, 0, 24);
        LOBYTE(v49[0]) = 4;
        strcpy((char *)v49 + 1, "Up");
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          v25,
                          (const std::string *)v51,
                          (const std::string *)v50,
                          (const std::string *)v49);
        goto LABEL_124;
      case 281:
        if ( !v14 )
          goto LABEL_18;
        v26 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
        *(_OWORD *)((char *)v51 + 8) = 0;
        LOBYTE(v51[0]) = 12;
        strcpy((char *)v51 + 1, "Camera");
        memset(v50, 0, 24);
        LOBYTE(v50[0]) = 8;
        strcpy((char *)v50 + 1, "Tilt");
        memset(v49, 0, 24);
        LOBYTE(v49[0]) = 8;
        strcpy((char *)v49 + 1, "Down");
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          v26,
                          (const std::string *)v51,
                          (const std::string *)v50,
                          (const std::string *)v49);
        goto LABEL_124;
      case 282:
        if ( *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 248) | stru_2A5CCA0.value )
          goto LABEL_18;
        if ( RBX::InputObject::getModCodes((const RBX::InputObject *)event->px) )
        {
          memset(v51, 0, 24);
          LOWORD(v51[0]) = 21250;
          BYTE2(v51[0]) = 0;
          memset(v50, 0, 24);
          LOBYTE(v50[0]) = 4;
          strcpy((char *)v50 + 1, "ta");
          memset(v49, 0, 24);
          LOBYTE(v49[0]) = 4;
          strcpy((char *)v49 + 1, "ts");
        }
        else
        {
          memset(v51, 0, 24);
          LOWORD(v51[0]) = 18434;
          BYTE2(v51[0]) = 0;
          memset(v50, 0, 24);
          LOBYTE(v50[0]) = 4;
          strcpy((char *)v50 + 1, "el");
          memset(v49, 0, 24);
          LOWORD(v49[0]) = 28674;
          BYTE2(v49[0]) = 0;
        }
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          (RBX::VerbContainer *)((char *)this + 16),
                          (const std::string *)v51,
                          (const std::string *)v50,
                          (const std::string *)v49);
        goto LABEL_124;
      case 283:
        if ( *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 248) )
          goto LABEL_18;
        v27 = event->px;
        v28 = *((_DWORD *)event->px + 56);
        if ( !RBX::InputObject::isKeyPressedWithShiftEvent((const RBX::InputObject *)event->px)
          || v27[56] != v28
          || stru_2A5CCA0.value )
        {
          goto LABEL_18;
        }
        memset(v51, 0, 24);
        *(_OWORD *)((char *)v50 + 8) = 0;
        LOBYTE(v50[0]) = 12;
        strcpy((char *)v50 + 1, "Render");
        memset(v49, 0, 24);
        strcpy((char *)v49, "\nStats");
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          (RBX::VerbContainer *)((char *)this + 16),
                          (const std::string *)v51,
                          (const std::string *)v50,
                          (const std::string *)v49);
        goto LABEL_124;
      case 284:
        if ( *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 248) )
          goto LABEL_18;
        v29 = event->px;
        v30 = *((_DWORD *)event->px + 56);
        if ( !RBX::InputObject::isKeyPressedWithShiftEvent((const RBX::InputObject *)event->px)
          || v29[56] != v30
          || stru_2A5CCA0.value )
        {
          goto LABEL_18;
        }
        v31 = event->px;
        v32 = *((_DWORD *)event->px + 56);
        if ( RBX::InputObject::isKeyPressedWithCtrlEvent((const RBX::InputObject *)event->px) && v31[56] == v32 )
        {
          RBX::GuiBuilder::toggleConnectionHealth(*((RBX::GuiBuilder **)this + 241));
          goto LABEL_18;
        }
        *((_QWORD *)&v51[0] + 1) = 0;
        *(_QWORD *)&v51[1] = 0;
        LOBYTE(v51[0]) = 14;
        strcpy((char *)v51 + 1, "Network");
        memset(v50, 0, 24);
        memset(v49, 0, 24);
        strcpy((char *)v49, "\nStats");
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          (RBX::VerbContainer *)((char *)this + 16),
                          (const std::string *)v51,
                          (const std::string *)v50,
                          (const std::string *)v49);
        goto LABEL_124;
      case 285:
        if ( *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 248) )
          goto LABEL_18;
        v33 = event->px;
        v34 = *((_DWORD *)event->px + 56);
        if ( !RBX::InputObject::isKeyPressedWithShiftEvent((const RBX::InputObject *)event->px)
          || v33[56] != v34
          || stru_2A5CCA0.value )
        {
          goto LABEL_18;
        }
        *((_QWORD *)&v51[0] + 1) = 0;
        *(_QWORD *)&v51[1] = 0;
        LOBYTE(v51[0]) = 14;
        strcpy((char *)v51 + 1, "Physics");
        memset(v50, 0, 24);
        strcpy((char *)v50, "\nStats");
        memset(v49, 0, 24);
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          (RBX::VerbContainer *)((char *)this + 16),
                          (const std::string *)v51,
                          (const std::string *)v50,
                          (const std::string *)v49);
        goto LABEL_124;
      case 286:
        if ( stru_2A5CCA0.value )
          goto LABEL_18;
        if ( *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 248) )
          goto LABEL_18;
        v35 = event->px;
        v36 = *((_DWORD *)event->px + 56);
        if ( !RBX::InputObject::isKeyPressedWithShiftEvent((const RBX::InputObject *)event->px) || v35[56] != v36 )
          goto LABEL_18;
        *((_QWORD *)&v51[0] + 1) = 0;
        *(_QWORD *)&v51[1] = 0;
        LOBYTE(v51[0]) = 14;
        strcpy((char *)v51 + 1, "Summary");
        memset(v50, 0, 24);
        memset(v49, 0, 24);
        strcpy((char *)v49, "\nStats");
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          (RBX::VerbContainer *)((char *)this + 16),
                          (const std::string *)v51,
                          (const std::string *)v50,
                          (const std::string *)v49);
        goto LABEL_124;
      case 287:
      case 288:
      case 290:
      case 294:
      case 295:
      case 296:
      case 297:
      case 298:
      case 299:
      case 300:
      case 301:
      case 302:
      case 303:
      case 304:
      case 305:
      case 306:
      case 309:
      case 310:
      case 311:
      case 312:
      case 313:
      case 314:
      case 315:
        goto LABEL_18;
      case 289:
        if ( RBX::InputObject::isKeyPressedWithCtrlEvent((const RBX::InputObject *)event->px) && v16[56] == 289 )
        {
          v37 = *(_QWORD *)(*((_QWORD *)this + 99) + 472LL);
          if ( v37 )
          {
            v38 = *(_QWORD *)(v37 + 920);
            if ( v38 )
            {
              v39 = event->px;
              v40 = *((_DWORD *)event->px + 56);
              isKeyPressedWithShiftEvent = RBX::InputObject::isKeyPressedWithShiftEvent((const RBX::InputObject *)event->px);
              v42 = 1;
              if ( isKeyPressedWithShiftEvent )
                v42 = v39[56] != v40;
              (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)(v38 + 64) + 120LL))(*(_QWORD *)(v38 + 64), v42);
            }
          }
        }
        goto LABEL_18;
      case 291:
        v43 = (rbx::signal<void (bool)> *)((char *)this + 392);
        v44 = !RBX::InputObject::isKeyPressedWithShiftEvent((const RBX::InputObject *)event->px) || v16[56] != 291;
        rbx::signal<void ()(bool)>::operator()(v43, v44);
        goto LABEL_18;
      case 292:
        *(_OWORD *)((char *)v51 + 8) = 0;
        LOBYTE(v51[0]) = 12;
        strcpy((char *)v51 + 1, "Toggle");
        memset(v50, 0, 24);
        LOBYTE(v50[0]) = 8;
        strcpy((char *)v50 + 1, "Full");
        *(_OWORD *)((char *)v49 + 8) = 0;
        LOBYTE(v49[0]) = 12;
        strcpy((char *)v49 + 1, "Screen");
        v21 = RBX::VerbContainer::getWhitelistVerb(
                (RBX::VerbContainer *)((char *)this + 16),
                (const std::string *)v51,
                (const std::string *)v50,
                (const std::string *)v49);
        if ( (v49[0] & 1) != 0 )
        {
          operator delete(*(void **)&v49[1]);
          if ( (v50[0] & 1) == 0 )
          {
LABEL_94:
            if ( (v51[0] & 1) == 0 )
              goto LABEL_95;
            goto LABEL_109;
          }
        }
        else if ( (v50[0] & 1) == 0 )
        {
          goto LABEL_94;
        }
        operator delete(*(void **)&v50[1]);
        if ( (v51[0] & 1) == 0 )
        {
LABEL_95:
          if ( v21 )
            goto LABEL_132;
          goto LABEL_110;
        }
LABEL_109:
        operator delete(*(void **)&v51[1]);
        if ( v21 )
          goto LABEL_132;
LABEL_110:
        v46 = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
        if ( v46 )
          RBX::GuiService::toggleFullscreen((RBX::GuiService *)v46);
        goto LABEL_18;
      case 293:
        if ( stru_2A5CCA0.value )
          goto LABEL_18;
        *(_OWORD *)((char *)v51 + 8) = 0;
        LOBYTE(v51[0]) = 12;
        strcpy((char *)v51 + 1, "Record");
        *(_OWORD *)((char *)v50 + 8) = 0;
        LOBYTE(v50[0]) = 12;
        strcpy((char *)v50 + 1, "Toggle");
        memset(v49, 0, 24);
        v21 = RBX::VerbContainer::getWhitelistVerb(
                (RBX::VerbContainer *)((char *)this + 16),
                (const std::string *)v51,
                (const std::string *)v50,
                (const std::string *)v49);
        if ( (v49[0] & 1) != 0 )
        {
          operator delete(*(void **)&v49[1]);
          if ( (v50[0] & 1) == 0 )
          {
LABEL_100:
            if ( (v51[0] & 1) == 0 )
              goto LABEL_101;
            goto LABEL_119;
          }
        }
        else if ( (v50[0] & 1) == 0 )
        {
          goto LABEL_100;
        }
        operator delete(*(void **)&v50[1]);
        if ( (v51[0] & 1) == 0 )
        {
LABEL_101:
          if ( v21 )
            goto LABEL_132;
          goto LABEL_120;
        }
LABEL_119:
        operator delete(*(void **)&v51[1]);
        if ( v21 )
          goto LABEL_132;
LABEL_120:
        v48 = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
        if ( v48 )
          rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&v48[2].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>);
        goto LABEL_18;
      case 307:
      case 308:
        *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 242) = 1;
        goto LABEL_18;
      case 316:
      case 317:
        if ( stru_2A5CCA0.value )
          goto LABEL_18;
        memset(v51, 0, 24);
        *(_OWORD *)((char *)v50 + 8) = 0;
        LOBYTE(v50[0]) = 12;
        strcpy((char *)v50 + 1, "Screen");
        memset(v49, 0, 24);
        LOBYTE(v49[0]) = 8;
        strcpy((char *)v49 + 1, "shot");
        v21 = RBX::VerbContainer::getWhitelistVerb(
                (RBX::VerbContainer *)((char *)this + 16),
                (const std::string *)v51,
                (const std::string *)v50,
                (const std::string *)v49);
        if ( (v49[0] & 1) != 0 )
        {
          operator delete(*(void **)&v49[1]);
          if ( (v50[0] & 1) == 0 )
          {
LABEL_43:
            if ( (v51[0] & 1) == 0 )
              goto LABEL_44;
            goto LABEL_114;
          }
        }
        else if ( (v50[0] & 1) == 0 )
        {
          goto LABEL_43;
        }
        operator delete(*(void **)&v50[1]);
        if ( (v51[0] & 1) == 0 )
        {
LABEL_44:
          if ( v21 )
            goto LABEL_132;
          goto LABEL_115;
        }
LABEL_114:
        operator delete(*(void **)&v51[1]);
        if ( v21 )
          goto LABEL_132;
LABEL_115:
        v47 = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
        if ( v47 )
          rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&v47[2].weak_this_.pn);
        goto LABEL_18;
      default:
        if ( v17 != 111 )
        {
          if ( v17 == 105 && v14 )
          {
            v20 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
            *(_OWORD *)((char *)v51 + 8) = 0;
            LOBYTE(v51[0]) = 12;
            strcpy((char *)v51 + 1, "Camera");
            memset(v50, 0, 24);
            LOBYTE(v50[0]) = 8;
            strcpy((char *)v50 + 1, "Zoom");
            memset(v49, 0, 24);
            LOBYTE(v49[0]) = 4;
            strcpy((char *)v49 + 1, "In");
            WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                              v20,
                              (const std::string *)v51,
                              (const std::string *)v50,
                              (const std::string *)v49);
            goto LABEL_124;
          }
          goto LABEL_18;
        }
        if ( !v14 )
          goto LABEL_18;
        v45 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
        *(_OWORD *)((char *)v51 + 8) = 0;
        LOBYTE(v51[0]) = 12;
        strcpy((char *)v51 + 1, "Camera");
        memset(v50, 0, 24);
        LOBYTE(v50[0]) = 8;
        strcpy((char *)v50 + 1, "Zoom");
        memset(v49, 0, 24);
        LOBYTE(v49[0]) = 6;
        *(_DWORD *)((char *)v49 + 1) = (_DWORD)&unk_74754F;
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          v45,
                          (const std::string *)v51,
                          (const std::string *)v50,
                          (const std::string *)v49);
        goto LABEL_124;
    }
  }
  if ( v17 == 8 )
  {
    v22 = RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)this + 136));
    if ( v22 )
    {
      v23 = (RBX::Player *)*((_QWORD *)v22 + 44);
      if ( v23 )
        RBX::Tool::dropAll(v23);
    }
    goto LABEL_18;
  }
  if ( v17 == 44 )
  {
    if ( !v14
      || *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 400LL))(*((_QWORD *)this + 99)) + 492) == 6 )
    {
      goto LABEL_18;
    }
    v24 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
    *(_OWORD *)((char *)v51 + 8) = 0;
    LOBYTE(v51[0]) = 12;
    strcpy((char *)v51 + 1, "Camera");
    memset(v50, 0, 24);
    LOBYTE(v50[0]) = 6;
    *(_DWORD *)((char *)v50 + 1) = (_DWORD)&unk_6E6150;
    memset(v49, 0, 24);
    LOBYTE(v49[0]) = 8;
    strcpy((char *)v49 + 1, "Left");
    WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                      v24,
                      (const std::string *)v51,
                      (const std::string *)v50,
                      (const std::string *)v49);
  }
  else
  {
    if ( v17 != 46
      || !v14
      || *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 400LL))(*((_QWORD *)this + 99)) + 492) == 6 )
    {
      goto LABEL_18;
    }
    v18 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
    *(_OWORD *)((char *)v51 + 8) = 0;
    LOBYTE(v51[0]) = 12;
    strcpy((char *)v51 + 1, "Camera");
    memset(v50, 0, 24);
    LOBYTE(v50[0]) = 6;
    *(_DWORD *)((char *)v50 + 1) = (_DWORD)&unk_6E6150;
    memset(v49, 0, 24);
    strcpy((char *)v49, "\nRight");
    WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                      v18,
                      (const std::string *)v51,
                      (const std::string *)v50,
                      (const std::string *)v49);
  }
LABEL_124:
  v21 = WhitelistVerb;
  if ( (v49[0] & 1) != 0 )
  {
    operator delete(*(void **)&v49[1]);
    if ( (v50[0] & 1) == 0 )
    {
LABEL_126:
      if ( (v51[0] & 1) == 0 )
        goto LABEL_127;
      goto LABEL_131;
    }
  }
  else if ( (v50[0] & 1) == 0 )
  {
    goto LABEL_126;
  }
  operator delete(*(void **)&v50[1]);
  if ( (v51[0] & 1) == 0 )
  {
LABEL_127:
    if ( !v21 )
      goto LABEL_18;
    goto LABEL_132;
  }
LABEL_131:
  operator delete(*(void **)&v51[1]);
  if ( !v21 )
    goto LABEL_18;
LABEL_132:
  if ( !(*((unsigned __int8 (__fastcall **)(RBX::Verb *))v21->_vptr$Verb + 2))(v21) )
    goto LABEL_18;
  if ( v21->verbSecurity.bValue <= 0 )
    (*((void (__fastcall **)(RBX::Verb *, char *))v21->_vptr$Verb + 6))(v21, (char *)this + 8);
  else
    unk_2A3FC3F |= 4u;
  *(_QWORD *)&retstr->response = 1;
LABEL_19:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x156c520 | Name: _ZN3RBX9DataModel16processPlayerGuiERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processPlayerGui(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __int64 v4; // rax
  RBX::BasePlayerGui ***v5; // rax
  RBX::BasePlayerGui **v6; // rbx
  RBX::BasePlayerGui **v7; // r13
  RBX::BasePlayerGui *v8; // r12
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::StarterGuiService *v11; // rsi

  if ( !*((_DWORD *)this + 158) )
  {
    v11 = (RBX::StarterGuiService *)*((_QWORD *)this + 91);
    if ( *((_BYTE *)v11 + 394) )
    {
      RBX::StarterGuiService::process(retstr, v11, event);
      return retstr;
    }
LABEL_11:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    return retstr;
  }
  v4 = *((_QWORD *)RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)this + 136)) + 44);
  if ( !v4 )
    goto LABEL_11;
  v5 = *(RBX::BasePlayerGui ****)(v4 + 72);
  if ( !v5 )
    goto LABEL_11;
  v6 = *v5;
  v7 = v5[1];
  if ( *v5 == v7 )
    goto LABEL_11;
  while ( 1 )
  {
    v8 = *v6;
    if ( *v6 )
    {
      v9 = *((_QWORD *)v8 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v6 += 2;
    if ( v7 == v6 )
      goto LABEL_11;
  }
  RBX::BasePlayerGui::process(retstr, v8, event);
  return retstr;
}


// Address: 0x156c600 | Name: _ZNK3RBX9DataModel20isEditModeDmInStudioEv
bool __fastcall RBX::DataModel::isEditModeDmInStudio(const RBX::DataModel *this)
{
  return *((_DWORD *)this + 158) == 0;
}


// Address: 0x156c610 | Name: _ZN3RBX9DataModel22processPluginGuiEventsERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processPluginGuiEvents(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // r14
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *px; // rbx
  bool v5; // r15
  __int64 v6; // rbp
  std::string *v7; // rdx
  char v8; // r12
  char descriptor; // r13
  RBX::GuidItem<RBX::Instance>::Registry *v10; // rsi
  __int64 v11; // rcx
  int (**v12)(void); // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v13; // r13
  bool v14; // bp
  int (*v15)(void); // r15
  rbx::signals::slot_base *v16; // rdx
  char v17; // r14
  char v18; // r12
  rbx::signals::slot_base *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rbx
  RBX::PluginGuiServiceBase v23; // [rsp+0h] [rbp-A8h] BYREF

  v23.guid = (RBX::Guid)event;
  *(_QWORD *)&v23.archivable = retstr;
  v23.parent = (RBX::Instance *)((char *)this + 136);
  RBX::ServiceProvider::refByClass<RBX::PluginGuiService>((RBX::DataModel *)((char *)this + 136));
  RBX::PluginGuiServiceBase::getPluginGuis((RBX::PluginGuiServiceBase *)&v23.name);
  h = v23.name.h.h;
  px = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)v23.children.object.px;
  while ( h != px )
  {
    v6 = *(_QWORD *)h;
    RBX::PluginGui::getPluginGuiId((RBX::PluginGui *)&v23);
    std::string::basic_string(&v23.descriptor, **(_QWORD **)&v23.guid + 248LL);
    v7 = (std::string *)((unsigned __int64)LOBYTE(v23._vptr$EventSource) >> 1);
    v8 = (__int64)v23._vptr$EventSource & 1;
    if ( ((__int64)v23._vptr$EventSource & 1) != 0 )
      v7 = (std::string *)v23.weak_this_.px;
    descriptor = (char)v23.descriptor;
    if ( ((__int64)v23.descriptor & 1) != 0 )
    {
      if ( v7 != v23.xmlId.px )
        goto LABEL_19;
    }
    else if ( v7 != (std::string *)((unsigned __int64)LOBYTE(v23.descriptor) >> 1) )
    {
      goto LABEL_19;
    }
    v10 = (RBX::GuidItem<RBX::Instance>::Registry *)((char *)&v23.descriptor + 1);
    if ( ((__int64)v23.descriptor & 1) != 0 )
      v10 = v23.registry.px;
    if ( !v8 )
    {
      v5 = 1;
      if ( !v7 )
        goto LABEL_23;
      v11 = 0;
      while ( *((_BYTE *)&v23._vptr$EventSource + v11 + 1) == *((_BYTE *)&v10->refs.v + v11) )
      {
        if ( (unsigned __int64)LOBYTE(v23._vptr$EventSource) >> 1 == ++v11 )
          goto LABEL_23;
      }
LABEL_19:
      v5 = 0;
      if ( ((__int64)v23.descriptor & 1) != 0 )
        goto LABEL_24;
      goto LABEL_25;
    }
    if ( v7 )
    {
      v5 = memcmp(v23.weak_this_.pn.pi_, v10, (size_t)v7) == 0;
LABEL_23:
      if ( (descriptor & 1) == 0 )
        goto LABEL_25;
LABEL_24:
      operator delete(v23.registry.px);
      v8 = (__int64)v23._vptr$EventSource & 1;
      goto LABEL_25;
    }
    v5 = 1;
    if ( ((__int64)v23.descriptor & 1) != 0 )
      goto LABEL_24;
LABEL_25:
    if ( v8 )
      operator delete(v23.weak_this_.pn.pi_);
    if ( v5 )
    {
      v21 = *(_QWORD *)&v23.archivable;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v6 + 304LL))(
        *(_QWORD *)&v23.archivable,
        v6,
        *(_QWORD *)&v23.guid);
      goto LABEL_62;
    }
    h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)((char *)h + 8);
  }
  RBX::ServiceProvider::refByClass<RBX::RobloxPluginGuiService>((const RBX::ServiceProvider *)v23.parent);
  RBX::PluginGuiServiceBase::getPluginGuis(&v23);
  v12 = v23._vptr$EventSource;
  v13 = v23.weak_this_.px;
  while ( v12 != (int (**)(void))v13 )
  {
    v15 = *v12;
    RBX::PluginGui::getPluginGuiId((RBX::PluginGui *)&v23.descriptor);
    std::string::basic_string(&v23.onDemandPtr, **(_QWORD **)&v23.guid + 248LL);
    v16 = (rbx::signals::slot_base *)((unsigned __int64)LOBYTE(v23.descriptor) >> 1);
    v17 = (__int64)v23.descriptor & 1;
    if ( ((__int64)v23.descriptor & 1) != 0 )
      v16 = (rbx::signals::slot_base *)v23.xmlId.px;
    v18 = (char)v23.onDemandPtr.px;
    if ( ((__int64)v23.onDemandPtr.px & 1) != 0 )
    {
      if ( v16 != v23.ancestryChangedSignal.head.px )
        goto LABEL_47;
    }
    else if ( v16 != (rbx::signals::slot_base *)((unsigned __int64)LOBYTE(v23.onDemandPtr.px) >> 1) )
    {
      goto LABEL_47;
    }
    v19 = (rbx::signals::slot_base *)((char *)&v23.onDemandPtr.px + 1);
    if ( ((__int64)v23.onDemandPtr.px & 1) != 0 )
      v19 = v23.propertyChangedSignal.head.px;
    if ( !v17 )
    {
      v14 = 1;
      if ( !v16 )
        goto LABEL_51;
      v20 = 0;
      while ( *((_BYTE *)&v23.descriptor + v20 + 1) == *((_BYTE *)&v19->strong.v + v20) )
      {
        if ( (unsigned __int64)LOBYTE(v23.descriptor) >> 1 == ++v20 )
          goto LABEL_51;
      }
LABEL_47:
      v14 = 0;
      if ( ((__int64)v23.onDemandPtr.px & 1) != 0 )
        goto LABEL_52;
      goto LABEL_53;
    }
    if ( v16 )
    {
      v14 = memcmp(v23.registry.px, v19, (size_t)v16) == 0;
LABEL_51:
      if ( (v18 & 1) == 0 )
        goto LABEL_53;
LABEL_52:
      operator delete(v23.propertyChangedSignal.head.px);
      v17 = (__int64)v23.descriptor & 1;
      goto LABEL_53;
    }
    v14 = 1;
    if ( ((__int64)v23.onDemandPtr.px & 1) != 0 )
      goto LABEL_52;
LABEL_53:
    if ( v17 )
      operator delete(v23.registry.px);
    if ( v14 )
    {
      v21 = *(_QWORD *)&v23.archivable;
      (*(void (__fastcall **)(_QWORD, int (*)(void), _QWORD))(*(_QWORD *)v15 + 304LL))(
        *(_QWORD *)&v23.archivable,
        v15,
        *(_QWORD *)&v23.guid);
      goto LABEL_60;
    }
    ++v12;
  }
  v21 = *(_QWORD *)&v23.archivable;
  **(_QWORD **)&v23.archivable = 0;
  *(_DWORD *)(v21 + 8) = 0;
  *(_OWORD *)(v21 + 16) = 0;
LABEL_60:
  if ( v23._vptr$EventSource )
  {
    v23.weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v23._vptr$EventSource;
    operator delete(v23._vptr$EventSource);
  }
LABEL_62:
  if ( v23.name.h.h )
  {
    v23.children.object.px = v23.name.h.h;
    operator delete(v23.name.h.h);
  }
  return (RBX::GuiResponse *)v21;
}


// Address: 0x156ca00 | Name: _ZN3RBX9DataModel21processCameraCommandsERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processCameraCommands(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  const RBX::Camera *v5; // rax
  __int64 v6; // rax
  RBX::UserInputService *v7; // rbx
  RBX::UserInputService *v8; // rbx
  RBX::UserInputService *v9; // rbx
  float v10; // xmm0_4
  RBX::VerbContainer *v11; // rdi
  RBX::Verb *WhitelistVerb; // rax
  RBX::VerbContainer *v13; // rdi
  char *v14; // r15
  __int128 v16; // [rsp+0h] [rbp-68h] BYREF
  void *v17; // [rsp+10h] [rbp-58h]
  char v18; // [rsp+18h] [rbp-50h] BYREF
  char v19[7]; // [rsp+19h] [rbp-4Fh] BYREF
  void *v20[2]; // [rsp+20h] [rbp-48h]
  __int128 v21; // [rsp+30h] [rbp-38h] BYREF
  void *ptr; // [rsp+40h] [rbp-28h]

  v5 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 400LL))(*((_QWORD *)this + 99));
  if ( (!v5 || !RBX::Camera::hasClientPlayer(v5)) && *((_DWORD *)event->px + 32) == 3 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 400LL))(*((_QWORD *)this + 99));
    if ( !v6 || *(_DWORD *)(v6 + 492) != 5 || !RBX::Players::findLocalPlayer((RBX::Instance *)((char *)this + 136)) )
    {
      v7 = (RBX::UserInputService *)*((_QWORD *)this + 97);
      if ( v7 )
      {
        if ( !RBX::UserInputService::isKeyDown(*((RBX::UserInputService **)this + 97), RBX::KeyCode::SDLK_LCTRL)
          && !RBX::UserInputService::isKeyDown(v7, RBX::KeyCode::SDLK_RCTRL) )
        {
          v8 = (RBX::UserInputService *)*((_QWORD *)this + 97);
          if ( !RBX::UserInputService::isKeyDown(v8, RBX::KeyCode::SDLK_LSHIFT)
            && !RBX::UserInputService::isKeyDown(v8, RBX::KeyCode::SDLK_RSHIFT) )
          {
            v9 = (RBX::UserInputService *)*((_QWORD *)this + 97);
            if ( !RBX::UserInputService::isKeyDown(v9, RBX::KeyCode::SDLK_LALT)
              && !RBX::UserInputService::isKeyDown(v9, RBX::KeyCode::SDLK_RALT)
              && *((_DWORD *)event->px + 32) == 3 )
            {
              v10 = *((float *)event->px + 37);
              if ( v10 <= 0.0 )
              {
                if ( v10 >= 0.0 )
                  goto LABEL_31;
                v13 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
                *(_OWORD *)v20 = 0;
                v18 = 12;
                strcpy(v19, "Camera");
                v16 = 0;
                v17 = 0;
                LOBYTE(v16) = 8;
                *(_DWORD *)((char *)&v16 + 1) = 1836019546;
                BYTE5(v16) = 0;
                v21 = 0;
                ptr = 0;
                LOBYTE(v21) = 6;
                *(_DWORD *)((char *)&v21 + 1) = (_DWORD)&unk_74754F;
                WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                                  v13,
                                  (const std::string *)&v18,
                                  (const std::string *)&v16,
                                  (const std::string *)&v21);
              }
              else
              {
                v11 = (RBX::VerbContainer *)(*((_QWORD *)this + 99) + 560LL);
                *(_OWORD *)v20 = 0;
                v18 = 12;
                strcpy(v19, "Camera");
                v16 = 0;
                v17 = 0;
                LOBYTE(v16) = 8;
                *(_DWORD *)((char *)&v16 + 1) = 1836019546;
                BYTE5(v16) = 0;
                v21 = 0;
                ptr = 0;
                LOBYTE(v21) = 4;
                *(_WORD *)((char *)&v21 + 1) = 28233;
                BYTE3(v21) = 0;
                WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                                  v11,
                                  (const std::string *)&v18,
                                  (const std::string *)&v16,
                                  (const std::string *)&v21);
              }
              v14 = (char *)WhitelistVerb;
              if ( (v21 & 1) != 0 )
              {
                operator delete(ptr);
                if ( (v16 & 1) == 0 )
                {
LABEL_21:
                  if ( (v18 & 1) == 0 )
                    goto LABEL_22;
                  goto LABEL_26;
                }
              }
              else if ( (v16 & 1) == 0 )
              {
                goto LABEL_21;
              }
              operator delete(v17);
              if ( (v18 & 1) == 0 )
              {
LABEL_22:
                if ( !v14 )
                  goto LABEL_31;
LABEL_27:
                if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14) )
                {
                  if ( v14[24] <= 0 )
                    (*(void (__fastcall **)(char *, char *))(*(_QWORD *)v14 + 48LL))(v14, (char *)this + 8);
                  else
                    unk_2A3FC3F |= 4u;
                }
                goto LABEL_31;
              }
LABEL_26:
              operator delete(v20[1]);
              if ( !v14 )
                goto LABEL_31;
              goto LABEL_27;
            }
          }
        }
      }
    }
  }
LABEL_31:
  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x156cd40 | Name: _ZN3RBX9DataModel20setInitialScreenSizeEN3G3D7Vector2E
void __fastcall RBX::DataModel::setInitialScreenSize(RBX::DataModel *this, __m128 newScreenSize)
{
  RBX::CoreGuiService *v2; // rsi
  boost::shared_ptr<RBX::ScreenGui> RobloxScreenGui; // rax
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Rect2D v6; // [rsp+0h] [rbp-38h] BYREF
  RBX::GuiLayerCollector *v7; // [rsp+10h] [rbp-28h]
  volatile signed __int32 *v8; // [rsp+18h] [rbp-20h]

  v6.min = 0;
  LODWORD(v6.max.x) = newScreenSize.m128_i32[0];
  LODWORD(v6.max.y) = _mm_shuffle_ps(newScreenSize, newScreenSize, 77).m128_u32[0];
  v2 = (RBX::CoreGuiService *)*((_QWORD *)this + 85);
  RobloxScreenGui = RBX::CoreGuiService::getRobloxScreenGui(v2);
  if ( v7 )
  {
    v2 = (RBX::CoreGuiService *)&v6;
    RBX::GuiLayerCollector::setViewport(v7, &v6);
  }
  v4 = v8;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        v2,
        RobloxScreenGui.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  px = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
    RBX::GuiService::setViewport((RBX::GuiService *)px, &v6);
}


// Address: 0x156ce20 | Name: _ZN3RBX9DataModel22processDevGamepadEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processDevGamepadEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::GamepadService *px; // rsi

  px = (RBX::GamepadService *)RBX::ServiceProvider::refByClass<RBX::GamepadService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
  {
    RBX::GamepadService::processDev(retstr, px, event);
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x156ce70 | Name: _ZN3RBX9DataModel23processCoreGamepadEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processCoreGamepadEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::GamepadService *px; // rsi

  px = (RBX::GamepadService *)RBX::ServiceProvider::refByClass<RBX::GamepadService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
  {
    RBX::GamepadService::processCore(retstr, px, event);
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x156cec0 | Name: _ZN3RBX9DataModel21processGuiHidingEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processGuiHidingEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  const RBX::InputObject *px; // rdi
  int v6; // eax
  const RBX::InputObject *v7; // rdi
  int v8; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rdi
  RBX::GuiService::GuiType v11; // esi

  if ( !*((_DWORD *)this + 158) )
    goto LABEL_14;
  px = (const RBX::InputObject *)event->px;
  if ( *((_DWORD *)event->px + 32) != 8 )
    goto LABEL_14;
  v6 = *((_DWORD *)px + 34);
  if ( v6 == 2 || v6 == 4 )
    goto LABEL_14;
  if ( *((_DWORD *)px + 56) == 103
    && (RBX::InputObject::getModCodes(px) & 0xCC0) != 0
    && (RBX::InputObject::getModCodes((const RBX::InputObject *)event->px) & 1) != 0 )
  {
    v10 = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
    v11 = RBX::GuiService::GuiType::GUI_TYPE_CORE;
LABEL_17:
    RBX::GuiService::toggleGuiIsVisibleIfAllowed((RBX::GuiService *)v10, v11);
    *(_QWORD *)&retstr->response = 1;
    goto LABEL_15;
  }
  v7 = (const RBX::InputObject *)event->px;
  if ( *((_DWORD *)event->px + 32) == 8 )
  {
    v8 = *((_DWORD *)v7 + 34);
    if ( v8 != 2
      && v8 != 4
      && *((_DWORD *)v7 + 56) == 99
      && (RBX::InputObject::getModCodes(v7) & 0xCC0) != 0
      && (RBX::InputObject::getModCodes((const RBX::InputObject *)event->px) & 1) != 0 )
    {
      v10 = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
      v11 = RBX::GuiService::GuiType::GUI_TYPE_CUSTOM;
      goto LABEL_17;
    }
  }
LABEL_14:
  *(_QWORD *)&retstr->response = 0;
LABEL_15:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x156cfb0 | Name: _ZN3RBX9DataModel20processProfilerEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processProfilerEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  const RBX::InputObject *px; // rdi
  unsigned int v8; // eax
  __m128 v9; // xmm0
  _DWORD *v10; // rax
  unsigned int v11; // edi
  int v12; // ebp
  const RBX::InputObject *v13; // rdi
  int v14; // ecx
  int v15; // eax
  int v16; // ebx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  float z; // xmm1_4
  __int128 v21; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __m128 v23; // [rsp+20h] [rbp-38h]
  __m128 v24; // [rsp+30h] [rbp-28h]

  if ( stru_2A5CCA0.value )
    goto LABEL_2;
  px = (const RBX::InputObject *)event->px;
  v8 = *((_DWORD *)event->px + 32);
  if ( v8 <= 4 )
  {
    v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition(px);
    v24 = v3;
    v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)event->px);
    v9 = _mm_shuffle_ps(v3, v3, 229);
    v10 = event->px;
    v11 = 1;
    v12 = 0;
    if ( *((_DWORD *)event->px + 32) == 3 )
    {
      v13 = (const RBX::InputObject *)event->px;
      v23 = v9;
      z = RBX::InputObject::getRawPosition(v13).z;
      v9.m128_i32[0] = v23.m128_i32[0];
      v14 = (int)z;
      v10 = event->px;
      v11 = 3;
    }
    else
    {
      v14 = 0;
    }
    v16 = v10[34];
    if ( v16 == 2 )
    {
      v17 = v10[32];
      v18 = v11 + 8;
    }
    else
    {
      if ( v16 )
        goto LABEL_24;
      v17 = v10[32];
      v18 = v11 + 4;
    }
    v12 = 0;
    if ( v17 < 3 )
    {
      v12 = v17;
      v11 = v18;
    }
LABEL_24:
    if ( RBX::Profiler::handleMouse(v11, (int)v24.m128_f32[0], (int)v9.m128_f32[0], v14, v12) )
      goto LABEL_25;
    goto LABEL_2;
  }
  if ( v8 == 8 )
  {
    v15 = *((_DWORD *)px + 34);
    if ( v15 != 2 && v15 != 4 )
    {
      if ( *((_DWORD *)px + 56) != 287 )
        goto LABEL_27;
      if ( (RBX::InputObject::getModCodes(px) & 0xCC0) != 0 )
      {
        if ( stru_2A3DE90.value )
        {
          ptr = operator new(0x20u);
          v21 = *(_OWORD *)&stru_3EB180.vtable;
          strcpy((char *)ptr, "MicroprofilerShortcutPressed");
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v21, 1, 0);
          if ( (v21 & 1) != 0 )
            operator delete(ptr);
        }
        if ( !RBX::Profiler::toggleVisible() )
          goto LABEL_2;
LABEL_25:
        *(_QWORD *)&retstr->response = 1;
        goto LABEL_3;
      }
      px = (const RBX::InputObject *)event->px;
      if ( *((_DWORD *)event->px + 32) == 8 )
      {
LABEL_27:
        v19 = *((_DWORD *)px + 34);
        if ( v19 != 2
          && v19 != 4
          && *((_DWORD *)px + 56) == 112
          && (RBX::InputObject::getModCodes(px) & 0xCC0) != 0
          && RBX::Profiler::togglePause() )
        {
          goto LABEL_25;
        }
      }
    }
  }
LABEL_2:
  *(_QWORD *)&retstr->response = 0;
LABEL_3:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x156d1c0 | Name: _ZN3RBX9DataModel16processGuiTargetERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processGuiTarget(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  int v3; // xmm1_4
  __m128 v5; // xmm0
  RBX::DataModel::WindowInputState *WindowInputStateForWindowId; // r12
  volatile signed __int32 *pi; // r13
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  boost::weak_ptr<RBX::Instance>::element_type *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  boost::weak_ptr<RBX::Instance>::element_type *v15; // rbx
  const RBX::Reflection::ClassDescriptor *v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  char *v18; // rbp
  _DWORD *v19; // rax
  __int64 v21; // [rsp+8h] [rbp-50h] BYREF
  RBX::GuiResponse::MouseOverType v22; // [rsp+10h] [rbp-48h]
  void *ptr[2]; // [rsp+18h] [rbp-40h]

  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  v5 = 0;
  retstr->target = 0;
  std::string::basic_string(&v21, (char *)event->px + 248);
  WindowInputStateForWindowId = RBX::DataModel::getOrMakeWindowInputStateForWindowId(this, (const std::string *)&v21);
  if ( (v21 & 1) != 0 )
    operator delete(ptr[0]);
  pi = (volatile signed __int32 *)WindowInputStateForWindowId->guiTargetInstance.pn.pi_;
  if ( pi )
  {
    v8 = *((_DWORD *)pi + 2);
    do
    {
      if ( !v8 )
        return retstr;
      v9 = v8;
      v8 = _InterlockedCompareExchange(pi + 2, v8 + 1, v8);
    }
    while ( v9 != v8 );
    px = WindowInputStateForWindowId->guiTargetInstance.px;
    if ( !px )
      goto LABEL_13;
    if ( byte_2A349D0 )
      FLog::FastLog(byte_2A349D0, "Handing to GUI target: %p", px);
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v13 = px->descriptor;
      v14 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                                + 364) )
      {
        (*((void (__fastcall **)(__int64 *, boost::weak_ptr<RBX::Instance>::element_type *, const boost::shared_ptr<RBX::InputObject> *))px->_vptr$EventSource
         + 38))(
          &v21,
          px,
          event);
        retstr->mouseWasOver = v22;
        *(_QWORD *)&retstr->response = v21;
        retstr->target = *(boost::weak_ptr<RBX::Instance> *)ptr;
      }
LABEL_13:
      if ( _InterlockedSub(pi + 2, 1u) )
        return retstr;
      goto LABEL_24;
    }
    v15 = px;
    while ( 1 )
    {
      v15 = v15->parent;
      if ( !v15 )
        break;
      v16 = v15->descriptor;
      v17 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                                + 364) )
      {
        v18 = (char *)event->px;
        *(double *)v5.m128_u64 = (*((double (__fastcall **)(boost::weak_ptr<RBX::Instance>::element_type *, const boost::shared_ptr<RBX::InputObject> *))v15->_vptr$EventSource
                                  + 67))(
                                   v15,
                                   event);
        _mm_storel_ps((double *)(v18 + 164), v5);
        *((_DWORD *)v18 + 43) = v3;
        break;
      }
    }
    if ( *((_DWORD *)event->px + 32) == 8 || RBX::InputObject::isGamepadEvent((const RBX::InputObject *)event->px) )
      (*((void (__fastcall **)(__int64 *, boost::weak_ptr<RBX::Instance>::element_type *, const boost::shared_ptr<RBX::InputObject> *))px->_vptr$EventSource
       + 38))(
        &v21,
        px,
        event);
    else
      (*((void (__fastcall **)(__int64 *, boost::weak_ptr<RBX::Instance>::element_type *, const boost::shared_ptr<RBX::InputObject> *))px->_vptr$EventSource
       + 71))(
        &v21,
        px,
        event);
    retstr->mouseWasOver = v22;
    *(_QWORD *)&retstr->response = v21;
    retstr->target = *(boost::weak_ptr<RBX::Instance> *)ptr;
    v19 = event->px;
    _mm_storel_ps((double *)((char *)event->px + 164), (__m128)0LL);
    v19[43] = 0;
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
LABEL_24:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  return retstr;
}


// Address: 0x156d490 | Name: _ZN3RBX9DataModel32tryReleaseMainWindowTextboxFocusEv
void __fastcall RBX::DataModel::tryReleaseMainWindowTextboxFocus(RBX::DataModel *this)
{
  boost::shared_ptr<RBX::Instance> *v1; // rax
  RBX::UserInputService *px; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v3; // rsi
  boost::shared_ptr<RBX::Instance> FocusedMainWindowTextBox; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v5; // r12
  volatile signed __int32 *v6; // r14
  const char *v7; // rsi
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  void *lpsrc[2]; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::TextBox> target; // [rsp+10h] [rbp-38h] BYREF

  v1 = RBX::ServiceProvider::refByClass<RBX::UserInputService>((RBX::DataModel *)((char *)this + 136));
  px = (RBX::UserInputService *)v1->px;
  if ( v1->px )
  {
    v3 = v1->px;
    FocusedMainWindowTextBox = RBX::UserInputService::getFocusedMainWindowTextBox((RBX::UserInputService *)v1->px);
    if ( lpsrc[0] )
    {
      v3 = (boost::shared_ptr<RBX::Instance>::element_type *)&`typeinfo for'RBX::Instance;
      v5 = 0;
      FocusedMainWindowTextBox.px = (boost::shared_ptr<RBX::Instance>::element_type *)__dynamic_cast(
                                                                                        lpsrc[0],
                                                                                        (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                                                        (const struct __class_type_info *)&`typeinfo for'RBX::TextBox,
                                                                                        0);
      if ( FocusedMainWindowTextBox.px )
      {
        v6 = (volatile signed __int32 *)lpsrc[1];
        if ( lpsrc[1] )
          _InterlockedAdd((volatile signed __int32 *)lpsrc[1] + 2, 1u);
        else
          v6 = 0;
        v5 = FocusedMainWindowTextBox.px;
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = 0;
      v5 = 0;
    }
    if ( lpsrc[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)lpsrc[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(void *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)lpsrc[1] + 16LL))(
          lpsrc[1],
          v3,
          FocusedMainWindowTextBox.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)lpsrc[1] + 3, 1u) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)lpsrc[1] + 24LL))(lpsrc[1]);
      }
    }
    if ( v5 )
    {
      v7 = ((__int64)v5[10].parent & 1) != 0
         ? (const char *)v5[10].ancestryChangedSignal.head.px
         : (char *)&v5[10].parent + 1;
      *(_OWORD *)lpsrc = 0;
      RBX::TextBox::externalReleaseFocus((RBX::TextBox *)v5, v7, 0, (const boost::shared_ptr<RBX::InputObject> *)lpsrc);
      v8 = (volatile signed __int32 *)lpsrc[1];
      if ( lpsrc[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)lpsrc[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
    }
    target = 0;
    RBX::UserInputService::setFocusedMainWindowTextBox(
      px,
      (boost::shared_ptr<RBX::TextBox>)__PAIR128__((unsigned __int64)FocusedMainWindowTextBox.pn.pi_, &target));
    pi = target.pn.pi_;
    if ( target.pn.pi_ )
    {
      if ( !_InterlockedSub(&target.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
}


// Address: 0x156d6d0 | Name: _ZN3RBX9DataModel27processNetPhysDebuggerEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processNetPhysDebuggerEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __int64 v5; // rbx
  RBX::NetworkDebugTracker *v6; // r14
  const RBX::InputObject *v7; // rdi
  unsigned int v8; // eax
  int z; // ebx
  int v10; // esi
  const RBX::InputObject *px; // rdi
  int v12; // eax
  RBX::World *v13; // rdi
  int v14; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax

  v5 = *(_QWORD *)(*((_QWORD *)this + 99) + 472LL);
  if ( !v5 || (v6 = *(RBX::NetworkDebugTracker **)(v5 + 272)) == 0 )
  {
    px = (const RBX::InputObject *)event->px;
    if ( *((_DWORD *)event->px + 32) != 8 )
      goto LABEL_22;
    v12 = *((_DWORD *)px + 34);
    if ( v12 == 2 || v12 == 4 || *((_DWORD *)px + 56) != 289 || (RBX::InputObject::getModCodes(px) & 0xCC0) == 0 )
      goto LABEL_22;
    v13 = *(RBX::World **)(*((_QWORD *)this + 99) + 472LL);
    if ( v13 )
      RBX::World::updateNetDebugEnabled(v13, 1);
    if ( !v5 )
      goto LABEL_22;
    v6 = *(RBX::NetworkDebugTracker **)(v5 + 272);
    if ( !v6 )
      goto LABEL_22;
  }
  v7 = (const RBX::InputObject *)event->px;
  v8 = *((_DWORD *)event->px + 32);
  if ( v8 <= 4 )
  {
    if ( v8 == 3 )
    {
      z = (int)RBX::InputObject::getRawPosition(v7).z;
      v10 = 10 * z;
      if ( (RBX::InputObject::getModCodes((const RBX::InputObject *)event->px) & 0xCC0) == 0 )
        v10 = z;
      if ( RBX::NetworkDebugTracker::scrollFrames(v6, v10) )
        goto LABEL_8;
    }
LABEL_22:
    *(_QWORD *)&retstr->response = 0;
    goto LABEL_23;
  }
  if ( v8 != 8 )
    goto LABEL_22;
  v14 = *((_DWORD *)v7 + 34);
  if ( v14 == 2 || v14 == 4 )
    goto LABEL_22;
  if ( *((_DWORD *)v7 + 56) != 289 )
  {
LABEL_29:
    v16 = *((_DWORD *)v7 + 34);
    if ( v16 != 2 && v16 != 4 && *((_DWORD *)v7 + 56) == 112 )
    {
      if ( (RBX::InputObject::getModCodes(v7) & 0xCC0) != 0 )
      {
        if ( !RBX::NetworkDebugTracker::togglePause(v6) )
          goto LABEL_22;
        goto LABEL_8;
      }
      v7 = (const RBX::InputObject *)event->px;
      if ( *((_DWORD *)event->px + 32) != 8 )
        goto LABEL_22;
    }
    v17 = *((_DWORD *)v7 + 34);
    if ( v17 != 2 && v17 != 4 && *((_DWORD *)v7 + 56) == 121 )
    {
      if ( (RBX::InputObject::getModCodes(v7) & 0xCC0) != 0 )
      {
        if ( !RBX::NetworkDebugTracker::toggleShowPath(v6) )
          goto LABEL_22;
        goto LABEL_8;
      }
      v7 = (const RBX::InputObject *)event->px;
      if ( *((_DWORD *)event->px + 32) != 8 )
        goto LABEL_22;
    }
    v18 = *((_DWORD *)v7 + 34);
    if ( v18 != 2 && v18 != 4 && *((_DWORD *)v7 + 56) == 117 )
    {
      if ( (RBX::InputObject::getModCodes(v7) & 0xCC0) != 0 )
      {
        if ( !RBX::NetworkDebugTracker::toggleShowObjPos(v6) )
          goto LABEL_22;
        goto LABEL_8;
      }
      v7 = (const RBX::InputObject *)event->px;
      if ( *((_DWORD *)event->px + 32) != 8 )
        goto LABEL_22;
    }
    v19 = *((_DWORD *)v7 + 34);
    if ( v19 == 2
      || v19 == 4
      || *((_DWORD *)v7 + 56) != 105
      || (RBX::InputObject::getModCodes(v7) & 0xCC0) == 0
      || !RBX::NetworkDebugTracker::toggleShowNetworkPacketAgeGraph(v6) )
    {
      goto LABEL_22;
    }
    goto LABEL_8;
  }
  if ( (RBX::InputObject::getModCodes(v7) & 0xCC0) == 0 )
  {
    v7 = (const RBX::InputObject *)event->px;
    if ( *((_DWORD *)event->px + 32) != 8 )
      goto LABEL_22;
    goto LABEL_29;
  }
  if ( !RBX::NetworkDebugTracker::toggleVisible(v6) )
    goto LABEL_22;
LABEL_8:
  *(_QWORD *)&retstr->response = 1;
LABEL_23:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x156d960 | Name: _ZN3RBX9DataModel12processEventERKN5boost10shared_ptrINS_11InputObjectEEERb
bool __fastcall RBX::DataModel::processEvent(
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        bool *capturedInWorkspace)
{
  RBX::DataModel *v5; // r14
  RBX::DataModel::WindowInputState *WindowInputStateForWindowId; // rbp
  bool v7; // bl
  RBX::Time v8; // xmm0_8
  double v9; // xmm1_8
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 *v11; // rcx
  __int64 v12; // rbx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rcx
  volatile signed __int32 *pi; // rdi
  RBX::GuiResponse::ResponseType response; // ebx
  boost::shared_ptr<RBX::Instance>::element_type *v18; // rbp
  RBX::Vector2 v19; // rbp
  __int64 v20; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v22; // rbx
  boost::detail::sp_counted_base *v23; // r13
  bool isMainWindowId; // al
  RBX::GuiResponse::ResponseType v25; // r12d
  boost::detail::sp_counted_base *v26; // rbp
  boost::detail::sp_counted_base *v27; // rdi
  RBX::GuiResponse::ResponseType v28; // ebx
  boost::detail::sp_counted_base *v29; // r14
  boost::detail::sp_counted_base *v30; // rdi
  RBX::DataModel *v31; // rsi
  RBX::GuiResponse::ResponseType v32; // ebx
  boost::detail::sp_counted_base *v33; // rdi
  boost::detail::sp_counted_base *v34; // rdi
  RBX::TouchInputService *v35; // rsi
  boost::detail::sp_counted_base *v36; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v37; // rsi
  boost::detail::sp_counted_base *v38; // rbx
  boost::detail::sp_counted_base *v39; // rdi
  RBX::InputObject::UserInputType LastInputType; // eax
  volatile signed __int32 *v41; // rbp
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  bool v44; // al
  RBX::DataModel::WindowInputState *v45; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v46; // rbp
  boost::detail::sp_counted_base *v47; // r14
  boost::detail::sp_counted_base *v48; // rdi
  RBX::GuiResponse::ResponseType v49; // r14d
  boost::detail::sp_counted_base *v50; // r12
  volatile signed __int32 *v51; // rbx
  RBX::DataModel *v52; // rbx
  boost::weak_ptr<RBX::Instance>::element_type *v53; // rbx
  boost::detail::sp_counted_base *v54; // rdi
  RBX::GuiResponse::ResponseType v55; // ebx
  int v56; // eax
  boost::detail::sp_counted_base *v57; // r13
  RBX::GamepadService *v58; // rsi
  RBX::GuiResponse::ResponseType v59; // ebx
  boost::detail::sp_counted_base *v60; // rdi
  RBX::GuiResponse::ResponseType v61; // ebx
  boost::detail::sp_counted_base *v62; // rdi
  boost::detail::sp_counted_base *v63; // rdi
  RBX::GuiResponse::ResponseType v64; // ebx
  boost::detail::sp_counted_base *v65; // r13
  boost::detail::sp_counted_base *v66; // rdi
  RBX::GamepadService *v67; // rsi
  RBX::GuiResponse::ResponseType v68; // ebx
  boost::detail::sp_counted_base *v69; // rdi
  boost::detail::sp_counted_base *v70; // rdi
  boost::detail::sp_counted_base *v71; // r13
  boost::detail::sp_counted_base *v72; // rdi
  boost::detail::sp_counted_base *v73; // rdi
  RBX::InputObject::UserInputType v74; // eax
  volatile signed __int32 *v75; // rbx
  signed __int32 v76; // eax
  signed __int32 v77; // ett
  boost::detail::sp_counted_base *v78; // rbx
  boost::detail::sp_counted_base *v79; // rdi
  const RBX::InputObject *v80; // rdi
  unsigned int v81; // eax
  int v82; // eax
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v84; // rdx
  signed __int32 v85; // ett
  volatile signed __int32 *v86; // rdi
  volatile signed __int32 *v87; // rbp
  RBX::GamepadService *v89; // rbx
  RBX::GuiResponse::ResponseType v90; // ebx
  boost::detail::sp_counted_base *v91; // rdi
  RBX::GuiResponse v92; // [rsp+8h] [rbp-A0h] BYREF
  boost::weak_ptr<RBX::Instance>::element_type *v93; // [rsp+28h] [rbp-80h]
  RBX::DataModel *v94; // [rsp+30h] [rbp-78h]
  _BOOL4 v95; // [rsp+3Ch] [rbp-6Ch]
  RBX::DataModel::WindowInputState *v96; // [rsp+40h] [rbp-68h]
  volatile signed __int32 *v97; // [rsp+48h] [rbp-60h]
  RBX::ServiceProvider *serviceProvider; // [rsp+50h] [rbp-58h]
  RBX::UserInputService *v99; // [rsp+58h] [rbp-50h]
  __int64 v100; // [rsp+60h] [rbp-48h]
  RBX::Vector2 inputVector; // [rsp+68h] [rbp-40h] BYREF
  volatile signed __int32 *v102; // [rsp+70h] [rbp-38h]

  v5 = this;
  std::string::basic_string(&v92, (char *)event->px + 248);
  WindowInputStateForWindowId = RBX::DataModel::getOrMakeWindowInputStateForWindowId(this, (const std::string *)&v92);
  if ( (v92.response & 1) != 0 )
    operator delete(v92.target.px);
  *capturedInWorkspace = 0;
  if ( !*((_BYTE *)this + 849) )
    return 0;
  if ( !RBX::InputObject::isMainWindowId((const RBX::InputObject *)event->px) )
    goto LABEL_17;
  if ( *((_DWORD *)event->px + 32) == 4 )
  {
    if ( *((_BYTE *)this + 560) )
    {
      *((RBX::Time *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
      *((_BYTE *)this + 560) = 0;
    }
    else
    {
      v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
      v9 = v8.sec - *((double *)this + 69);
      *((double *)this + 69) = v8.sec;
      RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 568), v9, v9);
    }
  }
  if ( *((_DWORD *)event->px + 32) == 1 && *((_DWORD *)event->px + 34) == 2 )
  {
    if ( byte_2A349D0 )
      FLog::FastLog(byte_2A349D0, "Cancelling Right mouse pan", 0);
    RBX::Workspace::cancelRightMousePan(*((RBX::Workspace **)this + 99));
  }
  px = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
  {
    LOBYTE(px) = BYTE2(px[4].registry.px);
    v95 = (int)px;
  }
  else
  {
LABEL_17:
    v95 = 0;
  }
  if ( RBX::InputObject::isMainWindowId((const RBX::InputObject *)event->px) )
  {
    v11 = (__int64 *)*((_QWORD *)this + 181);
    v12 = v11[1];
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 8);
      do
      {
        if ( !v13 )
        {
          v12 = 0;
          goto LABEL_27;
        }
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 8), v13 + 1, v13);
      }
      while ( v14 != v13 );
      v15 = *v11;
      if ( v15 )
        goto LABEL_29;
    }
LABEL_27:
    *((_BYTE *)this + 1472) = 0;
  }
  else
  {
    v12 = 0;
  }
  v15 = 0;
LABEL_29:
  v100 = v15;
  if ( byte_2A349D0 )
    FLog::FastLog(byte_2A349D0, "Starting handing out events...", 0);
  v97 = (volatile signed __int32 *)v12;
  if ( *((_DWORD *)event->px + 32) == 4 )
  {
    pi = (volatile signed __int32 *)WindowInputStateForWindowId->mouseOverInteractable.pn.pi_;
    WindowInputStateForWindowId->mouseOverInteractable = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  v96 = WindowInputStateForWindowId;
  response = RBX::GuiResponse::ResponseType::NOT_SUNK;
  serviceProvider = (RBX::DataModel *)((char *)v5 + 136);
  v18 = RBX::ServiceProvider::refByClass<RBX::UserInputService>((RBX::DataModel *)((char *)v5 + 136))->px;
  v99 = (RBX::UserInputService *)v18;
  if ( v18 )
  {
    std::string::basic_string(&v92, (char *)event->px + 248);
    RBX::UserInputService::getFocusedTextBox((RBX::UserInputService *)v18, (const std::string *)&v92);
    v19 = inputVector;
    if ( inputVector )
    {
      v20 = *(_QWORD *)(*(_QWORD *)&inputVector + 24LL);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v19 = 0;
    }
    else
    {
      v19 = 0;
    }
    v22 = v102;
    if ( v102 )
    {
      if ( !_InterlockedSub(v102 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    if ( (v92.response & 1) != 0 )
      operator delete(v92.target.px);
    if ( v19 )
    {
      (*(void (__fastcall **)(RBX::GuiResponse *, RBX::Vector2, const boost::shared_ptr<RBX::InputObject> *))(**(_QWORD **)&v19 + 568LL))(
        &v92,
        v19,
        event);
      response = v92.response;
      v93 = v92.target.px;
      v23 = v92.target.pn.pi_;
      goto LABEL_52;
    }
    v93 = 0;
    response = RBX::GuiResponse::ResponseType::NOT_SUNK;
  }
  else
  {
    v93 = 0;
  }
  v23 = 0;
LABEL_52:
  v96->mouseOverGui = 0;
  isMainWindowId = RBX::InputObject::isMainWindowId((const RBX::InputObject *)event->px);
  v94 = v5;
  if ( isMainWindowId )
  {
    if ( stru_2AAFA08.value )
    {
      v25 = RBX::GuiResponse::ResponseType::SUNK;
      if ( response == RBX::GuiResponse::ResponseType::SUNK )
        goto LABEL_113;
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Handing to Network Physics Debugger", 0);
      RBX::DataModel::processNetPhysDebuggerEvent(&v92, v5, event);
      response = v92.response;
      v93 = v92.target.px;
      v26 = v92.target.pn.pi_;
      v92.target = 0;
      if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      v27 = v92.target.pn.pi_;
      if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
    else
    {
      v26 = v23;
    }
    v25 = RBX::GuiResponse::ResponseType::SUNK;
    if ( response == RBX::GuiResponse::ResponseType::SUNK )
    {
LABEL_76:
      v23 = v26;
      if ( !stru_2A2C750.value )
        goto LABEL_129;
      goto LABEL_114;
    }
    if ( byte_2A349D0 )
      FLog::FastLog(byte_2A349D0, "Handing to GuiHiding", 0);
    v31 = v5;
    RBX::DataModel::processGuiHidingEvent(&v92, v5, event);
    v32 = v92.response;
    v93 = v92.target.px;
    v23 = v92.target.pn.pi_;
    v92.target = 0;
    if ( v26 && !_InterlockedSub(&v26->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    v33 = v92.target.pn.pi_;
    if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    if ( v32 == RBX::GuiResponse::ResponseType::SUNK )
      goto LABEL_113;
    if ( byte_2A349D0 )
    {
      v31 = (RBX::DataModel *)"Handing to Profiler";
      FLog::FastLog(byte_2A349D0, "Handing to Profiler", 0);
    }
    RBX::DataModel::processProfilerEvent(&v92, v31, event);
    response = v92.response;
    v93 = v92.target.px;
    v26 = v92.target.pn.pi_;
    v92.target = 0;
    if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    v34 = v92.target.pn.pi_;
    if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
  }
  else
  {
    v26 = v23;
  }
  v25 = RBX::GuiResponse::ResponseType::SUNK;
  if ( response == RBX::GuiResponse::ResponseType::SUNK )
    goto LABEL_76;
  RBX::DataModel::processGuiTarget(&v92, v5, event);
  v28 = v92.response;
  v93 = v92.target.px;
  v29 = v92.target.pn.pi_;
  v92.target = 0;
  if ( v26 && !_InterlockedSub(&v26->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
  v30 = v92.target.pn.pi_;
  if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
  if ( v28 == RBX::GuiResponse::ResponseType::SUNK )
  {
    v23 = v29;
    v5 = v94;
    if ( !stru_2A2C750.value )
      goto LABEL_129;
    goto LABEL_114;
  }
  v35 = (RBX::TouchInputService *)RBX::ServiceProvider::refByClass<RBX::TouchInputService>(serviceProvider)->px;
  if ( v35 )
  {
    RBX::TouchInputService::processTouchForDrag(&v92, v35, event);
    v28 = v92.response;
    v93 = v92.target.px;
    v23 = v92.target.pn.pi_;
    v92.target = 0;
    if ( v29 && !_InterlockedSub(&v29->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    v36 = v92.target.pn.pi_;
    if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
    v5 = v94;
    if ( v28 == RBX::GuiResponse::ResponseType::SUNK )
      goto LABEL_113;
  }
  else
  {
    v23 = v29;
    v5 = v94;
  }
  v37 = RBX::ServiceProvider::refByClass<RBX::MouseService>(serviceProvider)->px;
  if ( !v37 )
  {
    v25 = v28;
    if ( !stru_2A2C750.value )
      goto LABEL_129;
    goto LABEL_114;
  }
  RBX::MouseService::processForScrollingFrame(&v92, (RBX::MouseService *)v37, event);
  v25 = v92.response;
  v93 = v92.target.px;
  v38 = v92.target.pn.pi_;
  v92.target = 0;
  if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  v39 = v92.target.pn.pi_;
  if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
  v23 = v38;
LABEL_113:
  if ( !stru_2A2C750.value )
    goto LABEL_129;
LABEL_114:
  if ( (*((_DWORD *)v5 + 158) & 0xFFFFFFFE) == 4 )
  {
    LastInputType = RBX::UserInputService::getLastInputType(v99);
    if ( RBX::GamepadService::getGamepadIntForEnum(LastInputType) == -1 )
    {
      if ( v100 && v25 == RBX::GuiResponse::ResponseType::SUNK && *((_QWORD *)v5 + 99) != v100 )
      {
        *((_BYTE *)v5 + 824) = 1;
      }
      else
      {
        v41 = (volatile signed __int32 *)v96->mouseOverInteractable.pn.pi_;
        if ( v41 )
        {
          v42 = *((_DWORD *)v41 + 2);
          while ( v42 )
          {
            v43 = v42;
            v42 = _InterlockedCompareExchange(v41 + 2, v42 + 1, v42);
            if ( v43 == v42 )
            {
              *((_BYTE *)v5 + 824) = v96->mouseOverInteractable.px != 0;
              if ( !_InterlockedSub(v41 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
                if ( !_InterlockedSub(v41 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
              }
              goto LABEL_129;
            }
          }
        }
        *((_BYTE *)v5 + 824) = 0;
      }
    }
  }
LABEL_129:
  v44 = RBX::InputObject::isMainWindowId((const RBX::InputObject *)event->px);
  v45 = v96;
  if ( v44 )
  {
    v46 = RBX::ServiceProvider::refByClass<RBX::GuiService>(serviceProvider)->px;
    if ( v25 == RBX::GuiResponse::ResponseType::SUNK || !LOBYTE(v46[2].combinedSignal.head.px) )
    {
      v47 = v23;
    }
    else
    {
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Handing to Core Gui", 0);
      RBX::BasePlayerGui::process(&v92, *((RBX::BasePlayerGui **)v5 + 85), event);
      *(_BYTE *)(*((_QWORD *)v5 + 181) + 32LL) = v92.mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER;
      v25 = v92.response;
      v93 = v92.target.px;
      v47 = v92.target.pn.pi_;
      v92.target = 0;
      if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      v48 = v92.target.pn.pi_;
      if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 3))(v48);
    }
    v55 = RBX::GuiResponse::ResponseType::SUNK;
    if ( v25 != RBX::GuiResponse::ResponseType::SUNK )
    {
      if ( *((_DWORD *)event->px + 32) != 8
        || (v56 = *((_DWORD *)event->px + 34), v56 == 2)
        || v56 == 4
        || *((_BYTE *)v94 + 1472)
        || (v89 = RBX::ServiceProvider::create<RBX::GamepadService>(serviceProvider)) == 0 )
      {
        v57 = v47;
      }
      else
      {
        if ( byte_2A349D0 )
          FLog::FastLog(byte_2A349D0, "Handing to gamepadService for keyboard event", 0);
        inputVector = RBX::UserInputService::getKeyboardGuiSelectionDirection(v99, event);
        RBX::GamepadService::trySelectGuiObject(&v92, v89, &inputVector);
        v90 = v92.response;
        v93 = v92.target.px;
        v57 = v92.target.pn.pi_;
        v92.target = 0;
        if ( v47 && !_InterlockedSub(&v47->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
        v91 = v92.target.pn.pi_;
        if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v91->_vptr$sp_counted_base + 3))(v91);
        if ( v90 == RBX::GuiResponse::ResponseType::SUNK )
          goto LABEL_179;
      }
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Handing to processCoreGamepadEvent", 0);
      v58 = (RBX::GamepadService *)RBX::ServiceProvider::refByClass<RBX::GamepadService>(serviceProvider)->px;
      if ( v58 )
      {
        RBX::GamepadService::processCore(&v92, v58, event);
        v59 = v92.response;
        v93 = v92.target.px;
        v47 = v92.target.pn.pi_;
      }
      else
      {
        *(_QWORD *)&v92.response = 0;
        v92.mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
        v92.target = 0;
        v47 = 0;
        v93 = 0;
        v59 = RBX::GuiResponse::ResponseType::NOT_SUNK;
      }
      v92.target = 0;
      if ( v57 && !_InterlockedSub(&v57->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
      v60 = v92.target.pn.pi_;
      if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
      if ( v59 == RBX::GuiResponse::ResponseType::SUNK )
        goto LABEL_180;
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Handing to ContextActionService Core Bindings", 0);
      RBX::ContextActionService::processCoreBindings(&v92, *((RBX::ContextActionService **)v94 + 87), event);
      v61 = v92.response;
      v93 = v92.target.px;
      v57 = v92.target.pn.pi_;
      v92.target = 0;
      if ( v47 && !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
      v62 = v92.target.pn.pi_;
      if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 3))(v62);
      if ( v61 == RBX::GuiResponse::ResponseType::SUNK )
      {
LABEL_179:
        v47 = v57;
LABEL_180:
        v55 = RBX::GuiResponse::ResponseType::SUNK;
        goto LABEL_181;
      }
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Handing to Accelerators", 0);
      (*(void (__fastcall **)(RBX::GuiResponse *, RBX::DataModel *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v94 + 32LL))(
        &v92,
        v94,
        event);
      v55 = v92.response;
      v93 = v92.target.px;
      v47 = v92.target.pn.pi_;
      v92.target = 0;
      if ( v57 && !_InterlockedSub(&v57->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
      v69 = v92.target.pn.pi_;
      if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 3))(v69);
    }
LABEL_181:
    if ( BYTE1(v46[2].combinedSignal.head.px) )
    {
      v45 = v96;
      if ( v95 || v55 == RBX::GuiResponse::ResponseType::SUNK )
      {
        v50 = v47;
      }
      else
      {
        RBX::DataModel::processPlayerGuiEvent(&v92, v94, event);
        v55 = v92.response;
        v93 = v92.target.px;
        v50 = v92.target.pn.pi_;
        v92.target = 0;
        if ( v47 && !_InterlockedSub(&v47->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
        v63 = v92.target.pn.pi_;
        if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
      }
    }
    else
    {
      v50 = v47;
      v45 = v96;
    }
    v49 = RBX::GuiResponse::ResponseType::SUNK;
    if ( v55 != RBX::GuiResponse::ResponseType::SUNK )
    {
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Handing to PlayerGui Rendered in 3d", 0);
      RBX::Workspace::handleScreenGui3d(&v92, *((RBX::Workspace **)v94 + 99), event);
      v64 = v92.response;
      v93 = v92.target.px;
      v65 = v92.target.pn.pi_;
      v92.target = 0;
      if ( v50 && !_InterlockedSub(&v50->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
      v66 = v92.target.pn.pi_;
      if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 3))(v66);
      if ( v95 || v64 == RBX::GuiResponse::ResponseType::SUNK )
      {
        v50 = v65;
        if ( v64 == RBX::GuiResponse::ResponseType::SUNK )
          goto LABEL_244;
        goto LABEL_225;
      }
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Handing to processDevGamepadEvent", 0);
      v67 = (RBX::GamepadService *)RBX::ServiceProvider::refByClass<RBX::GamepadService>(serviceProvider)->px;
      if ( v67 )
      {
        RBX::GamepadService::processDev(&v92, v67, event);
        v68 = v92.response;
        v93 = v92.target.px;
        v50 = v92.target.pn.pi_;
      }
      else
      {
        *(_QWORD *)&v92.response = 0;
        v92.mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
        v92.target = 0;
        v50 = 0;
        v93 = 0;
        v68 = RBX::GuiResponse::ResponseType::NOT_SUNK;
      }
      v92.target = 0;
      if ( v65 && !_InterlockedSub(&v65->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 3))(v65);
      v70 = v92.target.pn.pi_;
      if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
      if ( v68 != RBX::GuiResponse::ResponseType::SUNK )
      {
LABEL_225:
        if ( byte_2A349D0 )
          FLog::FastLog(byte_2A349D0, "Handing to ContextActionService Dev Bindings", 0);
        RBX::ContextActionService::processDevBindings(&v92, *((RBX::ContextActionService **)v94 + 87), event, v95);
        v49 = v92.response;
        v93 = v92.target.px;
        v71 = v92.target.pn.pi_;
        v92.target = 0;
        if ( v50 && !_InterlockedSub(&v50->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
        v72 = v92.target.pn.pi_;
        if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 3))(v72);
        if ( v95 || v49 == RBX::GuiResponse::ResponseType::SUNK )
        {
          v50 = v71;
        }
        else
        {
          if ( byte_2A349D0 )
            FLog::FastLog(byte_2A349D0, "Handing to Camera Process", 0);
          (*(void (__fastcall **)(RBX::GuiResponse *, RBX::DataModel *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v94 + 40LL))(
            &v92,
            v94,
            event);
          v49 = v92.response;
          v93 = v92.target.px;
          v50 = v92.target.pn.pi_;
          v92.target = 0;
          if ( v71 && !_InterlockedSub(&v71->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 3))(v71);
          v73 = v92.target.pn.pi_;
          if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 3))(v73);
        }
      }
    }
LABEL_244:
    v74 = RBX::UserInputService::getLastInputType(v99);
    if ( RBX::GamepadService::getGamepadIntForEnum(v74) == -1 )
    {
      if ( v100 && v49 == RBX::GuiResponse::ResponseType::SUNK && *((_QWORD *)v94 + 99) != v100 )
      {
        *((_BYTE *)v94 + 824) = 1;
        v49 = RBX::GuiResponse::ResponseType::SUNK;
LABEL_269:
        v80 = (const RBX::InputObject *)event->px;
        v81 = *((_DWORD *)event->px + 32);
        if ( v81 < 5
          || v81 == 8 && (v82 = *((_DWORD *)v80 + 34), v82 != 4) && v82 != 2
          || RBX::InputObject::isGamepadEvent(v80) )
        {
          RBX::Player::onLocalPlayerNotIdle(serviceProvider);
        }
        goto LABEL_275;
      }
      v75 = (volatile signed __int32 *)v45->mouseOverInteractable.pn.pi_;
      if ( v75 )
      {
        v76 = *((_DWORD *)v75 + 2);
        while ( v76 )
        {
          v77 = v76;
          v76 = _InterlockedCompareExchange(v75 + 2, v76 + 1, v76);
          if ( v77 == v76 )
          {
            *((_BYTE *)v94 + 824) = v45->mouseOverInteractable.px != 0;
            if ( !_InterlockedSub(v75 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
              if ( !_InterlockedSub(v75 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
            }
            goto LABEL_257;
          }
        }
      }
      *((_BYTE *)v94 + 824) = 0;
    }
LABEL_257:
    if ( !v95
      && v49 != RBX::GuiResponse::ResponseType::SUNK
      && RBX::InputObject::isPublicEvent((RBX::InputObject *)event->px) )
    {
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Handing to Workspace", 0);
      (*(void (__fastcall **)(RBX::GuiResponse *, _QWORD, const boost::shared_ptr<RBX::InputObject> *))(**((_QWORD **)v94 + 99) + 424LL))(
        &v92,
        *((_QWORD *)v94 + 99),
        event);
      v49 = v92.response;
      v93 = v92.target.px;
      v78 = v92.target.pn.pi_;
      v92.target = 0;
      if ( v50 && !_InterlockedSub(&v50->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
      v79 = v92.target.pn.pi_;
      if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v79->_vptr$sp_counted_base + 3))(v79);
      v50 = v78;
    }
    goto LABEL_269;
  }
  v49 = RBX::GuiResponse::ResponseType::SUNK;
  if ( v25 == RBX::GuiResponse::ResponseType::SUNK )
  {
    v50 = v23;
    if ( v23 )
      goto LABEL_276;
    goto LABEL_142;
  }
  v52 = v94;
  if ( byte_2A349D0 )
    FLog::FastLog(byte_2A349D0, "Handing to Plugin Gui Widgets", 0);
  (*(void (__fastcall **)(RBX::GuiResponse *, RBX::DataModel *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v52 + 48LL))(
    &v92,
    v52,
    event);
  v49 = v92.response;
  v53 = v92.target.px;
  v50 = v92.target.pn.pi_;
  v92.target = 0;
  if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  v93 = v53;
  v54 = v92.target.pn.pi_;
  if ( v92.target.pn.pi_ && !_InterlockedSub(&v92.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
LABEL_275:
  if ( v50 )
  {
LABEL_276:
    use_count = v50->use_count_;
    v51 = 0;
    v84 = v93;
    while ( use_count )
    {
      v85 = use_count;
      use_count = _InterlockedCompareExchange(&v50->use_count_, use_count + 1, use_count);
      if ( v85 == use_count )
      {
        v51 = (volatile signed __int32 *)v50;
        goto LABEL_281;
      }
    }
    goto LABEL_280;
  }
LABEL_142:
  v51 = 0;
LABEL_280:
  v84 = 0;
LABEL_281:
  v45->guiTargetInstance.px = v84;
  v86 = (volatile signed __int32 *)v45->guiTargetInstance.pn.pi_;
  if ( v51 != v86 )
  {
    if ( v51 )
    {
      _InterlockedAdd(v51 + 3, 1u);
      v86 = (volatile signed __int32 *)v45->guiTargetInstance.pn.pi_;
    }
    if ( v86 && !_InterlockedSub(v86 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
    v45->guiTargetInstance.pn.pi_ = (boost::detail::sp_counted_base *)v51;
  }
  if ( v51 )
  {
    if ( !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  if ( byte_2A349D0 )
    FLog::FastLog(byte_2A349D0, "DM event processed", 0);
  v7 = v49 == RBX::GuiResponse::ResponseType::SUNK;
  v87 = v97;
  if ( v97 )
  {
    if ( !_InterlockedSub(v97 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 16LL))(v87);
      if ( !_InterlockedSub(v87 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 24LL))(v87);
    }
  }
  if ( v50 && !_InterlockedSub(&v50->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
  return v7;
}


// Address: 0x156ed80 | Name: _ZN3RBX9DataModel19processCoreGuiEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processCoreGuiEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  if ( byte_2A349D0 )
    FLog::FastLog(byte_2A349D0, "Handing to Core Gui", 0);
  RBX::BasePlayerGui::process(retstr, *((RBX::BasePlayerGui **)this + 85), event);
  *(_BYTE *)(*((_QWORD *)this + 181) + 32LL) = retstr->mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER;
  return retstr;
}


// Address: 0x156ede0 | Name: _ZN3RBX9DataModel21processPlayerGuiEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::DataModel::processPlayerGuiEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  bool v5; // zf
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  RBX::GuiButton *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v12; // rdi
  boost::detail::sp_counted_base *v13; // rbx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  boost::weak_ptr<RBX::Instance>::element_type *v16; // r12
  const RBX::Reflection::ClassDescriptor *v17; // r13
  RBX::Reflection::ClassDescriptor *v18; // rax
  boost::detail::sp_counted_base *v19; // rdi
  boost::weak_ptr<RBX::GuiButton> v21[3]; // [rsp+0h] [rbp-38h] BYREF

  if ( byte_2A349D0 )
    FLog::FastLog(byte_2A349D0, "Handing to Player Gui", 0);
  RBX::DataModel::processPlayerGui(retstr, this, event);
  v5 = retstr->mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER;
  *(_BYTE *)(*((_QWORD *)this + 181) + 32LL) = v5;
  if ( v5 )
  {
    pi = retstr->target.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v8 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v8 == use_count )
        {
          px = (RBX::GuiButton *)retstr->target.px;
          if ( px )
          {
            descriptor = px->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
              px = 0;
            if ( _InterlockedSub(&pi->use_count_, 1u) )
              goto LABEL_16;
LABEL_14:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          else
          {
            px = 0;
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
              goto LABEL_14;
          }
LABEL_16:
          if ( px )
          {
            RBX::weak_from<RBX::GuiButton>(px);
            boost::weak_ptr<RBX::GuiObject>::operator=<RBX::GuiButton>(
              (boost::weak_ptr<RBX::GuiObject> *)(*((_QWORD *)this + 181) + 16LL),
              v21);
            v12 = v21[0].pn.pi_;
            if ( v21[0].pn.pi_ )
            {
              if ( !_InterlockedSub(&v21[0].pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
            }
          }
          break;
        }
      }
      v13 = retstr->target.pn.pi_;
      if ( v13 )
      {
        v14 = v13->use_count_;
        do
        {
          if ( !v14 )
            return retstr;
          v15 = v14;
          v14 = _InterlockedCompareExchange(&v13->use_count_, v14 + 1, v14);
        }
        while ( v15 != v14 );
        v16 = retstr->target.px;
        if ( v16 )
        {
          v17 = v16->descriptor;
          v18 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) > *((unsigned __int16 *)v18 + 364) )
            v16 = 0;
          if ( _InterlockedSub(&v13->use_count_, 1u) )
            goto LABEL_32;
        }
        else
        {
          v16 = 0;
          if ( _InterlockedSub(&v13->use_count_, 1u) )
          {
LABEL_32:
            if ( v16 )
            {
              RBX::weak_from<RBX::TextBox>((RBX::TextBox *)v16);
              boost::weak_ptr<RBX::GuiObject>::operator=<RBX::TextBox>(
                (boost::weak_ptr<RBX::GuiObject> *)(*((_QWORD *)this + 181) + 16LL),
                (boost::weak_ptr<RBX::TextBox> *)v21);
              v19 = v21[0].pn.pi_;
              if ( v21[0].pn.pi_ )
              {
                if ( !_InterlockedSub(&v21[0].pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
              }
            }
            return retstr;
          }
        }
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        goto LABEL_32;
      }
    }
  }
  return retstr;
}


// Address: 0x156f080 | Name: _ZN3RBX9DataModel21processWorkspaceEventERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::DataModel::processWorkspaceEvent(
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __int64 v2; // rdi
  _BYTE v3[24]; // [rsp+8h] [rbp-30h] BYREF
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( byte_2A349D0 )
    FLog::FastLog(byte_2A349D0, "Handing to Workspace via processWorkspaceEvent", 0);
  (*(void (__fastcall **)(_BYTE *, _QWORD, const boost::shared_ptr<RBX::InputObject> *))(**((_QWORD **)this + 99) + 424LL))(
    v3,
    *((_QWORD *)this + 99),
    event);
  v2 = v4;
  if ( v4 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v4 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x156f100 | Name: _ZN3RBX9DataModel18processInputObjectEN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::DataModel::processInputObject(RBX::DataModel *this, boost::shared_ptr<RBX::InputObject> event)
{
  __int64 v2; // rax
  const RBX::InputObject *v4; // rdi
  unsigned int v5; // r15d
  unsigned int v6; // eax
  RBX::Player *LocalPlayer; // rax
  RBX::Mouse *v8; // rdi
  volatile signed __int32 *v9; // r14
  bool capturedInWorkspace; // [rsp+1h] [rbp-21h] BYREF

  capturedInWorkspace = HIBYTE(v2);
  if ( *((_BYTE *)this + 849) && (v4 = *(const RBX::InputObject **)event.px) != 0 )
  {
    capturedInWorkspace = 0;
    if ( *((_DWORD *)v4 + 32) == 22 )
    {
      v5 = 0;
    }
    else
    {
      LOBYTE(v6) = RBX::DataModel::processEvent(
                     this,
                     (const boost::shared_ptr<RBX::InputObject> *)event.px,
                     &capturedInWorkspace);
      v5 = v6;
      v4 = *(const RBX::InputObject **)event.px;
    }
    if ( RBX::InputObject::isMainWindowId(v4) )
    {
      rbx::signal<void ()(boost::shared_ptr<RBX::InputObject> const&)>::operator()(
        (rbx::signal<void (const boost::shared_ptr<RBX::InputObject> &)> *)this + 51,
        (const boost::shared_ptr<RBX::InputObject> *)event.px);
      LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)((char *)this + 136));
      if ( LocalPlayer )
      {
        v8 = (RBX::Mouse *)*((_QWORD *)LocalPlayer + 186);
        v9 = (volatile signed __int32 *)*((_QWORD *)LocalPlayer + 187);
        if ( v9 )
          _InterlockedAdd(v9 + 2, 1u);
        if ( v8 )
        {
          if ( capturedInWorkspace | (unsigned __int8)v5 ^ 1 || *(_DWORD *)(*(_QWORD *)event.px + 128LL) == 4 )
          {
            (*(void (__fastcall **)(RBX::Mouse *, boost::shared_ptr<RBX::InputObject>::element_type *))(*(_QWORD *)v8 + 304LL))(
              v8,
              event.px);
          }
          else if ( *(_DWORD *)(*(_QWORD *)event.px + 128LL) <= 4u )
          {
            RBX::Mouse::cacheInputObject(v8, (const boost::shared_ptr<RBX::InputObject> *)event.px);
          }
        }
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v5;
}


// Address: 0x156f250 | Name: _ZN3RBX9DataModel16setNetworkMetricEPNS_7IMetricE
void __fastcall RBX::DataModel::setNetworkMetric(RBX::DataModel *this, RBX::IMetric *metric)
{
  *((_QWORD *)this + 105) = metric;
}


// Address: 0x156f260 | Name: _ZNK3RBX9DataModel14getMetricValueERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
double __fastcall RBX::DataModel::getMetricValue(const RBX::DataModel *this, const std::string *metric)
{
  unsigned __int64 v3; // rax
  char v4; // dl
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const RBX::Instance *ConstFirstChildByName; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v17; // rsi
  int v18; // r15d
  double result; // xmm0_8
  std::string *v20; // rcx
  const RBX::Instance *v21; // r14
  unsigned __int64 v22; // rax
  char v23; // cl
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rsi
  const RBX::Instance *v26; // r14
  const RBX::Reflection::ClassDescriptor *v27; // r15
  RBX::Reflection::ClassDescriptor *v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rdi
  double v31; // xmm0_8
  __int64 v32; // rdi
  double v33; // xmm0_8
  __int64 v34; // rdi
  __int64 v35; // rdi
  __int64 v36; // rdi
  __int64 v37; // rdi
  double v38; // xmm1_8
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v41; // r14
  __int64 v42; // rax
  RBX *exception; // r14
  const char *v44; // rbx
  _BYTE v45[24]; // [rsp+0h] [rbp-48h] BYREF
  double v46; // [rsp+18h] [rbp-30h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v47; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v48; // [rsp+28h] [rbp-20h]

  v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  v4 = *(_BYTE *)metric & 1;
  v5 = *((_QWORD *)metric + 1);
  v6 = v5;
  if ( !v4 )
    v6 = v3;
  if ( v6 == 10 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "Render FPS", 10) )
    {
      v29 = *((_QWORD *)this + 104);
      result = 0.0;
      *(_DWORD *)&v45[12] = 0;
      *(_QWORD *)&v45[16] = 0;
      v45[0] = 20;
      strcpy(&v45[1], "Render FPS");
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 24LL))(v29, v45);
      goto LABEL_72;
    }
    v5 = *((_QWORD *)metric + 1);
    v4 = *(_BYTE *)metric & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v7 = v5;
  if ( !v4 )
    v7 = v3;
  if ( v7 == 10 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "Render CPU", 10) )
    {
      v30 = *((_QWORD *)this + 104);
      v31 = 0.0;
      *(_DWORD *)&v45[12] = 0;
      *(_QWORD *)&v45[16] = 0;
      v45[0] = 22;
      *(_QWORD *)&v45[1] = 0x44207265646E6552LL;
      *(_DWORD *)&v45[9] = (_DWORD)&unk_797475;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v30 + 24LL))(v30, v45);
      if ( (v45[0] & 1) != 0 )
      {
        v46 = 0.0;
        operator delete(*(void **)&v45[16]);
        v31 = v46;
      }
      return v31 * 100.0;
    }
    v5 = *((_QWORD *)metric + 1);
    v4 = *(_BYTE *)metric & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v8 = v5;
  if ( !v4 )
    v8 = v3;
  if ( v8 == 11 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "Render Time", 11) )
    {
      v32 = *((_QWORD *)this + 104);
      v33 = 0.0;
      v45[17] = 0;
      *(_WORD *)&v45[18] = 0;
      *(_DWORD *)&v45[20] = 0;
      v45[0] = 30;
      strcpy(&v45[1], "Render Job Time");
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v32 + 24LL))(v32, v45);
      if ( (v45[0] & 1) != 0 )
      {
        v46 = 0.0;
        operator delete(*(void **)&v45[16]);
        v33 = v46;
      }
      return v33 * 1000.0;
    }
    v5 = *((_QWORD *)metric + 1);
    v4 = *(_BYTE *)metric & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v9 = v5;
  if ( !v4 )
    v9 = v3;
  if ( v9 == 11 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "Physics FPS", 11) )
      return RBX::RunService::smoothFps(*((const RBX::RunService **)this + 95));
    v5 = *((_QWORD *)metric + 1);
    v4 = *(_BYTE *)metric & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v10 = v5;
  if ( !v4 )
    v10 = v3;
  if ( v10 == 11 )
  {
    if ( (unsigned int)std::string::compare(metric, 0, -1, "Physics CPU", 11) )
    {
      v5 = *((_QWORD *)metric + 1);
      v4 = *(_BYTE *)metric & 1;
      v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
      goto LABEL_26;
    }
    v31 = RBX::RunService::physicsCpuFraction(*((const RBX::RunService **)this + 95));
    return v31 * 100.0;
  }
LABEL_26:
  v11 = v5;
  if ( !v4 )
    v11 = v3;
  if ( v11 == 12 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "Physics Time", 12) )
      return RBX::RunService::physicsAverageStep(*((const RBX::RunService **)this + 95)) * 1000.0;
    v5 = *((_QWORD *)metric + 1);
    v4 = *(_BYTE *)metric & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v12 = v5;
  if ( !v4 )
    v12 = v3;
  if ( v12 == 19 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "Network Receive CPU", 19) )
    {
      v34 = *((_QWORD *)this + 105);
      if ( !v34 )
        return 0.0;
      strcpy(&v45[17], "CPU");
      v45[21] = 0;
      *(_WORD *)&v45[22] = 0;
      strcpy(v45, "&Network Receive");
      result = *(double *)"Network Receive CPU";
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v34 + 24LL))(v34, v45);
      goto LABEL_72;
    }
    v5 = *((_QWORD *)metric + 1);
    v4 = *(_BYTE *)metric & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v13 = v5;
  if ( !v4 )
    v13 = v3;
  if ( v13 == 20 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "Network Receive Time", 20) )
    {
      v35 = *((_QWORD *)this + 105);
      if ( !v35 )
        return 0.0;
      strcpy(&v45[17], "Time");
      *(_WORD *)&v45[22] = 0;
      strcpy(v45, "(Network Receive");
      result = *(double *)"Network Receive Time";
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v35 + 24LL))(v35, v45);
      goto LABEL_72;
    }
    v5 = *((_QWORD *)metric + 1);
    v4 = *(_BYTE *)metric & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v14 = v5;
  if ( !v4 )
    v14 = v3;
  if ( v14 != 10 )
    goto LABEL_46;
  if ( !(unsigned int)std::string::compare(metric, 0, -1, "Frame Time", 10) )
  {
    v36 = *((_QWORD *)this + 104);
    v45[23] = 0;
    strcpy(v45, "*Delta Between Renders");
    result = 5.876260952308487e179;
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v36 + 24LL))(v36, v45);
LABEL_72:
    if ( (v45[0] & 1) != 0 )
    {
      v46 = result;
      operator delete(*(void **)&v45[16]);
      return v46;
    }
    return result;
  }
  v5 = *((_QWORD *)metric + 1);
  v4 = *(_BYTE *)metric & 1;
  v3 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
LABEL_46:
  if ( v4 )
    v3 = v5;
  if ( v3 != 13 || (unsigned int)std::string::compare(metric, 0, -1, "Effective FPS", 13) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>((const RBX::DataModel *)((char *)this + 136))->px;
    if ( px )
    {
      *(_QWORD *)&v45[8] = 0;
      *(_QWORD *)&v45[16] = 0;
      v45[0] = 14;
      strcpy(&v45[1], "Network");
      ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(px, (const std::string *)v45);
      v17 = &ConstFirstChildByName->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
      if ( !ConstFirstChildByName )
        v17 = 0;
      RBX::shared_from_polymorphic_downcast<RBX::Stats::Item,RBX::Reflection::DescribedBase>(&v47, v17);
      if ( (v45[0] & 1) != 0 )
        operator delete(*(void **)&v45[16]);
      v18 = 1;
      result = 0.0;
      if ( !v47 )
        goto LABEL_98;
      v20 = v47[1].xmlId.px;
      if ( !v20 )
        goto LABEL_98;
      if ( (unsigned __int64)((__int64)(*((_QWORD *)v20 + 1) - *(_QWORD *)v20) >> 4) < 2 )
        goto LABEL_98;
      v21 = *(const RBX::Instance **)(*(_QWORD *)v20 + 16LL);
      if ( !v21 )
        goto LABEL_98;
      v22 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
      v23 = *(_BYTE *)metric & 1;
      v24 = *((_QWORD *)metric + 1);
      v25 = v24;
      if ( !v23 )
        v25 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
      if ( v25 == 24 )
      {
        if ( !(unsigned int)std::string::compare(metric, 0, -1, "Received Physics Packets", 24) )
        {
          memset(v45, 0, sizeof(v45));
          *(_QWORD *)&v45[16] = operator new(0x20u);
          *(_OWORD *)v45 = *(_OWORD *)&userJoinData.vtable;
          strcpy(*(char **)&v45[16], "Received Physics Packets");
          v26 = RBX::Instance::findConstFirstChildByName(v21, (const std::string *)v45);
          descriptor = v26->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            v26 = 0;
          goto LABEL_95;
        }
        v24 = *((_QWORD *)metric + 1);
        v23 = *(_BYTE *)metric & 1;
        v22 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
      }
      if ( v23 )
        v22 = v24;
      if ( v22 == 9 )
      {
        v18 = 0;
        if ( !(unsigned int)std::string::compare(metric, 0, -1, "Data Ping", 9) )
        {
          strcpy(&v45[9], "g");
          v45[11] = 0;
          *(_DWORD *)&v45[12] = 0;
          *(_QWORD *)&v45[16] = 0;
          v45[0] = 18;
          strcpy(&v45[1], "Data Pi");
          v26 = RBX::Instance::findConstFirstChildByName(v21, (const std::string *)v45);
          v27 = v26->descriptor;
          v28 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v27 + 363) - (unsigned int)*((unsigned __int16 *)v28 + 363) > *((unsigned __int16 *)v28 + 364) )
            v26 = 0;
LABEL_95:
          (*((void (__fastcall **)(const RBX::Instance *))v26->_vptr$EventSource + 38))(v26);
          result = *(double *)&v26[1]._vptr$EventSource;
          if ( (v45[0] & 1) != 0 )
          {
            v46 = *(double *)&v26[1]._vptr$EventSource;
            operator delete(*(void **)&v45[16]);
            result = v46;
          }
          v18 = 1;
        }
      }
      else
      {
        v18 = 0;
      }
LABEL_98:
      v41 = v48;
      if ( v48 )
      {
        if ( !_InterlockedSub(v48 + 2, 1u) )
        {
          v42 = *(_QWORD *)v41;
          v46 = result;
          (*(void (__fastcall **)(volatile signed __int32 *))(v42 + 16))(v41);
          result = v46;
          if ( !_InterlockedSub(v41 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v41 + 24LL))(v41, result);
            result = v46;
          }
        }
      }
      if ( !v18 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        if ( (*(_BYTE *)metric & 1) != 0 )
          v44 = (const char *)*((_QWORD *)metric + 2);
        else
          v44 = (char *)metric + 1;
        RBX::runtime_error(exception, "%s is not a valid metric.", v44);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      return result;
    }
    return 0.0;
  }
  v37 = *((_QWORD *)this + 104);
  v45[23] = 0;
  strcpy(v45, "*Delta Between Renders");
  v38 = (*(double (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v37 + 24LL))(v37, v45);
  if ( (v45[0] & 1) != 0 )
  {
    v46 = v38;
    operator delete(*(void **)&v45[16]);
    v38 = v46;
  }
  return 1000.0 / v38;
}


// Address: 0x156fc10 | Name: _ZNK3RBX9DataModel9getMetricERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Stats *__fastcall RBX::DataModel::getMetric(RBX::Stats *this, __int64 a2, unsigned __int8 *a3)
{
  __int64 v6; // rbp
  const RBX::ServiceProvider *v7; // r14
  bool IsPresent; // bl
  unsigned __int64 v9; // rax
  char v10; // cl
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const RBX::Instance *ConstFirstChildByName; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v17; // rsi
  int v18; // r14d
  std::string *v19; // rcx
  RBX::Instance *v20; // rdi
  const RBX::Instance *v21; // rax
  const RBX::Instance *v22; // rax
  double *v23; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v26; // rbx
  bool v27; // zf
  unsigned __int64 v28; // rax
  char v29; // dl
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // rsi
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // rsi
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // rsi
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // rsi
  unsigned __int64 v55; // rsi
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // rsi
  unsigned __int64 v58; // rsi
  unsigned __int64 v59; // rsi
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // rsi
  unsigned __int64 v62; // rsi
  unsigned __int64 v63; // rsi
  unsigned __int64 v64; // rsi
  unsigned __int64 v65; // rsi
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // rsi
  unsigned __int64 v68; // rsi
  unsigned __int64 v69; // rsi
  unsigned __int64 v70; // rsi
  unsigned __int64 v71; // rsi
  unsigned __int64 v72; // rsi
  unsigned __int64 v73; // rsi
  unsigned __int64 v74; // rsi
  unsigned __int64 v75; // rsi
  unsigned __int64 v76; // rsi
  unsigned __int64 v77; // rsi
  unsigned __int64 v78; // rsi
  unsigned __int64 v79; // rsi
  unsigned __int64 v80; // rsi
  unsigned __int64 v81; // rsi
  unsigned __int64 v82; // rsi
  unsigned __int64 v83; // rsi
  __int64 v84; // rsi
  float v85; // xmm0_4
  double v86; // xmm1_8
  unsigned __int64 v87; // rax
  const char *v88; // rdx
  float v89; // xmm0_4
  float v90; // xmm0_4
  const char *v91; // r12
  double v92; // xmm0_8
  const char *v93; // rbx
  const char *v94; // rbp
  const RBX::EThrottle *v95; // rbp
  float EnvironmentSpeed; // xmm0_4
  __int64 v97; // rdx
  double v98; // xmm0_8
  int v99; // r14d
  const char *v100; // r9
  __int64 v101; // rdi
  __int64 v102; // rdi
  __int64 v103; // rdi
  __int64 v104; // rdx
  RBX::Time v105; // xmm0_8
  _BYTE *v106; // rax
  double v107; // xmm2_8
  const char *v108; // r12
  unsigned __int64 v109; // rax
  char v110; // dl
  unsigned __int64 v111; // rcx
  unsigned __int64 v112; // rsi
  unsigned __int64 v113; // rsi
  unsigned __int64 v114; // rsi
  unsigned __int64 v115; // rsi
  unsigned __int64 v116; // rsi
  unsigned __int64 v117; // rsi
  unsigned __int64 v118; // rsi
  unsigned __int64 v119; // rsi
  unsigned __int64 v120; // rsi
  unsigned __int64 v121; // rsi
  unsigned __int64 v122; // rsi
  unsigned __int64 v123; // rax
  char v124; // cl
  unsigned __int64 v125; // rdx
  unsigned __int64 v126; // rsi
  unsigned __int64 v127; // rsi
  unsigned __int64 v128; // rsi
  unsigned __int64 v129; // rsi
  unsigned __int64 v130; // rsi
  unsigned __int64 v131; // rax
  char v132; // cl
  unsigned __int64 v133; // rdx
  unsigned __int64 v134; // rsi
  unsigned __int64 v135; // rsi
  unsigned __int64 v136; // rsi
  unsigned __int64 v137; // rsi
  unsigned __int64 v138; // rsi
  unsigned __int64 v139; // rax
  char v140; // dl
  unsigned __int64 v141; // rcx
  unsigned __int64 v142; // rsi
  unsigned __int64 v143; // rsi
  unsigned __int64 v144; // rsi
  unsigned __int64 v145; // rsi
  unsigned __int64 v146; // rsi
  unsigned __int64 v147; // rsi
  unsigned __int64 v148; // rsi
  unsigned __int64 v149; // rsi
  unsigned __int64 v150; // rsi
  unsigned __int64 v151; // rsi
  unsigned __int64 v152; // rax
  char v153; // dl
  unsigned __int64 v154; // rcx
  unsigned __int64 v155; // rsi
  unsigned __int64 v156; // rsi
  unsigned __int64 v157; // rsi
  unsigned __int64 v158; // rsi
  unsigned __int64 v159; // rsi
  unsigned __int64 v160; // rsi
  unsigned __int64 v161; // rsi
  unsigned __int64 v162; // rsi
  unsigned __int64 v163; // rsi
  unsigned __int64 v164; // rsi
  unsigned __int64 v165; // rax
  char v166; // cl
  unsigned __int64 v167; // rdx
  unsigned __int64 v168; // rsi
  unsigned __int64 v169; // rax
  char v170; // dl
  unsigned __int64 v171; // rcx
  unsigned __int64 v172; // rsi
  unsigned __int64 v173; // rsi
  unsigned __int64 v174; // rsi
  unsigned __int64 v175; // rsi
  unsigned __int64 v176; // rsi
  unsigned __int64 v177; // rsi
  unsigned __int64 v178; // rax
  char v179; // cl
  unsigned __int64 v180; // rdx
  unsigned __int64 v181; // rsi
  unsigned __int64 v182; // rsi
  const RBX::Reflection::ClassDescriptor *v183; // rbx
  RBX::Reflection::ClassDescriptor *v184; // rax
  bool v185; // cc
  RBX::Instance *v186; // rax
  __int64 v187; // rdi
  double v188; // xmm1_8
  double v190; // xmm1_8
  RBX::ContentProvider *v191; // rax
  int RequestQueueSize; // eax
  const RBX::Instance *v193; // rbx
  const RBX::Reflection::ClassDescriptor *v194; // r14
  RBX::Reflection::ClassDescriptor *v195; // rax
  _DWORD *v196; // r12
  const RBX::Instance *v197; // rax
  const RBX::Instance *v198; // rbx
  const RBX::Reflection::ClassDescriptor *v199; // r14
  RBX::Reflection::ClassDescriptor *v200; // rax
  const RBX::Instance *v201; // rbx
  const RBX::Reflection::ClassDescriptor *v202; // r14
  RBX::Reflection::ClassDescriptor *v203; // rax
  const RBX::Instance *v204; // rbx
  const RBX::Reflection::ClassDescriptor *v205; // r14
  RBX::Reflection::ClassDescriptor *v206; // rax
  const char *v207; // rdx
  const RBX::Instance *v208; // rbx
  const RBX::Reflection::ClassDescriptor *v209; // r14
  RBX::Reflection::ClassDescriptor *v210; // rax
  const RBX::Instance *v211; // rbx
  const RBX::Reflection::ClassDescriptor *v212; // r14
  RBX::Reflection::ClassDescriptor *v213; // rax
  const RBX::Instance *v214; // rbx
  const RBX::Reflection::ClassDescriptor *v215; // r14
  RBX::Reflection::ClassDescriptor *v216; // rax
  const RBX::Instance *v217; // rbx
  const RBX::Reflection::ClassDescriptor *v218; // r14
  RBX::Reflection::ClassDescriptor *v219; // rax
  const RBX::Instance *v220; // rbx
  const RBX::Reflection::ClassDescriptor *v221; // r14
  RBX::Reflection::ClassDescriptor *v222; // rax
  const RBX::Instance *v223; // rbx
  const RBX::Reflection::ClassDescriptor *v224; // r14
  RBX::Reflection::ClassDescriptor *v225; // rax
  float v226; // xmm2_4
  double v227; // xmm0_8
  float v228; // xmm3_4
  RBX::Instance *v229; // rbx
  const RBX::Reflection::ClassDescriptor *v230; // r14
  RBX::Reflection::ClassDescriptor *v231; // rax
  const RBX::Instance *v232; // rbx
  const RBX::Reflection::ClassDescriptor *v233; // r14
  RBX::Reflection::ClassDescriptor *v234; // rax
  const RBX::Instance *v235; // rbx
  const RBX::Reflection::ClassDescriptor *v236; // r14
  RBX::Reflection::ClassDescriptor *v237; // rax
  float v238; // xmm0_4
  float v239; // xmm2_4
  const RBX::Instance *v240; // rbx
  const RBX::Reflection::ClassDescriptor *v241; // r14
  RBX::Reflection::ClassDescriptor *v242; // rax
  const RBX::Instance *v243; // rbx
  const RBX::Reflection::ClassDescriptor *v244; // r14
  RBX::Reflection::ClassDescriptor *v245; // rax
  double v246; // xmm0_8
  double v247; // xmm0_8
  const RBX::Instance *v248; // rbx
  const RBX::Reflection::ClassDescriptor *v249; // r14
  RBX::Reflection::ClassDescriptor *v250; // rax
  const RBX::Instance *v251; // rbx
  const RBX::Reflection::ClassDescriptor *v252; // r14
  RBX::Reflection::ClassDescriptor *v253; // rax
  double v254; // xmm0_8
  RBX::Players *v255; // rax
  char **v256; // rdx
  char *v257; // rsi
  char *v258; // rdi
  unsigned __int64 v259; // rcx
  volatile signed __int32 *v260; // rbp
  unsigned __int64 v261; // rax
  __int64 v262; // rdx
  __m128 v263; // xmm0
  const RBX::Instance *v264; // rbx
  const RBX::Reflection::ClassDescriptor *v265; // r14
  RBX::Reflection::ClassDescriptor *v266; // rax
  unsigned int v267; // ecx
  unsigned int v268; // eax
  RBX::Instance *v269; // r14
  const RBX::Reflection::ClassDescriptor *v270; // rbx
  RBX::Reflection::ClassDescriptor *v271; // rax
  RBX::Instance *v272; // rbx
  const RBX::Reflection::ClassDescriptor *v273; // r14
  RBX::Reflection::ClassDescriptor *v274; // rax
  const RBX::Instance *v275; // rbx
  const RBX::Reflection::ClassDescriptor *v276; // r14
  RBX::Reflection::ClassDescriptor *v277; // rax
  const RBX::Instance *v278; // rbx
  const RBX::Reflection::ClassDescriptor *v279; // r14
  RBX::Reflection::ClassDescriptor *v280; // rax
  float v281; // xmm0_4
  float v282; // xmm2_4
  RBX::Instance *v283; // rbx
  const RBX::Reflection::ClassDescriptor *v284; // r14
  RBX::Reflection::ClassDescriptor *v285; // rax
  const RBX::Instance *v286; // rbx
  const RBX::Reflection::ClassDescriptor *v287; // r14
  RBX::Reflection::ClassDescriptor *v288; // rax
  const RBX::Reflection::ClassDescriptor *v289; // r14
  RBX::Reflection::ClassDescriptor *v290; // rax
  RBX::Instance *v291; // rbx
  const RBX::Reflection::ClassDescriptor *v292; // r14
  RBX::Reflection::ClassDescriptor *v293; // rax
  const RBX::Instance *v294; // rbx
  const RBX::Reflection::ClassDescriptor *v295; // r14
  RBX::Reflection::ClassDescriptor *v296; // rax
  const RBX::Instance *v297; // rbx
  const RBX::Reflection::ClassDescriptor *v298; // r14
  RBX::Reflection::ClassDescriptor *v299; // rax
  float v300; // xmm0_4
  float v301; // xmm2_4
  int v302; // ebx
  boost::shared_ptr<RBX::Instance>::element_type *v303; // rax
  _QWORD *v304; // rcx
  __int64 v305; // rax
  const RBX::Instance *v306; // rbx
  const RBX::Reflection::ClassDescriptor *v307; // r14
  RBX::Reflection::ClassDescriptor *v308; // rax
  const RBX::Instance *v309; // rbx
  const RBX::Reflection::ClassDescriptor *v310; // r14
  RBX::Reflection::ClassDescriptor *v311; // rax
  float v312; // xmm0_4
  float v313; // xmm0_4
  unsigned int NumContacts; // r12d
  unsigned int Metric; // r13d
  unsigned int v316; // ebx
  unsigned int v317; // ebp
  const RBX::Instance *v318; // rbx
  const RBX::Reflection::ClassDescriptor *v319; // r14
  RBX::Reflection::ClassDescriptor *v320; // rax
  unsigned int v321; // ecx
  unsigned int v322; // eax
  const RBX::Instance *v323; // rbx
  const RBX::Reflection::ClassDescriptor *v324; // r14
  RBX::Reflection::ClassDescriptor *v325; // rax
  RBX::IWorldStage::MetricType v326; // esi
  RBX::NetworkSettings *v327; // rax
  float FreeMemoryMBytes; // xmm0_4
  const RBX::Instance *v329; // rbx
  const RBX::Reflection::ClassDescriptor *v330; // r14
  RBX::Reflection::ClassDescriptor *v331; // rax
  unsigned int v332; // ecx
  unsigned int v333; // eax
  const RBX::Reflection::ClassDescriptor *v334; // rbx
  RBX::Reflection::ClassDescriptor *v335; // rax
  RBX::NetworkSettings *v336; // rax
  RBX::MemoryStats::MemoryLevel v337; // eax
  const RBX::Instance *v338; // rbx
  const RBX::Reflection::ClassDescriptor *v339; // r14
  RBX::Reflection::ClassDescriptor *v340; // rax
  const RBX::Instance *v341; // rbx
  const RBX::Reflection::ClassDescriptor *v342; // r14
  RBX::Reflection::ClassDescriptor *v343; // rax
  RBX::NetworkSettings *v344; // rax
  const RBX::Instance *v345; // rbx
  const RBX::Reflection::ClassDescriptor *v346; // r14
  RBX::Reflection::ClassDescriptor *v347; // rax
  const RBX::Instance *v348; // rbx
  const RBX::Reflection::ClassDescriptor *v349; // r14
  RBX::Reflection::ClassDescriptor *v350; // rax
  const RBX::Instance *v351; // rbx
  const RBX::Reflection::ClassDescriptor *v352; // r14
  RBX::Reflection::ClassDescriptor *v353; // rax
  unsigned int v354; // ecx
  unsigned int v355; // eax
  const RBX::Reflection::ClassDescriptor *v356; // rbx
  RBX::Reflection::ClassDescriptor *v357; // rax
  unsigned int v358; // r12d
  unsigned int v359; // r13d
  unsigned int v360; // r14d
  unsigned int v361; // ebp
  const RBX::Instance *v362; // rbx
  const RBX::Reflection::ClassDescriptor *v363; // r14
  RBX::Reflection::ClassDescriptor *v364; // rax
  const RBX::Instance *v365; // rbx
  const RBX::Reflection::ClassDescriptor *v366; // r14
  RBX::Reflection::ClassDescriptor *v367; // rax
  const RBX::Instance *v368; // rbx
  const RBX::Reflection::ClassDescriptor *v369; // r14
  RBX::Reflection::ClassDescriptor *v370; // rax
  const RBX::Instance *v371; // rbx
  const RBX::Reflection::ClassDescriptor *v372; // r14
  RBX::Reflection::ClassDescriptor *v373; // rax
  int v374; // eax
  const RBX::Instance *v375; // rbx
  const RBX::Reflection::ClassDescriptor *v376; // r14
  RBX::Reflection::ClassDescriptor *v377; // rax
  unsigned int v378; // ecx
  unsigned int v379; // eax
  const RBX::Reflection::ClassDescriptor *v380; // rbx
  RBX::Reflection::ClassDescriptor *v381; // rax
  const RBX::Kernel *v382; // rbx
  float v383; // xmm0_4
  char szText[24]; // [rsp+0h] [rbp-D8h] BYREF
  RBX::Instance *v385; // [rsp+18h] [rbp-C0h]
  _QWORD v386[4]; // [rsp+20h] [rbp-B8h] BYREF
  RBX::Instance *v387; // [rsp+40h] [rbp-98h]
  double v388; // [rsp+48h] [rbp-90h]
  __int128 v389; // [rsp+50h] [rbp-88h] BYREF
  void *v390; // [rsp+60h] [rbp-78h]
  double v391; // [rsp+68h] [rbp-70h]
  void *v392[4]; // [rsp+70h] [rbp-68h] BYREF
  double v393; // [rsp+90h] [rbp-48h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v394; // [rsp+98h] [rbp-40h] BYREF
  volatile signed __int32 *v395; // [rsp+A0h] [rbp-38h]

  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 792) + 472LL);
  if ( !(unsigned int)std::string::compare(a3, 0, 11, "RenderStats") )
    goto LABEL_315;
  if ( !(unsigned int)std::string::compare(a3, 0, 3, "FRM") )
    goto LABEL_317;
  v7 = (const RBX::ServiceProvider *)(a2 + 136);
  IsPresent = RBX::Network::Server::serverIsPresent((const RBX::Instance *)(a2 + 136), 1);
  if ( !(unsigned int)std::string::compare(a3, "PlacelauncherStats") )
  {
    if ( !IsPresent )
    {
      v85 = *(float *)(a2 + 2008);
      if ( v85 != -1.0 )
      {
        v388 = v85;
        v86 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *(double *)(a2 + 1376);
        RBX::format(this, "%.3f sec %.3f sec, %d", *(unsigned int *)(a2 + 2012), v388, v86);
        return this;
      }
LABEL_331:
      RBX::format(this, "Waiting...");
      return this;
    }
    goto LABEL_327;
  }
  v9 = (unsigned __int64)*a3 >> 1;
  v10 = *a3 & 1;
  v11 = *((_QWORD *)a3 + 1);
  v12 = v11;
  if ( !v10 )
    v12 = (unsigned __int64)*a3 >> 1;
  if ( v12 == 19 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "IPTypeAndDataCenter", 19) )
    {
      v11 = *((_QWORD *)a3 + 1);
      v10 = *a3 & 1;
      v9 = (unsigned __int64)*a3 >> 1;
      goto LABEL_9;
    }
    if ( IsPresent )
      goto LABEL_327;
    v87 = *(unsigned __int8 *)(a2 + 1400);
    if ( (v87 & 1) != 0 )
    {
      if ( !*(_QWORD *)(a2 + 1408) )
        goto LABEL_324;
    }
    else if ( !(v87 >> 1) )
    {
LABEL_324:
      RBX::SystemUtil::getNetworkType((RBX::SystemUtil *)szText);
      if ( (szText[0] & 1) != 0 )
        v88 = *(const char **)&szText[16];
      else
        v88 = &szText[1];
      RBX::format(this, "Waiting... %s", v88);
      goto LABEL_663;
    }
    v93 = "IPv6";
    if ( !*(_BYTE *)(a2 + 1972) )
      v93 = "IPv4";
    if ( (v87 & 1) != 0 )
      v94 = *(const char **)(a2 + 1416);
    else
      v94 = (const char *)(a2 + 1401);
    v99 = *(_DWORD *)(a2 + 1396);
    RBX::SystemUtil::getNetworkType((RBX::SystemUtil *)szText);
    if ( (szText[0] & 1) != 0 )
      v100 = *(const char **)&szText[16];
    else
      v100 = &szText[1];
    RBX::format(this, "%s, %s (ID: %d) %s", v93, v94, v99, v100);
    goto LABEL_663;
  }
LABEL_9:
  v13 = v11;
  if ( !v10 )
    v13 = v9;
  if ( v13 == 9 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "JoinStart", 9) )
    {
      v11 = *((_QWORD *)a3 + 1);
      v10 = *a3 & 1;
      v9 = (unsigned __int64)*a3 >> 1;
      goto LABEL_14;
    }
    if ( !IsPresent )
    {
      v90 = *(float *)(a2 + 1384);
      if ( v90 >= 0.0 )
      {
        v98 = v90;
        if ( *(_BYTE *)(a2 + 1132) )
        {
          RBX::format(this, "%.3f sec, join status: Joined");
        }
        else
        {
          if ( (*(_BYTE *)(a2 + 1984) & 1) != 0 )
            v108 = *(const char **)(a2 + 2000);
          else
            v108 = (const char *)(a2 + 1985);
          RBX::format(this, "%.3f sec, join status: %s", v98, v108);
        }
      }
      else
      {
        if ( (*(_BYTE *)(a2 + 1984) & 1) != 0 )
          v91 = *(const char **)(a2 + 2000);
        else
          v91 = (const char *)(a2 + 1985);
        RBX::format(this, "Waiting..., join status: %s", v91);
      }
      return this;
    }
LABEL_327:
    RBX::format(this, "This is a server");
    return this;
  }
LABEL_14:
  v14 = v11;
  if ( !v10 )
    v14 = v9;
  if ( v14 == 22 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "RakNetPasswordAccepted", 22) )
    {
      v89 = *(float *)(a2 + 1388);
      goto LABEL_330;
    }
    v11 = *((_QWORD *)a3 + 1);
    v10 = *a3 & 1;
    v9 = (unsigned __int64)*a3 >> 1;
  }
  if ( v10 )
    v9 = v11;
  if ( v9 == 32 && !(unsigned int)std::string::compare(a3, 0, -1, "FinishedReceivingInitialGameData", 32) )
  {
    v89 = *(float *)(a2 + 1392);
LABEL_330:
    if ( v89 >= 0.0 )
    {
      RBX::format(this, "%.3f sec");
      return this;
    }
    goto LABEL_331;
  }
  px = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>((const RBX::ServiceProvider *)(a2 + 136))->px;
  if ( !px )
    goto LABEL_45;
  *(_QWORD *)&szText[8] = 0;
  *(_QWORD *)&szText[16] = 0;
  szText[0] = 14;
  strcpy(&szText[1], "Network");
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(px, (const std::string *)szText);
  v17 = &ConstFirstChildByName->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
  if ( !ConstFirstChildByName )
    v17 = 0;
  RBX::shared_from_polymorphic_downcast<RBX::Stats::Item,RBX::Reflection::DescribedBase>(&v394, v17);
  *(_QWORD *)&v388 = a2 + 136;
  if ( (szText[0] & 1) != 0 )
    operator delete(*(void **)&szText[16]);
  v18 = 0;
  if ( !v394 )
    goto LABEL_40;
  v19 = v394[1].xmlId.px;
  if ( !v19 )
    goto LABEL_40;
  if ( (unsigned __int64)((__int64)(*((_QWORD *)v19 + 1) - *(_QWORD *)v19) >> 4) < 2 )
    goto LABEL_40;
  v20 = *(RBX::Instance **)(*(_QWORD *)v19 + 16LL);
  if ( *(double *)&v20 == 0.0 )
    goto LABEL_40;
  memset(szText, 0, sizeof(szText));
  strcpy(szText, "\nStats");
  v385 = v20;
  v21 = RBX::Instance::findConstFirstChildByName(v20, (const std::string *)szText);
  v22 = RBX::Instance::findConstFirstChildByName(v21, (const std::string *)a3);
  v23 = (double *)v22;
  if ( v22 )
  {
    descriptor = v22->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v23 = 0;
    if ( (szText[0] & 1) != 0 )
      goto LABEL_36;
  }
  else
  {
    v23 = 0;
    if ( (szText[0] & 1) != 0 )
LABEL_36:
      operator delete(*(void **)&szText[16]);
  }
  if ( v23 )
  {
    (*(void (__fastcall **)(double *))(*(_QWORD *)v23 + 304LL))(v23);
    RBX::format(this, "%.0f", v23[16]);
LABEL_39:
    v18 = 1;
    goto LABEL_40;
  }
  v109 = (unsigned __int64)*a3 >> 1;
  v110 = *a3 & 1;
  v111 = *((_QWORD *)a3 + 1);
  v112 = v111;
  if ( !v110 )
    v112 = (unsigned __int64)*a3 >> 1;
  if ( v112 == 10 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "RakNetPing", 10) )
    {
      memset(szText, 0, sizeof(szText));
      szText[0] = 8;
      strcpy(&szText[1], "Ping");
      v193 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v194 = v193->descriptor;
      v195 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v194 + 363) - (unsigned int)*((unsigned __int16 *)v195 + 363) > *((unsigned __int16 *)v195
                                                                                                 + 364) )
        v193 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v193->_vptr$EventSource + 38))(v193);
      std::string::basic_string(this, &v193[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>);
      goto LABEL_800;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  v113 = v111;
  if ( !v110 )
    v113 = v109;
  if ( v113 == 12 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "GeneralStats", 12) )
    {
      strcpy(&szText[9], "s");
      szText[11] = 0;
      *(_DWORD *)&szText[12] = 0;
      *(_QWORD *)&szText[16] = 0;
      szText[0] = 18;
      strcpy(&szText[1], "Send kB");
      v197 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v386[1] = 0;
      v386[2] = 0;
      LOBYTE(v386[0]) = 14;
      strcpy((char *)v386 + 1, "MtuSize");
      v198 = RBX::Instance::findConstFirstChildByName(v197, (const std::string *)v386);
      v199 = v198->descriptor;
      v200 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v199 + 363) - (unsigned int)*((unsigned __int16 *)v200 + 363) > *((unsigned __int16 *)v200
                                                                                                 + 364) )
        v198 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v198->_vptr$EventSource + 38))(v198);
      v387 = (RBX::Instance *)v198[1]._vptr$EventSource;
      BYTE9(v389) = 103;
      WORD5(v389) = 0;
      HIDWORD(v389) = 0;
      v390 = 0;
      LOBYTE(v389) = 18;
      strcpy((char *)&v389 + 1, "Data Pi");
      v201 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)&v389);
      v202 = v201->descriptor;
      v203 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v202 + 363) - (unsigned int)*((unsigned __int16 *)v203 + 363) > *((unsigned __int16 *)v203
                                                                                                 + 364) )
        v201 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v201->_vptr$EventSource + 38))(v201);
      v391 = *(double *)&v201[1]._vptr$EventSource;
      BYTE1(v392[2]) = 0;
      WORD1(v392[2]) = 0;
      HIDWORD(v392[2]) = 0;
      strcpy((char *)v392, " StreamingEnable");
      v204 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v392);
      v205 = v204->descriptor;
      v206 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v205 + 363) - (unsigned int)*((unsigned __int16 *)v206 + 363) > *((unsigned __int16 *)v206
                                                                                                 + 364) )
        v204 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v204->_vptr$EventSource + 38))(v204);
      v207 = "Off";
      if ( *(double *)&v204[1]._vptr$EventSource != 0.0 )
        v207 = "On";
      RBX::format(this, "%.0f, %.2fms, StreamingEnabled: %s", v207, *(double *)&v387, v391);
      goto LABEL_690;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  v114 = v111;
  if ( !v110 )
    v114 = v109;
  if ( v114 == 13 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutgoingStats", 13) )
    {
      strcpy(&szText[9], "s");
      szText[11] = 0;
      *(_DWORD *)&szText[12] = 0;
      *(_QWORD *)&szText[16] = 0;
      szText[0] = 18;
      strcpy(&szText[1], "Send kB");
      v208 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v209 = v208->descriptor;
      v210 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v209 + 363) - (unsigned int)*((unsigned __int16 *)v210 + 363) > *((unsigned __int16 *)v210
                                                                                                 + 364) )
        v208 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v208->_vptr$EventSource + 38))(v208);
      RBX::format(this, "%.2f", *(double *)&v208[1]._vptr$EventSource);
      goto LABEL_800;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  v115 = v111;
  if ( !v110 )
    v115 = v109;
  if ( v115 == 13 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "IncomingStats", 13) )
    {
      *(_WORD *)&szText[14] = 0;
      *(_QWORD *)&szText[16] = 0;
      szText[0] = 24;
      strcpy(&szText[1], "Receive kBps");
      v211 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v212 = v211->descriptor;
      v213 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v212 + 363) - (unsigned int)*((unsigned __int16 *)v213 + 363) > *((unsigned __int16 *)v213
                                                                                                 + 364) )
        v211 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v211->_vptr$EventSource + 38))(v211);
      v387 = (RBX::Instance *)v211[1]._vptr$EventSource;
      BYTE1(v386[2]) = 0;
      WORD1(v386[2]) = 0;
      HIDWORD(v386[2]) = 0;
      strcpy((char *)v386, " Received Packet");
      v214 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v386);
      v215 = v214->descriptor;
      v216 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v215 + 363) - (unsigned int)*((unsigned __int16 *)v216 + 363) > *((unsigned __int16 *)v216
                                                                                                 + 364) )
        v214 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v214->_vptr$EventSource + 38))(v214);
      v391 = *(double *)&v214[1]._vptr$EventSource;
      HIWORD(v389) = 0;
      v390 = 0;
      LOBYTE(v389) = 24;
      strcpy((char *)&v389 + 1, "Packet Queue");
      v217 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)&v389);
      v218 = v217->descriptor;
      v219 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v218 + 363) - (unsigned int)*((unsigned __int16 *)v219 + 363) > *((unsigned __int16 *)v219
                                                                                                 + 364) )
        v217 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v217->_vptr$EventSource + 38))(v217);
      RBX::format(this, "%.2f, %.2f, %.0f", *(double *)&v387, v391, *(double *)&v217[1]._vptr$EventSource);
      goto LABEL_706;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  v116 = v111;
  if ( !v110 )
    v116 = v109;
  if ( v116 == 6 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "InData", 6) )
    {
      szText[23] = 0;
      strcpy(szText, "*Received Data Packets");
      v220 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v221 = v220->descriptor;
      v222 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v221 + 363) - (unsigned int)*((unsigned __int16 *)v222 + 363) > *((unsigned __int16 *)v222
                                                                                                 + 364) )
        v220 = 0;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      (*((void (__fastcall **)(const RBX::Instance *))v220->_vptr$EventSource + 38))(v220);
      v385 = (RBX::Instance *)v220[1]._vptr$EventSource;
      memset(szText, 0, sizeof(szText));
      szText[0] = 8;
      strcpy(&szText[1], "Size");
      v223 = RBX::Instance::findConstFirstChildByName(v220, (const std::string *)szText);
      v224 = v223->descriptor;
      v225 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v224 + 363) - (unsigned int)*((unsigned __int16 *)v225 + 363) > *((unsigned __int16 *)v225
                                                                                                 + 364) )
        v223 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v223->_vptr$EventSource + 38))(v223);
      v226 = *(double *)&v385;
      v227 = *(double *)&v223[1]._vptr$EventSource;
      v228 = v227;
      if ( (szText[0] & 1) != 0 )
      {
        *(float *)&v385 = *(double *)&v385;
        *(float *)&v387 = v227;
        operator delete(*(void **)&szText[16]);
        v228 = *(float *)&v387;
        v226 = *(float *)&v385;
      }
      goto LABEL_749;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  v117 = v111;
  if ( !v110 )
    v117 = v109;
  if ( v117 == 9 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "InPhysics", 9) )
    {
      memset(szText, 0, sizeof(szText));
      *(_QWORD *)&szText[16] = operator new(0x20u);
      *(_OWORD *)szText = *(_OWORD *)&userJoinData.vtable;
      strcpy(*(char **)&szText[16], "Received Physics Packets");
      *(double *)&v229 = COERCE_DOUBLE(RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText));
      v230 = v229->descriptor;
      v231 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v230 + 363) - (unsigned int)*((unsigned __int16 *)v231 + 363) > *((unsigned __int16 *)v231
                                                                                                 + 364) )
        *(double *)&v229 = 0.0;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      (*((void (__fastcall **)(RBX::Instance *))v229->_vptr$EventSource + 38))(v229);
      v387 = (RBX::Instance *)v229[1]._vptr$EventSource;
      memset(szText, 0, sizeof(szText));
      szText[0] = 8;
      strcpy(&szText[1], "Size");
      v385 = v229;
      v232 = RBX::Instance::findConstFirstChildByName(v229, (const std::string *)szText);
      v233 = v232->descriptor;
      v234 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v233 + 363) - (unsigned int)*((unsigned __int16 *)v234 + 363) > *((unsigned __int16 *)v234
                                                                                                 + 364) )
        v232 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v232->_vptr$EventSource + 38))(v232);
      v391 = *(double *)&v232[1]._vptr$EventSource;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      *(_DWORD *)&szText[12] = 0;
      *(_QWORD *)&szText[16] = 0;
      szText[0] = 22;
      *(_QWORD *)&szText[1] = 0x2065676172657641LL;
      *(_DWORD *)&szText[9] = (_DWORD)&unk_67614C;
      v235 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v236 = v235->descriptor;
      v237 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v236 + 363) - (unsigned int)*((unsigned __int16 *)v237 + 363) > *((unsigned __int16 *)v237
                                                                                                 + 364) )
        v235 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v235->_vptr$EventSource + 38))(v235);
      v238 = *(double *)&v387;
      v239 = v391;
      RBX::format(
        this,
        "%.2f, %.2f, %.2fB, %.2f",
        (float)((float)(v238 * v239) / 1000.0),
        v238,
        v239,
        *(double *)&v235[1]._vptr$EventSource);
      goto LABEL_800;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  v118 = v111;
  if ( !v110 )
    v118 = v109;
  if ( v118 == 9 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "InTouches", 9) )
    {
      strcpy(szText, ",Received Touch Packets");
      v240 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v241 = v240->descriptor;
      v242 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v241 + 363) - (unsigned int)*((unsigned __int16 *)v242 + 363) > *((unsigned __int16 *)v242
                                                                                                 + 364) )
        v240 = 0;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      (*((void (__fastcall **)(const RBX::Instance *))v240->_vptr$EventSource + 38))(v240);
      v385 = (RBX::Instance *)v240[1]._vptr$EventSource;
      memset(szText, 0, sizeof(szText));
      szText[0] = 8;
      strcpy(&szText[1], "Size");
      v243 = RBX::Instance::findConstFirstChildByName(v240, (const std::string *)szText);
      v244 = v243->descriptor;
      v245 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v244 + 363) - (unsigned int)*((unsigned __int16 *)v245 + 363) > *((unsigned __int16 *)v245
                                                                                                 + 364) )
        v243 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v243->_vptr$EventSource + 38))(v243);
      v226 = *(double *)&v385;
      v246 = *(double *)&v243[1]._vptr$EventSource;
      v228 = v246;
      if ( (szText[0] & 1) != 0 )
      {
        *(float *)&v385 = *(double *)&v385;
        *(float *)&v387 = v246;
        operator delete(*(void **)&szText[16]);
        v228 = *(float *)&v387;
        v226 = *(float *)&v385;
      }
      goto LABEL_749;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  v119 = v111;
  if ( !v110 )
    v119 = v109;
  if ( v119 == 10 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "InClusters", 10) )
    {
      v111 = *((_QWORD *)a3 + 1);
      v110 = *a3 & 1;
      v109 = (unsigned __int64)*a3 >> 1;
      goto LABEL_411;
    }
    memset(szText, 0, sizeof(szText));
    *(_QWORD *)&szText[16] = operator new(0x20u);
    *(_OWORD *)szText = *(_OWORD *)&userJoinData.vtable;
    strcpy(*(char **)&szText[16], "Received Cluster Packets");
    v248 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
    v249 = v248->descriptor;
    v250 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v249 + 363) - (unsigned int)*((unsigned __int16 *)v250 + 363) > *((unsigned __int16 *)v250
                                                                                               + 364) )
      v248 = 0;
    if ( (szText[0] & 1) != 0 )
      operator delete(*(void **)&szText[16]);
    (*((void (__fastcall **)(const RBX::Instance *))v248->_vptr$EventSource + 38))(v248);
    v385 = (RBX::Instance *)v248[1]._vptr$EventSource;
    memset(szText, 0, sizeof(szText));
    szText[0] = 8;
    strcpy(&szText[1], "Size");
    v251 = RBX::Instance::findConstFirstChildByName(v248, (const std::string *)szText);
    v252 = v251->descriptor;
    v253 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v252 + 363) - (unsigned int)*((unsigned __int16 *)v253 + 363) > *((unsigned __int16 *)v253
                                                                                               + 364) )
      v251 = 0;
    (*((void (__fastcall **)(const RBX::Instance *))v251->_vptr$EventSource + 38))(v251);
    v226 = *(double *)&v385;
    v254 = *(double *)&v251[1]._vptr$EventSource;
    v228 = v254;
    if ( (szText[0] & 1) != 0 )
    {
      *(float *)&v385 = *(double *)&v385;
      *(float *)&v387 = v254;
      operator delete(*(void **)&szText[16]);
      v228 = *(float *)&v387;
      v226 = *(float *)&v385;
    }
LABEL_749:
    RBX::format(this, "%.2f, %.2f, %.2fB", (float)((float)(v226 * v228) / 1000.0), v226, v228);
    goto LABEL_39;
  }
LABEL_411:
  v120 = v111;
  if ( !v110 )
    v120 = v109;
  if ( v120 == 10 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutPhysics", 10) )
    {
      strcpy(&szText[17], "kets");
      *(_WORD *)&szText[22] = 0;
      strcpy(szText, "(Sent Physics Pa");
      *(double *)&v272 = COERCE_DOUBLE(RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText));
      v273 = v272->descriptor;
      v274 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v273 + 363) - (unsigned int)*((unsigned __int16 *)v274 + 363) > *((unsigned __int16 *)v274
                                                                                                 + 364) )
        *(double *)&v272 = 0.0;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      (*((void (__fastcall **)(RBX::Instance *))v272->_vptr$EventSource + 38))(v272);
      v387 = (RBX::Instance *)v272[1]._vptr$EventSource;
      memset(szText, 0, sizeof(szText));
      szText[0] = 8;
      strcpy(&szText[1], "Size");
      v385 = v272;
      v275 = RBX::Instance::findConstFirstChildByName(v272, (const std::string *)szText);
      v276 = v275->descriptor;
      v277 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v276 + 363) - (unsigned int)*((unsigned __int16 *)v277 + 363) > *((unsigned __int16 *)v277
                                                                                                 + 364) )
        v275 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v275->_vptr$EventSource + 38))(v275);
      v391 = *(double *)&v275[1]._vptr$EventSource;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      szText[9] = 0;
      *(_WORD *)&szText[10] = 0;
      *(_DWORD *)&szText[12] = 0;
      *(_QWORD *)&szText[16] = 0;
      szText[0] = 16;
      strcpy(&szText[1], "Throttl");
      v278 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v279 = v278->descriptor;
      v280 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v279 + 363) - (unsigned int)*((unsigned __int16 *)v280 + 363) > *((unsigned __int16 *)v280
                                                                                                 + 364) )
        v278 = 0;
      goto LABEL_775;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  v121 = v111;
  if ( !v110 )
    v121 = v109;
  if ( v121 == 7 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "OutData", 7) )
    {
      v111 = *((_QWORD *)a3 + 1);
      v110 = *a3 & 1;
      v109 = (unsigned __int64)*a3 >> 1;
      goto LABEL_421;
    }
    strcpy(&szText[17], "s");
    szText[19] = 0;
    *(_DWORD *)&szText[20] = 0;
    strcpy(szText, "\"Sent Data Packe");
    *(double *)&v283 = COERCE_DOUBLE(RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText));
    v284 = v283->descriptor;
    v285 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v284 + 363) - (unsigned int)*((unsigned __int16 *)v285 + 363) > *((unsigned __int16 *)v285
                                                                                               + 364) )
      *(double *)&v283 = 0.0;
    if ( (szText[0] & 1) != 0 )
      operator delete(*(void **)&szText[16]);
    (*((void (__fastcall **)(RBX::Instance *))v283->_vptr$EventSource + 38))(v283);
    v387 = (RBX::Instance *)v283[1]._vptr$EventSource;
    memset(szText, 0, sizeof(szText));
    szText[0] = 8;
    strcpy(&szText[1], "Size");
    v385 = v283;
    v286 = RBX::Instance::findConstFirstChildByName(v283, (const std::string *)szText);
    v287 = v286->descriptor;
    v288 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v287 + 363) - (unsigned int)*((unsigned __int16 *)v288 + 363) > *((unsigned __int16 *)v288
                                                                                               + 364) )
      v286 = 0;
    (*((void (__fastcall **)(const RBX::Instance *))v286->_vptr$EventSource + 38))(v286);
    v391 = *(double *)&v286[1]._vptr$EventSource;
    if ( (szText[0] & 1) != 0 )
      operator delete(*(void **)&szText[16]);
    szText[9] = 0;
    *(_WORD *)&szText[10] = 0;
    *(_DWORD *)&szText[12] = 0;
    *(_QWORD *)&szText[16] = 0;
    szText[0] = 16;
    strcpy(&szText[1], "Throttl");
    v278 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
    v289 = v278->descriptor;
    v290 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v289 + 363) - (unsigned int)*((unsigned __int16 *)v290 + 363) > *((unsigned __int16 *)v290
                                                                                               + 364) )
      v278 = 0;
LABEL_775:
    (*((void (__fastcall **)(const RBX::Instance *))v278->_vptr$EventSource + 38))(v278);
    v281 = *(double *)&v387;
    v282 = v391;
    RBX::format(
      this,
      "%.2f, %.2f, %.2fB, %.2f%%",
      (float)((float)(v281 * v282) / 1000.0),
      v281,
      v282,
      *(double *)&v278[1]._vptr$EventSource);
    goto LABEL_800;
  }
LABEL_421:
  v122 = v111;
  if ( !v110 )
    v122 = v109;
  if ( v122 == 10 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutTouches", 10) )
    {
      szText[17] = 0;
      *(_WORD *)&szText[18] = 0;
      *(_DWORD *)&szText[20] = 0;
      strcpy(szText, " SentTouchPacket");
      *(double *)&v291 = COERCE_DOUBLE(RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText));
      v292 = v291->descriptor;
      v293 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v292 + 363) - (unsigned int)*((unsigned __int16 *)v293 + 363) > *((unsigned __int16 *)v293
                                                                                                 + 364) )
        *(double *)&v291 = 0.0;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      (*((void (__fastcall **)(RBX::Instance *))v291->_vptr$EventSource + 38))(v291);
      v387 = (RBX::Instance *)v291[1]._vptr$EventSource;
      memset(szText, 0, sizeof(szText));
      szText[0] = 8;
      strcpy(&szText[1], "Size");
      v385 = v291;
      v294 = RBX::Instance::findConstFirstChildByName(v291, (const std::string *)szText);
      v295 = v294->descriptor;
      v296 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v295 + 363) - (unsigned int)*((unsigned __int16 *)v296 + 363) > *((unsigned __int16 *)v296
                                                                                                 + 364) )
        v294 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v294->_vptr$EventSource + 38))(v294);
      v391 = *(double *)&v294[1]._vptr$EventSource;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      *(_QWORD *)&szText[16] = 0;
      szText[0] = 28;
      strcpy(&szText[1], "WaitingTouches");
      v297 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v298 = v297->descriptor;
      v299 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v298 + 363) - (unsigned int)*((unsigned __int16 *)v299 + 363) > *((unsigned __int16 *)v299
                                                                                                 + 364) )
        v297 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v297->_vptr$EventSource + 38))(v297);
      v300 = *(double *)&v387;
      v301 = v391;
      RBX::format(
        this,
        "%.2f, %.2f, %.2fB, %.0f",
        (float)((float)(v300 * v301) / 1000.0),
        v300,
        v301,
        *(double *)&v297[1]._vptr$EventSource);
      goto LABEL_800;
    }
    v111 = *((_QWORD *)a3 + 1);
    v110 = *a3 & 1;
    v109 = (unsigned __int64)*a3 >> 1;
  }
  if ( v110 )
    v109 = v111;
  if ( v109 == 11 && !(unsigned int)std::string::compare(a3, 0, -1, "OutClusters", 11) )
  {
    strcpy(&szText[17], "kets");
    *(_WORD *)&szText[22] = 0;
    strcpy(szText, "(Sent Cluster Pa");
    v306 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
    v307 = v306->descriptor;
    v308 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v307 + 363) - (unsigned int)*((unsigned __int16 *)v308 + 363) > *((unsigned __int16 *)v308
                                                                                               + 364) )
      v306 = 0;
    if ( (szText[0] & 1) != 0 )
      operator delete(*(void **)&szText[16]);
    (*((void (__fastcall **)(const RBX::Instance *))v306->_vptr$EventSource + 38))(v306);
    v385 = (RBX::Instance *)v306[1]._vptr$EventSource;
    memset(szText, 0, sizeof(szText));
    szText[0] = 8;
    strcpy(&szText[1], "Size");
    v309 = RBX::Instance::findConstFirstChildByName(v306, (const std::string *)szText);
    v310 = v309->descriptor;
    v311 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v310 + 363) - (unsigned int)*((unsigned __int16 *)v311 + 363) > *((unsigned __int16 *)v311
                                                                                               + 364) )
      v309 = 0;
    (*((void (__fastcall **)(const RBX::Instance *))v309->_vptr$EventSource + 38))(v309);
    v312 = *(double *)&v385;
    *(float *)&v385 = v312;
    v313 = *(double *)&v309[1]._vptr$EventSource;
    *(float *)&v387 = v313;
    if ( (szText[0] & 1) != 0 )
      operator delete(*(void **)&szText[16]);
    RBX::format(
      this,
      "%.2f, %.2f, %.2fB",
      (float)((float)(*(float *)&v385 * *(float *)&v387) / 1000.0),
      *(float *)&v385,
      *(float *)&v387);
    goto LABEL_39;
  }
  if ( stru_29FD648.value )
  {
    v123 = (unsigned __int64)*a3 >> 1;
    v124 = *a3 & 1;
    v125 = *((_QWORD *)a3 + 1);
    v126 = v125;
    if ( !v124 )
      v126 = (unsigned __int64)*a3 >> 1;
    if ( v126 == 18 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "InPhysicsCharacter", 18) )
        goto LABEL_758;
      v125 = *((_QWORD *)a3 + 1);
      v124 = *a3 & 1;
      v123 = (unsigned __int64)*a3 >> 1;
    }
    v127 = v125;
    if ( !v124 )
      v127 = v123;
    if ( v127 == 18 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "InPhysicsMechanism", 18) )
        goto LABEL_758;
      v125 = *((_QWORD *)a3 + 1);
      v124 = *a3 & 1;
      v123 = (unsigned __int64)*a3 >> 1;
    }
    v128 = v125;
    if ( !v124 )
      v128 = v123;
    if ( v128 == 19 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "InPhysicsCFrameOnly", 19) )
        goto LABEL_758;
      v125 = *((_QWORD *)a3 + 1);
      v124 = *a3 & 1;
      v123 = (unsigned __int64)*a3 >> 1;
    }
    v129 = v125;
    if ( !v124 )
      v129 = v123;
    if ( v129 == 20 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "InPhysicsTranslation", 20) )
        goto LABEL_758;
      v125 = *((_QWORD *)a3 + 1);
      v124 = *a3 & 1;
      v123 = (unsigned __int64)*a3 >> 1;
    }
    v130 = v125;
    if ( !v124 )
      v130 = v123;
    if ( v130 == 17 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "InPhysicsRotation", 17) )
        goto LABEL_758;
      v125 = *((_QWORD *)a3 + 1);
      v124 = *a3 & 1;
      v123 = (unsigned __int64)*a3 >> 1;
    }
    if ( v124 )
      v123 = v125;
    if ( v123 != 17 || (unsigned int)std::string::compare(a3, 0, -1, "InPhysicsVelocity", 17) )
    {
      if ( !stru_29FD648.value )
        goto LABEL_600;
      v131 = (unsigned __int64)*a3 >> 1;
      v132 = *a3 & 1;
      v133 = *((_QWORD *)a3 + 1);
      v134 = v133;
      if ( !v132 )
        v134 = (unsigned __int64)*a3 >> 1;
      if ( v134 == 19 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutPhysicsCharacter", 19) )
          goto LABEL_831;
        v133 = *((_QWORD *)a3 + 1);
        v132 = *a3 & 1;
        v131 = (unsigned __int64)*a3 >> 1;
      }
      v135 = v133;
      if ( !v132 )
        v135 = v131;
      if ( v135 == 19 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutPhysicsMechanism", 19) )
          goto LABEL_831;
        v133 = *((_QWORD *)a3 + 1);
        v132 = *a3 & 1;
        v131 = (unsigned __int64)*a3 >> 1;
      }
      v136 = v133;
      if ( !v132 )
        v136 = v131;
      if ( v136 == 20 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutPhysicsCFrameOnly", 20) )
          goto LABEL_831;
        v133 = *((_QWORD *)a3 + 1);
        v132 = *a3 & 1;
        v131 = (unsigned __int64)*a3 >> 1;
      }
      v137 = v133;
      if ( !v132 )
        v137 = v131;
      if ( v137 == 21 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutPhysicsTranslation", 21) )
          goto LABEL_831;
        v133 = *((_QWORD *)a3 + 1);
        v132 = *a3 & 1;
        v131 = (unsigned __int64)*a3 >> 1;
      }
      v138 = v133;
      if ( !v132 )
        v138 = v131;
      if ( v138 != 18 )
      {
LABEL_486:
        if ( v132 )
          v131 = v133;
        if ( v131 != 18 || (unsigned int)std::string::compare(a3, 0, -1, "OutPhysicsVelocity", 18) )
        {
          if ( !stru_29FD648.value )
            goto LABEL_600;
          v139 = (unsigned __int64)*a3 >> 1;
          v140 = *a3 & 1;
          v141 = *((_QWORD *)a3 + 1);
          v142 = v141;
          if ( !v140 )
            v142 = (unsigned __int64)*a3 >> 1;
          if ( v142 == 17 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataInstanceNew", 17) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v143 = v141;
          if ( !v140 )
            v143 = v139;
          if ( v143 == 20 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataInstanceDelete", 20) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v144 = v141;
          if ( !v140 )
            v144 = v139;
          if ( v144 == 10 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataPing", 10) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v145 = v141;
          if ( !v140 )
            v145 = v139;
          if ( v145 == 10 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataData", 10) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v146 = v141;
          if ( !v140 )
            v146 = v139;
          if ( v146 == 14 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataBehavior", 14) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v147 = v141;
          if ( !v140 )
            v147 = v139;
          if ( v147 == 11 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataState", 11) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v148 = v141;
          if ( !v140 )
            v148 = v139;
          if ( v148 == 16 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataAppearance", 16) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v149 = v141;
          if ( !v140 )
            v149 = v139;
          if ( v149 == 10 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataTeam", 10) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v150 = v141;
          if ( !v140 )
            v150 = v139;
          if ( v150 == 11 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "InDataVideo", 11) )
              goto LABEL_872;
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
          }
          v151 = v141;
          if ( !v140 )
            v151 = v139;
          if ( v151 != 13 )
          {
LABEL_541:
            if ( v140 )
              v139 = v141;
            if ( v139 != 12 || (unsigned int)std::string::compare(a3, 0, -1, "InDataEvents", 12) )
            {
              if ( !stru_29FD648.value )
                goto LABEL_600;
              v152 = (unsigned __int64)*a3 >> 1;
              v153 = *a3 & 1;
              v154 = *((_QWORD *)a3 + 1);
              v155 = v154;
              if ( !v153 )
                v155 = (unsigned __int64)*a3 >> 1;
              if ( v155 == 18 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataInstanceNew", 18) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v156 = v154;
              if ( !v153 )
                v156 = v152;
              if ( v156 == 21 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataInstanceDelete", 21) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v157 = v154;
              if ( !v153 )
                v157 = v152;
              if ( v157 == 11 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataPing", 11) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v158 = v154;
              if ( !v153 )
                v158 = v152;
              if ( v158 == 11 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataData", 11) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v159 = v154;
              if ( !v153 )
                v159 = v152;
              if ( v159 == 15 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataBehavior", 15) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v160 = v154;
              if ( !v153 )
                v160 = v152;
              if ( v160 == 12 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataState", 12) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v161 = v154;
              if ( !v153 )
                v161 = v152;
              if ( v161 == 17 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataAppearance", 17) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v162 = v154;
              if ( !v153 )
                v162 = v152;
              if ( v162 == 11 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataTeam", 11) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v163 = v154;
              if ( !v153 )
                v163 = v152;
              if ( v163 == 12 )
              {
                if ( !(unsigned int)std::string::compare(a3, 0, -1, "OutDataVideo", 12) )
                  goto LABEL_904;
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
              }
              v164 = v154;
              if ( !v153 )
                v164 = v152;
              if ( v164 != 14 )
              {
LABEL_596:
                if ( v153 )
                  v152 = v154;
                if ( v152 != 13 || (unsigned int)std::string::compare(a3, 0, -1, "OutDataEvents", 13) )
                  goto LABEL_600;
                goto LABEL_904;
              }
              if ( (unsigned int)std::string::compare(a3, 0, -1, "OutDataControl", 14) )
              {
                v154 = *((_QWORD *)a3 + 1);
                v153 = *a3 & 1;
                v152 = (unsigned __int64)*a3 >> 1;
                goto LABEL_596;
              }
LABEL_904:
              std::string::basic_string(szText, a3, 7, -1, a3);
              BYTE1(v386[2]) = 0;
              WORD1(v386[2]) = 0;
              HIDWORD(v386[2]) = 0;
              LOBYTE(v386[0]) = 30;
              strcpy((char *)v386 + 1, "Send Data Types");
              v375 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v386);
              v376 = v375->descriptor;
              v377 = Class_getDescriptorPtr(0);
              v378 = *((unsigned __int16 *)v376 + 363) - *((unsigned __int16 *)v377 + 363);
              v379 = *((unsigned __int16 *)v377 + 364);
              if ( v378 > v379 )
                v375 = 0;
              if ( (v386[0] & 1) != 0 )
                operator delete((void *)v386[2]);
              LOBYTE(v379) = 1;
              LODWORD(v385) = v379;
              if ( !v375 )
                goto LABEL_839;
              v269 = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v375, (const std::string *)szText);
              v380 = v269->descriptor;
              v381 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v380 + 363) - (unsigned int)*((unsigned __int16 *)v381 + 363) > *((unsigned __int16 *)v381 + 364) )
                goto LABEL_839;
              goto LABEL_837;
            }
            goto LABEL_872;
          }
          if ( (unsigned int)std::string::compare(a3, 0, -1, "InDataControl", 13) )
          {
            v141 = *((_QWORD *)a3 + 1);
            v140 = *a3 & 1;
            v139 = (unsigned __int64)*a3 >> 1;
            goto LABEL_541;
          }
LABEL_872:
          std::string::basic_string(szText, a3, 6, -1, a3);
          strcpy((char *)&v386[2] + 1, "pes");
          BYTE5(v386[2]) = 0;
          HIWORD(v386[2]) = 0;
          strcpy((char *)v386, "&Received Data T");
          v351 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v386);
          v352 = v351->descriptor;
          v353 = Class_getDescriptorPtr(0);
          v354 = *((unsigned __int16 *)v352 + 363) - *((unsigned __int16 *)v353 + 363);
          v355 = *((unsigned __int16 *)v353 + 364);
          if ( v354 > v355 )
            v351 = 0;
          if ( (v386[0] & 1) != 0 )
            operator delete((void *)v386[2]);
          LOBYTE(v355) = 1;
          LODWORD(v385) = v355;
          if ( !v351 )
            goto LABEL_839;
          v269 = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v351, (const std::string *)szText);
          v356 = v269->descriptor;
          v357 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v356 + 363) - (unsigned int)*((unsigned __int16 *)v357 + 363) > *((unsigned __int16 *)v357 + 364) )
            goto LABEL_839;
          goto LABEL_837;
        }
        goto LABEL_831;
      }
      if ( (unsigned int)std::string::compare(a3, 0, -1, "OutPhysicsRotation", 18) )
      {
        v133 = *((_QWORD *)a3 + 1);
        v132 = *a3 & 1;
        v131 = (unsigned __int64)*a3 >> 1;
        goto LABEL_486;
      }
LABEL_831:
      std::string::basic_string(szText, a3, 10, -1, a3);
      BYTE1(v386[2]) = 115;
      WORD1(v386[2]) = 0;
      HIDWORD(v386[2]) = 0;
      strcpy((char *)v386, "\"OutPhysicsDetai");
      v329 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v386);
      v330 = v329->descriptor;
      v331 = Class_getDescriptorPtr(0);
      v332 = *((unsigned __int16 *)v330 + 363) - *((unsigned __int16 *)v331 + 363);
      v333 = *((unsigned __int16 *)v331 + 364);
      if ( v332 > v333 )
        v329 = 0;
      if ( (v386[0] & 1) != 0 )
        operator delete((void *)v386[2]);
      LOBYTE(v333) = 1;
      LODWORD(v385) = v333;
      if ( !v329 )
        goto LABEL_839;
      v269 = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v329, (const std::string *)szText);
      v334 = v269->descriptor;
      v335 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v334 + 363) - (unsigned int)*((unsigned __int16 *)v335 + 363) > *((unsigned __int16 *)v335
                                                                                                 + 364) )
        goto LABEL_839;
      goto LABEL_837;
    }
LABEL_758:
    std::string::basic_string(szText, a3, 9, -1, a3);
    BYTE1(v386[2]) = 0;
    WORD1(v386[2]) = 0;
    HIDWORD(v386[2]) = 0;
    strcpy((char *)v386, " InPhysicsDetail");
    v264 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v386);
    v265 = v264->descriptor;
    v266 = Class_getDescriptorPtr(0);
    v267 = *((unsigned __int16 *)v265 + 363) - *((unsigned __int16 *)v266 + 363);
    v268 = *((unsigned __int16 *)v266 + 364);
    if ( v267 > v268 )
      v264 = 0;
    if ( (v386[0] & 1) != 0 )
      operator delete((void *)v386[2]);
    LOBYTE(v268) = 1;
    LODWORD(v385) = v268;
    if ( !v264 )
      goto LABEL_839;
    v269 = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v264, (const std::string *)szText);
    v270 = v269->descriptor;
    v271 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v270 + 363) - (unsigned int)*((unsigned __int16 *)v271 + 363) > *((unsigned __int16 *)v271
                                                                                               + 364) )
      goto LABEL_839;
LABEL_837:
    RBX::formatPacketMetrics(this, (RBX::Stats::Item *)v269);
    goto LABEL_838;
  }
LABEL_600:
  v165 = (unsigned __int64)*a3 >> 1;
  v166 = *a3 & 1;
  v167 = *((_QWORD *)a3 + 1);
  v168 = v167;
  if ( !v166 )
    v168 = (unsigned __int64)*a3 >> 1;
  if ( v168 == 10 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "FreeMemory", 10) )
    {
      v327 = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
      FreeMemoryMBytes = RBX::NetworkSettings::getFreeMemoryMBytes(v327);
      RBX::format(this, "%.2fMB", FreeMemoryMBytes);
      goto LABEL_39;
    }
    v167 = *((_QWORD *)a3 + 1);
    v166 = *a3 & 1;
    v165 = (unsigned __int64)*a3 >> 1;
  }
  if ( v166 )
    v165 = v167;
  if ( v165 == 11 && !(unsigned int)std::string::compare(a3, 0, -1, "MemoryLevel", 11) )
  {
    if ( stru_2A14BD0.value )
    {
      v336 = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
      v337 = RBX::MemoryStats::slowCheckMemoryLevel((__int64)*((int *)v336 + 78) << 20);
    }
    else
    {
      v344 = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
      v337 = RBX::MemoryStats::slowCheckMemoryLevel_deprecated((__int64)*((int *)v344 + 78) << 20);
    }
    RBX::format(this, "%d", v337);
    goto LABEL_39;
  }
  if ( stru_29FD648.value )
  {
    v169 = (unsigned __int64)*a3 >> 1;
    v170 = *a3 & 1;
    v171 = *((_QWORD *)a3 + 1);
    v172 = v171;
    if ( !v170 )
      v172 = (unsigned __int64)*a3 >> 1;
    if ( v172 == 27 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "StreamingAvgReadTimePerItem", 27) )
        goto LABEL_818;
      v171 = *((_QWORD *)a3 + 1);
      v170 = *a3 & 1;
      v169 = (unsigned __int64)*a3 >> 1;
    }
    v173 = v171;
    if ( !v170 )
      v173 = v169;
    if ( v173 == 28 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "StreamingAvgInstancesPerItem", 28) )
        goto LABEL_818;
      v171 = *((_QWORD *)a3 + 1);
      v170 = *a3 & 1;
      v169 = (unsigned __int64)*a3 >> 1;
    }
    v174 = v171;
    if ( !v170 )
      v174 = v169;
    if ( v174 == 29 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "StreamingRequestedInstanceAvg", 29) )
        goto LABEL_818;
      v171 = *((_QWORD *)a3 + 1);
      v170 = *a3 & 1;
      v169 = (unsigned __int64)*a3 >> 1;
    }
    v175 = v171;
    if ( !v170 )
      v175 = v169;
    if ( v175 == 28 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "StreamingPendingRequestCount", 28) )
        goto LABEL_818;
      v171 = *((_QWORD *)a3 + 1);
      v170 = *a3 & 1;
      v169 = (unsigned __int64)*a3 >> 1;
    }
    v176 = v171;
    if ( !v170 )
      v176 = v169;
    if ( v176 == 23 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "StreamingNumRegionsToGC", 23) )
        goto LABEL_818;
      v171 = *((_QWORD *)a3 + 1);
      v170 = *a3 & 1;
      v169 = (unsigned __int64)*a3 >> 1;
    }
    v177 = v171;
    if ( !v170 )
      v177 = v169;
    if ( v177 == 19 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "StreamingGCDistance", 19) )
        goto LABEL_818;
      v171 = *((_QWORD *)a3 + 1);
      v170 = *a3 & 1;
      v169 = (unsigned __int64)*a3 >> 1;
    }
    if ( v170 )
      v169 = v171;
    if ( v169 != 19 || (unsigned int)std::string::compare(a3, 0, -1, "StreamingNumRegions", 19) )
      goto LABEL_644;
LABEL_818:
    std::string::basic_string(szText, a3, 9, -1, a3);
    strcpy((char *)&v386[2] + 1, "Data");
    HIWORD(v386[2]) = 0;
    strcpy((char *)v386, "(Received Stream");
    v318 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v386);
    v319 = v318->descriptor;
    v320 = Class_getDescriptorPtr(0);
    v321 = *((unsigned __int16 *)v319 + 363) - *((unsigned __int16 *)v320 + 363);
    v322 = *((unsigned __int16 *)v320 + 364);
    if ( v321 > v322 )
      v318 = 0;
    if ( (v386[0] & 1) != 0 )
      operator delete((void *)v386[2]);
    LOBYTE(v322) = 1;
    LODWORD(v385) = v322;
    if ( v318 )
    {
      v323 = RBX::Instance::findConstFirstChildByName(v318, (const std::string *)szText);
      v324 = v323->descriptor;
      v325 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v324 + 363) - (unsigned int)*((unsigned __int16 *)v325 + 363) <= *((unsigned __int16 *)v325
                                                                                                  + 364) )
      {
        (*((void (__fastcall **)(const RBX::Instance *))v323->_vptr$EventSource + 38))(v323);
        RBX::format(this, "%.2f", *(double *)&v323[1]._vptr$EventSource);
LABEL_838:
        LODWORD(v385) = 0;
      }
    }
LABEL_839:
    if ( (szText[0] & 1) != 0 )
      operator delete(*(void **)&szText[16]);
    v18 = 0;
    if ( !(_BYTE)v385 )
      goto LABEL_39;
    goto LABEL_40;
  }
LABEL_644:
  v178 = (unsigned __int64)*a3 >> 1;
  v179 = *a3 & 1;
  v180 = *((_QWORD *)a3 + 1);
  v181 = v180;
  if ( !v179 )
    v181 = (unsigned __int64)*a3 >> 1;
  if ( v181 == 14 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "TotalDataStats", 14) )
    {
      szText[15] = 0;
      *(_QWORD *)&szText[16] = 0;
      szText[0] = 26;
      strcpy(&szText[1], "TotalInDataBW");
      v338 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v339 = v338->descriptor;
      v340 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v339 + 363) - (unsigned int)*((unsigned __int16 *)v340 + 363) > *((unsigned __int16 *)v340
                                                                                                 + 364) )
        v338 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v338->_vptr$EventSource + 38))(v338);
      v387 = (RBX::Instance *)v338[1]._vptr$EventSource;
      v386[2] = 0;
      LOBYTE(v386[0]) = 28;
      strcpy((char *)v386 + 1, "TotalOutDataBW");
      v341 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v386);
      v342 = v341->descriptor;
      v343 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v342 + 363) - (unsigned int)*((unsigned __int16 *)v343 + 363) > *((unsigned __int16 *)v343
                                                                                                 + 364) )
        v341 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v341->_vptr$EventSource + 38))(v341);
      RBX::format(
        this,
        "%.2f KBps IN, %.2f KBps OUT",
        *(double *)&v387 * 0.0009765625,
        *(double *)&v341[1]._vptr$EventSource * 0.0009765625);
      goto LABEL_708;
    }
    v180 = *((_QWORD *)a3 + 1);
    v179 = *a3 & 1;
    v178 = (unsigned __int64)*a3 >> 1;
  }
  v182 = v180;
  if ( !v179 )
    v182 = v178;
  if ( v182 == 15 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "TotalRakIOStats", 15) )
    {
      v180 = *((_QWORD *)a3 + 1);
      v179 = *a3 & 1;
      v178 = (unsigned __int64)*a3 >> 1;
      goto LABEL_654;
    }
    *(_DWORD *)&szText[12] = 0;
    *(_QWORD *)&szText[16] = 0;
    szText[0] = 20;
    strcpy(&szText[1], "TotalRakIn");
    v345 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
    v346 = v345->descriptor;
    v347 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v346 + 363) - (unsigned int)*((unsigned __int16 *)v347 + 363) > *((unsigned __int16 *)v347
                                                                                               + 364) )
      v345 = 0;
    (*((void (__fastcall **)(const RBX::Instance *))v345->_vptr$EventSource + 38))(v345);
    v387 = (RBX::Instance *)v345[1]._vptr$EventSource;
    HIDWORD(v386[1]) = 0;
    v386[2] = 0;
    LOBYTE(v386[0]) = 22;
    *(_QWORD *)((char *)v386 + 1) = 0x6B61526C61746F54LL;
    *(_DWORD *)((char *)&v386[1] + 1) = (_DWORD)&unk_74754F;
    v348 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)v386);
    v349 = v348->descriptor;
    v350 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v349 + 363) - (unsigned int)*((unsigned __int16 *)v350 + 363) > *((unsigned __int16 *)v350
                                                                                               + 364) )
      v348 = 0;
    (*((void (__fastcall **)(const RBX::Instance *))v348->_vptr$EventSource + 38))(v348);
    RBX::format(
      this,
      "%.2f KB IN, %.2f KB OUT",
      *(double *)&v387 * 0.0009765625,
      *(double *)&v348[1]._vptr$EventSource * 0.0009765625);
LABEL_708:
    if ( (v386[0] & 1) != 0 )
    {
      operator delete((void *)v386[2]);
      if ( (szText[0] & 1) == 0 )
        goto LABEL_39;
LABEL_801:
      operator delete(*(void **)&szText[16]);
      goto LABEL_39;
    }
LABEL_800:
    if ( (szText[0] & 1) == 0 )
      goto LABEL_39;
    goto LABEL_801;
  }
LABEL_654:
  if ( v179 )
    v178 = v180;
  v18 = 0;
  if ( v178 == 17 )
  {
    v18 = 0;
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "RakNetHealthStats", 17) )
    {
      memset(szText, 0, sizeof(szText));
      strcpy(szText, "\nStats");
      *(double *)&v387 = COERCE_DOUBLE(RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText));
      if ( *(double *)&v387 == 0.0 )
      {
        *(double *)&v186 = 0.0;
      }
      else
      {
        v183 = v387->descriptor;
        v184 = Class_getDescriptorPtr(0);
        v185 = *((unsigned __int16 *)v183 + 363) - (unsigned int)*((unsigned __int16 *)v184 + 363) <= *((unsigned __int16 *)v184 + 364);
        v186 = v387;
        if ( !v185 )
          *(double *)&v186 = 0.0;
      }
      v387 = v186;
      if ( (szText[0] & 1) != 0 )
        operator delete(*(void **)&szText[16]);
      if ( *(double *)&v387 == 0.0 )
      {
        v18 = 0;
        goto LABEL_40;
      }
      szText[17] = 0;
      *(_WORD *)&szText[18] = 0;
      *(_DWORD *)&szText[20] = 0;
      szText[0] = 30;
      strcpy(&szText[1], "OutBufferHealth");
      v362 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)szText);
      v363 = v362->descriptor;
      v364 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v363 + 363) - (unsigned int)*((unsigned __int16 *)v364 + 363) > *((unsigned __int16 *)v364
                                                                                                 + 364) )
        v362 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v362->_vptr$EventSource + 38))(v362);
      v391 = *(double *)&v362[1]._vptr$EventSource;
      strcpy((char *)&v386[2] + 1, "cond");
      HIWORD(v386[2]) = 0;
      strcpy((char *)v386, "(packetlossLastS");
      v365 = RBX::Instance::findConstFirstChildByName(v387, (const std::string *)v386);
      v366 = v365->descriptor;
      v367 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v366 + 363) - (unsigned int)*((unsigned __int16 *)v367 + 363) > *((unsigned __int16 *)v367
                                                                                                 + 364) )
        v365 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v365->_vptr$EventSource + 38))(v365);
      v393 = *(double *)&v365[1]._vptr$EventSource;
      v390 = 0;
      LOBYTE(v389) = 26;
      strcpy((char *)&v389 + 1, "MaxPacketLoss");
      HIBYTE(v389) = 0;
      v368 = RBX::Instance::findConstFirstChildByName(v385, (const std::string *)&v389);
      v369 = v368->descriptor;
      v370 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v369 + 363) - (unsigned int)*((unsigned __int16 *)v370 + 363) > *((unsigned __int16 *)v370
                                                                                                 + 364) )
        v368 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v368->_vptr$EventSource + 38))(v368);
      v385 = (RBX::Instance *)v368[1]._vptr$EventSource;
      BYTE1(v392[2]) = 0;
      WORD1(v392[2]) = 0;
      HIDWORD(v392[2]) = 0;
      LOBYTE(v392[0]) = 30;
      strcpy((char *)v392 + 1, "packetlossTotal");
      v371 = RBX::Instance::findConstFirstChildByName(v387, (const std::string *)v392);
      v372 = v371->descriptor;
      v373 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v372 + 363) - (unsigned int)*((unsigned __int16 *)v373 + 363) > *((unsigned __int16 *)v373
                                                                                                 + 364) )
        v371 = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v371->_vptr$EventSource + 38))(v371);
      RBX::format(this, "%.3f, %.2f %.2f, %.0f", v391, v393, *(double *)&v385, *(double *)&v371[1]._vptr$EventSource);
LABEL_690:
      if ( ((__int64)v392[0] & 1) != 0 )
      {
        operator delete(v392[2]);
        if ( (v389 & 1) == 0 )
          goto LABEL_708;
LABEL_707:
        operator delete(v390);
        goto LABEL_708;
      }
LABEL_706:
      if ( (v389 & 1) == 0 )
        goto LABEL_708;
      goto LABEL_707;
    }
  }
LABEL_40:
  v26 = v395;
  if ( v395 )
  {
    if ( !_InterlockedSub(v395 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = v18 == 0;
  v7 = *(const RBX::ServiceProvider **)&v388;
  if ( !v27 )
    return this;
LABEL_45:
  v28 = (unsigned __int64)*a3 >> 1;
  v29 = *a3 & 1;
  v30 = *((_QWORD *)a3 + 1);
  v31 = v30;
  if ( !v29 )
    v31 = (unsigned __int64)*a3 >> 1;
  if ( v31 == 7 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "Physics", 7) )
    {
      v388 = RBX::RunService::smoothFps(*(const RBX::RunService **)(a2 + 760));
      *(double *)&v385 = RBX::RunService::physicsAverageStep(*(const RBX::RunService **)(a2 + 760)) * 1000.0;
      v92 = RBX::RunService::physicsCpuFraction(*(const RBX::RunService **)(a2 + 760));
      goto LABEL_348;
    }
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v32 = v30;
  if ( !v29 )
    v32 = v28;
  if ( v32 == 11 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "PhysicsReal", 11) )
    {
      v388 = RBX::RunService::smoothFps(*(const RBX::RunService **)(a2 + 760));
      v95 = (const RBX::EThrottle *)(v6 + 40);
      EnvironmentSpeed = RBX::EThrottle::getEnvironmentSpeed(v95);
      v388 = v388 * EnvironmentSpeed;
      v97 = (unsigned int)(int)(RBX::EThrottle::getEnvironmentSpeed(v95) * 100.0);
      RBX::format(this, "%.1f/s  throttle@%d%%", v97, v388);
      return this;
    }
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v33 = v30;
  if ( !v29 )
    v33 = v28;
  if ( v33 == 9 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "Heartbeat", 9) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_60;
    }
    v388 = RBX::RunService::heartbeatFps(*(const RBX::RunService **)(a2 + 760));
    *(double *)&v385 = RBX::RunService::heartbeatAverageStep(*(const RBX::RunService **)(a2 + 760)) * 1000.0;
    v92 = RBX::RunService::heartbeatCpuFraction(*(const RBX::RunService **)(a2 + 760));
LABEL_348:
    RBX::format(this, "%.1f/s %.1f msec %d%%", (unsigned int)(int)(v92 * 100.0), v388, *(double *)&v385);
    return this;
  }
LABEL_60:
  v34 = v30;
  if ( !v29 )
    v34 = v28;
  if ( v34 == 12 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "Network Send", 12) )
      goto LABEL_337;
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v35 = v30;
  if ( !v29 )
    v35 = v28;
  if ( v35 == 15 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "Network Receive", 15) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_70;
    }
LABEL_337:
    v84 = *(_QWORD *)(a2 + 840);
    if ( !v84 )
    {
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      return this;
    }
    goto LABEL_316;
  }
LABEL_70:
  v36 = v30;
  if ( !v29 )
    v36 = v28;
  if ( v36 == 6 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "Render", 6) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_75;
    }
    v101 = *(_QWORD *)(a2 + 832);
    *(_DWORD *)&szText[12] = 0;
    *(_QWORD *)&szText[16] = 0;
    szText[0] = 20;
    strcpy(&szText[1], "Render FPS");
    v388 = (*(double (__fastcall **)(__int64, char *))(*(_QWORD *)v101 + 24LL))(v101, szText);
    v102 = *(_QWORD *)(a2 + 832);
    BYTE1(v386[2]) = 0;
    WORD1(v386[2]) = 0;
    HIDWORD(v386[2]) = 0;
    LOBYTE(v386[0]) = 30;
    strcpy((char *)v386 + 1, "Render Job Time");
    *(double *)&v385 = (*(double (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v102 + 24LL))(v102, v386);
    v103 = *(_QWORD *)(a2 + 832);
    HIDWORD(v389) = 0;
    v390 = 0;
    LOBYTE(v389) = 22;
    *(_QWORD *)((char *)&v389 + 1) = 0x44207265646E6552LL;
    *(_DWORD *)((char *)&v389 + 9) = (_DWORD)&unk_797475;
    v104 = (unsigned int)(int)((*(double (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v103 + 24LL))(v103, &v389)
                             * 100.0);
    RBX::format(this, "%.1f/s %.1f msec %d%%", v104, v388, *(double *)&v385 * 1000.0);
    if ( (v389 & 1) != 0 )
      operator delete(v390);
    if ( (v386[0] & 1) != 0 )
    {
      operator delete((void *)v386[2]);
      if ( (szText[0] & 1) == 0 )
        return this;
LABEL_664:
      operator delete(*(void **)&szText[16]);
      return this;
    }
LABEL_663:
    if ( (szText[0] & 1) == 0 )
      return this;
    goto LABEL_664;
  }
LABEL_75:
  v37 = v30;
  if ( !v29 )
    v37 = v28;
  if ( v37 == 9 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "MouseMove", 9) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_80;
    }
    v105.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(a2 + 472);
    v106 = *(_BYTE **)(a2 + 544);
    v107 = *(double *)(a2 + 520) + *(double *)(a2 + 520);
    if ( v106 )
    {
      if ( v105.sec > v107 && !*v106 )
        goto LABEL_671;
    }
    else if ( v105.sec > v107 )
    {
LABEL_671:
      v190 = 0.0;
      if ( v105.sec > 0.0 )
        v190 = 1.0 / v105.sec;
      v388 = v190;
      *(RBX::Time *)&RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
      RBX::format(this, "%.1f/s -> %.1f/s", v388);
      return this;
    }
    v105.sec = *(double *)(a2 + 520);
    goto LABEL_671;
  }
LABEL_80:
  v38 = v30;
  if ( !v29 )
    v38 = v28;
  if ( v38 == 13 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "Effective FPS", 13) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_85;
    }
    v187 = *(_QWORD *)(a2 + 832);
    szText[23] = 0;
    strcpy(szText, "*Delta Between Renders");
    v188 = 1000.0 / (*(double (__fastcall **)(__int64, char *))(*(_QWORD *)v187 + 24LL))(v187, szText);
    RBX::format(this, "%.1f/s", v188);
    goto LABEL_663;
  }
LABEL_85:
  v39 = v30;
  if ( !v29 )
    v39 = v28;
  if ( v39 == 18 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "Render Nominal FPS", 18) )
    {
      (*(void (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)(a2 + 832) + 24LL))(*(_QWORD *)(a2 + 832), a3);
      RBX::format(this, "%.1f/s");
      return this;
    }
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v40 = v30;
  if ( !v29 )
    v40 = v28;
  if ( v40 == 21 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, xmmword_427554, 21) )
      goto LABEL_317;
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v41 = v30;
  if ( !v29 )
    v41 = v28;
  if ( v41 == 12 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "Total Render", 12) )
      goto LABEL_317;
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v42 = v30;
  if ( !v29 )
    v42 = v28;
  if ( v42 == 14 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "Render Prepare", 14) )
      goto LABEL_317;
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v43 = v30;
  if ( !v29 )
    v43 = v28;
  if ( v43 == 12 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "Present Time", 12) )
      goto LABEL_317;
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v44 = v30;
  if ( !v29 )
    v44 = v28;
  if ( v44 == 9 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "GPU Delay", 9) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_115;
    }
LABEL_317:
    (*(void (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)(a2 + 832) + 24LL))(*(_QWORD *)(a2 + 832), a3);
    RBX::format(this, "%.3g");
    return this;
  }
LABEL_115:
  v45 = v30;
  if ( !v29 )
    v45 = v28;
  if ( v45 == 16 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "RequestQueueSize", 16) )
    {
      v191 = RBX::ServiceProvider::create<RBX::ContentProvider>(v7);
      RequestQueueSize = RBX::ContentProvider::getRequestQueueSize(v191);
      goto LABEL_694;
    }
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v46 = v30;
  if ( !v29 )
    v46 = v28;
  if ( v46 == 6 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "drawId", 6) )
    {
      v196 = (_DWORD *)(a2 + 828);
      goto LABEL_679;
    }
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v47 = v30;
  if ( !v29 )
    v47 = v28;
  if ( v47 == 7 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "worldId", 7) )
    {
      RequestQueueSize = *(_DWORD *)(v6 + 96);
      goto LABEL_694;
    }
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v48 = v30;
  if ( !v29 )
    v48 = v28;
  if ( v48 == 13 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "Graphics Mode", 13) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_135;
    }
LABEL_315:
    v84 = *(_QWORD *)(a2 + 832);
LABEL_316:
    (*(void (__fastcall **)(RBX::Stats *, __int64, unsigned __int8 *))(*(_QWORD *)v84 + 16LL))(this, v84, a3);
    return this;
  }
LABEL_135:
  v49 = v30;
  if ( !v29 )
    v49 = v28;
  if ( v49 == 9 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "Particles", 9) )
      goto LABEL_680;
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v50 = v30;
  if ( !v29 )
    v50 = v28;
  if ( v50 == 14 )
  {
    if ( (unsigned int)std::string::compare(a3, 0, -1, "Shadow Casters", 14) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_145;
    }
LABEL_680:
    RequestQueueSize = (int)(*(double (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)(a2 + 832) + 24LL))(
                              *(_QWORD *)(a2 + 832),
                              a3);
    goto LABEL_694;
  }
LABEL_145:
  v51 = v30;
  if ( !v29 )
    v51 = v28;
  if ( v51 != 6 )
    goto LABEL_150;
  if ( !(unsigned int)std::string::compare(a3, 0, -1, "Bevels", 6) )
    goto LABEL_315;
  v30 = *((_QWORD *)a3 + 1);
  v29 = *a3 & 1;
  v28 = (unsigned __int64)*a3 >> 1;
LABEL_150:
  v52 = v30;
  if ( !v29 )
    v52 = v28;
  if ( v52 == 12 )
  {
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "Video Memory", 12) )
    {
      v247 = (*(double (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)(a2 + 832) + 24LL))(
               *(_QWORD *)(a2 + 832),
               a3);
      RBX::Stats::formatMem(this, (int)v247);
      return this;
    }
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
  }
  v53 = v30;
  if ( !v29 )
    v53 = v28;
  if ( v53 != 13 )
    goto LABEL_160;
  if ( (unsigned int)std::string::compare(a3, 0, -1, "Player Radius", 13) )
  {
    v30 = *((_QWORD *)a3 + 1);
    v29 = *a3 & 1;
    v28 = (unsigned __int64)*a3 >> 1;
LABEL_160:
    v54 = v30;
    if ( !v29 )
      v54 = v28;
    if ( v54 != 13 )
    {
LABEL_165:
      v55 = v30;
      if ( !v29 )
        v55 = v28;
      if ( v55 == 19 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "numMovingPrimitives", 19) )
        {
          RequestQueueSize = *(_DWORD *)(*(_QWORD *)(a2 + 792) + 376LL);
          goto LABEL_694;
        }
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
      }
      v56 = v30;
      if ( !v29 )
        v56 = v28;
      if ( v56 == 9 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "numJoints", 9) )
        {
          v302 = *(_DWORD *)(v6 + 600);
          *(_DWORD *)szText = v302;
          v303 = RBX::ServiceProvider::refByClass<RBX::JointsService>(v7)->px;
          if ( v303 )
          {
            v304 = v303->children.object.px;
            if ( v304 )
              v305 = (v304[1] - *v304) >> 4;
            else
              LODWORD(v305) = 0;
            *(_DWORD *)szText = v305 + v302;
          }
          goto LABEL_695;
        }
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
      }
      v57 = v30;
      if ( !v29 )
        v57 = v28;
      if ( v57 == 12 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "numInstances", 12) )
        {
          RequestQueueSize = dword_29F13C8;
          goto LABEL_694;
        }
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
      }
      v58 = v30;
      if ( !v29 )
        v58 = v28;
      if ( v58 == 14 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "numContactsAll", 14) )
        {
          NumContacts = RBX::World::getNumContacts((const RBX::World *)v6);
          Metric = RBX::World::getMetric((const RBX::World *)v6, NUM_CONTACTSTAGE_CONTACTS);
          v316 = RBX::World::getMetric((const RBX::World *)v6, NUM_STEPPING_CONTACTS);
          v317 = RBX::World::getMetric((const RBX::World *)v6, NUM_TOUCHING_CONTACTS);
          RBX::format(this, "%d  %d  %d  %d", NumContacts, Metric, v316, v317);
          return this;
        }
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
      }
      v59 = v30;
      if ( !v29 )
        v59 = v28;
      if ( v59 == 11 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "numContacts", 11) )
        {
          RequestQueueSize = RBX::World::getNumContacts((const RBX::World *)v6);
          goto LABEL_694;
        }
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
      }
      v60 = v30;
      if ( !v29 )
        v60 = v28;
      if ( v60 == 27 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "numContactsInCollisionStage", 27) )
        {
          v326 = NUM_CONTACTSTAGE_CONTACTS;
          goto LABEL_856;
        }
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
      }
      v61 = v30;
      if ( !v29 )
        v61 = v28;
      if ( v61 == 19 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "numSteppingContacts", 19) )
        {
          v326 = NUM_STEPPING_CONTACTS;
          goto LABEL_856;
        }
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
      }
      v62 = v30;
      if ( !v29 )
        v62 = v28;
      if ( v62 == 19 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "numTouchingContacts", 19) )
        {
          v326 = NUM_TOUCHING_CONTACTS;
          goto LABEL_856;
        }
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
      }
      v63 = v30;
      if ( !v29 )
        v63 = v28;
      if ( v63 != 12 )
      {
LABEL_210:
        v64 = v30;
        if ( !v29 )
          v64 = v28;
        if ( v64 == 19 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "contactPairHitRatio", 19) )
            goto LABEL_828;
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v65 = v30;
        if ( !v29 )
          v65 = v28;
        if ( v65 == 22 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "contactFeatureHitRatio", 22) )
            goto LABEL_828;
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v66 = v30;
        if ( !v29 )
          v66 = v28;
        if ( v66 == 12 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "numLinkCalls", 12) )
          {
            RequestQueueSize = *(_DWORD *)(v6 + 608);
            goto LABEL_694;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v67 = v30;
        if ( !v29 )
          v67 = v28;
        if ( v67 == 12 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "numHashNodes", 12) )
          {
            RequestQueueSize = RBX::World::getNumHashNodes((const RBX::World *)v6);
            goto LABEL_694;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v68 = v30;
        if ( !v29 )
          v68 = v28;
        if ( v68 == 13 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "maxBucketSize", 13) )
          {
            RequestQueueSize = RBX::World::getMaxBucketSize((const RBX::World *)v6);
            goto LABEL_694;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v69 = v30;
        if ( !v29 )
          v69 = v28;
        if ( v69 == 16 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "environmentSpeed", 16) )
          {
            *(_DWORD *)szText = RBX::EThrottle::getEnvironmentSpeed((const RBX::EThrottle *)(v6 + 40));
            goto LABEL_829;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v70 = v30;
        if ( !v29 )
          v70 = v28;
        if ( v70 == 7 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "gravity", 7) )
          {
            *(_DWORD *)szText = *(_DWORD *)(v6 + 176);
            goto LABEL_829;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v71 = v30;
        if ( !v29 )
          v71 = v28;
        if ( v71 == 15 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "pGSSolverActive", 15) )
          {
            szText[0] = 1;
            RBX::StringConverter<bool>::convertToString((__int64)this, szText);
            return this;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v72 = v30;
        if ( !v29 )
          v72 = v28;
        if ( v72 == 12 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "numBodiesAll", 12) )
          {
            RBX::format(this, "%d", *(_DWORD *)(*(_QWORD *)(v6 + 920) + 24LL));
            return this;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v73 = v30;
        if ( !v29 )
          v73 = v28;
        if ( v73 == 16 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "numConnectorsAll", 16) )
          {
            v358 = RBX::Kernel::numConnectors(*(const RBX::Kernel **)(v6 + 920));
            v359 = RBX::Kernel::numContactConnectors(*(const RBX::Kernel **)(v6 + 920));
            v360 = RBX::Kernel::numSecondPassConnectors(*(const RBX::Kernel **)(v6 + 920));
            v361 = RBX::Kernel::numHumanoidConnectors(*(const RBX::Kernel **)(v6 + 920));
            RBX::format(this, "%d %d %d %d", v358, v359, v360, v361);
            return this;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v74 = v30;
        if ( !v29 )
          v74 = v28;
        if ( v74 == 9 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "numBodies", 9) )
            goto LABEL_881;
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v75 = v30;
        if ( !v29 )
          v75 = v28;
        if ( v75 == 9 )
        {
          if ( !(unsigned int)std::string::compare(a3, 0, -1, "maxBodies", 9) )
          {
            RequestQueueSize = *(_DWORD *)(*(_QWORD *)(v6 + 920) + 24LL);
            goto LABEL_694;
          }
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
        }
        v76 = v30;
        if ( !v29 )
          v76 = v28;
        if ( v76 != 13 )
          goto LABEL_275;
        if ( (unsigned int)std::string::compare(a3, 0, -1, "numLeafBodies", 13) )
        {
          v30 = *((_QWORD *)a3 + 1);
          v29 = *a3 & 1;
          v28 = (unsigned __int64)*a3 >> 1;
LABEL_275:
          v77 = v30;
          if ( !v29 )
            v77 = v28;
          if ( v77 == 22 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "numConnectorsAndPoints", 22) )
            {
              v374 = RBX::Kernel::numConnectors(*(const RBX::Kernel **)(v6 + 920));
              RBX::format(this, "%d", v374);
              return this;
            }
            v30 = *((_QWORD *)a3 + 1);
            v29 = *a3 & 1;
            v28 = (unsigned __int64)*a3 >> 1;
          }
          v78 = v30;
          if ( !v29 )
            v78 = v28;
          if ( v78 == 13 )
          {
            if ( !(unsigned int)std::string::compare(a3, 0, -1, "numIterations", 13) )
            {
              RBX::format(
                this,
                "%d %d (%f %f)",
                *(_DWORD *)(*(_QWORD *)(v6 + 920) + 36LL),
                *(_DWORD *)(*(_QWORD *)(v6 + 920) + 32LL),
                *(float *)(*(_QWORD *)(v6 + 920) + 44LL),
                *(float *)(*(_QWORD *)(v6 + 920) + 40LL));
              return this;
            }
            v30 = *((_QWORD *)a3 + 1);
            v29 = *a3 & 1;
            v28 = (unsigned __int64)*a3 >> 1;
          }
          v79 = v30;
          if ( !v29 )
            v79 = v28;
          if ( v79 != 14 )
            goto LABEL_290;
          if ( (unsigned int)std::string::compare(a3, 0, -1, "numConstraints", 14) )
          {
            v30 = *((_QWORD *)a3 + 1);
            v29 = *a3 & 1;
            v28 = (unsigned __int64)*a3 >> 1;
LABEL_290:
            v80 = v30;
            if ( !v29 )
              v80 = v28;
            if ( v80 != 9 )
              goto LABEL_295;
            if ( (unsigned int)std::string::compare(a3, 0, -1, "numPoints", 9) )
            {
              v30 = *((_QWORD *)a3 + 1);
              v29 = *a3 & 1;
              v28 = (unsigned __int64)*a3 >> 1;
LABEL_295:
              v81 = v30;
              if ( !v29 )
                v81 = v28;
              if ( v81 != 23 )
                goto LABEL_300;
              if ( (unsigned int)std::string::compare(a3, 0, -1, "percentConnectorsActive", 23) )
              {
                v30 = *((_QWORD *)a3 + 1);
                v29 = *a3 & 1;
                v28 = (unsigned __int64)*a3 >> 1;
LABEL_300:
                v82 = v30;
                if ( !v29 )
                  v82 = v28;
                if ( v82 == 10 )
                {
                  if ( !(unsigned int)std::string::compare(a3, 0, -1, "energyBody", 10) )
                  {
                    *(_DWORD *)szText = RBX::Kernel::bodyKineticEnergy(*(const RBX::Kernel **)(v6 + 920));
                    goto LABEL_829;
                  }
                  v30 = *((_QWORD *)a3 + 1);
                  v29 = *a3 & 1;
                  v28 = (unsigned __int64)*a3 >> 1;
                }
                v83 = v30;
                if ( !v29 )
                  v83 = v28;
                if ( v83 == 15 )
                {
                  if ( !(unsigned int)std::string::compare(a3, 0, -1, "energyConnector", 15) )
                  {
                    *(_DWORD *)szText = RBX::Kernel::connectorSpringEnergy(*(const RBX::Kernel **)(v6 + 920));
                    goto LABEL_829;
                  }
                  v30 = *((_QWORD *)a3 + 1);
                  v29 = *a3 & 1;
                  v28 = (unsigned __int64)*a3 >> 1;
                }
                if ( v29 )
                  v28 = v30;
                if ( v28 != 11 || (unsigned int)std::string::compare(a3, 0, -1, "energyTotal", 11) )
                {
                  *(_OWORD *)this = 0;
                  *((_QWORD *)this + 2) = 0;
                  *(_WORD *)this = 16130;
                  *((_BYTE *)this + 2) = 0;
                  return this;
                }
                v382 = *(const RBX::Kernel **)(v6 + 920);
                LODWORD(v388) = RBX::Kernel::connectorSpringEnergy(v382);
                v383 = RBX::Kernel::bodyKineticEnergy(v382);
                *(float *)szText = v383 + *(float *)&v388;
LABEL_829:
                RBX::StringConverter<float>::convertToString((uintptr_t)this, (float *)szText);
                return this;
              }
LABEL_828:
              *(_DWORD *)szText = 0;
              goto LABEL_829;
            }
            goto LABEL_881;
          }
          RequestQueueSize = RBX::Kernel::numConnectors(*(const RBX::Kernel **)(v6 + 920));
LABEL_694:
          *(_DWORD *)szText = RequestQueueSize;
LABEL_695:
          RBX::StringConverter<int>::convertToString((__int64)this, szText);
          return this;
        }
LABEL_881:
        *(_DWORD *)szText = 0;
        goto LABEL_695;
      }
      if ( (unsigned int)std::string::compare(a3, 0, -1, "maxTreeDepth", 12) )
      {
        v30 = *((_QWORD *)a3 + 1);
        v29 = *a3 & 1;
        v28 = (unsigned __int64)*a3 >> 1;
        goto LABEL_210;
      }
      v326 = MAX_TREE_DEPTH;
LABEL_856:
      RequestQueueSize = RBX::World::getMetric((const RBX::World *)v6, v326);
      goto LABEL_694;
    }
    if ( (unsigned int)std::string::compare(a3, 0, -1, "numPrimitives", 13) )
    {
      v30 = *((_QWORD *)a3 + 1);
      v29 = *a3 & 1;
      v28 = (unsigned __int64)*a3 >> 1;
      goto LABEL_165;
    }
    v196 = (_DWORD *)(a2 + 1112);
LABEL_679:
    RBX::StringConverter<int>::convertToString((__int64)this, v196);
    return this;
  }
  v255 = RBX::ServiceProvider::create<RBX::Players>(v7);
  v256 = (char **)*((_QWORD *)v255 + 39);
  v257 = *v256;
  v258 = v256[1];
  v259 = (unsigned __int64)(v258 - *v256) >> 4;
  if ( (_DWORD)v259 )
  {
    v260 = (volatile signed __int32 *)*((_QWORD *)v255 + 40);
    if ( v260 )
    {
      _InterlockedAdd(v260 + 2, 1u);
      v257 = *v256;
      v258 = v256[1];
    }
    if ( v257 == v258 )
    {
      v263 = 0;
    }
    else
    {
      v261 = v258 - 16 - v257;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v258 - 16 - (_DWORD)v257) >> 4) + 1) & 7) != 0 )
      {
        v262 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v258 - 16 - (_DWORD)v257) >> 4) + 1) & 7);
        v263 = 0;
        do
        {
          v263 = _mm_add_ps(v263, (__m128)*(unsigned __int64 *)(*(_QWORD *)v257 + 496LL));
          v257 += 16;
          ++v262;
        }
        while ( v262 );
      }
      else
      {
        v263 = 0;
      }
      if ( v261 >= 0x70 )
      {
        do
        {
          v263 = _mm_add_ps(
                   (__m128)*(unsigned __int64 *)(*((_QWORD *)v257 + 14) + 496LL),
                   _mm_add_ps(
                     (__m128)*(unsigned __int64 *)(*((_QWORD *)v257 + 12) + 496LL),
                     _mm_add_ps(
                       (__m128)*(unsigned __int64 *)(*((_QWORD *)v257 + 10) + 496LL),
                       _mm_add_ps(
                         (__m128)*(unsigned __int64 *)(*((_QWORD *)v257 + 8) + 496LL),
                         _mm_add_ps(
                           (__m128)*(unsigned __int64 *)(*((_QWORD *)v257 + 6) + 496LL),
                           _mm_add_ps(
                             (__m128)*(unsigned __int64 *)(*((_QWORD *)v257 + 4) + 496LL),
                             _mm_add_ps(
                               (__m128)*(unsigned __int64 *)(*((_QWORD *)v257 + 2) + 496LL),
                               _mm_add_ps((__m128)*(unsigned __int64 *)(*(_QWORD *)v257 + 496LL), v263))))))));
          v257 += 128;
        }
        while ( v257 != v258 );
      }
    }
    RBX::format(
      this,
      "%d / %d",
      (int)(float)(v263.m128_f32[0] / (float)(int)v259),
      (int)(float)(_mm_shuffle_ps(v263, v263, 229).m128_f32[0] / (float)(int)v259));
    if ( v260 )
    {
      if ( !_InterlockedSub(v260 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v260 + 16LL))(v260);
        if ( !_InterlockedSub(v260 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v260 + 24LL))(v260);
      }
    }
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    *(_BYTE *)this = 6;
    *(_DWORD *)((char *)this + 1) = 4271950;
  }
  return this;
}


// Address: 0x1574dc0 | Name: _ZN3RBXL19formatPacketMetricsEPNS_5Stats4ItemE
RBX *__fastcall RBX::formatPacketMetrics(RBX *this, RBX::Stats::Item *a2)
{
  const RBX::Instance *ConstFirstChildByName; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v5; // xmm2_4
  float v6; // xmm0_4
  double v8; // [rsp+8h] [rbp-40h]
  float v9; // [rsp+8h] [rbp-40h]
  __int128 v10; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  (*(void (__fastcall **)(RBX::Stats::Item *))(*(_QWORD *)a2 + 304LL))(a2);
  v8 = *((double *)a2 + 16);
  v10 = 0;
  ptr = 0;
  LOBYTE(v10) = 8;
  *(_DWORD *)((char *)&v10 + 1) = 1702521171;
  BYTE5(v10) = 0;
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName((const RBX::Instance *)a2, (const std::string *)&v10);
  descriptor = ConstFirstChildByName->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    ConstFirstChildByName = 0;
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  v5 = v8;
  if ( ConstFirstChildByName )
  {
    v9 = v8;
    (*((void (__fastcall **)(const RBX::Instance *))ConstFirstChildByName->_vptr$EventSource + 38))(ConstFirstChildByName);
    v5 = v9;
    v6 = *(double *)&ConstFirstChildByName[1]._vptr$EventSource;
  }
  else
  {
    v6 = 0.0;
  }
  RBX::format(this, "%.2f, %.2fB, %.2f", (float)((float)(v6 * v5) / 1000.0), v6, v5);
  return this;
}


// Address: 0x1574ef0 | Name: _ZN3RBX9DataModel3getEPNS_8InstanceE
RBX::DataModel *__fastcall RBX::DataModel::get(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !context )
    return 0;
  do
  {
    v1 = context;
    context = context->parent;
  }
  while ( context );
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    return (RBX::DataModel *)&v1[-2].combinedSignal;
  else
    return 0;
}


// Address: 0x1574f50 | Name: _ZN3RBX9DataModel3getEPKNS_8InstanceE
const RBX::DataModel *__fastcall RBX::DataModel::get(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)context);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    return (const RBX::DataModel *)&v1[-2].combinedSignal;
  else
    return 0;
}


// Address: 0x1574fc0 | Name: _ZN3RBX9DataModel22getStudioGameStateTypeEPKNS_8InstanceE
RBX::StudioGameStateType __fastcall RBX::DataModel::getStudioGameStateType(const RBX::Instance *context)
{
  RBX::StudioGameStateType v1; // r14d
  const RBX::Instance *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = RBX::StudioGameStateType::NumStudioGameStateTypes;
  if ( context )
  {
    v2 = context;
    for ( i = context->parent; i; i = i->parent )
      v2 = i;
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return (RBX::StudioGameStateType)v2[3].propertyChangedSignal.head.px;
  }
  return v1;
}


// Address: 0x1575020 | Name: _ZNK3RBX9DataModel22getStudioGameStateTypeEv
RBX::StudioGameStateType __fastcall RBX::DataModel::getStudioGameStateType(const RBX::DataModel *this)
{
  return *((_DWORD *)this + 158);
}


// Address: 0x1575030 | Name: _ZN3RBX32DataModel_getStudioGameStateTypeEPKNS_8InstanceE
RBX::StudioGameStateType __fastcall RBX::DataModel_getStudioGameStateType(const RBX::Instance *context)
{
  RBX::StudioGameStateType v1; // r14d
  const RBX::Instance *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = RBX::StudioGameStateType::NumStudioGameStateTypes;
  if ( context )
  {
    v2 = context;
    for ( i = context->parent; i; i = i->parent )
      v2 = i;
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return (RBX::StudioGameStateType)v2[3].propertyChangedSignal.head.px;
  }
  return v1;
}


// Address: 0x1575090 | Name: _ZN3RBXL13appendJobInfoEPNS_9DataModelEN5boost10shared_ptrIKNS_13TaskScheduler3JobEEEPNSt3__16vectorINS_10Reflection7VariantENS8_9allocatorISB_EEEE
void __fastcall RBX::appendJobInfo(
        RBX::DataModel *dataModel,
        boost::shared_ptr<const RBX::TaskScheduler::Job> job,
        RBX::Reflection::ValueArray *result)
{
  char *v3; // rcx
  boost::detail::sp_counted_base *pi; // r14
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  const rbx::implementation::type_holder *holder; // rax
  unsigned __int64 v8; // rbx
  const rbx::implementation::type_holder *v9; // rax
  unsigned __int64 v10; // rbx
  const rbx::implementation::type_holder *v11; // rax
  unsigned __int64 v12; // rbx
  const rbx::implementation::type_holder *v13; // rax
  unsigned __int64 v14; // rbx
  const rbx::implementation::type_holder *v15; // rax
  int v16; // ebx
  unsigned __int64 v17; // rbx
  const rbx::implementation::type_holder *v18; // rax
  unsigned __int64 v19; // rbx
  const rbx::implementation::type_holder *v20; // rax
  double v21; // [rsp+8h] [rbp-C0h]
  double v22; // [rsp+8h] [rbp-C0h]
  double v23; // [rsp+8h] [rbp-C0h]
  std::vector<RBX::Reflection::Variant> *v24; // [rsp+10h] [rbp-B8h]
  volatile signed __int32 *v25; // [rsp+18h] [rbp-B0h]
  RBX::Reflection::Variant __x; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v27; // [rsp+90h] [rbp-38h]

  v27 = __readfsqword(0x28u);
  v3 = (char *)dataModel + 128;
  if ( !dataModel )
    v3 = 0;
  if ( *(char **)(*(_QWORD *)job.px + 48LL) == v3 )
  {
    pi = job.pn.pi_;
    boost::make_shared<std::vector<RBX::Reflection::Variant>>();
    v5 = *(_QWORD *)job.px;
    __x._type = RBX::Reflection::Type::getSingleton<std::string>();
    __x.value.holder = 0;
    std::string::basic_string(__x.value.data, v5 + 24);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    v6 = *((_QWORD *)v24 + 1);
    if ( v6 >= *((_QWORD *)v24 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v24, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v6 = __x._type;
      *(_QWORD *)(v6 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v6 + 16));
        holder = __x.value.holder;
      }
      else
      {
        holder = 0;
      }
      *(_QWORD *)(v6 + 8) = holder;
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      __x._type = RBX::Reflection::Type::getSingleton<void>();
      *((_QWORD *)v24 + 1) += 112LL;
    }
    v21 = RBX::TaskScheduler::Job::averageDutyCycle(*(const RBX::TaskScheduler::Job **)job.px);
    __x._type = RBX::Reflection::Type::getSingleton<double>();
    __x.value.holder = 0;
    *(double *)__x.value.data = v21;
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
    v8 = *((_QWORD *)v24 + 1);
    if ( v8 >= *((_QWORD *)v24 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v24, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v8 = __x._type;
      *(_QWORD *)(v8 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v8 + 16));
        v9 = __x.value.holder;
      }
      else
      {
        v9 = 0;
      }
      *(_QWORD *)(v8 + 8) = v9;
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
      *((_QWORD *)v24 + 1) += 112LL;
    }
    v22 = RBX::TaskScheduler::Job::averageStepsPerSecond(*(const RBX::TaskScheduler::Job **)job.px);
    __x._type = RBX::Reflection::Type::getSingleton<double>();
    __x.value.holder = 0;
    *(double *)__x.value.data = v22;
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
    v10 = *((_QWORD *)v24 + 1);
    if ( v10 >= *((_QWORD *)v24 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v24, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v10 = __x._type;
      *(_QWORD *)(v10 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v10 + 16));
        v11 = __x.value.holder;
      }
      else
      {
        v11 = 0;
      }
      *(_QWORD *)(v10 + 8) = v11;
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
      *((_QWORD *)v24 + 1) += 112LL;
    }
    v23 = RBX::TaskScheduler::Job::averageStepTime(*(const RBX::TaskScheduler::Job **)job.px);
    __x._type = RBX::Reflection::Type::getSingleton<double>();
    __x.value.holder = 0;
    *(double *)__x.value.data = v23;
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
    v12 = *((_QWORD *)v24 + 1);
    if ( v12 >= *((_QWORD *)v24 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v24, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v12 = __x._type;
      *(_QWORD *)(v12 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v12 + 16));
        v13 = __x.value.holder;
      }
      else
      {
        v13 = 0;
      }
      *(_QWORD *)(v12 + 8) = v13;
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
      *((_QWORD *)v24 + 1) += 112LL;
    }
    __x._type = RBX::Reflection::Type::getSingleton<int>();
    __x.value.holder = 0;
    *(_DWORD *)__x.value.data = 0;
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
    v14 = *((_QWORD *)v24 + 1);
    if ( v14 >= *((_QWORD *)v24 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v24, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v14 = __x._type;
      *(_QWORD *)(v14 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v14 + 16));
        v15 = __x.value.holder;
      }
      else
      {
        v15 = 0;
      }
      *(_QWORD *)(v14 + 8) = v15;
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
      *((_QWORD *)v24 + 1) += 112LL;
    }
    v16 = *(_DWORD *)(*(_QWORD *)job.px + 88LL);
    __x._type = RBX::Reflection::Type::getSingleton<bool>();
    __x.value.holder = 0;
    __x.value.data[0] = v16 == 1;
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
    v17 = *((_QWORD *)v24 + 1);
    if ( v17 >= *((_QWORD *)v24 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v24, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v17 = __x._type;
      *(_QWORD *)(v17 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v17 + 16));
        v18 = __x.value.holder;
      }
      else
      {
        v18 = 0;
      }
      *(_QWORD *)(v17 + 8) = v18;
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
      *((_QWORD *)v24 + 1) += 112LL;
    }
    if ( v25 )
      _InterlockedAdd(v25 + 2, 1u);
    __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    __x.value.holder = 0;
    *(_QWORD *)__x.value.data = v24;
    *(_QWORD *)&__x.value.data[8] = v25;
    if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
    {
      *(__m128i *)&xmmword_29F1F28 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
      qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
      __cxa_guard_release(&byte_29F1F40);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F28;
    v19 = *(_QWORD *)&pi->use_count_;
    if ( (int (**)(void))v19 >= pi[1]._vptr$sp_counted_base )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
        (std::vector<RBX::Reflection::Variant> *)pi,
        &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v19 = __x._type;
      *(_QWORD *)(v19 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v19 + 16));
        v20 = __x.value.holder;
      }
      else
      {
        v20 = 0;
      }
      *(_QWORD *)(v19 + 8) = v20;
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
      *(_QWORD *)&pi->use_count_ += 112LL;
    }
    if ( v25 && !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v25 + 16LL))();
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v25 + 24LL))();
    }
  }
}


// Address: 0x1575cb0 | Name: _ZN3RBX9DataModel12setCreatorIDElNS0_11CreatorTypeE
void __fastcall RBX::DataModel::setCreatorID(
        RBX::DataModel *this,
        int64_t creatorID,
        RBX::DataModel::CreatorType creatorType)
{
  _DWORD *v4; // rax

  v4 = (_DWORD *)*((_QWORD *)this + 234);
  if ( (((unsigned __int64)(unsigned int)(v4[1] - (_DWORD)v4) << 32) | (unsigned int)(*v4 - (_DWORD)v4)) != creatorID )
  {
    *v4 = (_DWORD)v4 + creatorID;
    v4[1] = (_DWORD)v4 + HIDWORD(creatorID);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D2B8);
  }
  if ( *((_DWORD *)this + 470) != creatorType )
  {
    *((_DWORD *)this + 470) = creatorType;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D4A0);
  }
}


// Address: 0x1575d50 | Name: _ZN3RBX20updateFlagsOnFiltersERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_RKNS0_6vectorIS6_NS4_IS6_EEEESD_Pv
void __fastcall RBX::updateFlagsOnFilters(
        const std::string *name,
        const std::string *varValue,
        const std::vector<std::string> *placeValues,
        const std::vector<std::string> *dataCenterValues,
        void *context)
{
  const std::vector<std::string> *v6; // r14
  const std::string *v7; // r15
  __int64 v8; // r13
  std::string *v9; // rbp
  unsigned __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // r15
  int v13; // r13d
  const char *v14; // rdi
  std::string *v15; // rax
  std::string *v16; // rbx
  std::string *v17; // rdi
  __int64 v18; // rbp
  const std::string *v19; // rbp
  bool v20; // zf
  _BYTE v21[4]; // [rsp+8h] [rbp-B0h] BYREF
  int v22; // [rsp+Ch] [rbp-ACh]
  std::string *value[2]; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+20h] [rbp-98h]
  const std::vector<std::string> *v25; // [rsp+30h] [rbp-88h]
  std::string *v26; // [rsp+38h] [rbp-80h]
  __int64 v27; // [rsp+40h] [rbp-78h]
  _BYTE v28[16]; // [rsp+48h] [rbp-70h] BYREF
  void *ptr; // [rsp+58h] [rbp-60h]
  __int64 v30; // [rsp+60h] [rbp-58h]
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-40h]
  unsigned __int64 v33; // [rsp+80h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  if ( context )
  {
    v6 = placeValues;
    v7 = name;
    if ( *((_DWORD *)context + 465) != -1 )
    {
      v8 = *(_QWORD *)dataCenterValues;
      v30 = *((_QWORD *)dataCenterValues + 1);
      if ( v8 != v30 )
      {
        v26 = name;
        v25 = placeValues;
        do
        {
          std::string::basic_string(v28, v8);
          *(_OWORD *)value = 0;
          v24 = 0;
          *(_QWORD *)eCompress = 59;
          v32 = 1;
          std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, v21);
          boost::algorithm::split<std::vector<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
            (std::vector<std::string> *)value,
            (const std::string *)v28,
            eCompress,
            1);
          if ( v32 >= 0x11 && *(_QWORD *)eCompress )
            operator delete[](*(void **)eCompress);
          v9 = value[0];
          v10 = 0xAAAAAAAAAAAAAAABLL * ((value[1] - value[0]) >> 3);
          v22 = 0;
          if ( v10 < 2 || (int)v10 < 2 )
          {
LABEL_17:
            if ( v9 )
              goto LABEL_24;
          }
          else
          {
            v27 = v8;
            v11 = 40;
            v12 = 1;
            while ( 1 )
            {
              v14 = (*((_BYTE *)v9 + v11 - 16) & 1) != 0 ? *(const char **)((char *)v9 + v11) : (char *)v9 + v11 - 15;
              v13 = *((_DWORD *)context + 465);
              if ( v13 == (unsigned int)strtol(v14, 0, 10) )
                break;
              ++v12;
              v9 = value[0];
              v11 += 24;
              if ( v12 >= (int)(-1431655765 * ((unsigned __int64)(value[1] - value[0]) >> 3)) )
              {
                v7 = v26;
                v8 = v27;
                v6 = v25;
                goto LABEL_17;
              }
            }
            v7 = v26;
            FLog::SetValue(v26, value[0], FastVarType::FASTVARTYPE_ANY);
            v8 = v27;
            v6 = v25;
            v22 = 1;
            v9 = value[0];
            if ( value[0] )
            {
LABEL_24:
              v15 = value[1];
              if ( value[1] == v9 )
              {
                v17 = v9;
              }
              else
              {
                do
                {
                  v16 = (std::string *)((char *)v15 - 24);
                  if ( (*((_BYTE *)v15 - 24) & 1) != 0 )
                    operator delete(*((void **)v15 - 1));
                  v15 = v16;
                }
                while ( v9 != v16 );
                v17 = value[0];
              }
              value[1] = v9;
              operator delete(v17);
              if ( (v28[0] & 1) == 0 )
                goto LABEL_20;
LABEL_19:
              operator delete(ptr);
              goto LABEL_20;
            }
          }
          if ( (v28[0] & 1) != 0 )
            goto LABEL_19;
LABEL_20:
          if ( v22 )
            return;
          v8 += 24;
        }
        while ( v8 != v30 );
      }
    }
    v18 = *((_QWORD *)v6 + 1);
    if ( *(_QWORD *)v6 != v18 )
    {
      v19 = (const std::string *)(v18 - 24);
      do
      {
        if ( FLog::ParseAndSetFilterValue_deprecated(
               v7,
               v19,
               ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)context + 230) + 4LL)
                                 - (unsigned int)*((_QWORD *)context + 230)) << 32)
             | (**((_DWORD **)context + 230) - (unsigned int)*((_QWORD *)context + 230))) )
        {
          break;
        }
        v20 = v19 == *(const std::string **)v6;
        v19 = (const std::string *)((char *)v19 - 24);
      }
      while ( !v20 );
    }
  }
}


// Address: 0x15760c0 | Name: _ZN3RBX9DataModel17setPlaceIDFromLuaEl
void __fastcall RBX::DataModel::setPlaceIDFromLua(RBX::DataModel *this, int64_t placeID)
{
  _DWORD *v2; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  __int128 v5; // [rsp+8h] [rbp-30h] BYREF
  __int64 v6; // [rsp+18h] [rbp-20h]

  if ( byte_285E168 )
    FLog::FastLog(byte_285E168, "Setting place ID %lld", (const void *)placeID);
  RBX::RbxDbgInfo::AddPlace(placeID);
  v2 = (_DWORD *)*((_QWORD *)this + 230);
  v3 = ((unsigned __int64)(unsigned int)(v2[1] - (_DWORD)v2) << 32) | (unsigned int)(*v2 - (_DWORD)v2);
  if ( stru_2A2C6F0.value )
  {
    if ( v3 != placeID )
    {
      *v2 = (_DWORD)v2 + placeID;
      v2[1] = (_DWORD)v2 + HIDWORD(placeID);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D1B0);
      FLog::ForEachVariable(RBX::updateFlagsOnFilters, this, FastVarType::FASTVARTYPE_ANY);
    }
  }
  else if ( v3 != placeID )
  {
    *v2 = (_DWORD)v2 + placeID;
    v2[1] = (_DWORD)v2 + HIDWORD(placeID);
    FLog::ForEachVariable(RBX::updateFlagsOnFilters, this, FastVarType::FASTVARTYPE_ANY);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D1B0);
  }
  RBX::format((RBX *)&v5, "%lld", placeID);
  if ( (xmmword_2A1BF88 & 1) != 0 )
  {
    *(_BYTE *)qword_2A1BF98 = 0;
    *((_QWORD *)&xmmword_2A1BF88 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A1BF88) = 0;
  }
  std::string::reserve(&xmmword_2A1BF88, 0);
  qword_2A1BF98 = v6;
  xmmword_2A1BF88 = v5;
  RBX::Analytics::setPlaceId(placeID);
  RBX::DynamicFastVariableReloader::setFilterIds(
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
  | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)),
    *((_DWORD *)this + 465));
  v4 = *(_QWORD *)(*((_QWORD *)this + 99) + 472LL);
  if ( v4 )
    RBX::Kernel::updateSolverOnFlagChange(*(RBX::Kernel **)(v4 + 920));
}


// Address: 0x1576250 | Name: _ZN3RBX9DataModel25setPlaceIdAndDataCenterIdEli
void __fastcall RBX::DataModel::setPlaceIdAndDataCenterId(RBX::DataModel *this, int64_t placeID, int centerId)
{
  char v4; // r12
  _DWORD *v5; // rax
  __int64 v6; // rax
  __int128 v7; // [rsp+8h] [rbp-40h] BYREF
  __int64 v8; // [rsp+18h] [rbp-30h]

  if ( byte_285E168 )
  {
    FLog::FastLog(byte_285E168, "Setting DataCenter ID %d", (const void *)centerId);
    if ( byte_285E168 )
      FLog::FastLog(byte_285E168, "Setting place ID %lld", (const void *)placeID);
  }
  RBX::RbxDbgInfo::AddPlace(placeID);
  v4 = 0;
  if ( centerId != -1 && *((_DWORD *)this + 465) != centerId )
  {
    *((_DWORD *)this + 465) = centerId;
    v4 = 1;
  }
  v5 = (_DWORD *)*((_QWORD *)this + 230);
  if ( (((unsigned __int64)(unsigned int)(v5[1] - (_DWORD)v5) << 32) | (unsigned int)(*v5 - (_DWORD)v5)) != placeID )
  {
    *v5 = (_DWORD)v5 + placeID;
    v5[1] = (_DWORD)v5 + HIDWORD(placeID);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D1B0);
    v4 = 1;
  }
  RBX::format((RBX *)&v7, "%lld", placeID);
  if ( (xmmword_2A1BF88 & 1) != 0 )
  {
    *(_BYTE *)qword_2A1BF98 = 0;
    *((_QWORD *)&xmmword_2A1BF88 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A1BF88) = 0;
  }
  std::string::reserve(&xmmword_2A1BF88, 0);
  qword_2A1BF98 = v8;
  xmmword_2A1BF88 = v7;
  RBX::Analytics::setPlaceId(placeID);
  if ( stru_2A2C820.value )
    unk_2869228 = centerId;
  RBX::DynamicFastVariableReloader::setFilterIds(
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
  | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)),
    *((_DWORD *)this + 465));
  if ( v4 )
    FLog::ForEachVariable(RBX::updateFlagsOnFilters, this, FastVarType::FASTVARTYPE_ANY);
  v6 = *(_QWORD *)(*((_QWORD *)this + 99) + 472LL);
  if ( v6 )
    RBX::Kernel::updateSolverOnFlagChange(*(RBX::Kernel **)(v6 + 920));
}


// Address: 0x1576440 | Name: _ZN3RBX9DataModel25setCanRequestUniverseInfoEb
void __fastcall RBX::DataModel::setCanRequestUniverseInfo(RBX::DataModel *this, bool value)
{
  if ( byte_2A2C69C )
    FLog::FastLog(byte_2A2C69C, "DataModel::requestGameStartInfo setCanRequestUniverseInfo", 0);
  if ( value != *((_BYTE *)this + 1140) )
  {
    if ( byte_2A2C69C )
      FLog::FastLog(byte_2A2C69C, "DataModel::requestGameStartInfo setCanRequestUniverseInfo setting", 0);
    *((_BYTE *)this + 1140) = value;
    if ( value
      && *((_BYTE *)this + 1141)
      && RBX::Players::backendProcessing((const RBX::Instance *)((char *)this + 136), 1) )
    {
      RBX::DataModel::requestGameStartInfo(this);
    }
  }
}


// Address: 0x15764d0 | Name: _ZN3RBX9DataModel20requestGameStartInfoEv
void __fastcall RBX::DataModel::requestGameStartInfo(RBX::DataModel *this)
{
  void (__fastcall *v1)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()>_0 resumeFunction; // [rsp+0h] [rbp-48h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-28h] BYREF

  errorFunction.vtable = 0;
  resumeFunction.vtable = 0;
  RBX::DataModel::requestGameStartInfo(this, resumeFunction, errorFunction);
  if ( resumeFunction.vtable )
  {
    if ( ((__int64)resumeFunction.vtable & 1) == 0 )
    {
      v1 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v1 )
        v1(&resumeFunction.functor, &resumeFunction.functor, 2);
    }
    resumeFunction.vtable = 0;
  }
  if ( errorFunction.vtable && ((__int64)errorFunction.vtable & 1) == 0 )
  {
    v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v2 )
      v2(&errorFunction.functor, &errorFunction.functor, 2);
  }
}


// Address: 0x15765f0 | Name: _ZN3RBX9DataModel20requestGameStartInfoEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::DataModel::requestGameStartInfo(RBX::DataModel *this, __int64 a2, __int64 rdx0)
{
  RBX::HttpRbxApiService *v4; // rax
  RBX::HttpRbxApiService *v5; // r14
  boost::arg<1> v6; // r8
  unsigned __int64 v7; // rax
  boost::weak_ptr<RBX::DataModel> v8; // rdx
  boost::arg<1> v9; // r8
  void (*v10)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void (std::string)>); // rax
  boost::weak_ptr<RBX::DataModel> v11; // rdx
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v15)(boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > *, boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > *, __int64); // rax
  boost::detail::sp_counted_base *v16; // rdi
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v19; // rdi
  void (__fastcall *v20)(char *, char *, __int64); // rax
  boost::detail::sp_counted_base *v21; // rdi
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > a3; // [rsp+0h] [rbp-148h] BYREF
  __int64 v23; // [rsp+38h] [rbp-110h]
  boost::weak_ptr<RBX::DataModel> v24; // [rsp+40h] [rbp-108h] BYREF
  boost::function<void (std::string)>_0 v25; // [rsp+50h] [rbp-F8h] BYREF
  boost::weak_ptr<RBX::DataModel> v26; // [rsp+70h] [rbp-D8h] BYREF
  boost::function<void (std::string)>_0 v27; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v28[16]; // [rsp+A0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+B0h] [rbp-98h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v30; // [rsp+B8h] [rbp-90h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void ()> > > > v31; // [rsp+F0h] [rbp-58h] BYREF

  if ( byte_2A2C69C )
    FLog::FastLog(byte_2A2C69C, "DataModel::requestGameStartInfo universeDataRequested", 0);
  v4 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>((RBX::DataModel *)((char *)this + 136));
  if ( v4 )
  {
    v5 = v4;
    RBX::format((RBX *)v28, "v1.1/game-start-info/?universeId=%lld", *((_QWORD *)this + 231));
    RBX::weak_from<RBX::DataModel>(&v26, this);
    a3.l_.a3_.t_.functor.obj_ptr = 0;
    v7 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 )
    {
      a3.l_.a3_.t_.functor.obj_ptr = *(void **)a2;
      if ( (v7 & 1) != 0 )
      {
        v23 = *(_QWORD *)(a2 + 24);
        *(_OWORD *)(&a3.l_.a3_.t_.functor.data + 8) = *(_OWORD *)(a2 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, bool *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
          a2 + 8,
          &a3.l_.a3_.t_.functor.type.const_qualified,
          0);
      }
    }
    v8.px = &v26;
    v8.pn.pi_ = (boost::detail::sp_counted_base *)&a3.l_.a3_.t_.functor;
    boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(void)>,boost::weak_ptr<RBX::DataModel>,boost::arg<1>,boost::function<void ()(void)>>(
      &v31,
      (void (*)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void ()>))RBX::gameStartInfoLoadedHelperSuccess,
      v8,
      v6,
      *(boost::function<void ()>_0 *)&a3.f_);
    boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(void)>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(void)>>>>>(
      &v27,
      (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void ()> > > >)a3,
      (boost::enable_if_c<true,int>::type)&v31);
    RBX::weak_from<RBX::DataModel>(&v24, this);
    a3.f_ = 0;
    v10 = *(void (**)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void (std::string)>))rdx0;
    if ( *(_QWORD *)rdx0 )
    {
      a3.f_ = *(void (**)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void (std::string)>))rdx0;
      if ( ((unsigned __int8)v10 & 1) != 0 )
      {
        a3.l_.a3_.t_.vtable = *(boost::detail::function::vtable_base **)(rdx0 + 24);
        a3.l_.boost::_bi::storage2<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1> > = *(boost::_bi::storage2<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1> > *)(rdx0 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > *, _QWORD))((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFFELL))(
          rdx0 + 8,
          &a3.l_,
          0);
      }
    }
    v11.px = &v24;
    v11.pn.pi_ = (boost::detail::sp_counted_base *)&a3;
    boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::DataModel>,boost::arg<1>,boost::function<void ()(std::string)>>(
      &v30,
      (void (*)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void (std::string)>))RBX::gameStartInfoLoadedHelperError,
      v11,
      v9,
      *(boost::function<void (std::string)>_0 *)&a3.f_);
    boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(std::string)>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      &v25,
      a3,
      (boost::enable_if_c<true,int>::type)&v30);
    RBX::HttpRbxApiService::getAsync(v5, v28, 0, 0, &v27, &v25);
    if ( v25.vtable )
    {
      if ( ((__int64)v25.vtable & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v25.functor, &v25.functor, 2);
      }
      v25.vtable = 0;
    }
    if ( v30.l_.a3_.t_.vtable )
    {
      if ( ((__int64)v30.l_.a3_.t_.vtable & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v30.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&v30.l_.a3_.t_.functor, &v30.l_.a3_.t_.functor, 2);
      }
      v30.l_.a3_.t_.vtable = 0;
    }
    pi = v30.l_.a1_.t_.pn.pi_;
    if ( v30.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v30.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( a3.f_ )
    {
      if ( ((__int64)a3.f_ & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > *, boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > *, __int64))((unsigned __int64)a3.f_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(&a3.l_, &a3.l_, 2);
      }
      a3.f_ = 0;
    }
    v16 = v24.pn.pi_;
    if ( v24.pn.pi_ && !_InterlockedSub(&v24.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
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
    if ( v31.l_.a3_.t_.vtable )
    {
      if ( ((__int64)v31.l_.a3_.t_.vtable & 1) == 0 )
      {
        v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v31.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(&v31.l_.a3_.t_.functor, &v31.l_.a3_.t_.functor, 2);
      }
      v31.l_.a3_.t_.vtable = 0;
    }
    v19 = v31.l_.a1_.t_.pn.pi_;
    if ( v31.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v31.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    if ( a3.l_.a3_.t_.functor.obj_ptr )
    {
      if ( (a3.l_.a3_.t_.functor.data & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a3_.t_.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, 2);
      }
      a3.l_.a3_.t_.functor.obj_ptr = 0;
    }
    v21 = v26.pn.pi_;
    if ( v26.pn.pi_ && !_InterlockedSub(&v26.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    if ( (v28[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1576bf0 | Name: _ZN3RBX9DataModel13setUniverseIdEl
void __fastcall RBX::DataModel::setUniverseId(RBX::DataModel *this, int64_t uId)
{
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()>_0 resumeFunction; // [rsp+0h] [rbp-48h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-28h] BYREF

  errorFunction.vtable = 0;
  resumeFunction.vtable = 0;
  RBX::DataModel::setUniverseId(this, uId, resumeFunction, errorFunction);
  if ( resumeFunction.vtable )
  {
    if ( ((__int64)resumeFunction.vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(&resumeFunction.functor, &resumeFunction.functor, 2);
    }
    resumeFunction.vtable = 0;
  }
  if ( errorFunction.vtable && ((__int64)errorFunction.vtable & 1) == 0 )
  {
    v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v3 )
      v3(&errorFunction.functor, &errorFunction.functor, 2);
  }
}


// Address: 0x1576d10 | Name: _ZN3RBX9DataModel13setUniverseIdElN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::DataModel::setUniverseId(RBX::DataModel *this, int64_t uId, __int64 a3, __int64 a4)
{
  boost::detail::function::vtable_base *v6; // rax
  boost::detail::function::vtable_base *v7; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()>_0 v10; // [rsp+0h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v11; // [rsp+20h] [rbp-58h] BYREF
  boost::promise<void> rhs; // [rsp+40h] [rbp-38h] BYREF

  if ( byte_2A2C69C )
    FLog::FastLog(byte_2A2C69C, "DataModel::setUniverseId %lld", (const void *)uId);
  if ( *((_QWORD *)this + 231) != uId )
  {
    *((_QWORD *)this + 231) = uId;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D260);
    if ( RBX::Players::backendProcessing((const RBX::Instance *)((char *)this + 136), 1) )
    {
      if ( byte_2A2C69C )
        FLog::FastLog(byte_2A2C69C, "DataModel::setUniverseId universeDataRequested", 0);
      memset(&rhs, 0, 17);
      boost::promise<void>::operator=((boost::promise<void> *)((char *)this + 1304), &rhs);
      boost::promise<void>::~promise(&rhs);
      *((_BYTE *)this + 1141) = 1;
      if ( *((_BYTE *)this + 1140) )
      {
        v11.vtable = 0;
        v6 = *(boost::detail::function::vtable_base **)a3;
        if ( *(_QWORD *)a3 )
        {
          v11.vtable = *(boost::detail::function::vtable_base **)a3;
          if ( ((unsigned __int8)v6 & 1) != 0 )
            v11.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
          else
            (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
              a3 + 8,
              &v11.functor,
              0);
        }
        v10.vtable = 0;
        v7 = *(boost::detail::function::vtable_base **)a4;
        if ( *(_QWORD *)a4 )
        {
          v10.vtable = *(boost::detail::function::vtable_base **)a4;
          if ( ((unsigned __int8)v7 & 1) != 0 )
            v10.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
          else
            (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 8,
              &v10.functor,
              0);
        }
        RBX::DataModel::requestGameStartInfo(this, (__int64)&v11, (__int64)&v10);
        if ( v10.vtable )
        {
          if ( ((__int64)v10.vtable & 1) == 0 )
          {
            v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v8 )
              v8(&v10.functor, &v10.functor, 2);
          }
          v10.vtable = 0;
        }
        if ( v11.vtable && ((__int64)v11.vtable & 1) == 0 )
        {
          v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v11.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v9 )
            v9(&v11.functor, &v11.functor, 2);
        }
      }
    }
  }
}


// Address: 0x1576f80 | Name: _ZN3RBXL32gameStartInfoLoadedHelperSuccessEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS0_8functionIFvvEEE
unsigned __int64 __fastcall RBX::gameStartInfoLoadedHelperSuccess(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r12
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  const char *p_sarg; // rdx
  const RBX::Reflection::Type *type; // r15
  char *data; // rcx
  boost::detail::sp_counted_base *v11; // rax
  bool v12; // al
  RBX::R15CollisionType v13; // eax
  RBX::StarterPlayerService *v14; // rdi
  RBX::AvatarJointPositionType v15; // eax
  RBX::GameAvatarType v16; // eax
  RBX::StarterPlayerService *v17; // rdi
  RBX::StarterPlayerService *v18; // rdi
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > gameStartInfo; // [rsp+8h] [rbp-C0h] BYREF
  unsigned __int8 v22; // [rsp+18h] [rbp-B0h] BYREF
  char sarg; // [rsp+19h] [rbp-AFh] BYREF
  __int64 v24; // [rsp+20h] [rbp-A8h]
  void *ptr; // [rsp+28h] [rbp-A0h]
  RBX::Reflection::Variant result; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp-28h]

  v27 = __readfsqword(0x28u);
  v4 = *a1;
  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
    _InterlockedAdd(v5 + 3, 1u);
  std::string::basic_string(&v22, a2);
  if ( byte_2A2C69C )
    FLog::FastLog(byte_2A2C69C, "DataModel::gameStartInfoLoadedHelperSuccess", 0);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    do
    {
      if ( !v6 )
        goto LABEL_42;
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
    }
    while ( v7 != v6 );
    if ( !v4 )
      goto LABEL_39;
    if ( (v22 & 1) != 0 )
    {
      if ( v24 )
      {
LABEL_12:
        if ( byte_2A2C69C )
        {
          if ( (v22 & 1) != 0 )
            p_sarg = (const char *)ptr;
          else
            p_sarg = &sarg;
          FLog::FastLogS(byte_2A2C69C, "DataModel::gameStartInfoLoadedHelperSuccess %s", p_sarg);
        }
        result._type = RBX::Reflection::Type::getSingleton<void>();
        result.value.holder = 0;
        if ( RBX::WebParser::parseJSONObject(
               (const std::string *)&v22,
               &result,
               RBX::WebParser::JSONParseCompatibility::Standard) )
        {
          type = result._type;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
            RBX::throw_runtime_error("Variant cast failed");
          data = result.value.data;
          if ( !result.value.holder )
            data = 0;
          gameStartInfo.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)data;
          v11 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
          gameStartInfo.pn.pi_ = v11;
          if ( v11 )
            _InterlockedAdd(&v11->use_count_, 1u);
          v12 = RBX::GameStartInfoParser::parseAllowCustomAnimations(&gameStartInfo);
          RBX::StarterPlayerService::setAllowCustomAnimations(*(RBX::StarterPlayerService **)(v4 + 744), v12);
          v13 = RBX::GameStartInfoParser::parseCollisionType(&gameStartInfo);
          v14 = *(RBX::StarterPlayerService **)(v4 + 744);
          if ( v14 )
            RBX::StarterPlayerService::setGameSettingsR15CollisionType(v14, v13);
          v15 = RBX::GameStartInfoParser::parseJointPositionType(&gameStartInfo);
          if ( *(_DWORD *)(v4 + 1136) != v15 )
          {
            *(_DWORD *)(v4 + 1136) = v15;
            RBX::Instance::raisePropertyChanged((RBX::Instance *)(v4 + 136), &stru_2A2D438);
          }
          v16 = RBX::GameStartInfoParser::parseGameAvatarType(&gameStartInfo);
          v17 = *(RBX::StarterPlayerService **)(v4 + 744);
          if ( v17 )
          {
            RBX::StarterPlayerService::setGameSettingsAvatarType(v17, v16);
            v18 = *(RBX::StarterPlayerService **)(v4 + 744);
            if ( v18 )
              RBX::StarterPlayerService::gameSettingsMorpherTemplateSetUpFromGameStartInfo(v18, &gameStartInfo);
          }
          pi = gameStartInfo.pn.pi_;
          if ( gameStartInfo.pn.pi_ )
          {
            if ( !_InterlockedSub(&gameStartInfo.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        boost::promise<void>::set_value((boost::promise<void> *)(v4 + 1304));
        *(_BYTE *)(v4 + 1141) = 0;
        if ( result.value.holder )
          result.value.holder->destruct(result.value.data);
LABEL_39:
        if ( _InterlockedSub(v5 + 2, 1u) )
          goto LABEL_42;
        goto LABEL_40;
      }
    }
    else if ( (unsigned __int64)v22 >> 1 )
    {
      goto LABEL_12;
    }
    boost::promise<void>::set_value((boost::promise<void> *)(v4 + 1304));
    *(_BYTE *)(v4 + 1141) = 0;
    if ( _InterlockedSub(v5 + 2, 1u) )
      goto LABEL_42;
LABEL_40:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
LABEL_42:
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  if ( *a3 )
    (*(void (__fastcall **)(_QWORD *))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1);
  return __readfsqword(0x28u);
}


// Address: 0x1577360 | Name: _ZN3RBXL30gameStartInfoLoadedHelperErrorEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS0_8functionIFvSA_EEE
void __fastcall RBX::gameStartInfoLoadedHelperError(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r12
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  const char *p_sarg; // rdx
  char v9; // [rsp+8h] [rbp-50h] BYREF
  char sarg; // [rsp+9h] [rbp-4Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+30h] [rbp-28h]

  v4 = *a1;
  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
    _InterlockedAdd(v5 + 3, 1u);
  std::string::basic_string(&v9, a2);
  if ( byte_2A2C69C )
    FLog::FastLog(byte_2A2C69C, "DataModel::gameStartInfoLoadedHelperError", 0);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        if ( v4 )
        {
          if ( byte_2A2C69C )
          {
            if ( (v9 & 1) != 0 )
              p_sarg = (const char *)ptr;
            else
              p_sarg = &sarg;
            FLog::FastLogS(byte_2A2C69C, "DataModel::gameStartInfoLoadedHelperError %s", p_sarg);
          }
          boost::promise<void>::set_value((boost::promise<void> *)(v4 + 1304));
          *(_BYTE *)(v4 + 1141) = 0;
        }
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        break;
      }
    }
  }
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  if ( *a3 )
  {
    std::string::basic_string(&v12, a2);
    boost::function1<void,std::string>::operator()(a3, &v12);
    if ( (v12 & 1) != 0 )
      operator delete(v13);
  }
}


// Address: 0x1577540 | Name: _ZN3RBX9DataModel15setPlaceVersionEi
void __fastcall RBX::DataModel::setPlaceVersion(RBX::DataModel *this, int placeVersion)
{
  if ( byte_285E168 )
    FLog::FastLog(byte_285E168, "Setting place version %u", (const void *)placeVersion);
  if ( *((_DWORD *)this + 466) != placeVersion )
  {
    *((_DWORD *)this + 466) = placeVersion;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D208);
    if ( stru_2A2C868.value )
      RBX::Workspace::setDataModelPlaceVersion(*((RBX::Workspace **)this + 99), *((_DWORD *)this + 466));
  }
}


// Address: 0x15775b0 | Name: _ZNK3RBX9DataModel24getSharedSuppressNavKeysEv
bool __fastcall RBX::DataModel::getSharedSuppressNavKeys(const RBX::DataModel *this)
{
  _BOOL8 v1; // rax

  if ( *((_QWORD *)this + 143) )
    LOBYTE(v1) = RBX::Game::getSuppressNavKeys(*((RBX::Game **)this + 143));
  else
    return *((_BYTE *)this + 1472);
  return v1;
}


// Address: 0x15775d0 | Name: _ZN3RBX9DataModel8setGenreENS0_5GenreE
void __fastcall RBX::DataModel::setGenre(RBX::DataModel *this, RBX::DataModel::Genre genre)
{
  if ( *((_DWORD *)this + 471) != genre )
  {
    *((_DWORD *)this + 471) = genre;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D508);
  }
}


// Address: 0x1577600 | Name: _ZN3RBX9DataModel7setGearENS0_16GearGenreSettingEi
void __fastcall RBX::DataModel::setGear(
        RBX::DataModel *this,
        RBX::DataModel::GearGenreSetting gearGenreSetting,
        int allowedGearTypes)
{
  if ( *((_DWORD *)this + 472) != gearGenreSetting )
  {
    *((_DWORD *)this + 472) = gearGenreSetting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D570);
  }
  if ( *((_DWORD *)this + 473) != allowedGearTypes )
  {
    *((_DWORD *)this + 473) = allowedGearTypes;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 50);
  }
}


// Address: 0x1577660 | Name: _ZN3RBX9DataModel14setVIPServerIdENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DataModel::setVIPServerId(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi

  v8 = *a2;
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)a2 + 1);
  v11 = *(unsigned __int8 *)(a1 + 1896);
  if ( (v11 & 1) != 0 )
    v12 = *(_QWORD *)(a1 + 1904);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = *(_BYTE **)(a1 + 1912);
  else
    v13 = (_BYTE *)(a1 + 1897);
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = a2[v8 + 1];
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)a2 + 2), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)(a1 + 1896), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)(a1 + 136), &stru_2A2D8C8);
  }
}


// Address: 0x1577730 | Name: _ZN3RBX9DataModel19setVIPServerOwnerIdEl
void __fastcall RBX::DataModel::setVIPServerOwnerId(RBX::DataModel *this, int64_t value)
{
  if ( *((_QWORD *)this + 240) != value )
  {
    *((_QWORD *)this + 240) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)((char *)this + 136), &stru_2A2D920);
  }
}


// Address: 0x1577780 | Name: _ZN3RBX9DataModel26setJobsExtendedStatsWindowEd
// attributes: thunk
void __fastcall RBX::DataModel::setJobsExtendedStatsWindow(RBX::DataModel *this, double a2, double seconds)
{
  RBX::TaskScheduler::setJobsExtendedStatsWindow(seconds);
}


// Address: 0x1577790 | Name: _ZN3RBXL22appendJobExtendedStatsEPNS_9DataModelEN5boost10shared_ptrIKNS_13TaskScheduler3JobEEEPNSt3__16vectorINS_10Reflection7VariantENS8_9allocatorISB_EEEE
void __fastcall RBX::appendJobExtendedStats(
        RBX::DataModel *dataModel,
        boost::shared_ptr<const RBX::TaskScheduler::Job> job,
        RBX::Reflection::ValueArray *result)
{
  char *v3; // rcx
  std::vector<RBX::Reflection::Variant> *pi; // rbp
  __int64 *px; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // r13
  __int64 v8; // rax
  double v9; // xmm2_8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __m128i v13; // xmm0
  double v14; // xmm2_8
  double v15; // xmm0_8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __m128i v19; // xmm1
  double v20; // r14
  __m128i v21; // xmm1
  double v22; // xmm0_8
  double v23; // xmm2_8
  __int64 v24; // rbx
  const RBX::Reflection::Type **v25; // rbx
  const rbx::implementation::type_holder *v26; // rax
  void (__fastcall *v27)(char *, char *); // xmm0_8
  const RBX::Reflection::Type **v28; // rbx
  const rbx::implementation::type_holder *v29; // rax
  const RBX::Reflection::Type **v30; // rbx
  const rbx::implementation::type_holder *v31; // rax
  __m128i v32; // xmm0
  __m128i v33; // xmm1
  const RBX::Reflection::Type **v34; // rbx
  const rbx::implementation::type_holder *v35; // rax
  void (__fastcall *v36)(char *, char *); // xmm0_8
  const RBX::Reflection::Type **v37; // rbx
  const rbx::implementation::type_holder *v38; // rax
  const RBX::Reflection::Type **v39; // rbx
  const rbx::implementation::type_holder *v40; // rax
  const RBX::Reflection::Type *v41; // rax
  __m128i v42; // xmm0
  __m128i v43; // xmm1
  const RBX::Reflection::Type **v44; // rbx
  const rbx::implementation::type_holder *v45; // rax
  void (__fastcall *v46)(char *, char *); // xmm0_8
  const RBX::Reflection::Type **v47; // rbx
  const rbx::implementation::type_holder *v48; // rax
  std::vector<RBX::Reflection::Variant> *v49; // rbp
  const RBX::Reflection::Type **v50; // rbx
  const rbx::implementation::type_holder *v51; // rax
  std::vector<RBX::Reflection::Variant> *v52; // [rsp+0h] [rbp-E8h]
  volatile signed __int32 *v53; // [rsp+8h] [rbp-E0h]
  double v54; // [rsp+10h] [rbp-D8h]
  std::vector<RBX::Reflection::Variant> *v55; // [rsp+18h] [rbp-D0h]
  double v56; // [rsp+20h] [rbp-C8h]
  const RBX::Reflection::Type *type; // [rsp+28h] [rbp-C0h]
  __int64 v58; // [rsp+30h] [rbp-B8h]
  const rbx::implementation::type_holder *holder; // [rsp+38h] [rbp-B0h]
  RBX::Reflection::Variant v60; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v61; // [rsp+B0h] [rbp-38h]

  v61 = __readfsqword(0x28u);
  v3 = (char *)dataModel + 128;
  if ( !dataModel )
    v3 = 0;
  if ( *(char **)(*(_QWORD *)job.px + 48LL) != v3 )
    return;
  pi = (std::vector<RBX::Reflection::Variant> *)job.pn.pi_;
  px = (__int64 *)job.px;
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v6 = *(_QWORD *)job.px;
  v7 = *(_QWORD *)(*px + 280);
  if ( !v7 )
  {
    v54 = 0.0;
    v20 = 0.0;
    goto LABEL_30;
  }
  v8 = *(_QWORD *)(v6 + 248);
  v9 = 0.0;
  v10 = 0;
  v11 = *(_QWORD *)(*px + 280);
  do
  {
    v12 = v10;
    if ( !v10 )
    {
      v12 = *(_QWORD *)(v6 + 272);
      if ( v12 != v8 )
        goto LABEL_13;
LABEL_8:
      v12 = *(_QWORD *)(v6 + 256);
      goto LABEL_13;
    }
    if ( v10 == v8 )
      goto LABEL_8;
LABEL_13:
    v9 = v9 + *(double *)(v12 - 8);
    if ( !v10 )
    {
      v10 = *(_QWORD *)(v6 + 272);
      if ( v10 != v8 )
        goto LABEL_15;
LABEL_10:
      v10 = *(_QWORD *)(v6 + 256);
      goto LABEL_15;
    }
    if ( v10 == v8 )
      goto LABEL_10;
LABEL_15:
    v10 -= 8;
    --v11;
  }
  while ( v11 );
  v13 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v7, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v14 = v9 / (*(double *)_mm_shuffle_epi32(v13, 78).m128i_i64 + *(double *)v13.m128i_i64);
  v15 = 0.0;
  v16 = 0;
  v17 = *(_QWORD *)(*px + 280);
  do
  {
    v18 = v16;
    if ( !v16 )
    {
      v18 = *(_QWORD *)(v6 + 272);
      if ( v18 != v8 )
        goto LABEL_21;
LABEL_18:
      v18 = *(_QWORD *)(v6 + 256);
      goto LABEL_21;
    }
    if ( v16 == v8 )
      goto LABEL_18;
LABEL_21:
    if ( !v16 )
      v16 = *(_QWORD *)(v6 + 272);
    if ( v16 == v8 )
      v16 = *(_QWORD *)(v6 + 256);
    v15 = v15 + (v14 - *(double *)(v18 - 8)) * (v14 - *(double *)(v18 - 8));
    v16 -= 8;
    --v17;
  }
  while ( v17 );
  v54 = v14;
  if ( v7 >= 2 )
  {
    v19 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_epi32((__m128i)(v7 - 1), (__m128i)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    v15 = v15 / (*(double *)_mm_shuffle_epi32(v19, 78).m128i_i64 + *(double *)v19.m128i_i64);
  }
  v20 = v15;
LABEL_30:
  RBX::WindowAverageTimeInterval<(RBX::Time::SampleMethod)1>::getStats(
    (RBX::WindowAverageTimeInterval<RBX::Time::Benchmark>::Stats *)&v60,
    (const RBX::WindowAverageTimeInterval<RBX::Time::Benchmark> *)(v6 + 296),
    0xFFFFFFFFFFFFFFFFLL);
  v21.m128i_i64[0] = (__int64)v60.value.holder;
  v22 = 0.0;
  v23 = v54;
  if ( *(double *)&v60.value.holder != 0.0 )
    v22 = v54 / *(double *)&v60.value.holder;
  holder = v60.value.holder;
  v56 = v22;
  type = v60._type;
  v58 = *(_QWORD *)v60.value.data;
  v24 = *px;
  v60._type = RBX::Reflection::Type::getSingleton<std::string>();
  v60.value.holder = 0;
  std::string::basic_string(v60.value.data, v24 + 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    v22 = COERCE_DOUBLE(rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    v21 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    *(__m128i *)&xmmword_29F1EE8 = v21;
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v25 = (const RBX::Reflection::Type **)*((_QWORD *)v52 + 1);
  if ( (unsigned __int64)v25 >= *((_QWORD *)v52 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v52, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        v22,
        *(double *)v21.m128i_i64,
        v54);
  }
  else
  {
    *v25 = v60._type;
    v25[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v25 + 2,
        v22,
        *(double *)v21.m128i_i64,
        v23);
      v26 = v60.value.holder;
    }
    else
    {
      v26 = 0;
    }
    v25[1] = (const RBX::Reflection::Type *)v26;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v52 + 1) += 112LL;
  }
  v55 = pi;
  v60._type = RBX::Reflection::Type::getSingleton<double>();
  v60.value.holder = 0;
  v27 = *(void (__fastcall **)(char *, char *))&v54;
  *(double *)v60.value.data = v54;
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    v27 = rbx::implementation::typed_holder<double>::moveConstruct_func;
    v21 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    *(__m128i *)&xmmword_29FB708 = v21;
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  v28 = (const RBX::Reflection::Type **)*((_QWORD *)v52 + 1);
  if ( (unsigned __int64)v28 >= *((_QWORD *)v52 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v52, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        *(double *)&v27,
        *(double *)v21.m128i_i64,
        v23);
  }
  else
  {
    *v28 = v60._type;
    v28[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v28 + 2,
        *(double *)&v27,
        *(double *)v21.m128i_i64,
        v23);
      v29 = v60.value.holder;
    }
    else
    {
      v29 = 0;
    }
    v28[1] = (const RBX::Reflection::Type *)v29;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v52 + 1) += 112LL;
  }
  v60._type = RBX::Reflection::Type::getSingleton<double>();
  v60.value.holder = 0;
  *(double *)v60.value.data = v20;
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    v27 = rbx::implementation::typed_holder<double>::moveConstruct_func;
    v21 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    *(__m128i *)&xmmword_29FB708 = v21;
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  v30 = (const RBX::Reflection::Type **)*((_QWORD *)v52 + 1);
  if ( (unsigned __int64)v30 >= *((_QWORD *)v52 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v52, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        *(double *)&v27,
        *(double *)v21.m128i_i64,
        v23);
  }
  else
  {
    *v30 = v60._type;
    v30[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v30 + 2,
        *(double *)&v27,
        *(double *)v21.m128i_i64,
        v23);
      v31 = v60.value.holder;
    }
    else
    {
      v31 = 0;
    }
    v30[1] = (const RBX::Reflection::Type *)v31;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v52 + 1) += 112LL;
  }
  v32 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v7, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  *(double *)v33.m128i_i64 = *(double *)_mm_shuffle_epi32(v32, 78).m128i_i64 + *(double *)v32.m128i_i64;
  v60._type = RBX::Reflection::Type::getSingleton<double>();
  v60.value.holder = 0;
  *(_QWORD *)v60.value.data = v33.m128i_i64[0];
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    v32.m128i_i64[0] = (__int64)rbx::implementation::typed_holder<double>::moveConstruct_func;
    v33 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    *(__m128i *)&xmmword_29FB708 = v33;
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  v34 = (const RBX::Reflection::Type **)*((_QWORD *)v52 + 1);
  if ( (unsigned __int64)v34 >= *((_QWORD *)v52 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v52, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        *(double *)v32.m128i_i64,
        *(double *)v33.m128i_i64,
        v23);
  }
  else
  {
    *v34 = v60._type;
    v34[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v34 + 2,
        *(double *)v32.m128i_i64,
        *(double *)v33.m128i_i64,
        v23);
      v35 = v60.value.holder;
    }
    else
    {
      v35 = 0;
    }
    v34[1] = (const RBX::Reflection::Type *)v35;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v52 + 1) += 112LL;
  }
  v60._type = RBX::Reflection::Type::getSingleton<double>();
  v60.value.holder = 0;
  v36 = (void (__fastcall *)(char *, char *))holder;
  *(_QWORD *)v60.value.data = holder;
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    v36 = rbx::implementation::typed_holder<double>::moveConstruct_func;
    v33 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    *(__m128i *)&xmmword_29FB708 = v33;
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  v37 = (const RBX::Reflection::Type **)*((_QWORD *)v52 + 1);
  if ( (unsigned __int64)v37 >= *((_QWORD *)v52 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v52, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        *(double *)&v36,
        *(double *)v33.m128i_i64,
        v23);
  }
  else
  {
    *v37 = v60._type;
    v37[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v37 + 2,
        *(double *)&v36,
        *(double *)v33.m128i_i64,
        v23);
      v38 = v60.value.holder;
    }
    else
    {
      v38 = 0;
    }
    v37[1] = (const RBX::Reflection::Type *)v38;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v52 + 1) += 112LL;
  }
  v60._type = RBX::Reflection::Type::getSingleton<double>();
  v60.value.holder = 0;
  *(_QWORD *)v60.value.data = v58;
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    v36 = rbx::implementation::typed_holder<double>::moveConstruct_func;
    v33 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    *(__m128i *)&xmmword_29FB708 = v33;
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  v39 = (const RBX::Reflection::Type **)*((_QWORD *)v52 + 1);
  if ( (unsigned __int64)v39 >= *((_QWORD *)v52 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v52, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        *(double *)&v36,
        *(double *)v33.m128i_i64,
        v23);
  }
  else
  {
    *v39 = v60._type;
    v39[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v39 + 2,
        *(double *)&v36,
        *(double *)v33.m128i_i64,
        v23);
      v40 = v60.value.holder;
    }
    else
    {
      v40 = 0;
    }
    v39[1] = (const RBX::Reflection::Type *)v40;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v52 + 1) += 112LL;
  }
  v41 = RBX::Reflection::Type::getSingleton<double>();
  v42 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)(unsigned __int64)type, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  *(double *)v43.m128i_i64 = *(double *)_mm_shuffle_epi32(v42, 78).m128i_i64 + *(double *)v42.m128i_i64;
  v60._type = v41;
  v60.value.holder = 0;
  *(_QWORD *)v60.value.data = v43.m128i_i64[0];
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    v42.m128i_i64[0] = (__int64)rbx::implementation::typed_holder<double>::moveConstruct_func;
    v43 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    *(__m128i *)&xmmword_29FB708 = v43;
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  v44 = (const RBX::Reflection::Type **)*((_QWORD *)v52 + 1);
  if ( (unsigned __int64)v44 >= *((_QWORD *)v52 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v52, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        *(double *)v42.m128i_i64,
        *(double *)v43.m128i_i64,
        v23);
  }
  else
  {
    *v44 = v60._type;
    v44[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v44 + 2,
        *(double *)v42.m128i_i64,
        *(double *)v43.m128i_i64,
        v23);
      v45 = v60.value.holder;
    }
    else
    {
      v45 = 0;
    }
    v44[1] = (const RBX::Reflection::Type *)v45;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v52 + 1) += 112LL;
  }
  v60._type = RBX::Reflection::Type::getSingleton<double>();
  v60.value.holder = 0;
  v46 = *(void (__fastcall **)(char *, char *))&v56;
  *(double *)v60.value.data = v56;
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    v46 = rbx::implementation::typed_holder<double>::moveConstruct_func;
    v43 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    *(__m128i *)&xmmword_29FB708 = v43;
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  v47 = (const RBX::Reflection::Type **)*((_QWORD *)v52 + 1);
  if ( (unsigned __int64)v47 >= *((_QWORD *)v52 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v52, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        *(double *)&v46,
        *(double *)v43.m128i_i64,
        v23);
  }
  else
  {
    *v47 = v60._type;
    v47[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v47 + 2,
        *(double *)&v46,
        *(double *)v43.m128i_i64,
        v23);
      v48 = v60.value.holder;
    }
    else
    {
      v48 = 0;
    }
    v47[1] = (const RBX::Reflection::Type *)v48;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v52 + 1) += 112LL;
  }
  if ( v53 )
    _InterlockedAdd(v53 + 2, 1u);
  v60._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  v60.value.holder = 0;
  *(_QWORD *)v60.value.data = v52;
  *(_QWORD *)&v60.value.data[8] = v53;
  if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
  {
    v46 = rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func;
    v43 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
    *(__m128i *)&xmmword_29F1F28 = v43;
    qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1F40);
  }
  v60.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F28;
  v49 = v55;
  v50 = (const RBX::Reflection::Type **)*((_QWORD *)v55 + 1);
  if ( (unsigned __int64)v50 >= *((_QWORD *)v55 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v55, &v60);
    if ( v60.value.holder )
      ((void (__fastcall *)(char *, double, double, double))v60.value.holder->destruct)(
        v60.value.data,
        *(double *)&v46,
        *(double *)v43.m128i_i64,
        v23);
  }
  else
  {
    *v50 = v60._type;
    v50[1] = 0;
    if ( v60.value.holder )
    {
      ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double, double, double))v60.value.holder->moveConstruct)(
        v60.value.data,
        v50 + 2,
        *(double *)&v46,
        *(double *)v43.m128i_i64,
        v23);
      v51 = v60.value.holder;
    }
    else
    {
      v51 = 0;
    }
    v50[1] = (const RBX::Reflection::Type *)v51;
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    v60._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v60.value.holder )
    {
      v60.value.holder->destruct(v60.value.data);
      v60.value.holder = 0;
    }
    *((_QWORD *)v49 + 1) += 112LL;
  }
  if ( v53 && !_InterlockedSub(v53 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, double, double, double))(*(_QWORD *)v53 + 16LL))(
      v53,
      *(double *)&v46,
      *(double *)v43.m128i_i64,
      v23);
    if ( !_InterlockedSub(v53 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v53 + 24LL))();
  }
}


// Address: 0x1578a30 | Name: _ZN3RBX9DataModel14onChildChangedEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::DataModel::onChildChanged(
        RBX::DataModel *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  const RBX::Reflection::PropertyDescriptor *v4; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-30h] BYREF

  RBX::Instance::onChildChanged((RBX::Instance *)((char *)this + 136), instance, desc);
  (*(void (__fastcall **)(RBX::DataModel *, __int64))(*(_QWORD *)this + 56LL))(this, 1);
  if ( *((_QWORD *)this + 161) )
  {
    RBX::shared_from<RBX::Instance>(&args.px, instance);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)> *)this + 161,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)desc, &args),
      v4);
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1578b10 | Name: _ZThn136_N3RBX9DataModel14onChildChangedEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
void __fastcall `non-virtual thunk to'RBX::DataModel::onChildChanged(
        RBX::DataModel *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::DataModel::onChildChanged((RBX::DataModel *)((char *)this - 136), instance, desc);
}


// Address: 0x1578b20 | Name: _ZN3RBX9DataModel17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::DataModel::onDescendantAdded(RBX::DataModel *this, RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  ++*((_DWORD *)this + 279);
  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      ++*((_DWORD *)this + 278);
  }
  RBX::ServiceProvider::onDescendantAdded((RBX::DataModel *)((char *)this + 136), instance);
  (*(void (__fastcall **)(RBX::DataModel *, __int64))(*(_QWORD *)this + 56LL))(this, 1);
}


// Address: 0x1578b90 | Name: _ZThn136_N3RBX9DataModel17onDescendantAddedEPNS_8InstanceE
void __fastcall `non-virtual thunk to'RBX::DataModel::onDescendantAdded(RBX::DataModel *this, RBX::Instance *instance)
{
  _DWORD *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  ++*((_DWORD *)this + 245);
  v2 = (_DWORD *)((char *)this - 136);
  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      ++v2[278];
  }
  RBX::ServiceProvider::onDescendantAdded(this, instance);
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v2 + 56LL))((char *)this - 136, 1);
}


// Address: 0x1578c10 | Name: _ZN3RBX9DataModel20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::DataModel::onDescendantRemoving(
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  --*((_DWORD *)this + 279);
  if ( instance->px )
  {
    descriptor = instance->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      --*((_DWORD *)this + 278);
  }
  RBX::ServiceProvider::onDescendantRemoving((RBX::DataModel *)((char *)this + 136), instance);
  (*(void (__fastcall **)(RBX::DataModel *, __int64))(*(_QWORD *)this + 56LL))(this, 1);
}


// Address: 0x1578c80 | Name: _ZThn136_N3RBX9DataModel20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall `non-virtual thunk to'RBX::DataModel::onDescendantRemoving(
        RBX::DataModel *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  _DWORD *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  --*((_DWORD *)this + 245);
  v2 = (_DWORD *)((char *)this - 136);
  if ( instance->px )
  {
    descriptor = instance->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      --v2[278];
  }
  RBX::ServiceProvider::onDescendantRemoving(this, instance);
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v2 + 56LL))((char *)this - 136, 1);
}


// Address: 0x1578d00 | Name: _ZNK3RBX9DataModel13getNumPlayersEv
int __fastcall RBX::DataModel::getNumPlayers(const RBX::DataModel *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 v2; // rax

  px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::DataModel *)((char *)this + 136))->px;
  if ( px )
    return (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
  else
    LODWORD(v2) = 0;
  return v2;
}


// Address: 0x1578d30 | Name: _ZN3RBX9DataModel18TakeScreenshotTaskEN5boost8weak_ptrIS0_EE
void __fastcall RBX::DataModel::TakeScreenshotTask(boost::weak_ptr<RBX::DataModel> weakDataModel)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  rbx::signal<void ()> *v4; // rdi

  v1 = (volatile signed __int32 *)*((_QWORD *)weakDataModel.px + 1);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *(rbx::signal<void ()> **)weakDataModel.px;
        if ( v4 )
          rbx::signal<void ()(void)>::operator()(v4 + 44);
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v1 + 16LL))(
            v1,
            weakDataModel.pn.pi_);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0x1578dd0 | Name: _ZN3RBX9DataModel19ScreenshotReadyTaskEN5boost8weak_ptrIS0_EERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::DataModel::ScreenshotReadyTask(
        boost::weak_ptr<RBX::DataModel> weakDataModel,
        const std::string *filename)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r14
  _BYTE v6[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = (volatile signed __int32 *)*((_QWORD *)weakDataModel.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *(_QWORD *)weakDataModel.px;
        if ( *(_QWORD *)weakDataModel.px )
        {
          std::string::basic_string(v6, weakDataModel.pn.pi_);
          weakDataModel.pn.pi_ = (boost::detail::sp_counted_base *)v6;
          rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)(v5 + 360), (__int64)v6);
          if ( (v6[0] & 1) != 0 )
            operator delete(ptr);
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, const std::string *))(*(_QWORD *)v2 + 16LL))(
            v2,
            weakDataModel.pn.pi_,
            filename);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x1578eb0 | Name: _ZN3RBX9DataModel20ScreenshotUploadTaskEN5boost8weak_ptrIS0_EEb
void __fastcall RBX::DataModel::ScreenshotUploadTask(boost::weak_ptr<RBX::DataModel> weakDataModel, __int64 finished)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  v2 = (volatile signed __int32 *)*((_QWORD *)weakDataModel.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        weakDataModel.px = *(boost::weak_ptr<RBX::DataModel>::element_type **)weakDataModel.px;
        if ( weakDataModel.px )
        {
          weakDataModel.pn.pi_ = (boost::detail::sp_counted_base *)LOBYTE(weakDataModel.pn.pi_);
          rbx::signal<void ()(bool)>::operator()(
            (rbx::signal<void (bool)> *)weakDataModel.px + 46,
            (bool)weakDataModel.pn.pi_);
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, __int64))(*(_QWORD *)v2 + 16LL))(
            v2,
            weakDataModel.pn.pi_,
            finished);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x1578f50 | Name: _ZN3RBX9DataModel11ShowMessageEN5boost8weak_ptrIS0_EEiRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEd
void __fastcall RBX::DataModel::ShowMessage(
        boost::weak_ptr<RBX::DataModel> weakDataModel,
        const std::string *slot,
        const std::string *message,
        double duration)
{
  volatile signed __int32 *v4; // rbx
  unsigned int pi; // ebp
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  boost::shared_ptr<RBX::CoreGuiService> v11; // rax
  RBX::CoreGuiService *v12; // [rsp+10h] [rbp-28h]
  volatile signed __int32 *v13; // [rsp+18h] [rbp-20h]

  v4 = (volatile signed __int32 *)*((_QWORD *)weakDataModel.px + 1);
  if ( v4 )
  {
    pi = (unsigned int)weakDataModel.pn.pi_;
    v7 = *((_DWORD *)v4 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v4 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        v9 = *(_QWORD *)weakDataModel.px;
        if ( v9 )
        {
          px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)(v9 + 136))->px;
          v11 = RBX::shared_from<RBX::CoreGuiService>((RBX::CoreGuiService *)px);
          if ( v12 )
          {
            px = (boost::shared_ptr<RBX::Instance>::element_type *)pi;
            RBX::CoreGuiService::displayOnScreenMessage(v12, pi, slot, duration);
          }
          if ( v13 )
          {
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
                v13,
                px,
                v11.pn.pi_);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)())(*(_QWORD *)v13 + 24LL))();
            }
          }
        }
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v4 + 16LL))(v4, duration);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        return;
      }
    }
  }
}


// Address: 0x15790a0 | Name: _ZNK3RBX9DataModel25currentThreadHasWriteLockEv
bool __fastcall RBX::DataModel::currentThreadHasWriteLock(const RBX::DataModel *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 160);
  return v1 == RBX::Thread::currentThreadId();
}


// Address: 0x15790c0 | Name: _ZN3RBX9DataModel25currentThreadHasWriteLockEPNS_8InstanceE
bool __fastcall RBX::DataModel::currentThreadHasWriteLock(RBX::Instance *context)
{
  bool v1; // r14
  RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *px; // rbx

  v1 = 1;
  if ( context )
  {
    do
    {
      v2 = context;
      context = context->parent;
    }
    while ( context );
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = v2[8].combinedSignal.head.px;
      return px == (rbx::signals::slot_base *)RBX::Thread::currentThreadId();
    }
  }
  return v1;
}


// Address: 0x1579120 | Name: _ZN3RBX9DataModel20scoped_write_requestC2EPNS_8InstanceE
void __fastcall RBX::DataModel::scoped_write_request::scoped_write_request(
        RBX::DataModel::scoped_write_request *this,
        RBX::Instance *context)
{
  RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::mutex *p_guid; // rbx
  RBX::DataModel *dataModel; // rax

  if ( !context )
    goto LABEL_4;
  do
  {
    v2 = context;
    context = context->parent;
  }
  while ( context );
  descriptor = v2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)this);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    this->dataModel = (RBX::DataModel *const)&v2[-2].combinedSignal;
    p_guid = (std::mutex *)&v2[12].guid;
    std::mutex::lock(p_guid);
    if ( stru_2A2C7A8.value )
    {
      dataModel = this->dataModel;
      if ( *((_QWORD *)this->dataModel + 158) || *((_QWORD *)dataModel + 159) || *((_QWORD *)dataModel + 160) )
        RBXCRASH("InvalidAccess", (const char *)&uri_string);
    }
    *((_QWORD *)this->dataModel + 158) = 1;
    *((_QWORD *)this->dataModel + 160) = RBX::Thread::currentThreadId();
    std::mutex::unlock(p_guid);
  }
  else
  {
LABEL_4:
    this->dataModel = 0;
  }
}


// Address: 0x1579210 | Name: _ZN3RBX9DataModel20scoped_write_requestD2Ev
void __fastcall RBX::DataModel::scoped_write_request::~scoped_write_request(RBX::DataModel::scoped_write_request *this)
{
  std::mutex *v1; // rbx
  RBX::DataModel *dataModel; // rax
  __int64 v3; // r15
  RBX::DataModel *v4; // rax

  if ( this->dataModel )
  {
    v1 = (std::mutex *)((char *)this->dataModel + 1720);
    std::mutex::lock(v1);
    if ( stru_2A2C7A8.value )
    {
      dataModel = this->dataModel;
      if ( *((_QWORD *)this->dataModel + 158) != 1
        || *((_QWORD *)dataModel + 159)
        || (v3 = *((_QWORD *)dataModel + 160), v3 != RBX::Thread::currentThreadId()) )
      {
        RBXCRASH("InvalidAccess", (const char *)&uri_string);
      }
    }
    v4 = this->dataModel;
    *((_QWORD *)v4 + 158) = 0;
    *((_QWORD *)v4 + 160) = 0;
    std::mutex::unlock(v1);
  }
}


// Address: 0x15792c0 | Name: _ZN3RBX9DataModel19scoped_read_requestC2EPNS_8InstanceE
void __fastcall RBX::DataModel::scoped_read_request::scoped_read_request(
        RBX::DataModel::scoped_read_request *this,
        RBX::Instance *context)
{
  RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::mutex *p_guid; // rbx

  if ( !context )
    goto LABEL_4;
  do
  {
    v2 = context;
    context = context->parent;
  }
  while ( context );
  descriptor = v2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)this);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    this->dataModel = (RBX::DataModel *const)&v2[-2].combinedSignal;
    p_guid = (std::mutex *)&v2[12].guid;
    std::mutex::lock(p_guid);
    if ( stru_2A2C7A8.value )
    {
      if ( *((_QWORD *)this->dataModel + 158) )
        RBXCRASH("InvalidAccess", (const char *)&uri_string);
    }
    ++*((_QWORD *)this->dataModel + 159);
    std::mutex::unlock(p_guid);
  }
  else
  {
LABEL_4:
    this->dataModel = 0;
  }
}


// Address: 0x1579380 | Name: _ZN3RBX9DataModel19scoped_read_requestD2Ev
void __fastcall RBX::DataModel::scoped_read_request::~scoped_read_request(RBX::DataModel::scoped_read_request *this)
{
  std::mutex *v1; // rbx

  if ( this->dataModel )
  {
    v1 = (std::mutex *)((char *)this->dataModel + 1720);
    std::mutex::lock(v1);
    if ( stru_2A2C7A8.value && (*((_QWORD *)this->dataModel + 158) || *((__int64 *)this->dataModel + 159) <= 0) )
      RBXCRASH("InvalidAccess", (const char *)&uri_string);
    --*((_QWORD *)this->dataModel + 159);
    std::mutex::unlock(v1);
  }
}


// Address: 0x1579410 | Name: _ZN3RBX9DataModel21scoped_write_transferC2EPNS_8InstanceE
void __fastcall RBX::DataModel::scoped_write_transfer::scoped_write_transfer(
        RBX::DataModel::scoped_write_transfer *this,
        RBX::Instance *context)
{
  RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::mutex *p_guid; // rbx

  if ( !context )
    goto LABEL_4;
  do
  {
    v2 = context;
    context = context->parent;
  }
  while ( context );
  descriptor = v2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)this);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    this->dataModel = (RBX::DataModel *const)&v2[-2].combinedSignal;
    this->oldWritingThread = 0;
    p_guid = (std::mutex *)&v2[12].guid;
    std::mutex::lock(p_guid);
    if ( stru_2A2C7A8.value && (*((_QWORD *)this->dataModel + 158) != 1 || !*((_QWORD *)this->dataModel + 160)) )
      RBXCRASH("InvalidAccess", (const char *)&uri_string);
    this->oldWritingThread = *((_QWORD *)this->dataModel + 160);
    *((_QWORD *)this->dataModel + 160) = RBX::Thread::currentThreadId();
    std::mutex::unlock(p_guid);
  }
  else
  {
LABEL_4:
    *this = 0;
  }
}


// Address: 0x1579500 | Name: _ZN3RBX9DataModel21scoped_write_transferD2Ev
void __fastcall RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(
        RBX::DataModel::scoped_write_transfer *this)
{
  std::mutex *v1; // rbx
  __int64 v2; // r15

  if ( this->dataModel )
  {
    v1 = (std::mutex *)((char *)this->dataModel + 1720);
    std::mutex::lock(v1);
    if ( stru_2A2C7A8.value )
    {
      if ( *((_QWORD *)this->dataModel + 158) != 1
        || (v2 = *((_QWORD *)this->dataModel + 160), v2 != RBX::Thread::currentThreadId()) )
      {
        RBXCRASH("InvalidAccess", (const char *)&uri_string);
      }
    }
    *((_QWORD *)this->dataModel + 160) = this->oldWritingThread;
    std::mutex::unlock(v1);
  }
}


// Address: 0x15795a0 | Name: _ZN3RBX9DataModel24allHackFlagsOredTogetherEv
unsigned int __fastcall RBX::DataModel::allHackFlagsOredTogether(RBX::DataModel *this)
{
  unsigned int v1; // ebp
  __int64 *v2; // rax

  std::mutex::lock((std::mutex *)((char *)this + 856));
  v1 = 0;
  if ( *((_QWORD *)this + 114) )
  {
    v2 = *(__int64 **)(*((_QWORD *)this + 117) + 8LL * *((_QWORD *)this + 113));
    if ( v2 )
    {
      v1 = 0;
      do
      {
        v1 |= *((_DWORD *)v2 + 4);
        v2 = (__int64 *)*v2;
      }
      while ( v2 );
    }
  }
  std::mutex::unlock((std::mutex *)((char *)this + 856));
  return v1;
}


// Address: 0x1579600 | Name: _ZN3RBX9DataModel32ProcessHttpRequestResponseOnLockEPS0_PNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEPSt9exceptionN5boost8functionIFvNSC_10shared_ptrIS8_EENSE_ISA_EEEEE
void __fastcall RBX::DataModel::ProcessHttpRequestResponseOnLock(
        boost::shared_ptr<RBX::TaskScheduler::Job> dataModel,
        std::exception *exception,
        __int64 *a3,
        unsigned __int64 a4)
{
  RBX::http_status_error *v6; // rax
  boost::shared_ptr<std::exception>::element_type *v7; // rbx
  boost::detail::sp_counted_base *v8; // r15
  __int64 v9; // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v12; // rbx
  void (__fastcall *v13)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  _BYTE f[72]; // [rsp+0h] [rbp-F8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B0h]
  boost::shared_ptr<std::exception> a2; // [rsp+50h] [rbp-A8h] BYREF
  __int128 a1; // [rsp+60h] [rbp-98h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v19; // [rsp+70h] [rbp-88h] BYREF
  char *args; // [rsp+90h] [rbp-68h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<std::string >,boost::shared_ptr<std::exception>)>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<std::string > >,boost::_bi::value<boost::shared_ptr<std::exception> > > > v21; // [rsp+98h] [rbp-60h] BYREF

  if ( !dataModel.px )
    return;
  if ( dataModel.pn.pi_ )
  {
    boost::make_shared<std::string,std::string&>(&f[32], (std::string *)dataModel.pn.pi_);
    if ( exception )
      goto LABEL_4;
  }
  else
  {
    *(_OWORD *)&f[32] = 0;
    if ( exception )
    {
LABEL_4:
      v6 = (RBX::http_status_error *)__dynamic_cast(
                                       exception,
                                       (const struct __class_type_info *)&`typeinfo for'std::exception,
                                       (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
                                       0);
      if ( v6 )
      {
        boost::make_shared<RBX::http_status_error,RBX::http_status_error&>(v6);
        v7 = *(boost::shared_ptr<std::exception>::element_type **)f;
        v8 = *(boost::detail::sp_counted_base **)&f[8];
      }
      else
      {
        *(_DWORD *)&f[28] = 0;
        args = (char *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)exception + 16LL))(exception);
        boost::make_shared<RBX::http_status_error,int,char const*>((int *)&f[28], (const char **)&args);
        v7 = *(boost::shared_ptr<std::exception>::element_type **)f;
        v8 = *(boost::detail::sp_counted_base **)&f[8];
        *(_OWORD *)f = 0;
      }
      goto LABEL_9;
    }
  }
  *(_OWORD *)f = 0;
  v8 = 0;
  v7 = 0;
LABEL_9:
  *(_QWORD *)&f[48] = 0;
  v9 = *a3;
  if ( *a3 )
  {
    *(_QWORD *)&f[48] = *a3;
    if ( (v9 & 1) != 0 )
    {
      v16 = a3[3];
      *(_OWORD *)&f[56] = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &f[56], 0);
    }
  }
  a1 = *(_OWORD *)&f[32];
  if ( *(_QWORD *)&f[40] )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&f[40] + 8LL), 1u);
  a2.px = v7;
  a2.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  boost::bind<boost::function<void ()(boost::shared_ptr<std::string>,boost::shared_ptr<std::exception>)>,boost::shared_ptr<std::string>,boost::shared_ptr<std::exception>>(
    &v21,
    *(boost::function<void (boost::shared_ptr<std::string >,boost::shared_ptr<std::exception>)>_0 *)f,
    (boost::shared_ptr<std::string >)__PAIR128__(&a1, &f[48]),
    (boost::shared_ptr<std::exception>)__PAIR128__(a4, &a2));
  boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<std::string>,boost::shared_ptr<std::exception>)>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<std::string>>,boost::_bi::value<boost::shared_ptr<std::exception>>>>>(
    &v19,
    *(boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<std::string >,boost::shared_ptr<std::exception>)>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<std::string > >,boost::_bi::value<boost::shared_ptr<std::exception> > > > *)f,
    (boost::enable_if_c<true,int>::type)&v21);
  dataModel.pn.pi_ = (boost::detail::sp_counted_base *)&v19;
  RBX::DataModel::submitTask(dataModel, 1u);
  if ( v19.vtable )
  {
    if ( ((__int64)v19.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v19.functor, &v19.functor, 2);
    }
    v19.vtable = 0;
  }
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<std::string>,boost::shared_ptr<std::exception>)>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<std::string>>,boost::_bi::value<boost::shared_ptr<std::exception>>>>::~bind_t(&v21);
  pi = a2.pn.pi_;
  if ( a2.pn.pi_ )
  {
    if ( !_InterlockedSub(&a2.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)&a1 + 1);
  if ( *((_QWORD *)&a1 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( *(_QWORD *)&f[48] )
  {
    if ( (f[48] & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&f[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&f[56], &f[56], 2);
    }
    *(_QWORD *)&f[48] = 0;
  }
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v14 = *(volatile signed __int32 **)&f[40];
  if ( *(_QWORD *)&f[40] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&f[40] + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x1579a50 | Name: _ZN3RBX9DataModel18registerScriptGuidERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_18LuaSourceContainerEEE
void __fastcall RBX::DataModel::registerScriptGuid(
        RBX::DataModel *this,
        std::string *guid,
        boost::shared_ptr<RBX::LuaSourceContainer> lsc)
{
  unsigned __int64 v4; // rax
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *v5; // r12
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__node_base_pointer *v8; // r14
  char v9; // r15
  char *v10; // rax
  __int128 v11; // xmm0
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__parent_pointer v12; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v13; // rcx
  RBX::DataModel *v14; // rbp
  volatile signed __int32 *v15; // rbp
  char *v16; // rbp
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rbx
  void *v19; // rdi
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *v20; // r12
  __int64 v21; // rax
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__node_base_pointer *v22; // r13
  char *v23; // r14
  char v24; // r13
  __int128 v25; // xmm1
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__parent_pointer v26; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *v28; // rsi
  RBX::DataModel *v29; // rbp
  volatile signed __int32 *v30; // rbp
  char *v31; // rbp
  volatile signed __int32 *v32; // rax
  volatile signed __int32 *v33; // rbx
  __int64 v34; // rax
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__node_base_pointer *v35; // rbp
  char *v36; // rax
  __int128 v37; // xmm1
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__parent_pointer v38; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v39; // rcx
  RBX::DataModel *v40; // rbp
  volatile signed __int32 *v41; // rbp
  __int128 v42; // [rsp+0h] [rbp-C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-B8h]
  __int128 v44; // [rsp+18h] [rbp-B0h]
  _QWORD *px; // [rsp+30h] [rbp-98h]
  RBX::DataModel *v46; // [rsp+38h] [rbp-90h]
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__parent_pointer __parent; // [rsp+40h] [rbp-88h] BYREF
  __int64 v48; // [rsp+48h] [rbp-80h] BYREF
  volatile signed __int32 *v49; // [rsp+50h] [rbp-78h]
  __int64 v50; // [rsp+58h] [rbp-70h] BYREF
  volatile signed __int32 *v51; // [rsp+60h] [rbp-68h]
  _BYTE v52[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v53; // [rsp+78h] [rbp-50h]
  _BYTE v54[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v55; // [rsp+90h] [rbp-38h]

  px = lsc.px;
  v46 = this;
  if ( stru_2A2C808.value )
  {
    v4 = *(unsigned __int8 *)guid;
    if ( (v4 & 1) != 0 )
    {
      if ( *((_QWORD *)guid + 1) )
        goto LABEL_35;
    }
    else if ( v4 >> 1 )
    {
      goto LABEL_35;
    }
    RBX::Guid::generateStandardGUID(guid);
LABEL_35:
    v20 = (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *)((char *)this + 1784);
    std::string::basic_string(&v42, guid);
    *(_QWORD *)&v44 = *px;
    v21 = px[1];
    *((_QWORD *)&v44 + 1) = v21;
    if ( v21 )
      _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
    v22 = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>>>::__find_equal<std::string>(
            (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *)((char *)this + 1784),
            &__parent,
            (const std::string *)&v42);
    v23 = (char *)*v22;
    if ( *v22 )
    {
      v24 = 0;
    }
    else
    {
      v23 = (char *)operator new(0x48u);
      *((_QWORD *)v23 + 6) = ptr;
      *((_OWORD *)v23 + 2) = v42;
      v42 = 0;
      ptr = 0;
      v25 = v44;
      *((_QWORD *)&v44 + 1) = 0;
      *(_OWORD *)(v23 + 56) = v25;
      *(_QWORD *)&v44 = 0;
      v26 = __parent;
      *(_OWORD *)v23 = 0;
      *((_QWORD *)v23 + 2) = v26;
      *v22 = (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__node_base_pointer)v23;
      left = v20->__begin_node_->__left_;
      if ( left )
      {
        v20->__begin_node_ = left;
        v28 = *v22;
      }
      else
      {
        v28 = (std::__tree_node_base<void *> *)v23;
      }
      v29 = v46;
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)v46 + 224),
        v28);
      ++*((_QWORD *)v29 + 225);
      v24 = 1;
    }
    v30 = (volatile signed __int32 *)*((_QWORD *)&v44 + 1);
    if ( *((_QWORD *)&v44 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v44 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
    if ( (v42 & 1) != 0 )
      operator delete(ptr);
    if ( !v24 && *((_QWORD *)v23 + 7) != *px )
    {
      RBX::Guid::generateStandardGUID(guid);
      std::string::basic_string(&v42, guid);
      *(_QWORD *)&v44 = *px;
      v34 = px[1];
      *((_QWORD *)&v44 + 1) = v34;
      if ( v34 )
        _InterlockedAdd((volatile signed __int32 *)(v34 + 8), 1u);
      v35 = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>>>::__find_equal<std::string>(
              v20,
              &__parent,
              (const std::string *)&v42);
      if ( !*v35 )
      {
        v36 = (char *)operator new(0x48u);
        *((_QWORD *)v36 + 6) = ptr;
        *((_OWORD *)v36 + 2) = v42;
        v42 = 0;
        ptr = 0;
        v37 = v44;
        *((_QWORD *)&v44 + 1) = 0;
        *(_OWORD *)(v36 + 56) = v37;
        *(_QWORD *)&v44 = 0;
        v38 = __parent;
        *(_OWORD *)v36 = 0;
        *((_QWORD *)v36 + 2) = v38;
        *v35 = (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__node_base_pointer)v36;
        v39 = v20->__begin_node_->__left_;
        if ( v39 )
        {
          v20->__begin_node_ = v39;
          v36 = (char *)*v35;
        }
        v40 = v46;
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          *((std::__tree_node_base<void *> **)v46 + 224),
          (std::__tree_node_base<void *> *)v36);
        ++*((_QWORD *)v40 + 225);
      }
      v41 = (volatile signed __int32 *)*((_QWORD *)&v44 + 1);
      if ( *((_QWORD *)&v44 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v44 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
          if ( !_InterlockedSub(v41 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
        }
      }
      if ( (v42 & 1) != 0 )
        operator delete(ptr);
    }
    if ( stru_2AAB7D8.value )
    {
      v31 = (char *)v46 + 464;
      std::string::basic_string(v54, guid);
      v50 = *px;
      v32 = (volatile signed __int32 *)px[1];
      v51 = v32;
      if ( v32 )
        _InterlockedAdd(v32 + 2, 1u);
      rbx::signal<void ()(std::string,boost::shared_ptr<RBX::LuaSourceContainer>)>::operator()(v31, v54, &v50);
      v33 = v51;
      if ( v51 && !_InterlockedSub(v51 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
        if ( !_InterlockedSub(v33 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
      }
      if ( (v54[0] & 1) != 0 )
      {
        v19 = v55;
LABEL_59:
        operator delete(v19);
      }
    }
    return;
  }
  v5 = (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *)((char *)this + 1784);
  while ( 1 )
  {
    v6 = *(unsigned __int8 *)guid;
    if ( (v6 & 1) != 0 )
    {
      if ( !*((_QWORD *)guid + 1) )
        goto LABEL_6;
    }
    else if ( !(v6 >> 1) )
    {
      goto LABEL_6;
    }
    std::string::basic_string(&v42, guid);
    *(_QWORD *)&v44 = *px;
    v7 = px[1];
    *((_QWORD *)&v44 + 1) = v7;
    if ( v7 )
      _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
    v8 = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>>>::__find_equal<std::string>(
           v5,
           &__parent,
           (const std::string *)&v42);
    v9 = 1;
    if ( !*v8 )
    {
      v10 = (char *)operator new(0x48u);
      *((_QWORD *)v10 + 6) = ptr;
      *((_OWORD *)v10 + 2) = v42;
      v42 = 0;
      ptr = 0;
      v11 = v44;
      *((_QWORD *)&v44 + 1) = 0;
      *(_OWORD *)(v10 + 56) = v11;
      *(_QWORD *)&v44 = 0;
      v12 = __parent;
      *(_OWORD *)v10 = 0;
      *((_QWORD *)v10 + 2) = v12;
      *v8 = (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::__node_base_pointer)v10;
      v13 = v5->__begin_node_->__left_;
      if ( v13 )
      {
        v5->__begin_node_ = v13;
        v10 = (char *)*v8;
      }
      v14 = v46;
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)v46 + 224),
        (std::__tree_node_base<void *> *)v10);
      ++*((_QWORD *)v14 + 225);
      v9 = 0;
    }
    v15 = (volatile signed __int32 *)*((_QWORD *)&v44 + 1);
    if ( *((_QWORD *)&v44 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v44 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    if ( (v42 & 1) != 0 )
      operator delete(ptr);
    if ( !v9 )
      break;
LABEL_6:
    RBX::Guid::generateStandardGUID(guid);
  }
  if ( stru_2AAB7D8.value )
  {
    v16 = (char *)v46 + 464;
    std::string::basic_string(v52, guid);
    v48 = *px;
    v17 = (volatile signed __int32 *)px[1];
    v49 = v17;
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    rbx::signal<void ()(std::string,boost::shared_ptr<RBX::LuaSourceContainer>)>::operator()(v16, v52, &v48);
    v18 = v49;
    if ( v49 )
    {
      if ( !_InterlockedSub(v49 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    if ( (v52[0] & 1) != 0 )
    {
      v19 = v53;
      goto LABEL_59;
    }
  }
}


// Address: 0x157a150 | Name: _ZNK3RBX9DataModel30getSourceContainerByScriptGuidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::DataModel::getSourceContainerByScriptGuid(
        __int64 a1,
        const RBX::DataModel *this,
        const std::string *scriptGuid)
{
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::const_iterator v3; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax

  v3.__ptr_ = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>>>::find<std::string>(
                (const std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *)((char *)this + 1784),
                scriptGuid).__ptr_;
  if ( v3.__ptr_ == (std::__tree_const_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,void *> *,long>::__iter_pointer)((char *)this + 1792) )
  {
    *(_OWORD *)a1 = 0;
  }
  else
  {
    *(_QWORD *)a1 = v3.__ptr_[7].__left_;
    left = v3.__ptr_[8].__left_;
    *(_QWORD *)(a1 + 8) = left;
    if ( left )
      _InterlockedAdd((volatile signed __int32 *)&left->__right_, 1u);
  }
  return a1;
}


// Address: 0x157a1b0 | Name: _ZN3RBX9DataModel20deregisterScriptGuidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DataModel::deregisterScriptGuid(RBX::DataModel *this, const std::string *guid)
{
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::iterator v2; // rax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *)((char *)this + 1784),
                guid).__ptr_;
  if ( v2.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,void *> *,long>::__iter_pointer)((char *)this + 1792) )
    std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer>>>>::erase(
      (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > > *)((char *)this + 1784),
      (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::LuaSourceContainer> > > >::const_iterator)v2.__ptr_);
}


// Address: 0x157a1f0 | Name: _ZN3RBX9DataModel18setIsSFFlagsLoadedEb
void __fastcall RBX::DataModel::setIsSFFlagsLoaded(RBX::DataModel *this, bool val)
{
  *((_BYTE *)this + 1456) = val;
}


// Address: 0x157a200 | Name: _ZN3RBX9DataModel19isSafeToReadSFFlagsEPKNS_8InstanceE
bool __fastcall RBX::DataModel::isSafeToReadSFFlags(const RBX::Instance *context)
{
  bool v1; // r14
  const RBX::Instance *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = 1;
  if ( context )
  {
    v2 = context;
    for ( i = context->parent; i; i = i->parent )
      v2 = i;
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && LODWORD(v2[14].registry.px) == 1 )
    {
      return LOBYTE(v2[10].registry.px) != 0;
    }
  }
  return v1;
}


// Address: 0x157a270 | Name: _ZN3RBX29DataModel_isSafeToReadSFFlagsEPKNS_8InstanceE
bool __fastcall RBX::DataModel_isSafeToReadSFFlags(const RBX::Instance *context)
{
  bool v1; // r14
  const RBX::Instance *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = 1;
  if ( context )
  {
    v2 = context;
    for ( i = context->parent; i; i = i->parent )
      v2 = i;
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && LODWORD(v2[14].registry.px) == 1 )
    {
      return LOBYTE(v2[10].registry.px) != 0;
    }
  }
  return v1;
}


// Address: 0x157a2e0 | Name: _ZN3RBX12fastTypeNameE16FastVarValueType
const char *__fastcall RBX::fastTypeName(const FastVarValueType value)
{
  unsigned __int32 v1; // edi

  v1 = value - 1;
  if ( v1 > 3 )
    return "invalid";
  else
    return off_28C4300[v1];
}


// Address: 0x157a300 | Name: _ZN3RBX23throwRegistrationFailedERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
void __fastcall __noreturn RBX::throwRegistrationFailed(const std::string *reason, const std::string *name)
{
  const char *v2; // rdx
  const char *v3; // rcx
  const char *p_sarg; // rdx
  void *exception; // rbx
  char v6; // [rsp+0h] [rbp-28h] BYREF
  char sarg; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)name & 1) != 0 )
  {
    v2 = (const char *)*((_QWORD *)name + 2);
    if ( (*(_BYTE *)reason & 1) == 0 )
    {
LABEL_3:
      v3 = (char *)reason + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v2 = (char *)name + 1;
    if ( (*(_BYTE *)reason & 1) == 0 )
      goto LABEL_3;
  }
  v3 = (const char *)*((_QWORD *)reason + 2);
LABEL_6:
  RBX::format((RBX *)&v6, "Flag %s registration from Lua failed, because of %s", v2, v3);
  if ( byte_2870CA0 )
  {
    if ( (v6 & 1) != 0 )
      p_sarg = (const char *)ptr;
    else
      p_sarg = &sarg;
    FLog::FastLogS(byte_2870CA0, "%s", p_sarg);
  }
  exception = __cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, &v6);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x157a3d0 | Name: _ZN3RBX9DataModel32setAllLuaOnlyFastFlagsForTestingENS0_15LuaFlagsEnforceE
void __fastcall RBX::DataModel::setAllLuaOnlyFastFlagsForTesting(
        RBX::DataModel *this,
        RBX::DataModel::LuaFlagsEnforce enforceValue)
{
  *((_DWORD *)this + 522) = enforceValue;
}


// Address: 0x157a3e0 | Name: _ZN3RBX9DataModel21setFastFlagForTestingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
// attributes: thunk
bool __fastcall RBX::DataModel::setFastFlagForTesting(RBX::DataModel *this, const std::string *name, bool newValue)
{
  return RBX::DataModel::setFastValueOrThrow<bool>(this, name, newValue);
}


// Address: 0x157a3f0 | Name: _ZN3RBX9DataModel20setFastIntForTestingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
// attributes: thunk
int __fastcall RBX::DataModel::setFastIntForTesting(RBX::DataModel *this, const std::string *name, int newValue)
{
  return RBX::DataModel::setFastValueOrThrow<int>(this, name, newValue);
}


// Address: 0x157a400 | Name: _ZN3RBX9DataModel23setFastStringForTestingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
std::string *__fastcall RBX::DataModel::setFastStringForTesting(std::string *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE v5[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  std::string::basic_string(v5, a4);
  RBX::DataModel::setFastValueOrThrow<std::string>(a1);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x157a470 | Name: _ZN3RBX9DataModel23checkUserCanManagePlaceEN5boost8functionIFvbEEE
void __fastcall RBX::DataModel::checkUserCanManagePlace(RBX::DataModel *this, __int64 rsi0)
{
  unsigned __int64 v2; // rbx
  RBX::Player *LocalPlayer; // rax
  int64_t UserID; // rax
  boost::detail::function::vtable_base *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v12; // r14
  __int64 v13; // r15
  void **v14; // rbx
  boost::function<void (bool)> a2[2]; // [rsp+0h] [rbp-138h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-F8h] BYREF
  void *ptr; // [rsp+50h] [rbp-E8h]
  _QWORD v18[3]; // [rsp+58h] [rbp-E0h] BYREF
  char v19; // [rsp+70h] [rbp-C8h]
  void *v20; // [rsp+80h] [rbp-B8h]
  __int64 v21; // [rsp+98h] [rbp-A0h]
  __int64 v22; // [rsp+A0h] [rbp-98h]
  __int128 v23; // [rsp+B0h] [rbp-88h]
  char v24; // [rsp+C0h] [rbp-78h]
  void *v25; // [rsp+D0h] [rbp-68h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::DataModel,boost::function<void (bool)>,std::string *,std::exception *>,boost::_bi::list4<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::function<void (bool)> >,boost::arg<1>,boost::arg<2> > > v26; // [rsp+E0h] [rbp-58h] BYREF

  v2 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
     | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230));
  if ( v2 )
  {
    LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)((char *)this + 136));
    if ( LocalPlayer )
    {
      UserID = RBX::Player::getUserID(LocalPlayer);
      ApiUsersUrlConstruction::constructCanManageUrl((ApiUsersUrlConstruction *)v16, UserID, v2);
      RBX::Http::Http((RBX::Http *)v18, (const std::string *)v16, RBX::HttpRequestType::Http_RequestDefault);
      if ( (v16[0] & 1) != 0 )
        operator delete(ptr);
      a2[0].vtable = 0;
      v5 = *(boost::detail::function::vtable_base **)rsi0;
      if ( *(_QWORD *)rsi0 )
      {
        a2[0].vtable = *(boost::detail::function::vtable_base **)rsi0;
        if ( ((unsigned __int8)v5 & 1) != 0 )
          a2[0].functor = *(boost::detail::function::function_buffer *)(rsi0 + 8);
        else
          (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            rsi0 + 8,
            &a2[0].functor,
            0);
      }
      boost::bind<void,RBX::DataModel,boost::function<void ()(bool)>,std::string *,std::exception *,RBX::DataModel*,boost::function<void ()(bool)>,boost::arg<1>,boost::arg<2>>(
        &v26,
        RBX::DataModel::handleCanManageResponse,
        0,
        a2[0],
        (boost::arg<1>)this,
        (boost::arg<2>)a2);
      boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::DataModel,boost::function<void ()(bool)>,std::string *,std::exception *>,boost::_bi::list4<boost::_bi::value<RBX::DataModel*>,boost::_bi::value<boost::function<void ()(bool)>>,boost::arg<1>,boost::arg<2>>>>(
        (boost::function<void (std::string *,std::exception *)>_0 *)&a2[1],
        *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::DataModel,boost::function<void (bool)>,std::string *,std::exception *>,boost::_bi::list4<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::function<void (bool)> >,boost::arg<1>,boost::arg<2> > > *)&a2[0].vtable,
        (boost::enable_if_c<true,int>::type)&v26);
      RBX::Http::get((RBX::Http *)v18, (__int64 *)&a2[1], 0, v6, v7, v8);
      if ( a2[1].vtable )
      {
        if ( ((__int64)a2[1].vtable & 1) == 0 )
        {
          v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)a2[1].vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v9 )
            v9(&a2[1].functor, &a2[1].functor, 2);
        }
        a2[1].vtable = 0;
      }
      if ( v26.l_.a2_.t_.vtable )
      {
        if ( ((__int64)v26.l_.a2_.t_.vtable & 1) == 0 )
        {
          v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v26.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v10 )
            v10(&v26.l_.a2_.t_.functor, &v26.l_.a2_.t_.functor, 2);
        }
        v26.l_.a2_.t_.vtable = 0;
      }
      if ( a2[0].vtable )
      {
        if ( ((__int64)a2[0].vtable & 1) == 0 )
        {
          v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)a2[0].vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v11 )
            v11(&a2[0].functor, &a2[0].functor, 2);
        }
        a2[0].vtable = 0;
      }
      if ( (v24 & 1) != 0 )
        operator delete(v25);
      v12 = (_QWORD *)*((_QWORD *)&v23 + 1);
      if ( *((_QWORD *)&v23 + 1) )
      {
        if ( v22 )
        {
          v13 = v21;
          v14 = *(void ***)(*((_QWORD *)&v23 + 1) + 8 * v21);
          do
          {
            v12[v13] = *v14;
            if ( ((_BYTE)v14[5] & 1) != 0 )
              operator delete(v14[7]);
            if ( ((_BYTE)v14[2] & 1) != 0 )
              operator delete(v14[4]);
            operator delete(v14);
            --v22;
            v14 = (void **)v12[v13];
          }
          while ( v14 );
          v12 = (_QWORD *)*((_QWORD *)&v23 + 1);
        }
        operator delete(v12);
        v23 = 0;
      }
      if ( (v19 & 1) != 0 )
        operator delete(v20);
    }
    else
    {
      if ( !*(_QWORD *)rsi0 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v18, "call to empty boost::function");
        v18[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v18);
      }
      (*(void (__fastcall **)(__int64, _QWORD))((*(_QWORD *)rsi0 & 0xFFFFFFFFFFFFFFFELL) + 8))(rsi0 + 8, 0);
    }
  }
  else
  {
    if ( !*(_QWORD *)rsi0 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v18, "call to empty boost::function");
      v18[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v18);
    }
    (*(void (__fastcall **)(__int64, __int64))((*(_QWORD *)rsi0 & 0xFFFFFFFFFFFFFFFELL) + 8))(rsi0 + 8, 1);
  }
}


// Address: 0x157a940 | Name: _ZN3RBX9DataModel23handleCanManageResponseEN5boost8functionIFvbEEEPNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPSt9exception
void __fastcall RBX::DataModel::handleCanManageResponse(
        RBX::DataModel *this,
        std::string *responseString,
        std::exception *exception,
        std::exception *a4)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v4; // rbx
  const RBX::Reflection::Type *v5; // r15
  bool v6; // al
  const RBX::Reflection::Type *v7; // r15
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v9; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  void *v13; // [rsp+40h] [rbp-28h]

  result = 0;
  v12 = 0;
  v13 = 0;
  if ( RBX::LuaWebService::parseWebJSONResponseHelper(exception, a4, &result, (std::string *)&v12) )
  {
    *((_QWORD *)&v9 + 1) = 25856;
    ptr = 0;
    LOBYTE(v9) = 18;
    *(_QWORD *)((char *)&v9 + 1) = 0x67616E614D6E6143LL;
    v4.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &result.px->table_,
                 0x8B4AD5AF0D5C3B2ELL,
                 (const std::string *)&v9,
                 (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
    if ( v4.node_
      && (v5 = (const RBX::Reflection::Type *)*((_QWORD *)&v4.node_->value_base_.data_.data_.align_ + 3),
          RBX::Reflection::Type::getSingleton<bool>() == v5) )
    {
      v7 = (const RBX::Reflection::Type *)*((_QWORD *)&v4.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<bool>() != v7 )
        RBX::throw_runtime_error("Variant cast failed");
      v6 = v4.node_->value_base_.data_.data_.buf[40] != 0;
    }
    else
    {
      v6 = 0;
    }
    if ( !*(_QWORD *)responseString )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v9, "call to empty boost::function");
      *(_QWORD *)&v9 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v9);
    }
    (*(void (__fastcall **)(char *, bool))((*(_QWORD *)responseString & 0xFFFFFFFFFFFFFFFELL) + 8))(
      (char *)responseString + 8,
      v6);
  }
  if ( (v12 & 1) != 0 )
    operator delete(v13);
  pi = result.pn.pi_;
  if ( result.pn.pi_ && !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x157ac70 | Name: _ZN3RBX9DataModel25setupTeamCreateAutoSavingEv
void __fastcall RBX::DataModel::setupTeamCreateAutoSaving(RBX::DataModel *this)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  RBX::TimerService *v5; // rax
  void (__fastcall *v6)(char *, char *, __int64); // rax
  boost::function0<void>_0 v7; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+28h] [rbp-30h] BYREF
  void *ptr; // [rsp+38h] [rbp-20h]

  *((_BYTE *)this + 1133) = 1;
  ApiUploadUrlConstruction::constructTeamCreateUrl((ApiUploadUrlConstruction *)v8);
  std::string::operator=((soap *)((char *)this + 1816), (int)v8, v1, v2, v3, v4);
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  v5 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)this + 136));
  *((_QWORD *)&v7.functor.data + 1) = RBX::saveHelper;
  v7.functor.bound_memfunc_ptr.obj_ptr = this;
  v7.functor.obj_ptr = (char *)off_28C71C8 + 1;
  RBX::TimerService::delay(v5, v7, (double)dword_285D4B8);
  if ( v7.functor.obj_ptr && (v7.functor.data & 1) == 0 )
  {
    v6 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v7.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
    if ( v6 )
      v6(v7.functor.bound_memfunc_ptr.gap8, v7.functor.bound_memfunc_ptr.gap8, 2);
  }
}


// Address: 0x157ada0 | Name: _ZN3RBXL10saveHelperEPNS_9DataModelE
void __fastcall RBX::saveHelper(RBX::DataModel *dm)
{
  RBX::TimerService *v1; // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function0<void>_0 func; // [rsp+0h] [rbp-38h] BYREF

  if ( stru_2A2C680.value )
    RBX::DataModel::teamCreateSaveAsync(dm, PlacePublishType::Save);
  else
    RBX::DataModel::DEPRECATED_teamCreateSave(dm, 0);
  v1 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)dm + 136));
  func.functor.obj_ptr = RBX::saveHelper;
  *((_QWORD *)&func.functor.data + 1) = dm;
  func.vtable = (boost::detail::function::vtable_base *)((char *)off_28C71C8 + 1);
  RBX::TimerService::delay(v1, func, (double)dword_285D4B8);
  if ( func.vtable && ((__int64)func.vtable & 1) == 0 )
  {
    v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)func.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v2 )
      v2(&func.functor, &func.functor, 2);
  }
}


// Address: 0x157aea0 | Name: _ZNK3RBX9DataModel24getMouseOverInteractableEv
_QWORD *__fastcall RBX::DataModel::getMouseOverInteractable(_QWORD *a1, const RBX::DataModel *this)
{
  __int64 v2; // rax
  __int64 v3; // rax

  v2 = *((_QWORD *)this + 181);
  *a1 = *(_QWORD *)(v2 + 16);
  v3 = *(_QWORD *)(v2 + 24);
  a1[1] = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 12), 1u);
  return a1;
}


// Address: 0x157aed0 | Name: _ZNK3RBX9DataModel15getMouseOverGuiEv
bool __fastcall RBX::DataModel::getMouseOverGui(const RBX::DataModel *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 181) + 32LL);
}


// Address: 0x157aee0 | Name: _ZN3RBX9DataModel20setGuiTargetInstanceEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::DataModel::setGuiTargetInstance(
        RBX::DataModel *this,
        boost::shared_ptr<RBX::Instance> newTargetInstance)
{
  int (***v2)(void); // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // r14
  volatile signed __int32 *v4; // rdi

  v2 = (int (***)(void))*((_QWORD *)this + 181);
  *v2 = newTargetInstance.px->_vptr$EventSource;
  px = newTargetInstance.px->weak_this_.px;
  v4 = (volatile signed __int32 *)v2[1];
  if ( px != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v4 )
  {
    if ( px )
    {
      _InterlockedAdd((volatile signed __int32 *)&px->weak_this_.px + 1, 1u);
      v4 = (volatile signed __int32 *)v2[1];
    }
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 24LL))(
          v4,
          newTargetInstance.px,
          newTargetInstance.pn.pi_);
    }
    v2[1] = (int (**)(void))px;
  }
}


// Address: 0x157af50 | Name: _ZN3RBX9DataModel10isInStudioEv
bool __fastcall RBX::DataModel::isInStudio(RBX::DataModel *this)
{
  return *((_DWORD *)this + 158) != 6;
}


// Address: 0x157af80 | Name: _ZN3RBX9DataModel27registerRomarkPhaseListenerEN5boost8functionIFvNS0_17RomarkServerPhaseEEEE
void __fastcall RBX::DataModel::registerRomarkPhaseListener(RBX::DataModel *this, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( stru_29FFA78.value )
  {
    v2 = *((_QWORD *)this + 153);
    if ( v2 == *((_QWORD *)this + 154) )
    {
      std::vector<boost::function<void ()(RBX::DataModel::RomarkServerPhase)>>::__push_back_slow_path<boost::function<void ()(RBX::DataModel::RomarkServerPhase)> const&>(
        (RBX::DataModel *)((char *)this + 1216),
        (const boost::function<void (RBX::DataModel::RomarkServerPhase)> *)a2);
    }
    else
    {
      *(_QWORD *)v2 = 0;
      v3 = *a2;
      if ( *a2 )
      {
        *(_QWORD *)v2 = v3;
        if ( (v3 & 1) != 0 )
        {
          *(_QWORD *)(v2 + 24) = a2[3];
          *(_OWORD *)(v2 + 8) = *(_OWORD *)(a2 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, v2 + 8, 0);
        }
      }
      *((_QWORD *)this + 153) += 32LL;
    }
  }
}


// Address: 0x157b000 | Name: _ZN3RBX9DataModel18romarkPhaseChangedENS0_17RomarkServerPhaseE
void __fastcall RBX::DataModel::romarkPhaseChanged(RBX::DataModel *this, RBX::DataModel::RomarkServerPhase newPhaseNum)
{
  __int64 *v2; // rbx
  __int64 *i; // rbp
  __int64 v4; // rax
  void (__fastcall *v5)(__int128 *, __int128 *, __int64); // rax
  __int64 v6; // [rsp+8h] [rbp-50h]
  __int128 v7; // [rsp+10h] [rbp-48h] BYREF
  __int64 v8; // [rsp+20h] [rbp-38h]
  _QWORD v9[6]; // [rsp+28h] [rbp-30h] BYREF

  if ( stru_29FFA78.value )
  {
    v2 = (__int64 *)*((_QWORD *)this + 152);
    for ( i = (__int64 *)*((_QWORD *)this + 153); i != v2; v2 += 4 )
    {
      v4 = *v2;
      if ( !*v2 )
      {
LABEL_14:
        std::runtime_error::runtime_error((std::runtime_error *)v9, "call to empty boost::function");
        v9[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v9);
      }
      v6 = *v2;
      if ( (v4 & 1) != 0 )
      {
        v8 = v2[3];
        v7 = *(_OWORD *)(v2 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(v2 + 1, &v7, 0);
        v4 = v6;
        if ( !v6 )
          goto LABEL_14;
      }
      (*(void (__fastcall **)(__int128 *, _QWORD))((v4 & 0xFFFFFFFFFFFFFFFELL) + 8))(&v7, (unsigned int)newPhaseNum);
      if ( v6 && (v6 & 1) == 0 )
      {
        v5 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
        if ( v5 )
          v5(&v7, &v7, 2);
      }
    }
  }
}


// Address: 0x157b170 | Name: _Z22Class_getDescriptorPtrPN3RBX9DataModelE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DataModel *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A2DDF8;
  if ( !qword_2A2DDF8 )
  {
    if ( !(_BYTE)byte_2A2E138 )
    {
      if ( __cxa_guard_acquire(&byte_2A2E138) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A2DE00,
          DescriptorPtr,
          "DataModel",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A2DE00, &dso_handle);
        __cxa_guard_release(&byte_2A2E138);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2DE00;
    qword_2A2DDF8 = (RBX::Reflection::ClassDescriptor *)&unk_2A2DE00;
  }
  return result;
}


// Address: 0x157b260 | Name: _Z16Class_getNamePtrPN3RBX9DataModelE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DataModel *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A2E140;
  if ( !qword_2A2E140 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2E140 = result;
  }
  return result;
}


// Address: 0x157b290 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9DataModel11CreatorTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DataModel::CreatorType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton();
}


// Address: 0x157b2a0 | Name: j__ZN3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEE9singletonEv();
}


// Address: 0x157b2b0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9DataModel5GenreEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DataModel::Genre>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton();
}


// Address: 0x157b2c0 | Name: j__ZN3RBX10Reflection8EnumDescINS_9DataModel5GenreEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9DataModel5GenreEE9singletonEv();
}


// Address: 0x157b2d0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9DataModel16GearGenreSettingEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DataModel::GearGenreSetting>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton();
}


// Address: 0x157b2e0 | Name: j__ZN3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEE9singletonEv();
}


// Address: 0x157b2f0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9DataModel8GearTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DataModel::GearType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton();
}


// Address: 0x157b300 | Name: j__ZN3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEE9singletonEv();
}


// Address: 0x157b310 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14GameAvatarTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameAvatarType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton();
}


// Address: 0x157b320 | Name: j__ZN3RBX10Reflection8EnumDescINS_14GameAvatarTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_14GameAvatarTypeEE9singletonEv();
}


// Address: 0x157b330 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_16R15CollisionTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::R15CollisionType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton();
}


// Address: 0x157b340 | Name: j__ZN3RBX10Reflection8EnumDescINS_16R15CollisionTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_16R15CollisionTypeEE9singletonEv();
}


// Address: 0x157b350 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_23AvatarJointPositionTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::AvatarJointPositionType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton();
}


// Address: 0x157b360 | Name: j__ZN3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEE9singletonEv();
}


// Address: 0x157b860 | Name: _ZN3RBX12_GLOBAL__N_125thread_specific_referenceINS_9DataModel10GenericJobEED2Ev
// attributes: thunk
void __fastcall RBX::`anonymous namespace'::thread_specific_reference<RBX::DataModel::GenericJob>::~thread_specific_reference(
        RBX::`anonymous namespace'::thread_specific_reference<RBX::DataModel::GenericJob> *this)
{
  boost::thread_specific_ptr<RBX::DataModel::GenericJob *>::~thread_specific_ptr(&this->ptr);
}


// Address: 0x1580040 | Name: _ZN3RBXL33throwUndefinedFlagAccessedFromLuaERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void __fastcall __noreturn RBX::throwUndefinedFlagAccessedFromLua(const std::string *name)
{
  const char *v1; // rcx
  const char *p_sarg; // rdx
  void *exception; // rbx
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char sarg; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)name & 1) != 0 )
    v1 = (const char *)*((_QWORD *)name + 2);
  else
    v1 = (char *)name + 1;
  RBX::format((RBX *)&v4, "Flag %s referenced from Lua isn't defined in C++ or Lua code", v1);
  if ( byte_2870CA0 )
  {
    if ( (v4 & 1) != 0 )
      p_sarg = (const char *)ptr;
    else
      p_sarg = &sarg;
    FLog::FastLogS(byte_2870CA0, "%s", p_sarg);
  }
  exception = __cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, &v4);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1585ca0 | Name: _ZN3RBX9DataModel10LegacyLock14ImplementationC2EPS0_NS_12DataModelJob8TaskTypeE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::DataModel::LegacyLock::Implementation::Implementation(
        RBX::DataModel::LegacyLock::Implementation *this,
        RBX::DataModel *dataModel,
        RBX::DataModelJob::TaskType taskType)
{
  __int64 v6; // rax
  __int64 v7; // r13
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>::element_type *v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  RBX::DataModel::GenericJob **tss_data; // rax
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *p_events; // rbp
  RBX::DataModel::GenericJob *v12; // rcx
  FLog::Channel v13; // al
  RBX::DataModel::GenericJob **v14; // rax
  rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > *v15; // rax
  __int64 v16; // rcx OVERLAPPED
  RBX::DataModel::LegacyLock::Implementation::Events *v17; // r14
  __m128i v18; // xmm0
  volatile signed __int32 *v19; // xmm0_8
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *p_a1; // rdx
  __int64 v22; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v23; // rax
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *v24; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Job> v25; // rdi
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v28)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v29; // rbp
  boost::detail::sp_counted_base *v30; // rbp
  void (__fastcall *v31)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v32; // rbp
  boost::detail::sp_counted_base *v33; // rbp
  boost::detail::sp_counted_base *v34; // rbp
  rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > *v35; // rbp
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> **begin; // rax
  __int64 v37; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v39; // rdx
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *v40; // rsi
  __int64 v41; // rdx
  boost::detail::sp_counted_base *v42; // rax
  std::runtime_error *v43; // rbp
  RBX::DataModel::scoped_write_transfer *v44; // r14
  RBX::DataModel::scoped_write_transfer *px; // rbp
  std::runtime_error *exception; // rbp
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > > > v47; // [rsp+0h] [rbp-138h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > > > v48; // [rsp+0h] [rbp-138h]
  std::mutex *v49; // [rsp+18h] [rbp-120h]
  RBX::DataModel::GenericJobTask v50; // [rsp+20h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+68h] [rbp-D0h] BYREF
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> v52; // [rsp+78h] [rbp-C0h] BYREF
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> a1; // [rsp+88h] [rbp-B0h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v54; // [rsp+98h] [rbp-A0h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v55; // [rsp+B8h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > > > v56; // [rsp+D8h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > > > v57; // [rsp+F0h] [rbp-48h] BYREF

  this->dataModel = dataModel;
  this->taskScheduled = 0;
  this->taskType = taskType;
  this->events = 0;
  this->writeTransfer.px = 0;
  std::mutex::lock((std::mutex *)((char *)dataModel + 1504));
  v6 = 16LL * (unsigned int)taskType;
  v7 = *(_QWORD *)((char *)dataModel + v6 + 1544);
  v8 = *(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>::element_type **)((char *)dataModel
                                                                                               + v6
                                                                                               + 1552);
  if ( v8 )
    _InterlockedAdd(&v8->acquiredLock.cond.internal_mutex.__data.__lock, 1u);
  v47.l_.a1_.t_.px = v8;
  HIDWORD(v47.f_) = taskType;
  v49 = (std::mutex *)((char *)dataModel + 1504);
  if ( !v7 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can't LegacyLock, GenericJob missing");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v9 = (boost::detail::sp_counted_base *)v8;
  RBX::DataModel::LegacyLock::Implementation::currentJob();
  tss_data = (RBX::DataModel::GenericJob **)boost::detail::get_tss_data(&stru_2A2E188);
  p_events = &this->events;
  v47.l_.a1_.t_.pn.pi_ = (boost::detail::sp_counted_base *)&this->events;
  if ( !tss_data )
  {
    this->previousJob = 0;
    v13 = byte_2A34AF0;
    if ( !byte_2A34AF0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v12 = *tss_data;
  this->previousJob = *tss_data;
  v13 = byte_2A34AF0;
  if ( v12 != (RBX::DataModel::GenericJob *)v7 )
  {
    if ( !byte_2A34AF0 )
    {
LABEL_10:
      RBX::DataModel::LegacyLock::Implementation::currentJob();
      v14 = (RBX::DataModel::GenericJob **)operator new(8u);
      *v14 = (RBX::DataModel::GenericJob *)v7;
      boost::thread_specific_ptr<RBX::DataModel::GenericJob *>::reset(&stru_2A2E188, v14);
      v15 = RBX::DataModel::LegacyLock::Implementation::eventsPool();
      if ( !rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::pop_if_present(
              v15,
              &this->events) )
      {
        v17 = (RBX::DataModel::LegacyLock::Implementation::Events *)operator new(0x118u);
        RBX::CEvent::CEvent(&v17->acquiredLock, 0);
        RBX::CEvent::CEvent(&v17->releasedLock, 0);
        v17->abortLegacyLock = 0;
        boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>(
          (boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *)&v50,
          v17);
        v18 = _mm_loadu_si128((const __m128i *)p_events);
        *p_events = *(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *)&v50.task.vtable;
        *(__m128i *)&v50.task.vtable = v18;
        v19 = (volatile signed __int32 *)_mm_shuffle_epi32(v18, 78).m128i_u64[0];
        if ( v19 )
        {
          if ( !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v19 + 16LL))(v19, *(double *)&v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
      }
      a1.px = this->events.px;
      pi = this->events.pn.pi_;
      a1.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      p_a1 = &a1;
      boost::bind<void,boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>,boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>(
        &v57,
        RBX::DataModel::LegacyLock::Implementation::task,
        *(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *)(&v16 - 1));
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>>>>(
        &v55,
        v47,
        (boost::enable_if_c<true,int>::type)&v57);
      v52.px = this->events.px;
      v23 = this->events.pn.pi_;
      v52.pn.pi_ = v23;
      if ( v23 )
        _InterlockedAdd(&v23->use_count_, 1u);
      v24 = &v52;
      boost::bind<void,boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>,boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>(
        &v56,
        RBX::DataModel::LegacyLock::Implementation::shutDownTask,
        *(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *)(&v22 - 1));
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>>>>(
        &v54,
        v48,
        (boost::enable_if_c<true,int>::type)&v56);
      v50.task.vtable = 0;
      boost::function1<void,RBX::DataModel *>::move_assign(&v50.task, &v55);
      v50.shutdownTask.vtable = 0;
      boost::function1<void,RBX::DataModel *>::move_assign(&v50.shutdownTask, &v54);
      v25.pn.pi_ = (boost::detail::sp_counted_base *)&v50;
      rbx::timestamped_safe_queue<RBX::DataModel::GenericJobTask>::push(
        (rbx::timestamped_safe_queue<RBX::DataModel::GenericJobTask> *)(v7 + 480),
        &v50);
      if ( v50.shutdownTask.vtable )
      {
        if ( ((__int64)v50.shutdownTask.vtable & 1) == 0 )
        {
          v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v50.shutdownTask.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v26 )
          {
            v25.pn.pi_ = (boost::detail::sp_counted_base *)&v50.shutdownTask.functor;
            v26(&v50.shutdownTask.functor, &v50.shutdownTask.functor, 2);
          }
        }
        v50.shutdownTask.vtable = 0;
      }
      if ( v50.task.vtable )
      {
        if ( ((__int64)v50.task.vtable & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v50.task.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v27 )
          {
            v25.pn.pi_ = (boost::detail::sp_counted_base *)&v50.task.functor;
            v27(&v50.task.functor, &v50.task.functor, 2);
          }
        }
        v50.task.vtable = 0;
      }
      if ( v54.vtable )
      {
        if ( ((__int64)v54.vtable & 1) == 0 )
        {
          v28 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v54.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v28 )
          {
            v25.pn.pi_ = (boost::detail::sp_counted_base *)&v54.functor;
            v28(&v54.functor, &v54.functor, 2);
          }
        }
        v54.vtable = 0;
      }
      v29 = v56.l_.a1_.t_.pn.pi_;
      if ( v56.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v56.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
          if ( !_InterlockedSub(&v29->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
        }
      }
      v30 = v52.pn.pi_;
      if ( v52.pn.pi_ )
      {
        if ( !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 2))(v30);
          if ( !_InterlockedSub(&v30->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
        }
      }
      if ( v55.vtable )
      {
        if ( ((__int64)v55.vtable & 1) == 0 )
        {
          v31 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v55.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v31 )
          {
            v25.pn.pi_ = (boost::detail::sp_counted_base *)&v55.functor;
            v31(&v55.functor, &v55.functor, 2);
          }
        }
        v55.vtable = 0;
      }
      v32 = v57.l_.a1_.t_.pn.pi_;
      if ( v57.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v57.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
          if ( !_InterlockedSub(&v32->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
        }
      }
      v33 = a1.pn.pi_;
      if ( a1.pn.pi_ )
      {
        if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
          if ( !_InterlockedSub(&v33->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
        }
      }
      job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)v7;
      job.pn.pi_ = v9;
      if ( v9 )
        _InterlockedAdd(&v9->use_count_, 1u);
      v25.px = &job;
      RBX::TaskScheduler::reschedule(v25);
      v34 = job.pn.pi_;
      if ( job.pn.pi_ )
      {
        if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
          if ( !_InterlockedSub(&v34->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
        }
      }
      this->taskScheduled = 1;
      p_events = (boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *)v47.l_.a1_.t_.pn.pi_;
      goto LABEL_62;
    }
LABEL_9:
    FLog::FastLogFormatted(v13, "LegacyLock::Begin, DataModel: (%p), type(%d)", dataModel, HIDWORD(v47.f_));
    goto LABEL_10;
  }
  if ( byte_2A34AF0 )
    FLog::FastLogFormatted(
      byte_2A34AF0,
      "LegacyLock::RecursivelyAcquired DataModel: (%p), type(%d)",
      dataModel,
      HIDWORD(v47.f_));
LABEL_62:
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  std::mutex::unlock(v49);
  if ( this->taskScheduled )
  {
    RBX::CEvent::Wait(&p_events->px->acquiredLock);
    if ( p_events->px->abortLegacyLock )
    {
      v35 = RBX::DataModel::LegacyLock::Implementation::eventsPool();
      while ( _InterlockedCompareExchange(&v35->m.sl.v, 1, 0) )
        ;
      begin = v35->queue.c.__map_.__begin_;
      v37 = 32 * ((char *)v35->queue.c.__map_.__end_ - (char *)begin) - 1;
      if ( v35->queue.c.__map_.__end_ == begin )
        v37 = (char *)v35->queue.c.__map_.__end_ - (char *)begin;
      value = v35->queue.c.__size_.__value_;
      v39 = value + v35->queue.c.__start_;
      if ( v37 == v39 )
      {
        std::deque<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::__add_back_capacity(&v35->queue.c);
        begin = v35->queue.c.__map_.__begin_;
        value = v35->queue.c.__size_.__value_;
        v39 = value + v35->queue.c.__start_;
      }
      v40 = begin[v39 >> 8];
      v41 = (unsigned __int8)v39;
      v40[v41].px = this->events.px;
      v42 = this->events.pn.pi_;
      v40[v41].pn.pi_ = v42;
      if ( v42 )
      {
        _InterlockedAdd(&v42->use_count_, 1u);
        value = v35->queue.c.__size_.__value_;
      }
      v35->queue.c.__size_.__value_ = value + 1;
      _InterlockedCompareExchange(&v35->m.sl.v, 0, 1);
      v43 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v43, "LegacyLock Aborted: DataModel is shutting down");
      __cxa_throw(
        v43,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( HIDWORD(v47.f_) == 1 )
    {
      v44 = (RBX::DataModel::scoped_write_transfer *)operator new(0x10u);
      RBX::DataModel::scoped_write_transfer::scoped_write_transfer(v44, (RBX::Instance *)((char *)dataModel + 136));
      px = this->writeTransfer.px;
      this->writeTransfer.px = v44;
      if ( px )
      {
        RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(px);
        operator delete(px);
      }
    }
    if ( byte_2A34AF0 )
      FLog::FastLogFormatted(
        byte_2A34AF0,
        "LegacyLock::Acquired type(%d), events (%p)",
        HIDWORD(v47.f_),
        v47.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base);
  }
}


// Address: 0x1588d40 | Name: _ZNK3RBX9DataModel19getFastValueOrThrowIbEET_RKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
bool __fastcall RBX::DataModel::getFastValueOrThrow<bool>(const RBX::DataModel *this, const std::string *name)
{
  unsigned __int64 v2; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v9; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // r13
  const RBX::Reflection::Type *v11; // rbx
  const RBX::Reflection::Type *v12; // rbx
  const char *v14; // r12
  size_t v15; // rax
  size_t v16; // rbx
  char *v17; // rbp
  size_t v18; // r14
  bool FastValue; // bl
  const RBX::Reflection::Type *v20; // rbx
  const char *v21; // r8
  const char *v22; // rdx
  void *exception; // rbp
  bool value; // [rsp+Fh] [rbp-59h] BYREF
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  FastVarType fastType; // [rsp+28h] [rbp-40h] BYREF
  FastVarValueType wasDefinedAsType; // [rsp+2Ch] [rbp-3Ch] BYREF
  const char *v29; // [rsp+30h] [rbp-38h]

  v2 = *(unsigned __int8 *)name;
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)name + 2);
    v4 = *((_QWORD *)name + 1);
  }
  else
  {
    v4 = v2 >> 1;
    v3 = (char *)name + 1;
  }
  if ( v4 )
  {
    v5 = v4 & 1;
    if ( v4 == 1 )
    {
      v6 = 0;
      if ( !v5 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v7 = v5 - v4;
    v6 = 0;
    do
    {
      v8 = v6 ^ (*v3 + (v6 >> 2) + (v6 << 6) + 2654435769u);
      v6 = v8 ^ (v3[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v3 += 2;
      v7 += 2LL;
    }
    while ( v7 );
    if ( v5 )
LABEL_12:
      v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
  }
  else
  {
    v6 = 0;
  }
LABEL_13:
  v9.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040),
               2147483649u
             * ((21
               * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                 ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
               name,
               (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 2040) + 2041).node_;
  node = v9.node_;
  if ( v9.node_ )
  {
    v11 = (const RBX::Reflection::Type *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 3);
    if ( v11 != RBX::Reflection::Type::getSingleton<void>() )
    {
      v12 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<bool>() == v12 )
        return node->value_base_.data_.data_.buf[40];
LABEL_35:
      RBX::throw_runtime_error("Variant cast failed");
    }
  }
  fastType = FastVarType::FASTVARTYPE_INVALID;
  v14 = (char *)name + 1;
  if ( (*(_BYTE *)name & 1) != 0 )
    v14 = (const char *)*((_QWORD *)name + 2);
  dest = 0;
  ptr = 0;
  v15 = strlen(v14);
  if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_37;
  }
  v16 = v15;
  v29 = (char *)name + 1;
  if ( v15 >= 0x17 )
  {
    v18 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v17 = (char *)operator new(v18);
    ptr = v17;
    *(_QWORD *)&dest = v18 | 1;
    *((_QWORD *)&dest + 1) = v16;
    goto LABEL_24;
  }
  LOBYTE(dest) = 2 * v15;
  v17 = (char *)&dest + 1;
  if ( v15 )
LABEL_24:
    memcpy(v17, v14, v16);
  v17[v16] = 0;
  FastValue = FLog::GetFastValue((const std::string *)&dest, &value, 0, &wasDefinedAsType, &fastType);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( FastValue )
  {
    if ( (wasDefinedAsType | 4) != 4 )
    {
      if ( (*(_BYTE *)name & 1) != 0 )
        v29 = (const char *)*((_QWORD *)name + 2);
      if ( (unsigned int)(wasDefinedAsType - 1) > 3 )
        v21 = "invalid";
      else
        v21 = off_28C4300[wasDefinedAsType - 1];
      RBX::format((RBX *)&dest, "Flag '%s' referenced from Lua as '%s', but it was defined as '%s'", v29, "flag", v21);
      if ( byte_2870CA0 )
      {
        if ( (dest & 1) != 0 )
          v22 = (const char *)ptr;
        else
          v22 = (char *)&dest + 1;
        FLog::FastLogS(byte_2870CA0, "%s", v22);
      }
      exception = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, &dest);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( node || wasDefinedAsType )
      return value;
LABEL_37:
    RBX::throwUndefinedFlagAccessedFromLua(name);
  }
  if ( !node )
    goto LABEL_37;
  v20 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 17);
  if ( RBX::Reflection::Type::getSingleton<bool>() != v20 )
    goto LABEL_35;
  return node->value_base_.data_.data_.buf[152];
}


// Address: 0x15890c0 | Name: _ZNK3RBX9DataModel19getFastValueOrThrowIiEET_RKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
int __fastcall RBX::DataModel::getFastValueOrThrow<int>(const RBX::DataModel *this, const std::string *name)
{
  unsigned __int64 v2; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v9; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // r13
  const RBX::Reflection::Type *v11; // rbx
  const RBX::Reflection::Type *v12; // rbx
  const char *v14; // r12
  size_t v15; // rax
  size_t v16; // rbx
  char *v17; // rbp
  size_t v18; // r14
  bool FastValue; // bl
  const char *v20; // r8
  const RBX::Reflection::Type *v21; // rbx
  const char *v22; // rdx
  void *exception; // rbp
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  FastVarType fastType; // [rsp+24h] [rbp-44h] BYREF
  FastVarValueType wasDefinedAsType; // [rsp+28h] [rbp-40h] BYREF
  int value; // [rsp+2Ch] [rbp-3Ch] BYREF
  const char *v29; // [rsp+30h] [rbp-38h]

  v2 = *(unsigned __int8 *)name;
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)name + 2);
    v4 = *((_QWORD *)name + 1);
  }
  else
  {
    v4 = v2 >> 1;
    v3 = (char *)name + 1;
  }
  if ( v4 )
  {
    v5 = v4 & 1;
    if ( v4 == 1 )
    {
      v6 = 0;
      if ( !v5 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v7 = v5 - v4;
    v6 = 0;
    do
    {
      v8 = v6 ^ (*v3 + (v6 >> 2) + (v6 << 6) + 2654435769u);
      v6 = v8 ^ (v3[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v3 += 2;
      v7 += 2LL;
    }
    while ( v7 );
    if ( v5 )
LABEL_12:
      v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
  }
  else
  {
    v6 = 0;
  }
LABEL_13:
  v9.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040),
               2147483649u
             * ((21
               * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                 ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
               name,
               (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 2040) + 2041).node_;
  node = v9.node_;
  if ( v9.node_ )
  {
    v11 = (const RBX::Reflection::Type *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 3);
    if ( v11 != RBX::Reflection::Type::getSingleton<void>() )
    {
      v12 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<int>() == v12 )
        return *((_DWORD *)&node->value_base_.data_.data_.align_ + 10);
LABEL_39:
      RBX::throw_runtime_error("Variant cast failed");
    }
  }
  fastType = FastVarType::FASTVARTYPE_INVALID;
  v14 = (char *)name + 1;
  if ( (*(_BYTE *)name & 1) != 0 )
    v14 = (const char *)*((_QWORD *)name + 2);
  dest = 0;
  ptr = 0;
  v15 = strlen(v14);
  if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_41;
  }
  v16 = v15;
  v29 = (char *)name + 1;
  if ( v15 >= 0x17 )
  {
    v18 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v17 = (char *)operator new(v18);
    ptr = v17;
    *(_QWORD *)&dest = v18 | 1;
    *((_QWORD *)&dest + 1) = v16;
    goto LABEL_24;
  }
  LOBYTE(dest) = 2 * v15;
  v17 = (char *)&dest + 1;
  if ( v15 )
LABEL_24:
    memcpy(v17, v14, v16);
  v17[v16] = 0;
  FastValue = FLog::GetFastValue((const std::string *)&dest, &value, 0, &wasDefinedAsType, &fastType);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( FastValue )
  {
    if ( wasDefinedAsType )
    {
      if ( wasDefinedAsType != FastVarValueType::FASTVARVALUETYPE_INT )
      {
        if ( (*(_BYTE *)name & 1) != 0 )
          v29 = (const char *)*((_QWORD *)name + 2);
        if ( (unsigned int)(wasDefinedAsType - 1) > 3 )
          v20 = "invalid";
        else
          v20 = off_28C42E0[wasDefinedAsType - 1];
        RBX::format((RBX *)&dest, "Flag '%s' referenced from Lua as '%s', but it was defined as '%s'", v29, "int", v20);
        if ( byte_2870CA0 )
        {
          if ( (dest & 1) != 0 )
            v22 = (const char *)ptr;
          else
            v22 = (char *)&dest + 1;
          FLog::FastLogS(byte_2870CA0, "%s", v22);
        }
        exception = __cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, &dest);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      return value;
    }
    if ( node )
      return value;
LABEL_41:
    RBX::throwUndefinedFlagAccessedFromLua(name);
  }
  if ( !node )
    goto LABEL_41;
  v21 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 17);
  if ( RBX::Reflection::Type::getSingleton<int>() != v21 )
    goto LABEL_39;
  return *((_DWORD *)&node->value_base_.data_.data_.align_ + 38);
}


// Address: 0x1589430 | Name: _ZNK3RBX9DataModel19getFastValueOrThrowINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEET_RKS8_
std::string *__fastcall RBX::DataModel::getFastValueOrThrow<std::string>(
        std::string *value,
        __int64 a2,
        unsigned __int8 *a3)
{
  std::string *v4; // r14
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // rbx
  const RBX::Reflection::Type *v14; // rbp
  const RBX::Reflection::Type *v15; // rbp
  __int64 v16; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v17; // rbx
  const char *v18; // r13
  size_t v19; // rax
  size_t v20; // rbp
  char *v21; // r15
  size_t v22; // r14
  bool FastValue; // bp
  FastVarValueType v24; // eax
  const RBX::Reflection::Type *v25; // rbp
  unsigned int v27; // eax
  const char *v28; // r8
  const char *v29; // rdx
  void *exception; // rbp
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  FastVarType fastType; // [rsp+28h] [rbp-40h] BYREF
  FastVarValueType wasDefinedAsType; // [rsp+2Ch] [rbp-3Ch] BYREF
  const char *v35; // [rsp+30h] [rbp-38h]

  v4 = value;
  v5 = *a3;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)a3 + 2);
    v7 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v7 = v5 >> 1;
    v6 = (char *)(a3 + 1);
  }
  if ( v7 )
  {
    v8 = v7 & 1;
    if ( v7 == 1 )
    {
      v9 = 0;
      if ( !v8 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v10 = v8 - v7;
    v9 = 0;
    do
    {
      v11 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v9 = v11 ^ (v6[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
      v6 += 2;
      v10 += 2LL;
    }
    while ( v10 );
    if ( v8 )
LABEL_12:
      v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
  }
  else
  {
    v9 = 0;
  }
LABEL_13:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 2040),
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)a3,
                (const std::equal_to<std::string > *)(a2 + *(unsigned __int8 *)(a2 + 2040) + 2041)).node_;
  node = v12.node_;
  if ( v12.node_ )
  {
    v14 = (const RBX::Reflection::Type *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3);
    if ( v14 != RBX::Reflection::Type::getSingleton<void>() )
    {
      v15 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() == v15 )
      {
        v16 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
        v17 = &node->value_base_.data_.data_.align_ + 5;
LABEL_37:
        if ( !v16 )
          v17 = 0;
        std::string::basic_string(v4, v17);
        return v4;
      }
      goto LABEL_41;
    }
  }
  *(_OWORD *)value = 0;
  *((_QWORD *)value + 2) = 0;
  fastType = FastVarType::FASTVARTYPE_INVALID;
  v18 = (const char *)(a3 + 1);
  if ( (*a3 & 1) != 0 )
    v18 = (const char *)*((_QWORD *)a3 + 2);
  dest = 0;
  ptr = 0;
  v19 = strlen(v18);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_43;
  }
  v20 = v19;
  v35 = (const char *)(a3 + 1);
  if ( v19 >= 0x17 )
  {
    v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = (char *)operator new(v22);
    ptr = v21;
    *(_QWORD *)&dest = v22 | 1;
    *((_QWORD *)&dest + 1) = v20;
    v4 = value;
    goto LABEL_24;
  }
  LOBYTE(dest) = 2 * v19;
  v21 = (char *)&dest + 1;
  if ( v19 )
LABEL_24:
    memcpy(v21, v18, v20);
  v21[v20] = 0;
  FastValue = FLog::GetFastValue((const std::string *)&dest, v4, 0, &wasDefinedAsType, &fastType);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !FastValue )
  {
    if ( (*(_BYTE *)v4 & 1) != 0 )
      operator delete(*((void **)v4 + 2));
    if ( !node )
      RBX::throwUndefinedFlagAccessedFromLua((const std::string *)a3);
    v25 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 17);
    if ( RBX::Reflection::Type::getSingleton<std::string>() == v25 )
    {
      v16 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 18);
      v17 = &node->value_base_.data_.data_.align_ + 19;
      goto LABEL_37;
    }
LABEL_41:
    RBX::throw_runtime_error("Variant cast failed");
  }
  v24 = wasDefinedAsType;
  if ( (wasDefinedAsType | 2) != 2 )
  {
LABEL_43:
    if ( (*a3 & 1) != 0 )
      v35 = (const char *)*((_QWORD *)a3 + 2);
    v27 = v24 - 1;
    if ( v27 > 3 )
      v28 = "invalid";
    else
      v28 = off_28C4300[v27];
    RBX::format((RBX *)&dest, "Flag '%s' referenced from Lua as '%s', but it was defined as '%s'", v35, "string", v28);
    if ( byte_2870CA0 )
    {
      if ( (dest & 1) != 0 )
        v29 = (const char *)ptr;
      else
        v29 = (char *)&dest + 1;
      FLog::FastLogS(byte_2870CA0, "%s", v29);
    }
    exception = __cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, &dest);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !node && wasDefinedAsType == FastVarValueType::FASTVARVALUETYPE_INVALID )
    RBX::throwUndefinedFlagAccessedFromLua((const std::string *)a3);
  return v4;
}


// Address: 0x1589840 | Name: _ZN3RBX9DataModel24registerFastValueOrThrowIbEET_RKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES2_11FastVarType
bool __fastcall RBX::DataModel::registerFastValueOrThrow<bool>(
        RBX::DataModel *this,
        const std::string *name,
        bool defaultValue,
        FastVarType fastVarType)
{
  unsigned __int64 v6; // rcx
  const char *v7; // r12
  char *v8; // rax
  unsigned __int64 v9; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v10; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // r9
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // rbp
  const RBX::Reflection::Type *v18; // rbx
  const RBX::Reflection::Type *v19; // rbx
  __m128i *v20; // rax
  size_t v21; // rax
  const rbx::implementation::type_holder *v22; // r15
  char *v23; // rbp
  size_t v24; // rbx
  bool FastValue; // bl
  FastVarType v26; // ebp
  __m128i *v27; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v28; // rax
  __m128i *v30; // rax
  __m128i *v31; // rax
  __m128i *v32; // rax
  __m128i *v33; // rax
  bool v34; // [rsp+3h] [rbp-145h] BYREF
  _BOOL4 v35; // [rsp+4h] [rbp-144h]
  bool value; // [rsp+Bh] [rbp-13Dh] BYREF
  FastVarType fastType; // [rsp+Ch] [rbp-13Ch] BYREF
  FastVarValueType wasDefinedAsType; // [rsp+10h] [rbp-138h] BYREF
  FastVarType v39; // [rsp+14h] [rbp-134h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v40; // [rsp+18h] [rbp-130h]
  RBX::DataModel::FastValue dest; // [rsp+20h] [rbp-128h] BYREF
  unsigned __int64 v42; // [rsp+110h] [rbp-38h]

  v42 = __readfsqword(0x28u);
  v6 = *(unsigned __int8 *)name;
  v7 = (char *)name + 1;
  if ( (v6 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)name + 2);
    v9 = *((_QWORD *)name + 1);
  }
  else
  {
    v9 = v6 >> 1;
    v8 = (char *)name + 1;
  }
  v10 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040);
  v35 = defaultValue;
  if ( !v9 )
  {
    v12 = 0;
    goto LABEL_13;
  }
  v11 = v9 & 1;
  if ( v9 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_13;
LABEL_12:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v8;
    goto LABEL_13;
  }
  v13 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040);
  v14 = v11 - v9;
  v12 = 0;
  do
  {
    v15 = v12 ^ (*v8 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v15 ^ (v8[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v8 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  v10 = v13;
  if ( v11 )
    goto LABEL_12;
LABEL_13:
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v10,
                2147483649u
              * ((21
                * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                 ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                  ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 2040) + 2041).node_;
  if ( v16.node_ )
  {
    node = v16.node_;
    v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 17);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v18 )
    {
      v30 = (__m128i *)operator new(0x50u);
      *(_QWORD *)dest.testValueOverride.value.data = v30;
      *(_OWORD *)&dest.testValueOverride._type = xmmword_3E5ED0;
      strcpy(v30[1].m128i_i8, "ion in Lua used different type (string, int, bool)");
      *v30 = _mm_loadu_si128((const __m128i *)&xmmword_441B9A);
      RBX::throwRegistrationFailed((const std::string *)&dest, name);
    }
    v19 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 17);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v19 )
      RBX::throw_runtime_error("Variant cast failed");
    if ( node->value_base_.data_.data_.buf[152] != v35 )
    {
      v31 = (__m128i *)operator new(0x40u);
      *(_QWORD *)dest.testValueOverride.value.data = v31;
      *(_OWORD *)&dest.testValueOverride._type = xmmword_3E8C50;
      strcpy(v31[1].m128i_i8, "ion in Lua used different default value");
      *v31 = _mm_loadu_si128((const __m128i *)&xmmword_43C363);
      RBX::throwRegistrationFailed((const std::string *)&dest, name);
    }
    if ( *((_DWORD *)&node->value_base_.data_.data_.align_ + 62) != fastVarType )
    {
      v20 = (__m128i *)operator new(0x50u);
      *(_QWORD *)dest.testValueOverride.value.data = v20;
      *(_OWORD *)&dest.testValueOverride._type = xmmword_3E7290;
      strcpy(v20[1].m128i_i8, "ion in Lua used different fast type (static, dynamic, etc.)");
      *v20 = _mm_loadu_si128((const __m128i *)&xmmword_4275ED);
      RBX::throwRegistrationFailed((const std::string *)&dest, name);
    }
    return RBX::DataModel::getFastValueOrThrow<bool>(this, name);
  }
  v39 = fastVarType;
  wasDefinedAsType = FastVarValueType::FASTVARVALUETYPE_INVALID;
  fastType = FastVarType::FASTVARTYPE_INVALID;
  if ( (*(_BYTE *)name & 1) != 0 )
    v7 = (const char *)*((_QWORD *)name + 2);
  memset(&dest, 0, 24);
  v21 = strlen(v7);
  if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_47;
  }
  v22 = (const rbx::implementation::type_holder *)v21;
  v40 = v10;
  if ( v21 >= 0x17 )
  {
    v24 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v23 = (char *)operator new(v24);
    *(_QWORD *)dest.testValueOverride.value.data = v23;
    dest.testValueOverride._type = (const RBX::Reflection::Type *)(v24 | 1);
    dest.testValueOverride.value.holder = v22;
    goto LABEL_26;
  }
  LOBYTE(dest.testValueOverride._type) = 2 * v21;
  v23 = (char *)&dest.testValueOverride._type + 1;
  if ( v21 )
LABEL_26:
    memcpy(v23, v7, (size_t)v22);
  *((_BYTE *)&v22->construct + (_QWORD)v23) = 0;
  FastValue = FLog::GetFastValue((const std::string *)&dest, &value, &v34, &wasDefinedAsType, &fastType);
  v26 = v39;
  if ( ((__int64)dest.testValueOverride._type & 1) != 0 )
    operator delete(*(void **)dest.testValueOverride.value.data);
  if ( FastValue && wasDefinedAsType )
  {
    if ( wasDefinedAsType == FastVarValueType::FASTVARVALUETYPE_FLAG )
    {
      if ( v34 != v35 )
      {
        v33 = (__m128i *)operator new(0x30u);
        *(_QWORD *)dest.testValueOverride.value.data = v33;
        *(_OWORD *)&dest.testValueOverride._type = xmmword_3E4D30;
        strcpy(v33[1].m128i_i8, "+ used different default value");
        *v33 = _mm_loadu_si128((const __m128i *)&xmmword_48285E);
        RBX::throwRegistrationFailed((const std::string *)&dest, name);
      }
      if ( fastType != v26 )
      {
        v27 = (__m128i *)operator new(0x50u);
        *(_QWORD *)dest.testValueOverride.value.data = v27;
        *(_OWORD *)&dest.testValueOverride._type = xmmword_3E5ED0;
        strcpy(v27[1].m128i_i8, "+ used different fast type (static, dynamic, etc.)");
        *v27 = _mm_loadu_si128((const __m128i *)&xmmword_403230);
        RBX::throwRegistrationFailed((const std::string *)&dest, name);
      }
      return RBX::DataModel::getFastValueOrThrow<bool>(this, name);
    }
LABEL_47:
    v32 = (__m128i *)operator new(0x40u);
    *(_QWORD *)dest.testValueOverride.value.data = v32;
    *(_OWORD *)&dest.testValueOverride._type = xmmword_3E6250;
    strcpy(v32[1].m128i_i8, "+ used different type (string, int, bool)");
    *v32 = _mm_loadu_si128((const __m128i *)&xmmword_3F3990);
    RBX::throwRegistrationFailed((const std::string *)&dest, name);
  }
  *(_OWORD *)&dest.testValueOverride._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
  dest.defaultValue._type = RBX::Reflection::Type::getSingleton<bool>();
  dest.defaultValue.value.holder = 0;
  dest.defaultValue.value.data[0] = v35;
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  dest.defaultValue.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
  dest.fastVarType = v26;
  v28 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&,RBX::DataModel::FastValue>(
          v40,
          name,
          name,
          &dest);
  if ( dest.defaultValue.value.holder )
    ((void (__fastcall *)(char *, const std::string *, _QWORD))dest.defaultValue.value.holder->destruct)(
      dest.defaultValue.value.data,
      name,
      *(_QWORD *)&v28.second);
  if ( dest.testValueOverride.value.holder )
    ((void (__fastcall *)(char *, const std::string *, _QWORD))dest.testValueOverride.value.holder->destruct)(
      dest.testValueOverride.value.data,
      name,
      *(_QWORD *)&v28.second);
  return RBX::DataModel::getFastValueOrThrow<bool>(this, name);
}


// Address: 0x1589f10 | Name: _ZN3RBX9DataModel24registerFastValueOrThrowIiEET_RKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES2_11FastVarType
int __fastcall RBX::DataModel::registerFastValueOrThrow<int>(
        RBX::DataModel *this,
        const std::string *name,
        int defaultValue,
        FastVarType fastVarType)
{
  unsigned __int64 v6; // rcx
  const char *v7; // r12
  char *v8; // rax
  unsigned __int64 v9; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v10; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // r9
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // rbp
  const RBX::Reflection::Type *v18; // rbx
  const RBX::Reflection::Type *v19; // rbx
  __m128i *v20; // rax
  size_t v21; // rax
  const rbx::implementation::type_holder *v22; // r15
  char *v23; // rbp
  size_t v24; // rbx
  bool FastValue; // bl
  FastVarType v26; // ebp
  __m128i *v27; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v28; // rax
  __m128i *v30; // rax
  __m128i *v31; // rax
  __m128i *v32; // rax
  __m128i *v33; // rax
  FastVarType fastType; // [rsp+10h] [rbp-148h] BYREF
  FastVarValueType wasDefinedAsType; // [rsp+14h] [rbp-144h] BYREF
  FastVarType v37; // [rsp+18h] [rbp-140h]
  int v38; // [rsp+1Ch] [rbp-13Ch] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v39; // [rsp+20h] [rbp-138h]
  int value; // [rsp+2Ch] [rbp-12Ch] BYREF
  RBX::DataModel::FastValue dest; // [rsp+30h] [rbp-128h] BYREF
  unsigned __int64 v42; // [rsp+120h] [rbp-38h]

  v42 = __readfsqword(0x28u);
  v6 = *(unsigned __int8 *)name;
  v7 = (char *)name + 1;
  if ( (v6 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)name + 2);
    v9 = *((_QWORD *)name + 1);
  }
  else
  {
    v9 = v6 >> 1;
    v8 = (char *)name + 1;
  }
  v10 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040);
  if ( !v9 )
  {
    v12 = 0;
    goto LABEL_13;
  }
  v11 = v9 & 1;
  if ( v9 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_13;
LABEL_12:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v8;
    goto LABEL_13;
  }
  v13 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040);
  v14 = v11 - v9;
  v12 = 0;
  do
  {
    v15 = v12 ^ (*v8 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v15 ^ (v8[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v8 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  v10 = v13;
  if ( v11 )
    goto LABEL_12;
LABEL_13:
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v10,
                2147483649u
              * ((21
                * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                 ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                  ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 2040) + 2041).node_;
  if ( v16.node_ )
  {
    node = v16.node_;
    v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 17);
    if ( RBX::Reflection::Type::getSingleton<int>() != v18 )
    {
      v30 = (__m128i *)operator new(0x50u);
      *(_QWORD *)dest.testValueOverride.value.data = v30;
      *(_OWORD *)&dest.testValueOverride._type = xmmword_3E5ED0;
      strcpy(v30[1].m128i_i8, "ion in Lua used different type (string, int, bool)");
      *v30 = _mm_loadu_si128((const __m128i *)&xmmword_441B9A);
      RBX::throwRegistrationFailed((const std::string *)&dest, name);
    }
    v19 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 17);
    if ( RBX::Reflection::Type::getSingleton<int>() != v19 )
      RBX::throw_runtime_error("Variant cast failed");
    if ( *((_DWORD *)&node->value_base_.data_.data_.align_ + 38) != defaultValue )
    {
      v31 = (__m128i *)operator new(0x40u);
      *(_QWORD *)dest.testValueOverride.value.data = v31;
      *(_OWORD *)&dest.testValueOverride._type = xmmword_3E8C50;
      strcpy(v31[1].m128i_i8, "ion in Lua used different default value");
      *v31 = _mm_loadu_si128((const __m128i *)&xmmword_43C363);
      RBX::throwRegistrationFailed((const std::string *)&dest, name);
    }
    if ( *((_DWORD *)&node->value_base_.data_.data_.align_ + 62) != fastVarType )
    {
      v20 = (__m128i *)operator new(0x50u);
      *(_QWORD *)dest.testValueOverride.value.data = v20;
      *(_OWORD *)&dest.testValueOverride._type = xmmword_3E7290;
      strcpy(v20[1].m128i_i8, "ion in Lua used different fast type (static, dynamic, etc.)");
      *v20 = _mm_loadu_si128((const __m128i *)&xmmword_4275ED);
      RBX::throwRegistrationFailed((const std::string *)&dest, name);
    }
    return RBX::DataModel::getFastValueOrThrow<int>(this, name);
  }
  v37 = fastVarType;
  wasDefinedAsType = FastVarValueType::FASTVARVALUETYPE_INVALID;
  fastType = FastVarType::FASTVARTYPE_INVALID;
  if ( (*(_BYTE *)name & 1) != 0 )
    v7 = (const char *)*((_QWORD *)name + 2);
  memset(&dest, 0, 24);
  v21 = strlen(v7);
  if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_47;
  }
  v22 = (const rbx::implementation::type_holder *)v21;
  v39 = v10;
  if ( v21 >= 0x17 )
  {
    v24 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v23 = (char *)operator new(v24);
    *(_QWORD *)dest.testValueOverride.value.data = v23;
    dest.testValueOverride._type = (const RBX::Reflection::Type *)(v24 | 1);
    dest.testValueOverride.value.holder = v22;
    goto LABEL_26;
  }
  LOBYTE(dest.testValueOverride._type) = 2 * v21;
  v23 = (char *)&dest.testValueOverride._type + 1;
  if ( v21 )
LABEL_26:
    memcpy(v23, v7, (size_t)v22);
  *((_BYTE *)&v22->construct + (_QWORD)v23) = 0;
  FastValue = FLog::GetFastValue((const std::string *)&dest, &value, &v38, &wasDefinedAsType, &fastType);
  v26 = v37;
  if ( ((__int64)dest.testValueOverride._type & 1) != 0 )
    operator delete(*(void **)dest.testValueOverride.value.data);
  if ( FastValue && wasDefinedAsType )
  {
    if ( wasDefinedAsType == FastVarValueType::FASTVARVALUETYPE_INT )
    {
      if ( v38 != defaultValue )
      {
        v33 = (__m128i *)operator new(0x30u);
        *(_QWORD *)dest.testValueOverride.value.data = v33;
        *(_OWORD *)&dest.testValueOverride._type = xmmword_3E4D30;
        strcpy(v33[1].m128i_i8, "+ used different default value");
        *v33 = _mm_loadu_si128((const __m128i *)&xmmword_48285E);
        RBX::throwRegistrationFailed((const std::string *)&dest, name);
      }
      if ( fastType != v26 )
      {
        v27 = (__m128i *)operator new(0x50u);
        *(_QWORD *)dest.testValueOverride.value.data = v27;
        *(_OWORD *)&dest.testValueOverride._type = xmmword_3E5ED0;
        strcpy(v27[1].m128i_i8, "+ used different fast type (static, dynamic, etc.)");
        *v27 = _mm_loadu_si128((const __m128i *)&xmmword_403230);
        RBX::throwRegistrationFailed((const std::string *)&dest, name);
      }
      return RBX::DataModel::getFastValueOrThrow<int>(this, name);
    }
LABEL_47:
    v32 = (__m128i *)operator new(0x40u);
    *(_QWORD *)dest.testValueOverride.value.data = v32;
    *(_OWORD *)&dest.testValueOverride._type = xmmword_3E6250;
    strcpy(v32[1].m128i_i8, "+ used different type (string, int, bool)");
    *v32 = _mm_loadu_si128((const __m128i *)&xmmword_3F3990);
    RBX::throwRegistrationFailed((const std::string *)&dest, name);
  }
  *(_OWORD *)&dest.testValueOverride._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
  dest.defaultValue._type = RBX::Reflection::Type::getSingleton<int>();
  dest.defaultValue.value.holder = 0;
  *(_DWORD *)dest.defaultValue.value.data = defaultValue;
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  dest.defaultValue.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
  dest.fastVarType = v26;
  v28 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&,RBX::DataModel::FastValue>(
          v39,
          name,
          name,
          &dest);
  if ( dest.defaultValue.value.holder )
    ((void (__fastcall *)(char *, const std::string *, _QWORD))dest.defaultValue.value.holder->destruct)(
      dest.defaultValue.value.data,
      name,
      *(_QWORD *)&v28.second);
  if ( dest.testValueOverride.value.holder )
    ((void (__fastcall *)(char *, const std::string *, _QWORD))dest.testValueOverride.value.holder->destruct)(
      dest.testValueOverride.value.data,
      name,
      *(_QWORD *)&v28.second);
  return RBX::DataModel::getFastValueOrThrow<int>(this, name);
}


// Address: 0x158a5e0 | Name: _ZN3RBX9DataModel24registerFastValueOrThrowINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEET_RKS8_S9_11FastVarType
std::string *__fastcall RBX::DataModel::registerFastValueOrThrow<std::string>(
        std::string *a1,
        __int64 a2,
        char *a3,
        unsigned __int8 *a4,
        FastVarType a5)
{
  unsigned __int64 v7; // rcx
  const char *v8; // r12
  char *v9; // rax
  unsigned __int64 v10; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v11; // rbp
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // r14
  const RBX::Reflection::Type *v19; // rbx
  const RBX::Reflection::Type *v20; // rbx
  char *v21; // rax
  size_t v22; // rdx
  __int64 v23; // rsi
  unsigned __int64 v24; // rbp
  size_t v25; // rax
  const rbx::implementation::type_holder *v26; // rbx
  char *v27; // r14
  const void *v28; // r15
  __int64 v29; // rdx
  std::string *v30; // rbp
  __m128i *v31; // rax
  size_t v32; // rbp
  bool FastValue; // bl
  size_t v34; // rdx
  char v35; // bl
  unsigned __int64 v36; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v37; // rax
  const void *v38; // r15
  bool v39; // zf
  char *v40; // rdi
  __int64 v41; // rcx
  __m128i *v43; // rax
  __m128i *v44; // rax
  __m128i *v45; // rax
  FastVarType fastType; // [rsp+8h] [rbp-180h] BYREF
  FastVarValueType wasDefinedAsType; // [rsp+Ch] [rbp-17Ch] BYREF
  __int128 s1; // [rsp+10h] [rbp-178h] BYREF
  void *v50; // [rsp+20h] [rbp-168h]
  std::string *value; // [rsp+30h] [rbp-158h]
  __int64 v52; // [rsp+38h] [rbp-150h]
  __int128 v53; // [rsp+40h] [rbp-148h] BYREF
  void *v54; // [rsp+50h] [rbp-138h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v55; // [rsp+58h] [rbp-130h]
  RBX::DataModel::FastValue dest; // [rsp+60h] [rbp-128h] BYREF
  unsigned __int64 v57; // [rsp+150h] [rbp-38h]

  value = a1;
  v57 = __readfsqword(0x28u);
  v7 = (unsigned __int8)*a3;
  v8 = a3 + 1;
  if ( (v7 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)a3 + 2);
    v10 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v10 = v7 >> 1;
    v9 = a3 + 1;
  }
  v11 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 2040);
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_13;
  }
  v12 = v10 & 1;
  if ( v10 == 1 )
  {
    v13 = 0;
    if ( !v12 )
      goto LABEL_13;
LABEL_12:
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
    goto LABEL_13;
  }
  v14 = v12 - v10;
  v13 = 0;
  do
  {
    v15 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v13 = v15 ^ (v9[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v9 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  v11 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 2040);
  if ( v12 )
    goto LABEL_12;
LABEL_13:
  v16 = *(unsigned __int8 *)(a2 + 2040);
  v52 = a2;
  v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v11,
                2147483649u
              * ((21
                * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                 ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                  ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)a3,
                (const std::equal_to<std::string > *)(a2 + v16 + 2041)).node_;
  if ( !v17.node_ )
  {
    v53 = 0;
    v54 = 0;
    s1 = 0;
    v50 = 0;
    wasDefinedAsType = FastVarValueType::FASTVARVALUETYPE_INVALID;
    fastType = FastVarType::FASTVARTYPE_INVALID;
    if ( (*a3 & 1) != 0 )
      v8 = (const char *)*((_QWORD *)a3 + 2);
    memset(&dest, 0, 24);
    v25 = strlen(v8);
    if ( v25 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_89;
    }
    v26 = (const rbx::implementation::type_holder *)v25;
    if ( v25 >= 0x17 )
    {
      v55 = v11;
      v32 = (v25 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v27 = (char *)operator new(v32);
      *(_QWORD *)dest.testValueOverride.value.data = v27;
      dest.testValueOverride._type = (const RBX::Reflection::Type *)(v32 | 1);
      dest.testValueOverride.value.holder = v26;
      v11 = v55;
    }
    else
    {
      LOBYTE(dest.testValueOverride._type) = 2 * v25;
      v27 = (char *)&dest.testValueOverride._type + 1;
      if ( !v25 )
      {
LABEL_45:
        *((_BYTE *)&v26->construct + (_QWORD)v27) = 0;
        FastValue = FLog::GetFastValue(
                      (const std::string *)&dest,
                      (std::string *)&v53,
                      (std::string *)&s1,
                      &wasDefinedAsType,
                      &fastType);
        if ( ((__int64)dest.testValueOverride._type & 1) != 0 )
          operator delete(*(void **)dest.testValueOverride.value.data);
        if ( !FastValue || wasDefinedAsType == FastVarValueType::FASTVARVALUETYPE_INVALID )
        {
          *(_OWORD *)&dest.testValueOverride._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
          dest.defaultValue._type = RBX::Reflection::Type::getSingleton<std::string>();
          dest.defaultValue.value.holder = 0;
          std::string::basic_string(dest.defaultValue.value.data, a4);
          if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
          }
          dest.defaultValue.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
          dest.fastVarType = a5;
          v37 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&,RBX::DataModel::FastValue>(
                  v11,
                  a3,
                  (const std::string *)a3,
                  &dest);
          v30 = value;
          if ( dest.defaultValue.value.holder )
            ((void (__fastcall *)(char *, char *, _QWORD))dest.defaultValue.value.holder->destruct)(
              dest.defaultValue.value.data,
              a3,
              *(_QWORD *)&v37.second);
          if ( dest.testValueOverride.value.holder )
            ((void (__fastcall *)(char *, char *, _QWORD))dest.testValueOverride.value.holder->destruct)(
              dest.testValueOverride.value.data,
              a3,
              *(_QWORD *)&v37.second);
          if ( (s1 & 1) == 0 )
            goto LABEL_78;
LABEL_77:
          operator delete(v50);
LABEL_78:
          if ( (v53 & 1) != 0 )
            operator delete(v54);
          v23 = v52;
          goto LABEL_81;
        }
        if ( wasDefinedAsType == FastVarValueType::FASTVARVALUETYPE_STRING )
        {
          v34 = (unsigned __int64)(unsigned __int8)s1 >> 1;
          v35 = s1 & 1;
          if ( (s1 & 1) != 0 )
            v34 = *((_QWORD *)&s1 + 1);
          v36 = *a4;
          if ( (v36 & 1) != 0 )
          {
            if ( v34 != *((_QWORD *)a4 + 1) )
              goto LABEL_85;
          }
          else if ( v34 != v36 >> 1 )
          {
            goto LABEL_85;
          }
          if ( (v36 & 1) != 0 )
          {
            v38 = (const void *)*((_QWORD *)a4 + 2);
            v39 = v35 == 0;
            if ( !v35 )
              goto LABEL_65;
          }
          else
          {
            v38 = a4 + 1;
            v39 = v35 == 0;
            if ( !v35 )
            {
LABEL_65:
              v40 = (char *)&s1 + 1;
              if ( !v39 )
              {
LABEL_66:
                if ( v34 && memcmp(v40, v38, v34) )
                  goto LABEL_85;
                goto LABEL_75;
              }
LABEL_71:
              if ( v34 )
              {
                v41 = 0;
                while ( *((_BYTE *)&s1 + v41 + 1) == *((_BYTE *)v38 + v41) )
                {
                  if ( (unsigned __int64)(unsigned __int8)s1 >> 1 == ++v41 )
                    goto LABEL_75;
                }
LABEL_85:
                memset(&dest, 0, 24);
                *(_QWORD *)dest.testValueOverride.value.data = operator new(0x30u);
                *(_OWORD *)&dest.testValueOverride._type = xmmword_3E4D30;
                strcpy(*(char **)dest.testValueOverride.value.data, "definition in C++ used different default value");
                RBX::throwRegistrationFailed((const std::string *)&dest, (const std::string *)a3);
              }
LABEL_75:
              v30 = value;
              if ( fastType != a5 )
              {
                memset(&dest, 0, 24);
                v45 = (__m128i *)operator new(0x50u);
                *(_QWORD *)dest.testValueOverride.value.data = v45;
                *(_OWORD *)&dest.testValueOverride._type = xmmword_3E5ED0;
                strcpy(v45[1].m128i_i8, "+ used different fast type (static, dynamic, etc.)");
                *v45 = _mm_loadu_si128((const __m128i *)&xmmword_403230);
                RBX::throwRegistrationFailed((const std::string *)&dest, (const std::string *)a3);
              }
              if ( !v35 )
                goto LABEL_78;
              goto LABEL_77;
            }
          }
          v40 = (char *)v50;
          if ( !v39 )
            goto LABEL_66;
          goto LABEL_71;
        }
LABEL_89:
        memset(&dest, 0, 24);
        v44 = (__m128i *)operator new(0x40u);
        *(_QWORD *)dest.testValueOverride.value.data = v44;
        *(_OWORD *)&dest.testValueOverride._type = xmmword_3E6250;
        strcpy(v44[1].m128i_i8, "+ used different type (string, int, bool)");
        *v44 = _mm_loadu_si128((const __m128i *)&xmmword_3F3990);
        RBX::throwRegistrationFailed((const std::string *)&dest, (const std::string *)a3);
      }
    }
    memcpy(v27, v8, (size_t)v26);
    goto LABEL_45;
  }
  node = v17.node_;
  v19 = (const RBX::Reflection::Type *)*((_QWORD *)&v17.node_->value_base_.data_.data_.align_ + 17);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v19 )
  {
    v43 = (__m128i *)operator new(0x50u);
    *(_QWORD *)dest.testValueOverride.value.data = v43;
    *(_OWORD *)&dest.testValueOverride._type = xmmword_3E5ED0;
    strcpy(v43[1].m128i_i8, "ion in Lua used different type (string, int, bool)");
    *v43 = _mm_loadu_si128((const __m128i *)&xmmword_441B9A);
    RBX::throwRegistrationFailed((const std::string *)&dest, (const std::string *)a3);
  }
  v20 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 17);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v20 )
    RBX::throw_runtime_error("Variant cast failed");
  v21 = &node->value_base_.data_.data_.buf[152];
  if ( !*((_QWORD *)&node->value_base_.data_.data_.align_ + 18) )
    v21 = 0;
  v22 = (unsigned __int64)(unsigned __int8)*v21 >> 1;
  v23 = v52;
  if ( (*v21 & 1) != 0 )
    v22 = *((_QWORD *)v21 + 1);
  v24 = *a4;
  if ( (v24 & 1) != 0 )
  {
    if ( v22 != *((_QWORD *)a4 + 1) )
      goto LABEL_84;
  }
  else if ( v22 != v24 >> 1 )
  {
    goto LABEL_84;
  }
  if ( (v24 & 1) != 0 )
    v28 = (const void *)*((_QWORD *)a4 + 2);
  else
    v28 = a4 + 1;
  if ( (*v21 & 1) != 0 )
  {
    if ( v22 )
    {
      v23 = v52;
      if ( memcmp(*((const void **)v21 + 2), v28, v22) )
        goto LABEL_84;
    }
  }
  else if ( v22 )
  {
    v29 = 0;
    while ( v21[v29 + 1] == *((_BYTE *)v28 + v29) )
    {
      if ( (unsigned __int64)(unsigned __int8)*v21 >> 1 == ++v29 )
        goto LABEL_41;
    }
LABEL_84:
    *(_QWORD *)dest.testValueOverride.value.data = operator new(0x40u);
    *(_OWORD *)&dest.testValueOverride._type = xmmword_3E8C50;
    strcpy(*(char **)dest.testValueOverride.value.data, "previous definition in Lua used different default value");
    RBX::throwRegistrationFailed((const std::string *)&dest, (const std::string *)a3);
  }
LABEL_41:
  v30 = value;
  if ( *((_DWORD *)&node->value_base_.data_.data_.align_ + 62) != a5 )
  {
    v31 = (__m128i *)operator new(0x50u);
    *(_QWORD *)dest.testValueOverride.value.data = v31;
    *(_OWORD *)&dest.testValueOverride._type = xmmword_3E7290;
    strcpy(v31[1].m128i_i8, "ion in Lua used different fast type (static, dynamic, etc.)");
    *v31 = _mm_loadu_si128((const __m128i *)&xmmword_4275ED);
    RBX::throwRegistrationFailed((const std::string *)&dest, (const std::string *)a3);
  }
LABEL_81:
  RBX::DataModel::getFastValueOrThrow<std::string>(v30, v23, (unsigned __int8 *)a3);
  return v30;
}


// Address: 0x158aef0 | Name: _ZN3RBX9DataModel19setFastValueOrThrowIbEET_RKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES2_
bool __fastcall RBX::DataModel::setFastValueOrThrow<bool>(RBX::DataModel *this, const std::string *name, bool newValue)
{
  unsigned __int64 v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // rdi
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // rbp
  bool FastValueOr; // r15
  __int64 v16; // rax

  if ( !stru_2A0B3D8.value )
    RBX::throw_runtime_error("FastFlag Test API is not available", name, newValue);
  v5 = *(unsigned __int8 *)name;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)name + 2);
    v7 = *((_QWORD *)name + 1);
  }
  else
  {
    v6 = (char *)name + 1;
    v7 = v5 >> 1;
  }
  v8 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040);
  if ( !v7 )
  {
    v10 = 0;
    goto LABEL_14;
  }
  v9 = v7 & 1;
  if ( v7 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_14;
LABEL_13:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v6;
    goto LABEL_14;
  }
  v11 = v9 - v7;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v6 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v6[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v6 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_13;
LABEL_14:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v8,
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 2040) + 2041).node_;
  if ( !v13.node_ )
    RBX::throwUndefinedFlagAccessedFromLua(name);
  node = v13.node_;
  FastValueOr = RBX::DataModel::getFastValueOrThrow<bool>(this, name);
  *((_QWORD *)&node->value_base_.data_.data_.align_ + 3) = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v16 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v16 == &xmmword_29F1F08 )
  {
    node->value_base_.data_.data_.buf[40] = newValue;
  }
  else
  {
    if ( v16 )
    {
      (*(void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *))(v16 + 16))(&node->value_base_.data_.data_.align_ + 5);
      *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = 0;
    }
    node->value_base_.data_.data_.buf[40] = newValue;
    *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = &xmmword_29F1F08;
  }
  return FastValueOr;
}


// Address: 0x158b120 | Name: _ZN3RBX9DataModel19setFastValueOrThrowIiEET_RKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES2_
int __fastcall RBX::DataModel::setFastValueOrThrow<int>(RBX::DataModel *this, const std::string *name, int newValue)
{
  unsigned __int64 v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // rdi
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // rbp
  int FastValueOr; // r15d
  __int64 v16; // rax

  if ( !stru_2A0B3D8.value )
    RBX::throw_runtime_error("FastFlag Test API is not available", name, newValue);
  v5 = *(unsigned __int8 *)name;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)name + 2);
    v7 = *((_QWORD *)name + 1);
  }
  else
  {
    v6 = (char *)name + 1;
    v7 = v5 >> 1;
  }
  v8 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 2040);
  if ( !v7 )
  {
    v10 = 0;
    goto LABEL_14;
  }
  v9 = v7 & 1;
  if ( v7 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_14;
LABEL_13:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v6;
    goto LABEL_14;
  }
  v11 = v9 - v7;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v6 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v6[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v6 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_13;
LABEL_14:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v8,
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 2040) + 2041).node_;
  if ( !v13.node_ )
    RBX::throwUndefinedFlagAccessedFromLua(name);
  node = v13.node_;
  FastValueOr = RBX::DataModel::getFastValueOrThrow<int>(this, name);
  *((_QWORD *)&node->value_base_.data_.data_.align_ + 3) = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v16 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v16 == &xmmword_29F1EB0 )
  {
    *((_DWORD *)&node->value_base_.data_.data_.align_ + 10) = newValue;
  }
  else
  {
    if ( v16 )
    {
      (*(void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *))(v16 + 16))(&node->value_base_.data_.data_.align_ + 5);
      *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = 0;
    }
    *((_DWORD *)&node->value_base_.data_.data_.align_ + 10) = newValue;
    *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = &xmmword_29F1EB0;
  }
  return FastValueOr;
}


// Address: 0x158b350 | Name: _ZN3RBX9DataModel19setFastValueOrThrowINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEET_RKS8_S9_
std::string *__fastcall RBX::DataModel::setFastValueOrThrow<std::string>(
        std::string *value,
        __int64 a2,
        char *a3,
        __int64 a4)
{
  unsigned __int64 v6; // rcx
  char *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::DataModel::FastValue> > >::node_pointer node; // rbp
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  __int64 v19; // rax

  if ( !stru_2A0B3D8.value )
    RBX::throw_runtime_error("FastFlag Test API is not available");
  v6 = (unsigned __int8)*a3;
  if ( (v6 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)a3 + 2);
    v8 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v7 = a3 + 1;
    v8 = v6 >> 1;
  }
  if ( !v8 )
  {
    v10 = 0;
    goto LABEL_14;
  }
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_14;
LABEL_13:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    goto LABEL_14;
  }
  v11 = v9 - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v7 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_13;
LABEL_14:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataModel::FastValue>>,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataModel::FastValue> >,std::string,RBX::DataModel::FastValue,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 2040),
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)a3,
                (const std::equal_to<std::string > *)(a2 + *(unsigned __int8 *)(a2 + 2040) + 2041)).node_;
  if ( !v13.node_ )
    RBX::throwUndefinedFlagAccessedFromLua((const std::string *)a3);
  node = v13.node_;
  RBX::DataModel::getFastValueOrThrow<std::string>(value, a2, (unsigned __int8 *)a3);
  *((_QWORD *)&node->value_base_.data_.data_.align_ + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v19 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v19 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(&node->value_base_.data_.data_.align_ + 5), a4, v15, v16, v17, v18);
  }
  else
  {
    if ( v19 )
    {
      (*(void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *))(v19 + 16))(&node->value_base_.data_.data_.align_ + 5);
      *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = 0;
    }
    std::string::basic_string(&node->value_base_.data_.data_.align_ + 5, a4);
    *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = &xmmword_29F1EE8;
  }
  return value;
}


// Address: 0x1592d10 | Name: _ZN3RBX9DataModel10GenericJob20processShutdownTasksEv
void __fastcall RBX::DataModel::GenericJob::processShutdownTasks(RBX::DataModel::GenericJob *this)
{
  int v1; // r14d
  int v2; // r15d
  __int64 v3; // r12
  unsigned __int64 v4; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  boost::function<void (RBX::DataModel *)>_0 v9; // [rsp+10h] [rbp-78h] BYREF
  boost::function<void (RBX::DataModel *)>_0 task; // [rsp+30h] [rbp-58h] BYREF
  std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>> *v11; // [rsp+50h] [rbp-38h]

  category = RBX::Memory::setCurrentCategory(dword_2A2C4D8);
  if ( byte_285E0C8 )
    FLog::FastLog(byte_285E0C8, "Process shutdown tasks start", 0);
  v9.vtable = 0;
  task.vtable = 0;
  v1 = *((_DWORD *)this + 130);
  if ( v1 > 0 )
  {
    v11 = (std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>> *)((char *)this + 480);
    v2 = 0;
    while ( 1 )
    {
      while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 132, 1, 0) )
        ;
      if ( !*((_QWORD *)this + 65) )
        break;
      v3 = *(_QWORD *)(*((_QWORD *)this + 61) + 8 * (*((_QWORD *)this + 64) / 0x38uLL));
      v4 = 9 * (*((_QWORD *)this + 64) % 0x38uLL);
      boost::function<void ()(RBX::DataModel *)>::operator=(
        &v9,
        (const boost::function<void (RBX::DataModel *)>::self_type_0 *)(v3 + 72 * (*((_QWORD *)this + 64) % 0x38uLL)));
      boost::function<void ()(RBX::DataModel *)>::operator=(
        &task,
        (const boost::function<void (RBX::DataModel *)>::self_type_0 *)(v3 + 8 * v4 + 32));
      std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>>::pop_front(v11);
      if ( *((_QWORD *)this + 65) )
        *((_QWORD *)this + 67) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 61) + 8 * (*((_QWORD *)this + 64) / 0x38uLL))
                                           + 72 * (*((_QWORD *)this + 64) % 0x38uLL)
                                           + 64);
      else
        *((_QWORD *)this + 67) = 0;
      _InterlockedCompareExchange((volatile signed __int32 *)this + 132, 0, 1);
      vtable = task.vtable;
      if ( task.vtable )
        vtable = (boost::detail::function::vtable_base *)boost::function1<void,RBX::DataModel *>::dummy::nonnull;
      if ( vtable )
        RBX::DataModel::GenericJob::stepTask(this, &task);
      if ( ++v2 >= v1 )
        goto LABEL_17;
    }
    _InterlockedCompareExchange((volatile signed __int32 *)this + 132, 0, 1);
  }
LABEL_17:
  if ( byte_285E0C8 )
    FLog::FastLog(byte_285E0C8, "Process shutdown tasks finish", 0);
  if ( task.vtable )
  {
    if ( ((__int64)task.vtable & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&task.functor, &task.functor, 2);
    }
    task.vtable = 0;
  }
  if ( v9.vtable )
  {
    if ( ((__int64)v9.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v9.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v9.functor, &v9.functor, 2);
    }
    v9.vtable = 0;
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1593010 | Name: _ZN3RBX9DataModel10GenericJob8stepTaskERN5boost8functionIFvPS0_EEE
void __fastcall RBX::DataModel::GenericJob::stepTask(RBX::DataModel::GenericJob *this, RBX::DataModel::Task *task)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r14
  unsigned int v6; // r15d
  _QWORD v7[6]; // [rsp+8h] [rbp-30h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *((_QWORD *)this + 58);
        if ( v5 )
        {
          v6 = RBX::Memory::setCurrentCategory(dword_2A2C4D8);
          if ( !task->vtable )
          {
            std::runtime_error::runtime_error((std::runtime_error *)v7, "call to empty boost::function");
            v7[0] = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v7);
          }
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int64))(((unsigned __int64)task->vtable
                                                                                       & 0xFFFFFFFFFFFFFFFELL)
                                                                                      + 8))(
            &task->functor,
            v5);
          RBX::Memory::setCurrentCategory(v6);
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x15936d0 | Name: _ZN3RBX9DataModel10LegacyLock14Implementation10eventsPoolEv
rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > *__cdecl RBX::DataModel::LegacyLock::Implementation::eventsPool()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2E330) )
  {
    if ( !(_BYTE)byte_2A2E370 && __cxa_guard_acquire(&byte_2A2E370) )
    {
      xmmword_2A2E358 = 0;
      xmmword_2A2E348 = 0;
      xmmword_2A2E338 = 0;
      dword_2A2E368 = 0;
      __cxa_atexit(
        (void (*)(void *))rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::~safe_queue,
        &xmmword_2A2E338,
        &dso_handle);
      __cxa_guard_release(&byte_2A2E370);
    }
    boost::thread_detail::commit_once_region(&stru_2A2E330);
  }
  if ( !(_BYTE)byte_2A2E370 && __cxa_guard_acquire(&byte_2A2E370) )
  {
    xmmword_2A2E358 = 0;
    xmmword_2A2E348 = 0;
    xmmword_2A2E338 = 0;
    dword_2A2E368 = 0;
    __cxa_atexit(
      (void (*)(void *))rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::~safe_queue,
      &xmmword_2A2E338,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E370);
  }
  return (rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > *)&xmmword_2A2E338;
}


// Address: 0x1593980 | Name: _ZN3RBX9DataModel10LegacyLock14Implementation4taskEN5boost10shared_ptrINS2_6EventsEEE
void __fastcall RBX::DataModel::LegacyLock::Implementation::task(
        boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> events)
{
  RBX::Profiler::Token v1; // r15
  uint64_t v2; // r14
  rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > *v3; // rbx
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> **begin; // rax
  __int64 v5; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 align; // rax

  if ( !(_BYTE)byte_2A2E380 && __cxa_guard_acquire(&byte_2A2E380) )
  {
    qword_2A2E378 = RBX::Profiler::getToken("Jobs", "LegacyLock", -1);
    __cxa_guard_release(&byte_2A2E380);
  }
  v1 = qword_2A2E378;
  v2 = RBX::Profiler::enterRegion(qword_2A2E378);
  RBX::CEvent::Set(*(RBX::CEvent **)events.px);
  RBX::CEvent::Wait((RBX::CEvent *)(*(_QWORD *)events.px + 136LL));
  v3 = RBX::DataModel::LegacyLock::Implementation::eventsPool();
  while ( _InterlockedCompareExchange(&v3->m.sl.v, 1, 0) )
    ;
  begin = v3->queue.c.__map_.__begin_;
  v5 = 32 * ((char *)v3->queue.c.__map_.__end_ - (char *)begin) - 1;
  if ( v3->queue.c.__map_.__end_ == begin )
    v5 = (char *)v3->queue.c.__map_.__end_ - (char *)begin;
  value = v3->queue.c.__size_.__value_;
  v7 = value + v3->queue.c.__start_;
  if ( v5 == v7 )
  {
    std::deque<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::__add_back_capacity(&v3->queue.c);
    begin = v3->queue.c.__map_.__begin_;
    value = v3->queue.c.__size_.__value_;
    v7 = value + v3->queue.c.__start_;
  }
  events.pn.pi_ = (boost::detail::sp_counted_base *)begin[v7 >> 8];
  v8 = (unsigned __int8)v7;
  events.pn.pi_[v8]._vptr$sp_counted_base = *(int (***)(void))&events.px->acquiredLock.manualReset;
  align = events.px->acquiredLock.cond.internal_mutex.__align;
  *(_QWORD *)&events.pn.pi_[v8].use_count_ = align;
  if ( align )
  {
    _InterlockedAdd((volatile signed __int32 *)(align + 8), 1u);
    value = v3->queue.c.__size_.__value_;
  }
  v3->queue.c.__size_.__value_ = value + 1;
  _InterlockedCompareExchange(&v3->m.sl.v, 0, 1);
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1593bc0 | Name: _ZN3RBX9DataModel10LegacyLock14Implementation12shutDownTaskEN5boost10shared_ptrINS2_6EventsEEE
void __fastcall RBX::DataModel::LegacyLock::Implementation::shutDownTask(
        boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> events)
{
  RBX::Profiler::Token v1; // rbx
  uint64_t v2; // r15
  RBX::CEvent *v3; // rdi

  if ( !(_BYTE)byte_2A2E390 && __cxa_guard_acquire(&byte_2A2E390) )
  {
    qword_2A2E388 = RBX::Profiler::getToken("Jobs", "LegacyLock::shutdown", -1);
    __cxa_guard_release(&byte_2A2E390);
  }
  v1 = qword_2A2E388;
  v2 = RBX::Profiler::enterRegion(qword_2A2E388);
  v3 = *(RBX::CEvent **)&events.px->acquiredLock.manualReset;
  v3[2].manualReset = 1;
  RBX::CEvent::Set(v3);
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x159c800 | Name: _ZN3RBX9DataModel10GenericJobC2EN5boost10shared_ptrIS0_EEPKcNS_12DataModelJob8TaskTypeE
void __fastcall RBX::DataModel::GenericJob::GenericJob(
        RBX::DataModel::GenericJob *this,
        boost::shared_ptr<RBX::DataModel> dataModel,
        const char *name,
        RBX::DataModelJob::TaskType taskType)
{
  RBX::DataModelJob::TaskType v4; // eax
  _QWORD *px; // r14
  __int64 v6; // rcx
  __int64 v7; // rsi
  volatile signed __int32 *v8; // rcx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v9; // r8
  volatile signed __int32 *v10; // r15
  __int64 v11; // rax
  RBX::JobPriority priority[2]; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v13; // [rsp+8h] [rbp-20h]

  v4 = (int)name;
  px = dataModel.px;
  v6 = *(_QWORD *)dataModel.px;
  v7 = *(_QWORD *)dataModel.px + 128LL;
  if ( !v6 )
    v7 = 0;
  *(_QWORD *)priority = v7;
  v8 = (volatile signed __int32 *)px[1];
  v13 = v8;
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  v9.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)priority;
  v9.pn.pi_ = (boost::detail::sp_counted_base *)(byte_9 + 1);
  RBX::DataModelJob::DataModelJob(this, (const char *)dataModel.pn.pi_, v4, 0, v9, priority[0]);
  v10 = v13;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  *(_QWORD *)this = off_28C61E8;
  *((_QWORD *)this + 58) = *px;
  v11 = px[1];
  *((_QWORD *)this + 59) = v11;
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 12), 1u);
  *((_OWORD *)this + 32) = 0;
  *((_OWORD *)this + 31) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_DWORD *)this + 132) = 0;
}


// Address: 0x159c9d0 | Name: _ZN3RBX9DataModel10GenericJobD2Ev
void __fastcall RBX::DataModel::GenericJob::~GenericJob(RBX::DataModel::GenericJob *this)
{
  void **v2; // r14
  void **v3; // rbx
  void **v4; // r12
  __int64 v5; // rcx
  __int64 v6; // rax
  volatile signed __int32 *v7; // rdi

  *(_QWORD *)this = off_28C61E8;
  v2 = (void **)((char *)this + 480);
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>>::clear((std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>> *)this + 10);
  v3 = (void **)*((_QWORD *)this + 61);
  v4 = (void **)*((_QWORD *)this + 62);
  if ( v3 != v4 )
  {
    do
      operator delete(*v3++);
    while ( v4 != v3 );
    v5 = *((_QWORD *)this + 61);
    v6 = *((_QWORD *)this + 62);
    if ( v6 != v5 )
      *((_QWORD *)this + 62) = v6 + (~(v6 - 8 - v5) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v2 )
    operator delete(*v2);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x159ca90 | Name: _ZN3RBX9DataModel10GenericJobD0Ev
void __fastcall RBX::DataModel::GenericJob::~GenericJob(RBX::DataModel::GenericJob *this)
{
  void **v2; // r14
  void **v3; // rbx
  void **v4; // r12
  __int64 v5; // rcx
  __int64 v6; // rax
  volatile signed __int32 *v7; // rdi

  *(_QWORD *)this = off_28C61E8;
  v2 = (void **)((char *)this + 480);
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>>::clear((std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>> *)this + 10);
  v3 = (void **)*((_QWORD *)this + 61);
  v4 = (void **)*((_QWORD *)this + 62);
  if ( v3 != v4 )
  {
    do
      operator delete(*v3++);
    while ( v4 != v3 );
    v5 = *((_QWORD *)this + 61);
    v6 = *((_QWORD *)this + 62);
    if ( v6 != v5 )
      *((_QWORD *)this + 62) = v6 + (~(v6 - 8 - v5) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v2 )
    operator delete(*v2);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x159cb60 | Name: _ZN3RBX9DataModel10GenericJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::DataModel::GenericJob::stepDataModelJob(
        RBX::DataModel::GenericJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::DataModel *v2; // rax
  RBX::TaskSchedulerStepResult v3; // r14d
  FLog::Channel v4; // si
  volatile signed __int32 *v5; // rbp
  signed __int32 v6; // eax
  const void *v7; // rdx
  signed __int32 v8; // ett
  unsigned int *v9; // r15
  int v10; // ecx
  volatile signed __int32 *v11; // rbp
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  __int64 v14; // rsi
  RBX::DataModel::scoped_write_request v16[5]; // [rsp-8h] [rbp-28h] BYREF

  v16[0].dataModel = v2;
  v3 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( *((_QWORD *)this + 65) )
  {
    v4 = byte_2CE5430;
    if ( byte_2CE5430 )
    {
      v5 = (volatile signed __int32 *)*((_QWORD *)this + 59);
      if ( v5 )
      {
        v6 = *((_DWORD *)v5 + 2);
        v7 = 0;
        while ( v6 )
        {
          v8 = v6;
          v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
          if ( v8 == v6 )
          {
            v7 = (const void *)*((_QWORD *)this + 58);
            goto LABEL_11;
          }
        }
        v5 = 0;
      }
      else
      {
        v5 = 0;
        v7 = 0;
      }
LABEL_11:
      FLog::FastLog(
        v4,
        "GenericJob::Step dataModel(%d) type(%d) taskCount(%d)",
        v7,
        (const void *)*((unsigned int *)this + 108),
        *((const void **)this + 65));
      v9 = (unsigned int *)((char *)this + 432);
      if ( v5 )
      {
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
    }
    else
    {
      v9 = (unsigned int *)((char *)this + 432);
    }
    if ( *v9 <= 8 && (v10 = 386, _bittest(&v10, *v9)) )
    {
      v11 = (volatile signed __int32 *)*((_QWORD *)this + 59);
      if ( v11 )
      {
        v12 = *((_DWORD *)v11 + 2);
        while ( v12 )
        {
          v13 = v12;
          v12 = _InterlockedCompareExchange(v11 + 2, v12 + 1, v12);
          if ( v13 == v12 )
          {
            v14 = *((_QWORD *)this + 58);
            if ( v14 )
            {
              RBX::DataModel::scoped_write_request::scoped_write_request(v16, (RBX::Instance *)(v14 + 136));
              RBX::DataModel::GenericJob::processTasks(this);
              RBX::DataModel::scoped_write_request::~scoped_write_request(v16);
              if ( !_InterlockedSub(v11 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
                if ( !_InterlockedSub(v11 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
              }
              return v3;
            }
            if ( !_InterlockedSub(v11 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
              if ( !_InterlockedSub(v11 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
                return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
              }
            }
            return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
          }
        }
      }
      return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
    }
    else
    {
      RBX::DataModel::GenericJob::processTasks(this);
    }
  }
  return v3;
}


// Address: 0x159cf00 | Name: _ZN3RBX9DataModel10GenericJob12processTasksEv
void __fastcall RBX::DataModel::GenericJob::processTasks(RBX::DataModel::GenericJob *this)
{
  int v1; // r14d
  int v2; // r13d
  __int64 v3; // r12
  unsigned __int64 v4; // rbp
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  boost::function<void (RBX::DataModel *)>_0 task; // [rsp+10h] [rbp-78h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v9; // [rsp+30h] [rbp-58h] BYREF
  std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>> *v10; // [rsp+50h] [rbp-38h]

  category = RBX::Memory::setCurrentCategory(dword_2A2C4D8);
  if ( byte_285E0C8 )
    FLog::FastLog(byte_285E0C8, "Process tasks start", 0);
  task.vtable = 0;
  v9.vtable = 0;
  v1 = *((_DWORD *)this + 130);
  if ( v1 > 0 )
  {
    v10 = (std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>> *)((char *)this + 480);
    v2 = 0;
    while ( 1 )
    {
      while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 132, 1, 0) )
        ;
      if ( !*((_QWORD *)this + 65) )
        break;
      v3 = *(_QWORD *)(*((_QWORD *)this + 61) + 8 * (*((_QWORD *)this + 64) / 0x38uLL));
      v4 = 9 * (*((_QWORD *)this + 64) % 0x38uLL);
      boost::function<void ()(RBX::DataModel *)>::operator=(
        &task,
        (const boost::function<void (RBX::DataModel *)>::self_type_0 *)(v3 + 72 * (*((_QWORD *)this + 64) % 0x38uLL)));
      boost::function<void ()(RBX::DataModel *)>::operator=(
        &v9,
        (const boost::function<void (RBX::DataModel *)>::self_type_0 *)(v3 + 8 * v4 + 32));
      std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>>::pop_front(v10);
      if ( *((_QWORD *)this + 65) )
        *((_QWORD *)this + 67) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 61) + 8 * (*((_QWORD *)this + 64) / 0x38uLL))
                                           + 72 * (*((_QWORD *)this + 64) % 0x38uLL)
                                           + 64);
      else
        *((_QWORD *)this + 67) = 0;
      _InterlockedCompareExchange((volatile signed __int32 *)this + 132, 0, 1);
      RBX::DataModel::GenericJob::stepTask(this, &task);
      if ( ++v2 >= v1 )
        goto LABEL_13;
    }
    _InterlockedCompareExchange((volatile signed __int32 *)this + 132, 0, 1);
  }
LABEL_13:
  if ( byte_285E0C8 )
    FLog::FastLog(byte_285E0C8, "Process tasks finish", 0);
  if ( v9.vtable )
  {
    if ( ((__int64)v9.vtable & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v9.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(&v9.functor, &v9.functor, 2);
    }
    v9.vtable = 0;
  }
  if ( task.vtable )
  {
    if ( ((__int64)task.vtable & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&task.functor, &task.functor, 2);
    }
    task.vtable = 0;
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x15a3ed0 | Name: _ZN3RBX9DataModel10LegacyLock14ImplementationD2Ev
void __fastcall RBX::DataModel::LegacyLock::Implementation::~Implementation(
        RBX::DataModel::LegacyLock::Implementation *this)
{
  RBX::DataModel::scoped_write_transfer *px; // rbx
  RBX::DataModel::GenericJob *previousJob; // rbx
  RBX::DataModel::GenericJob **v3; // rax
  RBX::DataModel::scoped_write_transfer *v4; // rbx
  boost::detail::sp_counted_base *pi; // rbx

  if ( byte_2A34AF0 )
    FLog::FastLogFormatted(
      byte_2A34AF0,
      "LegacyLock::~Implementation type(%d), events (%p)",
      this->taskType,
      this->events.px);
  px = this->writeTransfer.px;
  this->writeTransfer.px = 0;
  if ( px )
  {
    RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(px);
    operator delete(px);
  }
  if ( this->taskScheduled )
  {
    RBX::DataModel::LegacyLock::Implementation::currentJob();
    previousJob = this->previousJob;
    v3 = (RBX::DataModel::GenericJob **)operator new(8u);
    *v3 = previousJob;
    boost::thread_specific_ptr<RBX::DataModel::GenericJob *>::reset(&stru_2A2E188, v3);
    RBX::CEvent::Set(&this->events.px->releasedLock);
    if ( byte_2A34AF0 )
      FLog::FastLogFormatted(
        byte_2A34AF0,
        "LegacyLock::Released DataModel: (%p), type(%d)",
        this->dataModel,
        this->taskType);
  }
  else if ( byte_2A34AF0 )
  {
    FLog::FastLogFormatted(
      byte_2A34AF0,
      "LegacyLock::RecursivelyReleased DataModel: (%p), type(%d)",
      this->dataModel,
      this->taskType);
  }
  v4 = this->writeTransfer.px;
  if ( v4 )
  {
    RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(this->writeTransfer.px);
    operator delete(v4);
  }
  pi = this->events.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x15a9cd0 | Name: _GLOBAL__sub_I_DataModel.cpp
void __cdecl GLOBAL__sub_I_DataModel_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  char *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  char *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  char *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rbx
  char *v15; // rbp
  const RBX::Reflection::Type *v16; // rax
  RBX::Reflection::ClassDescriptor *v17; // rbx
  char *v18; // rbp
  const RBX::Reflection::Type *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rax
  __int64 v21; // r9
  __int64 v22; // r9
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::Reflection::ClassDescriptor *v26; // rbx
  char *v27; // rbp
  const RBX::Reflection::Type *v28; // rax
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::Reflection::ClassDescriptor *v30; // rax
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributest; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesu; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesv; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::Descriptor::Attributes attributesw; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::Descriptor::Attributes attributesx; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::Descriptor::Attributes attributesy; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+8h] [rbp-D0h]
  RBX::Reflection::PropertyDescriptor::Attributes v58; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v59; // [rsp+48h] [rbp-90h]
  void *v60; // [rsp+58h] [rbp-80h]
  int v61; // [rsp+60h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+70h] [rbp-68h] BYREF
  __int128 v63; // [rsp+90h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v64; // 0:cl.1,8:r8.8
  RBX::Reflection::Descriptor::Attributes v65; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v66; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v67; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v68; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v69; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v70; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v71; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v72; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v73; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v74; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v75; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v76; // 0:r8.1,8:r9.8

  qword_2A2C4A0 = (__int64)boost::system::generic_category();
  qword_2A2C4A8 = (__int64)boost::system::generic_category();
  qword_2A2C4B0 = (__int64)boost::system::system_category();
  xmmword_2A2C4C0 = 0;
  qword_2A2C4D0 = 0;
  qword_2A2C4D0 = (__int64)operator new(0x30u);
  xmmword_2A2C4C0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A2C4D0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C4C0, &dso_handle);
  dword_2A2C4D8 = RBX::Memory::registerCategory(
                    "internal/DataModelGenericJob",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2A2C4DC = FLog::RegisterInt("InGameGlobalGuiInset", &y1, FastVarType::FASTVARTYPE_STATIC);
  dword_2A2C4E4 = FLog::RegisterInt("AvatarJointPositionsDefaultType", &dword_2A2C4E0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2C4E8 = FLog::RegisterInt("OnCloseTimeoutInSeconds", &dword_285D490, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2C4F0 = FLog::RegisterInt("R15DefaultCollisionType", &dword_2A2C4EC, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2C4F4 = FLog::RegisterInt(
                    "ScriptContextShutdownTimeoutSeconds",
                    &dword_285D4A8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2C4F8 = FLog::RegisterInt(
                    "ServerConfigCloudEditSavePeriodSeconds",
                    &dword_285D4B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A2C500 = 0;
  qword_2A2C510 = 0;
  xmmword_2A2C500 = 24;
  strcpy((char *)&xmmword_2A2C500 + 1, "ArtistIntent");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C500, &dso_handle);
  dword_2A2C518 = FLog::RegisterString(
                    "AvatarJointPositionsArtistIntent",
                    (std::string *)&xmmword_2A2C500,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A2C520 = 0;
  qword_2A2C530 = 0;
  strcpy((char *)&xmmword_2A2C520, "\nFixed");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C520, &dso_handle);
  dword_2A2C538 = FLog::RegisterString(
                    "AvatarJointPositionsFixed",
                    (std::string *)&xmmword_2A2C520,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  BYTE1(qword_2A2C550) = 84;
  WORD1(qword_2A2C550) = 28793;
  HIDWORD(qword_2A2C550) = 101;
  strcpy((char *)&xmmword_2A2C540, "(jointPositionin");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C540, &dso_handle);
  dword_2A2C558 = FLog::RegisterString(
                    "AvatarJointPositionsTypeField",
                    (std::string *)&xmmword_2A2C540,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A2C560 = 0;
  qword_2A2C570 = 0;
  xmmword_2A2C560 = 16;
  strcpy((char *)&xmmword_2A2C560 + 1, "InnerBox");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C560, &dso_handle);
  dword_2A2C578 = FLog::RegisterString(
                    "CollideInnerBox",
                    (std::string *)&xmmword_2A2C560,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A2C580 = 0;
  qword_2A2C590 = 0;
  xmmword_2A2C580 = 16;
  strcpy((char *)&xmmword_2A2C580 + 1, "OuterBox");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C580, &dso_handle);
  dword_2A2C598 = FLog::RegisterString(
                    "CollideOuterBox",
                    (std::string *)&xmmword_2A2C580,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  qword_2A2C5B0 = 0;
  xmmword_2A2C5A0 = 42;
  *(_QWORD *)((char *)&xmmword_2A2C5A0 + 14) = 0x736E6F6974616D69LL;
  *(_OWORD *)((char *)&xmmword_2A2C5A0 + 1) = xmmword_48275A;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C5A0, &dso_handle);
  dword_2A2C5B8 = FLog::RegisterString(
                    "CustomAnimationField",
                    (std::string *)&xmmword_2A2C5A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A2C5C0 = 0;
  qword_2A2C5D0 = 0;
  xmmword_2A2C5C0 = 8;
  strcpy((char *)&xmmword_2A2C5C0 + 1, "True");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C5C0, &dso_handle);
  dword_2A2C5D8 = FLog::RegisterString(
                    "CustomAnimationTypeAllow",
                    (std::string *)&xmmword_2A2C5C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A2C5E0 = 0;
  qword_2A2C5F0 = 0;
  xmmword_2A2C5E0 = 8;
  strcpy((char *)&xmmword_2A2C5E0 + 1, "True");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C5E0, &dso_handle);
  dword_2A2C5F8 = FLog::RegisterString(
                    "DefaultCustomAnimationType",
                    (std::string *)&xmmword_2A2C5E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  BYTE1(qword_2A2C610) = 0;
  WORD1(qword_2A2C610) = 0;
  HIDWORD(qword_2A2C610) = 0;
  strcpy((char *)&xmmword_2A2C600, " r15CollisionTyp");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C600, &dso_handle);
  dword_2A2C618 = FLog::RegisterString(
                    "R15CollisionTypeField",
                    (std::string *)&xmmword_2A2C600,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C620.value = 0;
  stru_2A2C620.name = "DebugSimulateHangAtShutdown";
  dword_2A2C630 = FLog::RegisterFlag("DebugSimulateHangAtShutdown", &stru_2A2C620, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C638.value = 0;
  stru_2A2C638.name = "DebugSimulateExceptionAtShutdown";
  dword_2A2C648 = FLog::RegisterFlag(
                    "DebugSimulateExceptionAtShutdown",
                    &stru_2A2C638,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C650.value = 0;
  stru_2A2C650.name = "DebugSimulateHangAtStartup";
  dword_2A2C660 = FLog::RegisterFlag("DebugSimulateHangAtStartup", &stru_2A2C650, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C668.value = 0;
  stru_2A2C668.name = "DebugSimulateExceptionAtStartup";
  dword_2A2C678 = FLog::RegisterFlag("DebugSimulateExceptionAtStartup", &stru_2A2C668, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C680.value = 0;
  stru_2A2C680.name = "TeamCreateAsyncPublish";
  dword_2A2C690 = FLog::RegisterFlag("TeamCreateAsyncPublish", &stru_2A2C680, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2C698 = FLog::RegisterInt(
                    "PercentReportingLeaveGameAnalytics",
                    &dword_2A2C694,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A2C6A0 = FLog::RegisterLogGroup("R15Character", &byte_2A2C69C, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C6A8.value = 0;
  stru_2A2C6A8.name = "EnableLoadingScreenPlaceIconTween";
  dword_2A2C6B8 = FLog::RegisterFlag(
                    "EnableLoadingScreenPlaceIconTween",
                    &stru_2A2C6A8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A2C6C0.value = 0;
  stru_2A2C6C0.name = "LogClientLoadToAvatarLoad";
  dword_2A2C6D0 = FLog::RegisterFlag("LogClientLoadToAvatarLoad", &stru_2A2C6C0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A2C6D8.value = 0;
  stru_2A2C6D8.name = "PassDataModelDPIScale";
  dword_2A2C6E8 = FLog::RegisterFlag("PassDataModelDPIScale", &stru_2A2C6D8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A2C6F0.value = 0;
  stru_2A2C6F0.name = "SetPlaceIdInAdvance3";
  dword_2A2C700 = FLog::RegisterFlag("SetPlaceIdInAdvance3", &stru_2A2C6F0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A2C708.value = 0;
  stru_2A2C708.name = "DebugAllowHttpInNetworkedDMs";
  dword_2A2C718 = FLog::RegisterFlag("DebugAllowHttpInNetworkedDMs", &stru_2A2C708, FastVarType::FASTVARTYPE_STATIC);
  stru_2A2C720.value = 0;
  stru_2A2C720.name = "SetContentLoadedBitBeforeEmittingSignal";
  dword_2A2C730 = FLog::RegisterFlag(
                    "SetContentLoadedBitBeforeEmittingSignal",
                    &stru_2A2C720,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A2C738.value = 0;
  stru_2A2C738.name = "StandalonePluginsSupport3";
  dword_2A2C748 = FLog::RegisterFlag("StandalonePluginsSupport3", &stru_2A2C738, FastVarType::FASTVARTYPE_STATIC);
  stru_2A2C750.value = 0;
  stru_2A2C750.name = "FixMouseInStandaloneWidgets";
  dword_2A2C760 = FLog::RegisterFlag("FixMouseInStandaloneWidgets", &stru_2A2C750, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A2C770 = 0;
  qword_2A2C780 = 0;
  qword_2A2C780 = (__int64)operator new(0x30u);
  xmmword_2A2C770 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)qword_2A2C780, "/ide/publish/UploadFromCloudEdit");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C770, &dso_handle);
  dword_2A2C788 = FLog::RegisterString(
                    "DEPRECATED_ServerConfigCloudEditServerSaveUrl",
                    (std::string *)&xmmword_2A2C770,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A2C790 = FLog::RegisterLogGroup("CyclicExecutiveThrottling", &byte_2A2C78C, FastVarType::FASTVARTYPE_STATIC);
  dword_2A2C798 = FLog::RegisterLogGroup("CyclicExecutiveTiming", &byte_2A2C794, FastVarType::FASTVARTYPE_STATIC);
  dword_2A2C7A0 = FLog::RegisterLogGroup("LogStepTimeAndNetworkUsage", &byte_2A2C79C, FastVarType::FASTVARTYPE_STATIC);
  dword_2A2C7A4 = FLog::RegisterInt(
                    "DynamicLocalizationTablesDataTimeout",
                    &dword_285D5A8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C7A8.value = 0;
  stru_2A2C7A8.name = "LockTheftInstanceCrash";
  dword_2A2C7B8 = FLog::RegisterFlag("LockTheftInstanceCrash", &stru_2A2C7A8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C7C0.value = 0;
  stru_2A2C7C0.name = "CleanTeamCreateFlyweightServiceOnDMClose";
  dword_2A2C7D0 = FLog::RegisterFlag(
                    "CleanTeamCreateFlyweightServiceOnDMClose",
                    &stru_2A2C7C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C7D8.value = 0;
  stru_2A2C7D8.name = "CheckCoreLocalizationLoading";
  dword_2A2C7E8 = FLog::RegisterFlag("CheckCoreLocalizationLoading", &stru_2A2C7D8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C7F0.value = 0;
  stru_2A2C7F0.name = "LazySubmitTask";
  dword_2A2C800 = FLog::RegisterFlag("LazySubmitTask", &stru_2A2C7F0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C808.value = 0;
  stru_2A2C808.name = "FixCoreScriptDebuggerRegisteringScriptTwiceCrash";
  dword_2A2C818 = FLog::RegisterFlag(
                    "FixCoreScriptDebuggerRegisteringScriptTwiceCrash",
                    &stru_2A2C808,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C820.value = 0;
  stru_2A2C820.name = "DataModelSetAnalyticsDatacenterId";
  dword_2A2C830 = FLog::RegisterFlag(
                    "DataModelSetAnalyticsDatacenterId",
                    &stru_2A2C820,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C838.value = 0;
  stru_2A2C838.name = "ToolboxJointMigrationApi";
  dword_2A2C848 = FLog::RegisterFlag("ToolboxJointMigrationApi", &stru_2A2C838, FastVarType::FASTVARTYPE_STATIC);
  stru_2A2C850.value = 0;
  stru_2A2C850.name = "AddStreamingAdornDebugger";
  dword_2A2C860 = FLog::RegisterFlag("AddStreamingAdornDebugger", &stru_2A2C850, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A2C868.value = 0;
  stru_2A2C868.name = "ReplicatePlaceVersion";
  dword_2A2C878 = FLog::RegisterFlag("ReplicatePlaceVersion", &stru_2A2C868, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A2C880 = 0;
  qword_2A2C890 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A2C880, &dso_handle);
  v58.isDeprecated = 1;
  RBX::Reflection::EventDesc<RBX::DataModel,void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*)> RBX::DataModel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModel,void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *),rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)> RBX::DataModel::*> *)&unk_285D608,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)> *)&inputbuff.encodingTable[78],
    "ItemChanged",
    "object",
    "descriptor",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D608, &dso_handle);
  v58.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::ContentId),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::ContentId),1> *)&unk_2A2C898,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::ContentId),1>::FunctionPtr)RBX::DataModel::fetchAsset,
    0,
    "GetObjects",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::ContentId),1>::~BoundFuncDesc,
    &unk_2A2C898,
    &dso_handle);
  v58.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),1> *)&unk_2A2C918,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),1>::FunctionPtr)RBX::DataModel::fetchAssetsList,
    0,
    "GetObjectsList",
    (RBX::Security::Permissions)"urls",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),1>::~BoundFuncDesc,
    &unk_2A2C918,
    &dso_handle);
  v58.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::ContentId),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::ContentId),1> *)&unk_2A2C998,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::ContentId),1>::YieldFunctionPtr)RBX::DataModel::fetchAssetAsync,
    0,
    "GetObjectsAsync",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::ContentId),1>::~BoundYieldFuncDesc,
    &unk_2A2C998,
    &dso_handle);
  v58.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::ContentId),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::ContentId),1> *)&unk_2A2CA10,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::ContentId),1>::YieldFunctionPtr)RBX::DataModel::insertAssetAndJoinIfLegacyAsync,
    0,
    "InsertObjectsAndJoinIfLegacyAsync",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::ContentId),1>::~BoundYieldFuncDesc,
    &unk_2A2CA10,
    &dso_handle);
  v58.isDeprecated = 1;
  attributesa.preferred = *(const RBX::Reflection::Descriptor **)&v58.isDeprecated;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,bool ()(RBX::Instance::SaveFilter_DEPRECATED),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,bool (RBX::Instance::SaveFilter_DEPRECATED),1> *)&unk_2A2CA88,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,bool (RBX::Instance::SaveFilter_DEPRECATED),1>::YieldFunctionPtr)RBX::DataModel::savePlaceAsync,
    0,
    "SavePlace",
    (const char *)&stru_4366B2,
    (RBX::Security::Permissions)2,
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,bool ()(RBX::Instance::SaveFilter_DEPRECATED),1>::~BoundYieldFuncDesc,
    &unk_2A2CA88,
    &dso_handle);
  v58.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(RBX::ContentId),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,void (RBX::ContentId),1> *)&unk_2A2CB00,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,void (RBX::ContentId),1>::FunctionPtr)RBX::DataModel::loadContent,
    0,
    "Load",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(RBX::ContentId),1>::~BoundFuncDesc,
    &unk_2A2CB00,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(RBX::ContentId),1>::~BoundFuncDesc);
  v65.isDeprecated = 1;
  v65.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A2CB80,
    DescriptorPtr,
    "GetRemoteBuildMode",
    RBX::Security::Permissions::None,
    v65);
  qword_2A2CB80 = &off_28C5568;
  xmmword_2A2CBE8 = (unsigned __int64)RBX::DataModel::getRemoteBuildMode;
  qword_2A2CBC0 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A2CB80, &dso_handle);
  v58.isDeprecated = 0;
  attributes_8.preferred = *(const RBX::Reflection::Descriptor **)&v58.isDeprecated;
  *(_DWORD *)&attributes_8.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,std::string ()(std::string,RBX::HttpRequestType),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,std::string (std::string,RBX::HttpRequestType),2> *)&unk_2A2CBF8,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,std::string (std::string,RBX::HttpRequestType),2>::YieldFunctionPtr)RBX::DataModel::httpGetAsync,
    0,
    "HttpGetAsync",
    "url",
    (const char *)&stru_427452,
    RBX::Security::Permissions::None,
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,std::string ()(std::string,RBX::HttpRequestType),2>::~BoundYieldFuncDesc,
    &unk_2A2CBF8,
    &dso_handle);
  memset(&v58, 0, sizeof(v58));
  v58.isDeprecated = 6;
  *(_DWORD *)(&v58.isDeprecated + 1) = 2764586;
  LODWORD(v59) = 0;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,std::string ()(std::string,std::string,std::string,RBX::HttpRequestType),4>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,std::string (std::string,std::string,std::string,RBX::HttpRequestType),4> *)&unk_2A2CC78,
    (__int64)RBX::DataModel::httpPostAsync,
    0,
    "HttpPostAsync",
    "url",
    "data",
    "contentType",
    (char *)&stru_427452,
    (__int64)&v58,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags));
  if ( v58.isDeprecated )
    operator delete(*(void **)&v58.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,std::string ()(std::string,std::string,std::string,RBX::HttpRequestType),4>::~BoundYieldFuncDesc,
    &unk_2A2CC78,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::BoundYieldFuncDesc<RBX::DataModel,std::string ()(std::string,std::string,std::string,RBX::HttpRequestType),4>::~BoundYieldFuncDesc);
  v66.isDeprecated = 0;
  v66.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2CD08,
    v1,
    "GetJobsInfo",
    RBX::Security::Permissions::Plugin,
    v66);
  qword_2A2CD08[0] = &off_28C55B8;
  xmmword_2A2CD70 = (unsigned __int64)RBX::DataModel::getJobsInfo;
  qword_2A2CD48 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2CD08, &dso_handle);
  *(_OWORD *)&v58.preferred = 0;
  v58.isDeprecated = 12;
  strcpy((char *)&v58.isDeprecated + 1, "custom");
  v59 = 0;
  v60 = 0;
  LOBYTE(v59) = 8;
  *(_DWORD *)((char *)&v59 + 1) = 1701736302;
  BYTE5(v59) = 0;
  v61 = 0;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(std::string,std::string,std::string,int),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,void (std::string,std::string,std::string,int),4> *)&unk_2A2CD80,
    (__int64)RBX::DataModel::luaReportGoogleAnalytics,
    0,
    "ReportInGoogleAnalytics",
    "category",
    "action",
    "label",
    "value",
    (__int64)&v58,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags));
  if ( (v59 & 1) != 0 )
    operator delete(v60);
  if ( v58.isDeprecated )
    operator delete(*(void **)&v58.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(std::string,std::string,std::string,int),4>::~BoundFuncDesc,
    &unk_2A2CD80,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(std::string,std::string,std::string,int),4>::~BoundFuncDesc);
  v67.isDeprecated = 0;
  v67.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2CE18,
    v2,
    "Shutdown",
    RBX::Security::Permissions::LocalUser,
    v67);
  qword_2A2CE18[0] = &off_28C5608;
  xmmword_2A2CE80 = (unsigned __int64)RBX::DataModel::close;
  qword_2A2CE58 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2CE18, &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v68.isDeprecated = 1;
  v68.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2CE90,
    v3,
    "GetMessage",
    RBX::Security::Permissions::None,
    v68);
  qword_2A2CE90[0] = &off_28C5658;
  xmmword_2A2CEF8 = (unsigned __int64)RBX::DataModel::deprecatedGetMessage;
  qword_2A2CED0 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2CE90, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v69.isDeprecated = 0;
  v69.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2CF08,
    v4,
    "GetJobsExtendedStats",
    RBX::Security::Permissions::Plugin,
    v69);
  qword_2A2CF08[0] = &off_28C55B8;
  xmmword_2A2CF70 = (unsigned __int64)RBX::DataModel::getJobsExtendedStats;
  qword_2A2CF48 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2CF08, &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v58.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 1;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,double ()(std::string,double),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,double (std::string,double),2> *)&unk_2A2CF80,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,double (std::string,double),2>::FunctionPtr)RBX::DataModel::getJobTimePeakFraction,
    0,
    "GetJobTimePeakFraction",
    "jobname",
    "greaterThan",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,double ()(std::string,double),2>::~BoundFuncDesc,
    &unk_2A2CF80,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  attributesb.preferred = *(const RBX::Reflection::Descriptor **)&v58.isDeprecated;
  *(_DWORD *)&attributesb.isDeprecated = 1;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,double ()(std::string,double),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,double (std::string,double),2> *)&unk_2A2D008,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,double (std::string,double),2>::FunctionPtr)RBX::DataModel::getJobIntervalPeakFraction,
    0,
    "GetJobIntervalPeakFraction",
    "jobname",
    "greaterThan",
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,double ()(std::string,double),2>::~BoundFuncDesc,
    &unk_2A2D008,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v5 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::BoundFuncDesc<RBX::DataModel,double ()(std::string,double),2>::~BoundFuncDesc);
  v6 = RBX::Reflection::RefType<RBX::Workspace *>::singleton();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v58.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = v58.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2D090,
    v5,
    v6,
    "Workspace",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A2D090._vptr$Descriptor = (int (**)(void))&off_28C4958;
  qword_2A2D0E0 = (__int64)&off_28C4A18;
  v7 = (char *)operator new(0x18u);
  *(_QWORD *)v7 = &off_28C56E8;
  v63 = (unsigned __int64)RBX::DataModel::getWorkspace;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::DataModel::getWorkspace;
  qword_2A2D0E8 = (__int64)v7;
  *((_BYTE *)&stru_2A2D090.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::DataModel,RBX::Workspace>::~RefPropDescriptor,
    &stru_2A2D090,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &stru_2A2D090,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v58 = flags;
  v8 = Class_getDescriptorPtr((RBX::DataModel *)&flags);
  v9 = RBX::Reflection::RefType<RBX::Workspace *>::singleton();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v58.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = v58.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2D0F0,
    v8,
    v9,
    "workspace",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A2D0F0._vptr$Descriptor = (int (**)(void))&off_28C4958;
  qword_2A2D140 = (__int64)&off_28C4A18;
  v10 = (char *)operator new(0x18u);
  *(_QWORD *)v10 = &off_28C56E8;
  *(_OWORD *)(v10 + 8) = v63;
  qword_2A2D148 = (__int64)v10;
  *((_BYTE *)&stru_2A2D0F0.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::DataModel,RBX::Workspace>::~RefPropDescriptor,
    &stru_2A2D0F0,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v58 = flags;
  v11 = Class_getDescriptorPtr((RBX::DataModel *)&flags);
  v12 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v58.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = v58.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2D150,
    v11,
    v12,
    "lighting",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A2D150._vptr$Descriptor = (int (**)(void))&off_28C4A68;
  qword_2A2D1A0 = (__int64)&off_28C4B28;
  v13 = (char *)operator new(0x18u);
  *(_QWORD *)v13 = &off_28C5758;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::DataModel::getLightingDeprecated;
  qword_2A2D1A8 = (__int64)v13;
  *((_BYTE *)&stru_2A2D150.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::DataModel,RBX::Instance>::~RefPropDescriptor,
    &stru_2A2D150,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v58.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DataModel,long>::PropDescriptor<long (RBX::DataModel::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::DataModel,long> *)&stru_2A2D1B0,
    "PlaceId",
    "State",
    (int (**)(void))RBX::DataModel::getPlaceID,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A2D1B0,
    &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor);
  v15 = (char *)operator new(0x18u);
  *(_QWORD *)v15 = &off_28C5998;
  *(_OWORD *)(v15 + 8) = (unsigned __int64)RBX::DataModel::getPlaceVersion;
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v16 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v58.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v58);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2D208,
    v14,
    v16,
    "PlaceVersion",
    "State",
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  stru_2A2D208._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A2D258 = (__int64)v15;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v15 + 24LL))(v15) )
    *((_BYTE *)&stru_2A2D208.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A2D208._vptr$Descriptor + 3))(&stru_2A2D208) )
    *((_BYTE *)&stru_2A2D208.security + 4) &= 0xF3u;
  stru_2A2D208._vptr$Descriptor = (int (**)(void))&off_28C58D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A2D208,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v58.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DataModel,long>::PropDescriptor<long (RBX::DataModel::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::DataModel,long> *)&stru_2A2D260,
    "GameId",
    "State",
    (int (**)(void))RBX::DataModel::getUniverseId,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A2D260,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v58.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DataModel,long>::PropDescriptor<long (RBX::DataModel::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::DataModel,long> *)&stru_2A2D2B8,
    "CreatorId",
    "State",
    (int (**)(void))RBX::DataModel::getCreatorID,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A2D2B8,
    &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor);
  v18 = (char *)operator new(0x28u);
  *(_QWORD *)v18 = &off_28C5AB8;
  *(_OWORD *)(v18 + 8) = (unsigned __int64)RBX::DataModel::getForceR15;
  *(_OWORD *)(v18 + 24) = (unsigned __int64)RBX::DataModel::setForceR15;
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v19 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v58.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v58);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2D310,
    v17,
    v19,
    "ForceR15",
    "State",
    RBX::Security::Permissions::RobloxEngine,
    attributesj,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2A2D310._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A2D360 = (__int64)v18;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v18 + 24LL))(v18) )
    *((_BYTE *)&stru_2A2D310.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A2D310._vptr$Descriptor + 3))(&stru_2A2D310) )
    *((_BYTE *)&stru_2A2D310.security + 4) &= 0xF3u;
  stru_2A2D310._vptr$Descriptor = (int (**)(void))&off_28C59F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A2D310,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v58,
    RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY);
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModel::setGameAvatarType;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v58.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModel::setGameAvatarType;
  RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::GameAvatarType>::EnumPropDescriptor<RBX::GameAvatarType (RBX::DataModel::*)(void)const,void (RBX::DataModel::*)(RBX::GameAvatarType)>(
    &stru_2A2D368,
    "GameAvatarType",
    "State",
    RBX::DataModel::getGameAvatarType,
    0,
    RBX::Security::Permissions::RobloxEngine,
    attributesk,
    (__int64)v58.preferred,
    *(__int64 *)&v58.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::GameAvatarType>::~EnumPropDescriptor,
    &stru_2A2D368,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v58,
    RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY);
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModel::setR15CollisionType;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v58.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModel::setR15CollisionType;
  RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::R15CollisionType>::EnumPropDescriptor<RBX::R15CollisionType (RBX::DataModel::*)(void)const,void (RBX::DataModel::*)(RBX::R15CollisionType)>(
    &stru_2A2D3D0,
    "R15CollisionType",
    "State",
    RBX::DataModel::getR15CollisionType,
    0,
    RBX::Security::Permissions::RobloxEngine,
    attributesl,
    (__int64)v58.preferred,
    *(__int64 *)&v58.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::R15CollisionType>::~EnumPropDescriptor,
    &stru_2A2D3D0,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModel::setAvatarJointPositionType;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v58.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModel::setAvatarJointPositionType;
  RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::AvatarJointPositionType>::EnumPropDescriptor<RBX::AvatarJointPositionType (RBX::DataModel::*)(void)const,void (RBX::DataModel::*)(RBX::AvatarJointPositionType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::AvatarJointPositionType> *)&stru_2A2D438,
    "AvatarJointPositionType",
    "State",
    RBX::DataModel::getAvatarJointPositionType,
    0,
    RBX::Security::Permissions::RobloxEngine,
    attributesm,
    0,
    *(__int64 *)&v58.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::AvatarJointPositionType>::~EnumPropDescriptor,
    &stru_2A2D438,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v58.flags;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::CreatorType>::EnumPropDescriptor<RBX::DataModel::CreatorType (RBX::DataModel::*)(void)const,long>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::CreatorType> *)&stru_2A2D4A0,
    "CreatorType",
    "State",
    (int (**)(void))RBX::DataModel::getCreatorType,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::CreatorType>::~EnumPropDescriptor,
    &stru_2A2D4A0,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v58.flags;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::Genre>::EnumPropDescriptor<RBX::DataModel::Genre (RBX::DataModel::*)(void)const,long>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::Genre> *)&stru_2A2D508,
    "Genre",
    "State",
    (int (**)(void))RBX::DataModel::getGenre,
    0,
    RBX::Security::Permissions::None,
    attributeso,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::Genre>::~EnumPropDescriptor,
    &stru_2A2D508,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v58,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v58.flags;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v58);
  RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::GearGenreSetting>::EnumPropDescriptor<RBX::DataModel::GearGenreSetting (RBX::DataModel::*)(void)const,long>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::GearGenreSetting> *)&stru_2A2D570,
    "GearGenreSetting",
    "State",
    (int (**)(void))RBX::DataModel::getGearGenreSetting,
    0,
    RBX::Security::Permissions::None,
    attributesp,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::GearGenreSetting>::~EnumPropDescriptor,
    &stru_2A2D570,
    &dso_handle);
  v20 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::EnumPropDescriptor<RBX::DataModel,RBX::DataModel::GearGenreSetting>::~EnumPropDescriptor);
  v70.isDeprecated = 1;
  v70.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2D5D8,
    v20,
    "IsGearTypeAllowed",
    RBX::Security::Permissions::None,
    v70);
  qword_2A2D5D8[0] = &off_28C50B8;
  qword_2A2D640 = (__int64)RBX::DataModel::isGearTypeAllowed;
  xmmword_2A2D648 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool ()(RBX::DataModel::GearType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool (RBX::DataModel::GearType),1> *)qword_2A2D5D8,
    "gearType");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool ()(RBX::DataModel::GearType),1>::~BoundFuncDesc,
    qword_2A2D5D8,
    &dso_handle);
  v71.isDeprecated = 1;
  v71.preferred = 0;
  RBX::Reflection::EventDesc<RBX::DataModel,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::DataModel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModel,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::DataModel::*> *)&unk_285D670,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[22].bitLength,
    "AllowedGearTypeChanged",
    RBX::Security::Permissions::None,
    v71);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D670, &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v58.flags;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DataModel,std::string>::PropDescriptor<std::string (RBX::DataModel::*)(void)const,long>(
    &stru_2A2D658,
    "JobId",
    "JobInfo",
    (int (**)(void))RBX::DataModel::getJobId,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A2D658,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::EventDesc<RBX::DataModel,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::DataModel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModel,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::DataModel::*> *)&unk_285D6D8,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[22],
    "GraphicsQualityChangeRequest",
    "betterQuality",
    RBX::Security::Permissions::None,
    v21,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D6D8, &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::EventDesc<RBX::DataModel,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::DataModel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModel,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::DataModel::*> *)&unk_285D740,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[20],
    "ScreenshotReady",
    "path",
    RBX::Security::Permissions::RobloxScript,
    v22,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D740, &dso_handle);
  v72.isDeprecated = 0;
  v72.preferred = 0;
  RBX::Reflection::EventDesc<RBX::DataModel,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::DataModel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModel,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::DataModel::*> *)&unk_285D7A8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[24],
    "Loaded",
    RBX::Security::Permissions::None,
    v72);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D7A8, &dso_handle);
  v23 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v73.isDeprecated = 0;
  v73.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2D6B0,
    v23,
    "IsLoaded",
    RBX::Security::Permissions::None,
    v73);
  qword_2A2D6B0[0] = &off_28C5568;
  xmmword_2A2D718 = (unsigned __int64)RBX::DataModel::getIsGameLoaded;
  qword_2A2D6F0 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2D6B0, &dso_handle);
  v24 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v74.isDeprecated = 0;
  v74.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2D728,
    v24,
    "OpenScreenshotsFolder",
    RBX::Security::Permissions::RobloxScript,
    v74);
  qword_2A2D728[0] = &off_28C5608;
  xmmword_2A2D790 = (unsigned __int64)RBX::DataModel::openScreenshotsFolder;
  qword_2A2D768 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2D728, &dso_handle);
  v25 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v75.isDeprecated = 0;
  v75.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2D7A0,
    v25,
    "OpenVideosFolder",
    RBX::Security::Permissions::RobloxScript,
    v75);
  qword_2A2D7A0[0] = &off_28C5608;
  xmmword_2A2D808 = (unsigned __int64)RBX::DataModel::openVideosFolder;
  qword_2A2D7E0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2D7A0, &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&v58.flags;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DataModel,std::string>::PropDescriptor<std::string (RBX::DataModel::*)(void)const,long>(
    &stru_2A2D818,
    "PrivateServerId",
    &stru_458781.gap0,
    (int (**)(void))RBX::DataModel::getVIPServerId,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A2D818,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributess.flags = *(_QWORD *)&v58.flags;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DataModel,long>::PropDescriptor<long (RBX::DataModel::*)(void)const,long>(
    &stru_2A2D870,
    "PrivateServerOwnerId",
    &stru_458781.gap0,
    (int (**)(void))RBX::DataModel::getVIPServerOwnerId,
    0,
    RBX::Security::Permissions::None,
    attributess,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A2D870,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v58,
    &stru_2A2D818,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_HIDDEN);
  *(_QWORD *)&attributest.flags = *(_QWORD *)&v58.flags;
  attributest.RBX::Reflection::Descriptor::Attributes = v58.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropDescriptor<RBX::DataModel,std::string>::PropDescriptor<std::string (RBX::DataModel::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::DataModel,std::string > *)&stru_2A2D8C8,
    "VIPServerId",
    &stru_458781.gap0,
    (int (**)(void))RBX::DataModel::getVIPServerId,
    0,
    RBX::Security::Permissions::None,
    attributest,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A2D8C8,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v58,
    &stru_2A2D870,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_HIDDEN);
  *(_QWORD *)&attributesu.flags = *(_QWORD *)&v58.flags;
  attributesu.RBX::Reflection::Descriptor::Attributes = v58.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropDescriptor<RBX::DataModel,long>::PropDescriptor<long (RBX::DataModel::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::DataModel,long> *)&stru_2A2D920,
    "VIPServerOwnerId",
    &stru_458781.gap0,
    (int (**)(void))RBX::DataModel::getVIPServerOwnerId,
    0,
    RBX::Security::Permissions::None,
    attributesu,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A2D920,
    &dso_handle);
  v26 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor);
  v27 = (char *)operator new(0x18u);
  *(_QWORD *)v27 = &off_28C6088;
  *(_OWORD *)(v27 + 8) = (unsigned __int64)RBX::DataModel::getIsSFFlagsLoaded;
  v58.isDeprecated = 0;
  v58.preferred = 0;
  v58.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v28 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesv.flags = *(_QWORD *)&v58.flags;
  attributesv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v58);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2D978,
    v26,
    v28,
    "IsSFFlagsLoaded",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    attributesv,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A2D978._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A2D9C8 = (__int64)v27;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v27 + 24LL))(v27) )
    *((_BYTE *)&stru_2A2D978.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A2D978._vptr$Descriptor + 3))(&stru_2A2D978) )
    *((_BYTE *)&stru_2A2D978.security + 4) &= 0xF3u;
  stru_2A2D978._vptr$Descriptor = (int (**)(void))&off_28C59F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A2D978,
    &dso_handle);
  v29 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v76.isDeprecated = 0;
  v76.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2D9D0,
    v29,
    "BindToClose",
    RBX::Security::Permissions::None,
    v76);
  qword_2A2D9D0[0] = &off_28C5108;
  qword_2A2DA38 = (__int64)RBX::DataModel::bindFunctionToClose;
  xmmword_2A2DA40 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(RBX::Lua::WeakFunctionRef),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,void (RBX::Lua::WeakFunctionRef),1> *)qword_2A2D9D0,
    "function");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(RBX::Lua::WeakFunctionRef),1>::~BoundFuncDesc,
    qword_2A2D9D0,
    &dso_handle);
  v30 = Class_getDescriptorPtr((RBX::DataModel *)RBX::Reflection::BoundFuncDesc<RBX::DataModel,void ()(RBX::Lua::WeakFunctionRef),1>::~BoundFuncDesc);
  v64.isDeprecated = 1;
  v64.preferred = (const RBX::Reflection::Descriptor *)qword_2A2D9D0;
  RBX::Reflection::AsyncCallbackDescriptor::AsyncCallbackDescriptor(
    (RBX::Reflection::AsyncCallbackDescriptor *)qword_285D810,
    v30,
    "OnClose",
    v64,
    RBX::Security::Permissions::None);
  qword_285D810[0] = &off_28C60E8;
  xmmword_285D878 = (__int128)_mm_unpacklo_epi64(
                                _mm_load_si128((const __m128i *)&xmmword_3EB210),
                                (__m128i)(unsigned __int64)RBX::DataModel::DEPRECATED_onCloseCallbackChanged);
  `vtable for'boost::exception_detail::clone_base = 0;
  qword_285D850 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::CallbackDescriptor::~CallbackDescriptor, qword_285D810, &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool (std::string),1> *)&unk_2A2DA50,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool (std::string),1>::FunctionPtr)RBX::DataModel::getFastFlag,
    0,
    "GetFastFlag",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2DA50,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,int ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,int (std::string),1> *)&unk_2A2DAD0,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,int (std::string),1>::FunctionPtr)RBX::DataModel::getFastInt,
    0,
    "GetFastInt",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,int ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2DAD0,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,std::string ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,std::string (std::string),1> *)&unk_2A2DB50,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,std::string (std::string),1>::FunctionPtr)RBX::DataModel::getFastString,
    0,
    "GetFastString",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v58.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,std::string ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2DB50,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  attributesw.preferred = *(const RBX::Reflection::Descriptor **)&v58.isDeprecated;
  *(_DWORD *)&attributesw.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool ()(std::string,bool),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool (std::string,bool),2> *)&unk_2A2DBD0,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool (std::string,bool),2>::FunctionPtr)RBX::DataModel::defineFastFlag,
    0,
    "DefineFastFlag",
    "name",
    "defaultValue",
    attributesw,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,bool ()(std::string,bool),2>::~BoundFuncDesc,
    &unk_2A2DBD0,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  attributesx.preferred = *(const RBX::Reflection::Descriptor **)&v58.isDeprecated;
  *(_DWORD *)&attributesx.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,int ()(std::string,int),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,int (std::string,int),2> *)&unk_2A2DC58,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,int (std::string,int),2>::FunctionPtr)RBX::DataModel::defineFastInt,
    0,
    "DefineFastInt",
    "name",
    "defaultValue",
    attributesx,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,int ()(std::string,int),2>::~BoundFuncDesc,
    &unk_2A2DC58,
    &dso_handle);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  attributesy.preferred = *(const RBX::Reflection::Descriptor **)&v58.isDeprecated;
  *(_DWORD *)&attributesy.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::DataModel,std::string ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,std::string (std::string,std::string),2> *)&unk_2A2DCE0,
    (RBX::Reflection::BoundFuncDesc<RBX::DataModel,std::string (std::string,std::string),2>::FunctionPtr)RBX::DataModel::defineFastString,
    0,
    "DefineFastString",
    "name",
    "defaultValue",
    attributesy,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataModel,std::string ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A2DCE0,
    &dso_handle);
  dword_2A2DD70 = 0;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A2E14C = 0;
  RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton();
  dword_2A2E150 = 0;
  RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton();
  dword_2A2E154 = 0;
  RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton();
  dword_2A2E158 = 0;
  RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton();
  dword_2A2E15C = 0;
  RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton();
  dword_2A2E160 = 0;
  RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton();
  dword_2A2E164 = 0;
  RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton();
  dword_2A2E168 = 0;
  RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton();
  dword_2A2E16C = 0;
  RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton();
  dword_2A2E170 = 0;
  RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton();
  dword_2A2E174 = 0;
  RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton();
  dword_2A2E178 = 0;
  RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton();
  dword_2A2E17C = 0;
  RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton();
  dword_2A2E180 = 0;
  RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton();
}


