// Address: 0x1b0c690 | Name: _ZN3RBX23printStringErrorAndFailERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_N5boost10shared_ptrINS9_7promiseIS6_EEEE
void __fastcall RBX::printStringErrorAndFail(
        const std::string *fromMethod,
        const std::string *errorString,
        boost::shared_ptr<boost::promise<std::string > > promise)
{
  boost::shared_ptr<boost::promise<std::string > >::element_type *px; // rbx
  const char *v4; // rdx
  unsigned __int64 v5; // rax
  const char *v6; // rcx
  boost::promise<std::string > *v7; // rdi
  __int128 v8; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  px = promise.px;
  if ( (*(_BYTE *)fromMethod & 1) != 0 )
    v4 = (const char *)*((_QWORD *)fromMethod + 2);
  else
    v4 = (char *)fromMethod + 1;
  v5 = *(unsigned __int8 *)errorString;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)errorString + 1) )
      goto LABEL_6;
  }
  else if ( v5 >> 1 )
  {
LABEL_6:
    if ( (v5 & 1) != 0 )
      v6 = (const char *)*((_QWORD *)errorString + 2);
    else
      v6 = (char *)errorString + 1;
    goto LABEL_11;
  }
  v6 = "Request Failed";
LABEL_11:
  RBX::StandardOut::printf(MESSAGE_ERROR, "%s failed with error: %s", v4, v6);
  v7 = (boost::promise<std::string > *)px->future_.px;
  *((_QWORD *)&v8 + 1) = 0;
  ptr = 0;
  LOBYTE(v8) = 14;
  strcpy((char *)&v8 + 1, "Failure");
  boost::promise<std::string>::set_value(v7, (boost::detail::future_traits<std::string >::rvalue_source_type)&v8);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1b0c760 | Name: _ZN3RBX30printErrorDataFromTableAndFailERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEN5boost10shared_ptrIKNS9_9unordered13unordered_mapIS6_NS_10Reflection7VariantENS9_4hashIS6_EENS0_8equal_toIS6_EENS4_INS0_4pairIS7_SE_EEEEEEEENSA_INS9_7promiseIS6_EEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::printErrorDataFromTableAndFail(
        const std::string *fromMethod,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable,
        boost::shared_ptr<boost::promise<std::string > > promise)
{
  boost::detail::sp_counted_base *pi; // r14
  char *v4; // rbp
  const RBX::Reflection::Type *v5; // rbx
  __int64 v6; // rcx OVERLAPPED
  __int64 v7; // rax
  __int64 **v8; // rbp
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rbp
  boost::detail::sp_counted_base *v11; // rbp
  boost::shared_ptr<boost::promise<std::string > > *p_promisea; // rdx
  boost::detail::sp_counted_base *v13; // rbp
  boost::shared_ptr<boost::promise<std::string > > *v14; // rdx
  __int64 v15; // r13
  unsigned __int64 v16; // r12
  const RBX::Reflection::Type *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v20; // rdi
  volatile signed __int32 *v21; // rbp
  const char *v22; // r14
  char *v23; // r15
  const RBX::Reflection::Type *v24; // rbx
  __int64 v25; // rax
  char *v26; // r15
  const char *v27; // r15
  boost::promise<std::string > *v28; // rdi
  __int128 v29; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  volatile signed __int32 *v31; // [rsp+20h] [rbp-78h]
  std::string *v32; // [rsp+28h] [rbp-70h]
  __int64 *v33; // [rsp+30h] [rbp-68h]
  boost::promise<std::string > **v34; // [rsp+38h] [rbp-60h]
  const char *v35; // [rsp+40h] [rbp-58h]
  boost::shared_ptr<boost::promise<std::string > > promisea; // [rsp+48h] [rbp-50h] BYREF
  boost::shared_ptr<boost::promise<std::string > > v37; // [rsp+58h] [rbp-40h] BYREF

  pi = valueTable.pn.pi_;
  v32 = fromMethod;
  if ( *(_QWORD *)&valueTable.px->table_.current_ )
  {
    v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                   *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)valueTable.px,
                   &byte_2A812F8);
    v5 = (const RBX::Reflection::Type *)*((_QWORD *)v4 + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v7 = *((_QWORD *)v4 + 4);
    v8 = (__int64 **)(v4 + 40);
    if ( !v7 )
      v8 = 0;
    v33 = *v8;
    v9 = (volatile signed __int32 *)v8[1];
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    v10 = *v33;
    if ( v33[1] == *v33 )
    {
      ptr = 0;
      LOBYTE(v29) = 28;
      strcpy((char *)&v29 + 1, "Request Failed");
      promisea.px = (boost::shared_ptr<boost::promise<std::string > >::element_type *)pi->_vptr$sp_counted_base;
      v11 = *(boost::detail::sp_counted_base **)&pi->use_count_;
      promisea.pn.pi_ = v11;
      if ( v11 )
        _InterlockedAdd(&v11->use_count_, 1u);
      p_promisea = &promisea;
      RBX::printStringErrorAndFail(
        v32,
        (const std::string *)&v29,
        *(boost::shared_ptr<boost::promise<std::string > > *)(&v6 - 1));
      if ( v11 )
      {
        if ( !_InterlockedSub(&v11->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
          if ( !_InterlockedSub(&v11->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
        }
      }
      if ( (v29 & 1) == 0 )
        goto LABEL_16;
    }
    else
    {
      v34 = (boost::promise<std::string > **)pi;
      v31 = v9;
      v35 = (char *)v32 + 1;
      v15 = 16;
      v16 = 0;
      do
      {
        v17 = *(const RBX::Reflection::Type **)(v10 + v15 - 16);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v17 )
          RBX::throw_runtime_error("Variant cast failed");
        v18 = *(_QWORD *)(v10 + v15 - 8);
        v19 = v15 + v10;
        if ( !v18 )
          v19 = 0;
        v20 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v19;
        v21 = *(volatile signed __int32 **)(v19 + 8);
        if ( v21 )
          _InterlockedAdd(v21 + 2, 1u);
        v22 = v35;
        if ( (*(_BYTE *)v32 & 1) != 0 )
          v22 = (const char *)*((_QWORD *)v32 + 2);
        v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                        v20,
                        &xmmword_2A81328);
        v24 = (const RBX::Reflection::Type *)*((_QWORD *)v23 + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v24 )
          RBX::throw_runtime_error("Variant cast failed");
        v25 = *((_QWORD *)v23 + 4);
        v26 = v23 + 40;
        if ( !v25 )
          v26 = 0;
        if ( (*v26 & 1) != 0 )
          v27 = (const char *)*((_QWORD *)v26 + 2);
        else
          v27 = v26 + 1;
        RBX::StandardOut::printf(MESSAGE_ERROR, "%s failed with error: %s", v22, v27);
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        ++v16;
        v10 = *v33;
        v15 += 112;
      }
      while ( v16 < 0x6DB6DB6DB6DB6DB7LL * ((v33[1] - *v33) >> 4) );
      v28 = *v34;
      *((_QWORD *)&v29 + 1) = 0;
      ptr = 0;
      LOBYTE(v29) = 14;
      strcpy((char *)&v29 + 1, "Failure");
      boost::promise<std::string>::set_value(v28, (boost::detail::future_traits<std::string >::rvalue_source_type)&v29);
      v9 = v31;
      if ( (v29 & 1) == 0 )
        goto LABEL_16;
    }
    operator delete(ptr);
LABEL_16:
    if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
    return;
  }
  ptr = 0;
  LOBYTE(v29) = 28;
  strcpy((char *)&v29 + 1, "Request Failed");
  v37.px = (boost::shared_ptr<boost::promise<std::string > >::element_type *)valueTable.pn.pi_->_vptr$sp_counted_base;
  v13 = *(boost::detail::sp_counted_base **)&valueTable.pn.pi_->use_count_;
  v37.pn.pi_ = v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  v14 = &v37;
  RBX::printStringErrorAndFail(
    v32,
    (const std::string *)&v29,
    (boost::shared_ptr<boost::promise<std::string > >)__PAIR128__((unsigned __int64)promise.px, (unsigned __int64)v14));
  if ( v13 )
  {
    if ( !_InterlockedSub(&v13->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( (v29 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1b0cc60 | Name: _ZN3RBX26generateSymbolicLinkMapKeyEll
RBX *__fastcall RBX::generateSymbolicLinkMapKey(RBX *this, __int64 a2, __int64 a3)
{
  RBX::format(this, "%lld , %lld", a2, a3);
  return this;
}


// Address: 0x1b0cc80 | Name: _ZN3RBX29getAllPackageLinksInDataModelEPNS_9DataModelE
boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PackageLink>> > *__fastcall RBX::getAllPackageLinksInDataModel(
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PackageLink>> > *a1,
        RBX::DataModel *dm)
{
  _QWORD *v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  struct __cppobj {RBX::SharedPackageLinkVector currentPackageLinks;} v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = operator new(0x18u);
  *(_OWORD *)v2 = 0;
  v2[2] = 0;
  a1->px = v2;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::PackageLink>>,std::vector<boost::shared_ptr<RBX::PackageLink>>>(
    a1,
    (std::vector<boost::shared_ptr<RBX::PackageLink>> *)v2,
    &a1->pn);
  v5.currentPackageLinks.px = a1->px;
  pi = a1->pn.pi_;
  v5.currentPackageLinks.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::Instance::visitDescendants<RBX::getAllPackageLinksInDataModel(RBX::DataModel *)::$_0>(
    (const RBX::Instance *)((char *)dm + 136),
    &v5);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return a1;
}


// Address: 0x1b0d040 | Name: _ZN3RBX26requestGetSymbolicLinkPageElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERNS0_13unordered_mapIS6_S6_NS0_4hashIS6_EENS0_8equal_toIS6_EENS4_INS0_4pairIS7_S6_EEEEEEN5boost10shared_ptrINSJ_7promiseIS6_EEEE
void __fastcall RBX::requestGetSymbolicLinkPage(
        int64_t placeId,
        const std::string *nextPageCursor,
        std::unordered_map<std::string,std::string> *returnMap,
        boost::shared_ptr<boost::promise<std::string > > promise)
{
  boost::shared_ptr<boost::promise<std::string > >::element_type *px; // r15
  boost::shared_ptr<boost::detail::shared_state<std::string > >::element_type *v6; // r13
  volatile signed __int32 *pi; // r12
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  void (__fastcall *v12)(char *, char *, __int64); // rax
  _QWORD *v13; // r14
  __int64 v14; // r15
  void **v15; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-128h] BYREF
  int64_t v17; // [rsp+30h] [rbp-F8h]
  std::unordered_map<std::string,std::string> *v18; // [rsp+38h] [rbp-F0h]
  __int128 v19; // [rsp+40h] [rbp-E8h]
  _BYTE v20[16]; // [rsp+50h] [rbp-D8h] BYREF
  void *v21; // [rsp+60h] [rbp-C8h]
  _BYTE v22[40]; // [rsp+68h] [rbp-C0h] BYREF
  void *v23; // [rsp+90h] [rbp-98h]
  __int64 v24; // [rsp+A8h] [rbp-80h]
  __int64 v25; // [rsp+B0h] [rbp-78h]
  __int128 v26; // [rsp+C0h] [rbp-68h]
  char v27; // [rsp+D0h] [rbp-58h]
  void *ptr; // [rsp+E0h] [rbp-48h]
  int64_t v29; // [rsp+F0h] [rbp-38h]
  std::unordered_map<std::string,std::string> *v30; // [rsp+F8h] [rbp-30h]

  px = promise.px;
  ApiPackageUrlConstruction::constructSymbolicLinksByPlaceUrl((RBX::Url *)v20);
  RBX::Http::Http((RBX::Http *)v22, (const std::string *)v20, RBX::HttpRequestType::Http_RequestDefault);
  v6 = px->future_.px;
  pi = (volatile signed __int32 *)px->future_.pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(pi + 2, 1u);
    _InterlockedAdd(pi + 2, 1u);
    *(_OWORD *)&handler.functor.obj_ptr = (unsigned __int64)returnMap;
    _InterlockedAdd(pi + 2, 1u);
    _InterlockedAdd(pi + 2, 1u);
    v17 = placeId;
    v18 = returnMap;
    _InterlockedAdd(pi + 2, 1u);
    _InterlockedAdd(pi + 2, 1u);
  }
  else
  {
    *(_OWORD *)&handler.functor.obj_ptr = (unsigned __int64)returnMap;
    v17 = placeId;
    v18 = returnMap;
  }
  v29 = placeId;
  v30 = returnMap;
  *(_QWORD *)&v19 = placeId;
  *((_QWORD *)&v19 + 1) = returnMap;
  v8 = operator new(0x20u);
  *(_OWORD *)v8 = v19;
  v8[2] = v6;
  v8[3] = pi;
  if ( pi )
  {
    _InterlockedAdd(pi + 2, 1u);
    handler.functor.bound_memfunc_ptr.obj_ptr = v8;
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
    *((_QWORD *)&handler.functor.data + 1) = &off_2954E30;
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  else
  {
    handler.functor.bound_memfunc_ptr.obj_ptr = v8;
    *((_QWORD *)&handler.functor.data + 1) = &off_2954E30;
  }
  RBX::Http::get((RBX::Http *)v22, (__int64 *)&handler.functor.data + 1, 0, v9, v10, v11);
  if ( *((_QWORD *)&handler.functor.data + 1) )
  {
    if ( !handler.functor.type.const_qualified )
    {
      v12 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&handler.functor.data + 1)
                                                           & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&handler.functor.data + 16, &handler.functor.data + 16, 2);
    }
    *((_QWORD *)&handler.functor.data + 1) = 0;
  }
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  v13 = (_QWORD *)*((_QWORD *)&v26 + 1);
  if ( *((_QWORD *)&v26 + 1) )
  {
    if ( v25 )
    {
      v14 = v24;
      v15 = *(void ***)(*((_QWORD *)&v26 + 1) + 8 * v24);
      do
      {
        v13[v14] = *v15;
        if ( ((_BYTE)v15[5] & 1) != 0 )
          operator delete(v15[7]);
        if ( ((_BYTE)v15[2] & 1) != 0 )
          operator delete(v15[4]);
        operator delete(v15);
        --v25;
        v15 = (void **)v13[v14];
      }
      while ( v15 );
      v13 = (_QWORD *)*((_QWORD *)&v26 + 1);
    }
    operator delete(v13);
    v26 = 0;
  }
  if ( (v22[24] & 1) != 0 )
    operator delete(v23);
  if ( (v20[0] & 1) != 0 )
    operator delete(v21);
}


// Address: 0x1b0d610 | Name: _ZN3RBX24getSymbolicLinksForPlaceEl
std::unordered_map<std::string,std::string> *__fastcall RBX::getSymbolicLinksForPlace(
        std::unordered_map<std::string,std::string> *__return_ptr retstr,
        int64_t placeId)
{
  boost::promise<std::string > *v2; // rax
  unsigned __int64 v3; // r8
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::shared_future<std::string > v10; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<boost::promise<std::string > > v12; // [rsp+18h] [rbp-50h] BYREF
  boost::shared_future<std::string > v13; // [rsp+28h] [rbp-40h] BYREF
  boost::shared_ptr<boost::promise<std::string > > promise; // [rsp+38h] [rbp-30h] BYREF

  v2 = (boost::promise<std::string > *)operator new(0x18u);
  v2->future_ = 0;
  v2->future_obtained = 0;
  boost::shared_ptr<boost::promise<std::string>>::shared_ptr<boost::promise<std::string>>(&v12, v2);
  boost::promise<std::string>::get_future(&v10.future_.px, v12.px);
  v13 = v10;
  if ( v10.future_.pn.pi_ )
  {
    _InterlockedAdd(&v10.future_.pn.pi_->use_count_, 1u);
    pi = (volatile signed __int32 *)v10.future_.pn.pi_;
    v10 = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  else
  {
    v10 = 0;
  }
  v5 = (volatile signed __int32 *)v10.future_.pn.pi_;
  if ( v10.future_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.future_.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  *(_OWORD *)&retstr->__table_.__p1_.__value_.__next_ = 0;
  retstr->__table_.__bucket_list_ = 0;
  retstr->__table_.__p3_.__value_ = 1.0;
  v10 = 0;
  ptr = 0;
  v6 = v12.pn.pi_;
  promise = v12;
  if ( v12.pn.pi_ )
    _InterlockedAdd(&v12.pn.pi_->use_count_, 1u);
  RBX::requestGetSymbolicLinkPage(
    placeId,
    (const std::string *)&v10,
    retstr,
    (boost::shared_ptr<boost::promise<std::string > >)__PAIR128__(v3, &promise));
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  if ( ((__int64)v10.future_.px & 1) != 0 )
    operator delete(ptr);
  boost::shared_future<std::string>::get(&v13);
  v7 = v13.future_.pn.pi_;
  if ( v13.future_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13.future_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = v12.pn.pi_;
  if ( v12.pn.pi_ )
  {
    if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  return retstr;
}


// Address: 0x1b0d900 | Name: _ZN3RBX26createSymbolicLinkForPlaceElll
RBX *__fastcall RBX::createSymbolicLinkForPlace(RBX *this, __int64 a2, __int64 a3, __int64 a4)
{
  boost::promise<std::string > *v6; // rax
  volatile signed __int32 *holder; // rbp
  volatile signed __int32 *v8; // rbp
  char *v9; // rax
  _QWORD *v10; // rbp
  __int64 v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rax
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  _QWORD *v17; // r14
  __int64 v18; // rbx
  void **v19; // rbp
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v24; // [rsp+10h] [rbp-168h] BYREF
  char v25; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v26[23]; // [rsp+21h] [rbp-157h]
  __int128 v27; // [rsp+40h] [rbp-138h] BYREF
  void *v28; // [rsp+50h] [rbp-128h]
  boost::shared_future<std::string > v29; // [rsp+58h] [rbp-120h] BYREF
  boost::shared_ptr<boost::promise<std::string > > v30; // [rsp+68h] [rbp-110h] BYREF
  bool externalRequest[8]; // [rsp+78h] [rbp-100h] BYREF
  _QWORD v32[3]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v33[16]; // [rsp+98h] [rbp-E0h] BYREF
  void *v34; // [rsp+A8h] [rbp-D0h]
  RBX::Reflection::Variant value; // [rsp+B0h] [rbp-C8h] BYREF
  void *v36; // [rsp+128h] [rbp-50h]
  unsigned __int64 v37; // [rsp+140h] [rbp-38h]

  v37 = __readfsqword(0x28u);
  v6 = (boost::promise<std::string > *)operator new(0x18u);
  v6->future_ = 0;
  v6->future_obtained = 0;
  boost::shared_ptr<boost::promise<std::string>>::shared_ptr<boost::promise<std::string>>(&v30, v6);
  boost::promise<std::string>::get_future(
    (boost::shared_ptr<boost::detail::shared_state<std::string > >::element_type **)&value,
    v30.px);
  v29.future_.px = (boost::shared_ptr<boost::detail::shared_state<std::string > >::element_type *)value._type;
  v29.future_.pn.pi_ = (boost::detail::sp_counted_base *)value.value.holder;
  if ( value.value.holder )
  {
    _InterlockedAdd((volatile signed __int32 *)&value.value.holder->moveConstruct, 1u);
    holder = (volatile signed __int32 *)value.value.holder;
    *(_OWORD *)&value._type = 0;
    if ( holder )
    {
      if ( !_InterlockedSub(holder + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 16LL))(holder);
        if ( !_InterlockedSub(holder + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
      }
    }
  }
  else
  {
    *(_OWORD *)&value._type = 0;
  }
  v8 = (volatile signed __int32 *)value.value.holder;
  if ( value.value.holder )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&value.value.holder->moveConstruct, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (char *)operator new(0x30u);
  *v9 = 0;
  *(_OWORD *)(v9 + 8) = 0x10u;
  *((_DWORD *)v9 + 6) = 1065353216;
  *((_OWORD *)v9 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v24,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v9);
  v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v24.px->table_,
          &xmmword_2A812B0);
  v10[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v11 = v10[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v11 == &xmmword_29F1F68 )
  {
    v10[5] = a3;
  }
  else
  {
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD *))(v11 + 16))(v10 + 5);
      v10[4] = 0;
    }
    v10[5] = a3;
    v10[4] = &xmmword_29F1F68;
  }
  v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v24.px->table_,
          &xmmword_2A812C8);
  v12[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v13 = v12[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v13 == &xmmword_29F1F68 )
  {
    v12[5] = a4;
  }
  else
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(_QWORD *))(v13 + 16))(v12 + 5);
      v12[4] = 0;
    }
    v12[5] = a4;
    v12[4] = &xmmword_29F1F68;
  }
  v27 = 0;
  v28 = 0;
  px = v24.px;
  pi = v24.pn.pi_;
  if ( v24.pn.pi_ )
    _InterlockedAdd(&v24.pn.pi_->use_count_, 1u);
  value._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  value.value.holder = 0;
  *(_QWORD *)value.value.data = px;
  *(_QWORD *)&value.value.data[8] = pi;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  value.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
  RBX::WebParser::writeJSON(&value, (std::string *)&v27, SkipNonJSON);
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  memset(&value, 0, 24);
  ApiPackageUrlConstruction::constructSymbolicLinksByPlaceUrl((RBX::Url *)v33);
  if ( ((__int64)value._type & 1) != 0 )
    operator delete(*(void **)value.value.data);
  RBX::Http::Http((RBX::Http *)&value, (const std::string *)v33, RBX::HttpRequestType::Http_RequestDefault);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_QWORD *)&v26[15] = 0;
  v25 = 32;
  *(__m128i *)v26 = _mm_loadu_si128((const __m128i *)"application/json");
  v32[0] = &v30;
  v32[1] = this;
  *(_QWORD *)externalRequest = (char *)&off_2954E50 + 1;
  RBX::Http::post(
    (RBX::Http *)&value,
    (const std::string *)&v27,
    (const std::string *)&v25,
    0,
    (__int64)externalRequest,
    0);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(v32, v32, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( (v25 & 1) != 0 )
    operator delete(*(void **)&v26[15]);
  boost::shared_future<std::string>::get(&v29);
  if ( (value.value.data[88] & 1) != 0 )
    operator delete(v36);
  v17 = *(_QWORD **)&value.value.data[80];
  if ( *(_QWORD *)&value.value.data[80] )
  {
    if ( *(_QWORD *)&value.value.data[56] )
    {
      v18 = *(_QWORD *)&value.value.data[48];
      v19 = *(void ***)(*(_QWORD *)&value.value.data[80] + 8LL * *(_QWORD *)&value.value.data[48]);
      do
      {
        v17[v18] = *v19;
        if ( ((_BYTE)v19[5] & 1) != 0 )
          operator delete(v19[7]);
        if ( ((_BYTE)v19[2] & 1) != 0 )
          operator delete(v19[4]);
        operator delete(v19);
        --*(_QWORD *)&value.value.data[56];
        v19 = (void **)v17[v18];
      }
      while ( v19 );
      v17 = *(_QWORD **)&value.value.data[80];
    }
    operator delete(v17);
    *(_OWORD *)&value.value.data[72] = 0;
  }
  if ( (value.value.data[8] & 1) == 0 )
  {
    if ( (v33[0] & 1) == 0 )
      goto LABEL_51;
LABEL_67:
    operator delete(v34);
    if ( (v27 & 1) == 0 )
      goto LABEL_53;
    goto LABEL_52;
  }
  operator delete(*(void **)&value.value.data[24]);
  if ( (v33[0] & 1) != 0 )
    goto LABEL_67;
LABEL_51:
  if ( (v27 & 1) != 0 )
LABEL_52:
    operator delete(v28);
LABEL_53:
  v20 = v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  v21 = v29.future_.pn.pi_;
  if ( v29.future_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.future_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = v30.pn.pi_;
  if ( v30.pn.pi_ )
  {
    if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  return this;
}


// Address: 0x1b0e7d0 | Name: _ZN3RBX29deleteAllSymbolicLinksInPlaceEl
void __fastcall RBX::deleteAllSymbolicLinksInPlace(int64_t placeId)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v2; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **value; // rdi
  _BYTE v4[16]; // [rsp+0h] [rbp-78h] BYREF
  void *v5; // [rsp+10h] [rbp-68h]
  _BYTE v6[16]; // [rsp+18h] [rbp-60h] BYREF
  void *ptr; // [rsp+28h] [rbp-50h]
  std::unordered_map<std::string,std::string> v8; // [rsp+30h] [rbp-48h] BYREF

  RBX::getSymbolicLinksForPlace(&v8, placeId);
  next = v8.__table_.__p1_.__value_.__next_;
  if ( v8.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      std::string::basic_string(v4, &next[2]);
      std::string::basic_string(v6, &next[5]);
      RBX::deleteSymbolicLinkForPlace(placeId, (const std::string *)v6);
      if ( (v6[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v4[0] & 1) != 0 )
        operator delete(v5);
      next = next->__next_;
    }
    while ( next );
    next = v8.__table_.__p1_.__value_.__next_;
  }
  if ( next )
  {
    do
    {
      v2 = next->__next_;
      if ( ((__int64)next[5].__next_ & 1) != 0 )
        operator delete(next[7].__next_);
      if ( ((__int64)next[2].__next_ & 1) != 0 )
        operator delete(next[4].__next_);
      operator delete(next);
      next = v2;
    }
    while ( v2 );
  }
  value = v8.__table_.__bucket_list_.__ptr_.__value_;
  v8.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
}


// Address: 0x1b0e960 | Name: _ZN3RBX31deleteLocalSymbolicLinkDataImplEPNS_8InstanceERNSt3__113unordered_mapIPNS_11PackageLinkENS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_4hashIS5_EENS2_8equal_toIS5_EENS9_INS2_4pairIKS5_SB_EEEEEE
void __fastcall RBX::deleteLocalSymbolicLinkDataImpl(
        RBX::Instance *rootInstance,
        RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap)
{
  struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap;} v2; // [rsp+0h] [rbp-8h] BYREF

  v2.symbolicLinkMap = symbolicLinkMap;
  RBX::Instance::visitDescendants<RBX::deleteLocalSymbolicLinkDataImpl(RBX::Instance*,std::unordered_map<RBX::PackageLink *,std::string> &)::$_4>(
    rootInstance,
    &v2);
}


// Address: 0x1b0efd0 | Name: _ZN3RBX15normalizeCFrameERKN3G3D15CoordinateFrameE
RBX::CoordinateFrame *__fastcall RBX::normalizeCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::CoordinateFrame *cframe)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm2
  __m128 v4; // xmm0
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  __m128 v16; // xmm0
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  __m128 v20; // [rsp+0h] [rbp-38h]
  __m128d v21; // [rsp+0h] [rbp-38h]
  __m128 v22; // [rsp+0h] [rbp-38h]
  __m128d v23; // [rsp+0h] [rbp-38h]
  __m128 v24; // [rsp+0h] [rbp-38h]
  __m128d v25; // [rsp+0h] [rbp-38h]
  __m128 x; // [rsp+10h] [rbp-28h]
  __m128 xa; // [rsp+10h] [rbp-28h]
  __m128 xb; // [rsp+10h] [rbp-28h]
  __m128 v29; // [rsp+20h] [rbp-18h]
  __m128 v30; // [rsp+20h] [rbp-18h]
  __m128 v31; // [rsp+20h] [rbp-18h]

  v2 = *(_OWORD *)&cframe->rotation.elt[1][1];
  v3 = *(_OWORD *)&cframe->rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&cframe->rotation.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v2;
  *(_OWORD *)&retstr->rotation.elt[2][2] = v3;
  x = _mm_mul_ps(*(__m128 *)&retstr->rotation.elt[0][0], (__m128)xmmword_3E8020);
  v4 = _mm_shuffle_ps(x, x, 231);
  v4.m128_f32[0] = roundf(v4.m128_f32[0]);
  v20 = v4;
  v5 = _mm_movehl_ps(x, x);
  v5.m128_f32[0] = roundf(v5.m128_f32[0]);
  v21 = (__m128d)_mm_unpacklo_ps(v5, v20);
  v6 = x;
  v6.m128_f32[0] = roundf(x.m128_f32[0]);
  v29 = v6;
  v7 = _mm_shuffle_ps(x, x, 229);
  v7.m128_f32[0] = roundf(v7.m128_f32[0]);
  v8 = (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v29, v7), v21);
  *(__m128 *)&retstr->rotation.elt[0][0] = _mm_andnot_ps(
                                             _mm_or_ps(
                                               _mm_cmpeq_ps(v8, *(__m128 *)&stru_3E4970.x),
                                               _mm_cmpeq_ps(v8, (__m128)0LL)),
                                             v8);
  xa = _mm_mul_ps(*(__m128 *)&retstr->rotation.elt[1][1], (__m128)xmmword_3E8020);
  v9 = _mm_shuffle_ps(xa, xa, 231);
  v9.m128_f32[0] = roundf(v9.m128_f32[0]);
  v22 = v9;
  v10 = _mm_movehl_ps(xa, xa);
  v10.m128_f32[0] = roundf(v10.m128_f32[0]);
  v23 = (__m128d)_mm_unpacklo_ps(v10, v22);
  v11 = xa;
  v11.m128_f32[0] = roundf(xa.m128_f32[0]);
  v30 = v11;
  v12 = _mm_shuffle_ps(xa, xa, 229);
  v12.m128_f32[0] = roundf(v12.m128_f32[0]);
  v13 = (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v30, v12), v23);
  *(__m128 *)&retstr->rotation.elt[1][1] = _mm_andnot_ps(
                                             _mm_or_ps(
                                               _mm_cmpeq_ps(v13, *(__m128 *)&stru_3E4970.x),
                                               _mm_cmpeq_ps(v13, (__m128)xmmword_3E5050)),
                                             v13);
  xb = _mm_mul_ps(*(__m128 *)&retstr->rotation.elt[2][2], (__m128)xmmword_3E8020);
  v14 = _mm_shuffle_ps(xb, xb, 231);
  v14.m128_f32[0] = roundf(v14.m128_f32[0]);
  v24 = v14;
  v15 = _mm_movehl_ps(xb, xb);
  v15.m128_f32[0] = roundf(v15.m128_f32[0]);
  v25 = (__m128d)_mm_unpacklo_ps(v15, v24);
  v16 = xb;
  v16.m128_f32[0] = roundf(xb.m128_f32[0]);
  v31 = v16;
  v17 = _mm_shuffle_ps(xb, xb, 229);
  v17.m128_f32[0] = roundf(v17.m128_f32[0]);
  v18 = (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v31, v17), v25);
  *(__m128 *)&retstr->rotation.elt[2][2] = _mm_andnot_ps(
                                             _mm_or_ps(
                                               _mm_cmpeq_ps(*(__m128 *)&stru_3E4970.x, v18),
                                               _mm_cmpeq_ps((__m128)0LL, v18)),
                                             v18);
  return retstr;
}


// Address: 0x1b0f170 | Name: _ZN3RBX16getHashKeyIfDataERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
__int64 __fastcall RBX::getHashKeyIfData(__int64 a1, unsigned __int8 *a2)
{
  if ( RBX::FlyweightService::isHashKey((const std::string *)a2) )
    std::string::basic_string(a1, a2);
  else
    RBX::FlyweightService::getHashKeyWithPrefix(a1, a2);
  return a1;
}


// Address: 0x1b0f1b0 | Name: _ZN3RBX26collectPackageDependenciesEN5boost10shared_ptrINS_8InstanceEEERNSt3__16vectorIS3_NS4_9allocatorIS3_EEEE
void __fastcall RBX::collectPackageDependencies(
        boost::shared_ptr<RBX::Instance> instance,
        RBX::Instances *packageLinks)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::Instance> **v3; // rax
  volatile signed __int32 *v4; // rcx
  boost::shared_ptr<RBX::Instance> *v5; // r14
  boost::shared_ptr<RBX::Instance> *v6; // r13
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::detail::sp_counted_base *v8; // rbp
  int (**v9)(void); // rax
  boost::detail::sp_counted_base *v10; // rcx
  volatile signed __int32 *v11; // [rsp+8h] [rbp-60h]
  char testName[16]; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+28h] [rbp-40h] BYREF

  pi = instance.pn.pi_;
  v3 = (boost::shared_ptr<RBX::Instance> **)*((_QWORD *)instance.px->_vptr$EventSource + 9);
  v4 = (volatile signed __int32 *)*((_QWORD *)instance.px->_vptr$EventSource + 10);
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  v11 = v4;
  if ( v3 )
  {
    v5 = *v3;
    v6 = v3[1];
    if ( *v3 != v6 )
    {
      while ( 1 )
      {
        px = v5->px;
        *(_OWORD *)testName = 0;
        ptr = 0;
        strcpy(&testName[1], "PackageLink");
        instance.pn.pi_ = (boost::detail::sp_counted_base *)&testName[1];
        if ( (unsigned __int8)RBX::Reflection::ClassDescriptor::isA((__int64)px->descriptor, &testName[1]) )
          break;
        instancea.px = v5->px;
        v8 = v5->pn.pi_;
        instancea.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instancea;
        instance.pn.pi_ = pi;
        RBX::collectPackageDependencies(instance, packageLinks);
        if ( v8 )
        {
          if ( !_InterlockedSub(&v8->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
            if ( !_InterlockedSub(&v8->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
          }
        }
        if ( ++v5 == v6 )
          goto LABEL_19;
      }
      v9 = *(int (***)(void))&pi->use_count_;
      if ( v9 == pi[1]._vptr$sp_counted_base )
      {
        instance.pn.pi_ = (boost::detail::sp_counted_base *)v5;
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
          (std::vector<boost::shared_ptr<RBX::Instance>> *)pi,
          v5);
      }
      else
      {
        *v9 = (int (*)(void))v5->px;
        v10 = v5->pn.pi_;
        v9[1] = (int (*)(void))v10;
        if ( v10 )
        {
          _InterlockedAdd(&v10->use_count_, 1u);
          v9 = *(int (***)(void))&pi->use_count_;
        }
        *(_QWORD *)&pi->use_count_ = v9 + 2;
      }
    }
  }
LABEL_19:
  if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, RBX::Instances *))(*(_QWORD *)v11 + 16LL))(
      v11,
      instance.pn.pi_,
      packageLinks);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x1b0f4e0 | Name: _ZN3RBX10getRawHashERKN5boost10shared_ptrINS_8InstanceEEE
int64_t __fastcall RBX::getRawHash(const boost::shared_ptr<RBX::Instance> *instance)
{
  _QWORD *i; // rsi
  __int64 v2; // rdx
  unsigned __int64 v3; // rbp
  char *v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  int64_t v7; // rbp
  char *v8; // rbx
  char *v9; // r14
  volatile signed __int32 *v10; // r15
  void *v11; // rdi
  void *v13[2]; // [rsp+0h] [rbp-178h] BYREF
  __int64 v14; // [rsp+10h] [rbp-168h]
  unsigned __int8 v15; // [rsp+18h] [rbp-160h] BYREF
  char v16; // [rsp+19h] [rbp-15Fh] BYREF
  unsigned __int64 v17; // [rsp+20h] [rbp-158h]
  void *ptr; // [rsp+28h] [rbp-150h]
  __int128 v19; // [rsp+30h] [rbp-148h] BYREF
  int *out; // [rsp+40h] [rbp-138h] BYREF
  _QWORD v21[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v22; // [rsp+88h] [rbp-F0h]
  void *v23[2]; // [rsp+98h] [rbp-E0h]
  int v24; // [rsp+A8h] [rbp-D0h]
  _QWORD v25[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v26; // [rsp+140h] [rbp-38h]

  v25[0] = &off_2875320;
  v19 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v25, v21);
  v25[17] = 0;
  v26 = -1;
  *(_QWORD *)&v19 = &off_28751B0;
  v25[0] = off_2875200;
  out = &off_28751D8;
  std::streambuf::basic_streambuf(v21);
  v21[0] = &off_28753A8;
  *(_OWORD *)v23 = 0;
  v22 = 0;
  v24 = 20;
  *(_OWORD *)v13 = 0;
  v14 = 0;
  std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v13,
    instance);
  RBX::SerializerBinary::serialize(&out, v13, 0, 0);
  i = v21;
  std::stringbuf::str((__int64)&v15, (__int64)v21);
  if ( (v15 & 1) != 0 )
  {
    v3 = v17;
    v4 = (char *)ptr;
  }
  else
  {
    v3 = (unsigned __int64)v15 >> 1;
    v4 = &v16;
  }
  v5 = 0xCBF29CE484222325LL;
  if ( v3 )
  {
    v2 = 0x100000001B3LL;
    i = (_QWORD *)(v3 - 1);
    v6 = (_QWORD *)(v3 & 7);
    if ( v3 - 1 >= 7 )
    {
      i = (_QWORD *)((char *)v6 - v3);
      do
      {
        v5 = 0x100000001B3LL
           * ((0x100000001B3LL
             * ((0x100000001B3LL
               * ((0x100000001B3LL
                 * ((0x100000001B3LL
                   * ((0x100000001B3LL * ((0x100000001B3LL * ((0x100000001B3LL * (v5 ^ *v4)) ^ v4[1])) ^ v4[2])) ^ v4[3]))
                  ^ v4[4]))
                ^ v4[5]))
              ^ v4[6]))
            ^ v4[7]);
        v4 += 8;
        ++i;
      }
      while ( i );
    }
    v7 = v5;
    if ( v6 )
    {
      for ( i = 0; i != v6; i = (_QWORD *)((char *)i + 1) )
      {
        v7 = 0x100000001B3LL * (v5 ^ *((char *)i + (_QWORD)v4));
        v5 = v7;
      }
    }
    if ( (v15 & 1) != 0 )
      goto LABEL_12;
  }
  else
  {
    v7 = 0xCBF29CE484222325LL;
    if ( (v15 & 1) != 0 )
LABEL_12:
      operator delete(ptr);
  }
  v8 = (char *)v13[0];
  if ( v13[0] )
  {
    v9 = (char *)v13[1];
    if ( v13[1] == v13[0] )
    {
      v11 = v13[0];
    }
    else
    {
      do
      {
        v10 = (volatile signed __int32 *)*((_QWORD *)v9 - 1);
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, _QWORD *, __int64, char *))(*(_QWORD *)v10 + 16LL))(
              v10,
              i,
              v2,
              v4);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
        }
        v9 -= 16;
      }
      while ( v8 != v9 );
      v11 = v13[0];
    }
    v13[1] = v8;
    operator delete(v11);
  }
  *(_QWORD *)&v19 = &off_28751B0;
  v25[0] = off_2875200;
  out = &off_28751D8;
  v21[0] = &off_28753A8;
  if ( (v22 & 1) != 0 )
    operator delete(v23[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v19, off_2875218);
  std::ios::~ios();
  return v7;
}


// Address: 0x1b0f900 | Name: _ZN3RBX11PackageData21assetMetadataToStringEll
RBX::PackageData *__fastcall RBX::PackageData::assetMetadataToString(RBX::PackageData *this, __int64 a2, __int64 a3)
{
  RBX::format(this, "%lld_%lld", a2, a3);
  return this;
}


// Address: 0x1b0f920 | Name: _ZN3RBX17PackageValidation9hashAssetERKN5boost10shared_ptrINS_8InstanceEEE
int64_t __fastcall RBX::PackageValidation::hashAsset(const boost::shared_ptr<RBX::Instance> *instance)
{
  int64_t RawHash; // r14
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> root; // [rsp+8h] [rbp-20h] BYREF

  RBX::Instance::clone(instance->px, RBX::CreatorRole::EngineCreator);
  if ( root.px )
  {
    RBX::PackageValidation::normalizePackage(&root);
    RawHash = RBX::getRawHash(&root);
  }
  else
  {
    RawHash = 0;
  }
  pi = root.pn.pi_;
  if ( root.pn.pi_ )
  {
    if ( !_InterlockedSub(&root.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return RawHash;
}


// Address: 0x1b0f9e0 | Name: _ZN3RBX17PackageValidation16normalizePackageERN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PackageValidation::normalizePackage(boost::shared_ptr<RBX::Instance> *root)
{
  boost::shared_ptr<RBX::Instance> *v1; // r12
  RBX::Instance *px; // rsi
  boost::shared_ptr<RBX::Instance> FirstChildOfClass; // rax
  volatile signed __int32 *v4; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v6; // rdi
  boost::optional<G3D::CoordinateFrame> *v7; // rcx
  const RBX::PackageLink **v8; // r15
  const RBX::PackageLink **v9; // r14
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::PackageLink *v12; // rbx
  volatile signed __int32 *v13; // r13
  RBX::Instance *v14; // rbp
  RBX::Instance *v15; // rbp
  int64_t VersionId; // rax
  volatile signed __int32 *v17; // rbx
  const RBX::PackageLink **v18; // rbp
  volatile signed __int32 *v19; // rbx
  const RBX::PackageLink **v20; // rdi
  boost::detail::sp_counted_base *v21; // rax
  boost::shared_ptr<RBX::Instance> v22; // rdi
  boost::detail::sp_counted_base *v23; // rbx
  void *v24[2]; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-C8h]
  __int64 v26; // [rsp+18h] [rbp-C0h] BYREF
  volatile signed __int32 *v27; // [rsp+20h] [rbp-B8h]
  void *v28; // [rsp+28h] [rbp-B0h]
  RBX::Instance *v29; // [rsp+30h] [rbp-A8h]
  volatile signed __int32 *v30; // [rsp+38h] [rbp-A0h]
  boost::shared_ptr<RBX::Instance> v31; // [rsp+40h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Instance> *v32; // [rsp+50h] [rbp-88h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+58h] [rbp-80h] BYREF
  bool isBaseInstance; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v35; // [rsp+A0h] [rbp-38h]

  v1 = root;
  v35 = __readfsqword(0x28u);
  isBaseInstance = 0;
  px = root->px;
  HIDWORD(v24[1]) = 0;
  ptr = 0;
  LOBYTE(v24[0]) = 22;
  *(void **)((char *)v24 + 1) = (void *)0x4C6567616B636150LL;
  *(_DWORD *)((char *)&v24[1] + 1) = (_DWORD)&unk_6B6E69;
  FirstChildOfClass = RBX::Instance::findFirstChildOfClass(px, (const std::string *)v24);
  if ( ((__int64)v24[0] & 1) != 0 )
    operator delete(ptr);
  if ( v26 )
    (*(void (__fastcall **)(__int64, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 88LL))(
      v26,
      px,
      FirstChildOfClass.pn.pi_);
  v4 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        px,
        FirstChildOfClass.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  *(_OWORD *)v24 = 0;
  ptr = 0;
  instance.px = root->px;
  pi = root->pn.pi_;
  instance.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v6.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instance;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)v24;
  RBX::collectPackageDependencies(v6, FirstChildOfClass.pn.pi_);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = (const RBX::PackageLink **)v24[0];
  v9 = (const RBX::PackageLink **)v24[1];
  if ( v24[0] != v24[1] )
  {
    v32 = v1;
    do
    {
      if ( *v8 )
      {
        v10 = *((_QWORD *)*v8 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v12 = *v8;
          v13 = (volatile signed __int32 *)v8[1];
          if ( v13 )
            _InterlockedAdd(v13 + 2, 1u);
          if ( v12 )
          {
            RBX::Creatable<RBX::Instance>::create<RBX::PackageLinkDummy>();
            v14 = v29;
            RBX::PackageLink::getPackageId((RBX::PackageLink *)&v26, (__int64)v12);
            RBX::PackageLink::setPackageId((__int64)v14, (const RBX::ContentId *)&v26);
            if ( (v26 & 1) != 0 )
              operator delete(v28);
            v15 = v29;
            VersionId = RBX::PackageLink::getVersionId(v12);
            RBX::PackageLink::setVersionId((RBX::PackageLink *)v15, VersionId);
            RBX::Instance::setParentInternal(v29, *(RBX::Instance **)(*((_QWORD *)*v8 + 11) + 88LL), 0);
            v17 = v30;
            if ( v30 )
            {
              if ( !_InterlockedSub(v30 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                if ( !_InterlockedSub(v17 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              }
            }
          }
          if ( v13 )
          {
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
        }
      }
      RBX::Instance::setParentInternal(*((RBX::Instance **)*v8 + 11), 0, 0);
      v8 += 2;
    }
    while ( v9 != v8 );
    v8 = (const RBX::PackageLink **)v24[0];
    v1 = v32;
  }
  if ( v8 )
  {
    v18 = (const RBX::PackageLink **)v24[1];
    if ( v24[1] == v8 )
    {
      v20 = v8;
    }
    else
    {
      do
      {
        v19 = (volatile signed __int32 *)*(v18 - 1);
        if ( v19 )
        {
          if ( !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
        v18 -= 2;
      }
      while ( v8 != v18 );
      v20 = (const RBX::PackageLink **)v24[0];
    }
    v24[1] = v8;
    operator delete(v20);
  }
  v31.px = v1->px;
  v21 = v1->pn.pi_;
  v31.pn.pi_ = v21;
  if ( v21 )
    _InterlockedAdd(&v21->use_count_, 1u);
  v22.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v31;
  v22.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
  RBX::normalizeInstance(v22, (bool)&isBaseInstance, v7);
  v23 = v31.pn.pi_;
  if ( v31.pn.pi_ && !_InterlockedSub(&v31.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
    if ( !_InterlockedSub(&v23->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  }
}


// Address: 0x1b0ff70 | Name: _ZN3RBXL17normalizeInstanceEN5boost10shared_ptrINS_8InstanceEEEbRNS0_8optionalIN3G3D15CoordinateFrameEEE
void __fastcall RBX::normalizeInstance(
        boost::shared_ptr<RBX::Instance> instance,
        __int64 isBaseInstance,
        boost::optional<G3D::CoordinateFrame> *baseCFrame,
        double a4,
        float a5)
{
  boost::detail::sp_counted_base **px; // r12
  __int64 v6; // r14
  int v7; // ebx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v9; // r15
  RBX::JointInstance *v10; // rbp
  RBX::PartInstance *Part0; // rbx
  RBX::PartInstance *Part1; // rax
  RBX::PartInstance *v13; // rcx
  __int64 v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  volatile signed __int32 *v16; // rbp
  int (**v17)(void); // rdi
  const RBX::PartInstance *v18; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  _OWORD *v20; // rcx
  __int128 v21; // xmm0
  __int64 v22; // rbx
  RBX::Reflection::ClassDescriptor *v23; // rax
  volatile signed __int32 *v24; // rbx
  const RBX::PartInstance *v25; // rbp
  const RBX::CoordinateFrame *v26; // rax
  __int64 v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  const RBX::PartOperation *v29; // rbp
  volatile signed __int32 *v30; // rbx
  unsigned __int8 *ChildData; // r13
  __int64 v32; // rbx
  RBX::Reflection::ClassDescriptor *v33; // rax
  volatile signed __int32 *v34; // rbp
  RBX::PartInstance *v35; // rdx
  boost::detail::sp_counted_base *pi; // rax
  RBX::LuaSourceContainer *v37; // rdi
  __int64 v38; // rbx
  RBX::Reflection::ClassDescriptor *v39; // rax
  RBX::GuiObject *v40; // rcx
  volatile signed __int32 *v41; // rax
  RBX::GuiObject *v42; // r13
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  RBX::PartOperation *v45; // r13
  unsigned __int8 *v46; // rbp
  __int64 v47; // rbx
  RBX::Reflection::ClassDescriptor *v48; // rax
  boost::detail::sp_counted_base *v49; // rdi
  __int64 *v50; // rbx
  __int64 *i; // r13
  __int64 v52; // rbp
  const RBX::Reflection::Type *v53; // r15
  __m128 v54; // xmm0
  __m128 v55; // xmm0
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  __m128 v58; // xmm3
  __m128 v59; // xmm0
  __m128 v60; // xmm0
  __m128 v61; // xmm0
  __m128 v62; // xmm0
  __m128 v63; // xmm2
  __m128 v64; // xmm0
  __m128 v65; // xmm0
  __m128 v66; // xmm0
  __m128 v67; // xmm0
  __m128 v68; // xmm2
  boost::detail::sp_counted_base *v69; // rcx
  __int64 *v70; // rax
  volatile signed __int32 *v71; // r14
  bool v72; // r15
  __int64 v73; // rbx
  __int64 v74; // r13
  boost::detail::sp_counted_base *v75; // rax
  boost::detail::sp_counted_base *v76; // rbp
  volatile signed __int32 *v77; // [rsp+0h] [rbp-128h]
  volatile signed __int32 *v78; // [rsp+0h] [rbp-128h]
  __m128 v79; // [rsp+0h] [rbp-128h]
  __m128 v80; // [rsp+0h] [rbp-128h]
  volatile signed __int32 *x; // [rsp+10h] [rbp-118h]
  __m128 xa; // [rsp+10h] [rbp-118h]
  __m128 xb; // [rsp+10h] [rbp-118h]
  __m128 xc; // [rsp+10h] [rbp-118h]
  volatile signed __int32 *v85; // [rsp+20h] [rbp-108h]
  __m128 v86; // [rsp+20h] [rbp-108h]
  __m128 v87; // [rsp+20h] [rbp-108h]
  __m128d v88; // [rsp+20h] [rbp-108h]
  __m128 v89; // [rsp+20h] [rbp-108h]
  G3D::CoordinateFrame v90; // [rsp+30h] [rbp-F8h] BYREF
  bool v91[8]; // [rsp+68h] [rbp-C0h]
  int v92[4]; // [rsp+70h] [rbp-B8h] BYREF
  void *v93; // [rsp+80h] [rbp-A8h]
  int v94[4]; // [rsp+90h] [rbp-98h] BYREF
  void *ptr; // [rsp+A0h] [rbp-88h]
  __m128 v96; // [rsp+B0h] [rbp-78h]
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+C0h] [rbp-68h] BYREF
  RBX::UDim2 value; // [rsp+D0h] [rbp-58h] BYREF
  __m128 v99; // [rsp+E0h] [rbp-48h]

  *(_QWORD *)v91 = isBaseInstance;
  px = (boost::detail::sp_counted_base **)instance.px;
  v6 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
  if ( instance.px->_vptr$EventSource )
  {
    v7 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v9 = 0;
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v10 = (RBX::JointInstance *)instance.px->_vptr$EventSource;
      v9 = (volatile signed __int32 *)instance.px->weak_this_.px;
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      if ( v10 )
      {
        if ( !v10->parent )
        {
          v7 = 0;
          if ( !v9 )
            goto LABEL_118;
LABEL_25:
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
LABEL_118:
          if ( v7 )
            return;
          goto LABEL_119;
        }
        Part0 = RBX::JointInstance::getPart0(v10);
        Part1 = RBX::JointInstance::getPart1(v10);
        if ( Part0 )
        {
          do
          {
            v13 = Part0;
            Part0 = (RBX::PartInstance *)Part0->parent;
          }
          while ( Part0 );
          if ( !Part1 )
            goto LABEL_46;
        }
        else
        {
          v13 = 0;
          if ( !Part1 )
          {
LABEL_46:
            v35 = 0;
LABEL_47:
            instance.pn.pi_ = (boost::detail::sp_counted_base *)v10;
            do
            {
              pi = instance.pn.pi_;
              instance.pn.pi_ = *(boost::detail::sp_counted_base **)&instance.pn.pi_[5].use_count_;
            }
            while ( instance.pn.pi_ );
            if ( v13 && v13 != (RBX::PartInstance *)pi || (v7 = 0, v35) && v35 != (RBX::PartInstance *)pi )
            {
              v7 = 1;
              instance.pn.pi_ = 0;
              RBX::Instance::setParentInternal(v10, 0, 0);
            }
            goto LABEL_117;
          }
        }
        do
        {
          v35 = Part1;
          Part1 = (RBX::PartInstance *)Part1->parent;
        }
        while ( Part1 );
        goto LABEL_47;
      }
    }
    if ( !instance.px->_vptr$EventSource )
      goto LABEL_117;
    v14 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    v15 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                              + 364) )
    {
      v17 = instance.px->_vptr$EventSource;
      v16 = (volatile signed __int32 *)px[1];
      if ( v16 )
        _InterlockedAdd(v16 + 2, 1u);
      if ( v17 )
      {
        if ( LOBYTE(instance.pn.pi_) )
        {
          v18 = (const RBX::PartInstance *)(*((__int64 (__fastcall **)(int (**)(void)))*v17 + 39))(v17);
          if ( v18 )
          {
            CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v18);
            instance.pn.pi_ = *(boost::detail::sp_counted_base **)v91;
            v20 = (_OWORD *)(*(_QWORD *)v91 + 4LL);
            if ( **(_BYTE **)v91 )
            {
              *(float *)(*(_QWORD *)v91 + 36LL) = CoordinateFrame->rotation.elt[2][2];
              v21 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
              v20[1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
              *v20 = v21;
              *(float *)&instance.pn.pi_[3]._vptr$sp_counted_base = CoordinateFrame->translation.z;
              *(_QWORD *)&instance.pn.pi_[2].use_count_ = *(_QWORD *)&CoordinateFrame->translation.x;
            }
            else
            {
              v43 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
              v44 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
              *(_OWORD *)(*(_QWORD *)v91 + 36LL) = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
              v20[1] = v44;
              *v20 = v43;
              LOBYTE(instance.pn.pi_->_vptr$sp_counted_base) = 1;
            }
          }
        }
        goto LABEL_113;
      }
    }
    else
    {
      v16 = 0;
    }
    if ( !*px )
    {
LABEL_113:
      v7 = 0;
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
LABEL_117:
      if ( !v9 )
        goto LABEL_118;
      goto LABEL_25;
    }
    v22 = *(_QWORD *)&(*px)[1].use_count_;
    x = v16;
    v23 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23
                                                                                              + 364) )
    {
      v25 = (const RBX::PartInstance *)*px;
      v24 = (volatile signed __int32 *)px[1];
      if ( v24 )
        _InterlockedAdd(v24 + 2, 1u);
      if ( v25 )
      {
        v77 = v24;
        if ( **(_BYTE **)v91 )
        {
          v26 = RBX::PartInstance::getCoordinateFrame(v25);
          G3D::CoordinateFrame::toObjectSpace(&v90, (const G3D::CoordinateFrame *)(*(_QWORD *)v91 + 4LL), v26);
          instance.pn.pi_ = (boost::detail::sp_counted_base *)&v90;
          (*((void (__fastcall **)(const RBX::PartInstance *, G3D::CoordinateFrame *))v25->_vptr$EventSource + 62))(
            v25,
            &v90);
        }
        if ( !*px )
          goto LABEL_98;
        v27 = *(_QWORD *)&(*px)[1].use_count_;
        v28 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28
                                                                                                  + 364) )
        {
          v29 = (const RBX::PartOperation *)*px;
          v30 = (volatile signed __int32 *)px[1];
          if ( v30 )
            _InterlockedAdd(v30 + 2, 1u);
          if ( v29 )
          {
            ChildData = (unsigned __int8 *)RBX::PartOperation::getChildData(v29);
            if ( RBX::FlyweightService::isHashKey((const std::string *)ChildData) )
              std::string::basic_string(v94, ChildData);
            else
              RBX::FlyweightService::getHashKeyWithPrefix((__int64)v94, ChildData);
            *(_QWORD *)&v90.rotation.elt[1][1] = ptr;
            *(_OWORD *)&v90.rotation.elt[0][0] = *(_OWORD *)v94;
            *(_OWORD *)v94 = 0;
            ptr = 0;
            RBX::PartOperation::setChildData(v29, (const RBX::BinaryString *)&v90);
            if ( (LOBYTE(v90.rotation.elt[0][0]) & 1) != 0 )
              operator delete(*(void **)&v90.rotation.elt[1][1]);
            if ( (v94[0] & 1) != 0 )
              operator delete(ptr);
            v45 = v29;
            v46 = (unsigned __int8 *)v29 + 448;
            if ( RBX::FlyweightService::isHashKey((const std::string *)v46) )
              std::string::basic_string(v92, v46);
            else
              RBX::FlyweightService::getHashKeyWithPrefix((__int64)v92, v46);
            *(_QWORD *)&v90.rotation.elt[1][1] = v93;
            *(_OWORD *)&v90.rotation.elt[0][0] = *(_OWORD *)v92;
            *(_OWORD *)v92 = 0;
            v93 = 0;
            RBX::PartOperation::setMeshData(v45, (const RBX::BinaryString *)&v90);
            if ( (LOBYTE(v90.rotation.elt[0][0]) & 1) != 0 )
              operator delete(*(void **)&v90.rotation.elt[1][1]);
            if ( (v92[0] & 1) != 0 )
              operator delete(v93);
            memset(&v90, 0, 24);
            instance.pn.pi_ = (boost::detail::sp_counted_base *)&v90;
            (*(void (__fastcall **)(RBX::PartOperation *, G3D::CoordinateFrame *))(*(_QWORD *)v45 + 648LL))(v45, &v90);
            if ( (LOBYTE(v90.rotation.elt[0][0]) & 1) != 0 )
              operator delete(*(void **)&v90.rotation.elt[1][1]);
          }
          if ( v30 )
          {
            if ( !_InterlockedSub(v30 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
              if ( !_InterlockedSub(v30 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
            }
          }
        }
        if ( !*px
          || (v47 = *(_QWORD *)&(*px)[1].use_count_,
              v48 = Class_getDescriptorPtr(0),
              *(unsigned __int16 *)(v47 + 726) - (unsigned int)*((unsigned __int16 *)v48 + 363) > *((unsigned __int16 *)v48
                                                                                                  + 364)) )
        {
LABEL_98:
          v24 = v77;
          if ( v77 )
          {
LABEL_110:
            v16 = x;
            if ( !_InterlockedSub(v24 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
              if ( !_InterlockedSub(v24 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
            }
            goto LABEL_113;
          }
          goto LABEL_99;
        }
        v49 = *px;
        v34 = (volatile signed __int32 *)px[1];
        v24 = v77;
        if ( v34 )
          _InterlockedAdd(v34 + 2, 1u);
        if ( v49 )
        {
          memset(&v90, 0, 24);
          instance.pn.pi_ = (boost::detail::sp_counted_base *)&v90;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, G3D::CoordinateFrame *))v49->_vptr$sp_counted_base
           + 81))(
            v49,
            &v90);
          if ( (LOBYTE(v90.rotation.elt[0][0]) & 1) != 0 )
            operator delete(*(void **)&v90.rotation.elt[1][1]);
        }
        if ( v34 )
        {
          if ( !_InterlockedSub(v34 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              goto LABEL_108;
          }
        }
        goto LABEL_109;
      }
    }
    else
    {
      v24 = 0;
    }
    if ( !*px )
      goto LABEL_109;
    v78 = v24;
    v32 = *(_QWORD *)&(*px)[1].use_count_;
    v33 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v32 + 726) - (unsigned int)*((unsigned __int16 *)v33 + 363) <= *((unsigned __int16 *)v33
                                                                                              + 364) )
    {
      v37 = (RBX::LuaSourceContainer *)*px;
      v34 = (volatile signed __int32 *)px[1];
      if ( v34 )
        _InterlockedAdd(v34 + 2, 1u);
      v24 = v78;
      if ( v37 )
      {
        memset(&v90, 0, 24);
        instance.pn.pi_ = (boost::detail::sp_counted_base *)&v90;
        RBX::LuaSourceContainer::setScriptGuid(v37, (const std::string *)&v90);
        if ( (LOBYTE(v90.rotation.elt[0][0]) & 1) != 0 )
        {
          operator delete(*(void **)&v90.rotation.elt[1][1]);
          if ( !v34 )
            goto LABEL_109;
          goto LABEL_74;
        }
LABEL_73:
        if ( !v34 )
          goto LABEL_109;
        goto LABEL_74;
      }
    }
    else
    {
      v34 = 0;
    }
    if ( !*px
      || (v38 = *(_QWORD *)&(*px)[1].use_count_,
          v39 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v38 + 726) - (unsigned int)*((unsigned __int16 *)v39 + 363) > *((unsigned __int16 *)v39
                                                                                              + 364)) )
    {
      v24 = v78;
      if ( !v34 )
        goto LABEL_109;
LABEL_74:
      if ( !_InterlockedSub(v34 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
        if ( !_InterlockedSub(v34 + 3, 1u) )
LABEL_108:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      }
LABEL_109:
      if ( v24 )
        goto LABEL_110;
LABEL_99:
      v16 = x;
      goto LABEL_113;
    }
    v40 = (RBX::GuiObject *)*px;
    v41 = (volatile signed __int32 *)px[1];
    v24 = v78;
    if ( v41 )
      _InterlockedAdd(v41 + 2, 1u);
    v85 = v41;
    if ( v40 && LOBYTE(instance.pn.pi_) )
    {
      v42 = v40;
      RBX::GuiObject::setRotation(v40, 0.0, a5);
      RBX::UDim2::UDim2(&value, 0.0, 0, 0.0, 0);
      instance.pn.pi_ = (boost::detail::sp_counted_base *)value.x;
      RBX::GuiObject::setPosition(v42, value);
    }
    if ( v85 )
    {
      if ( !_InterlockedSub(v85 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 16LL))(v85);
        if ( !_InterlockedSub(v85 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 24LL))(v85);
      }
    }
    goto LABEL_73;
  }
LABEL_119:
  v50 = *(__int64 **)(v6 + 40);
  for ( i = *(__int64 **)(v6 + 48); i != v50; ++v50 )
  {
    v52 = *v50;
    v53 = *(const RBX::Reflection::Type **)(*v50 + 64);
    if ( v53 == RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() && (*(_BYTE *)(v52 + 60) & 0x10) != 0 )
    {
      (*(void (__fastcall **)(G3D::CoordinateFrame *, _QWORD, boost::detail::sp_counted_base *))(**(_QWORD **)(v52 + 80)
                                                                                               + 32LL))(
        &v90,
        *(_QWORD *)(v52 + 80),
        *px);
      xa = _mm_mul_ps(*(__m128 *)&v90.rotation.elt[0][0], (__m128)xmmword_3E8020);
      v54 = _mm_shuffle_ps(xa, xa, 231);
      v54.m128_f32[0] = roundf(v54.m128_f32[0]);
      v79 = v54;
      v55 = _mm_movehl_ps(xa, xa);
      v55.m128_f32[0] = roundf(v55.m128_f32[0]);
      v80 = _mm_unpacklo_ps(v55, v79);
      v56 = xa;
      v56.m128_f32[0] = roundf(xa.m128_f32[0]);
      v86 = v56;
      v57 = _mm_shuffle_ps(xa, xa, 229);
      v57.m128_f32[0] = roundf(v57.m128_f32[0]);
      v58 = (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v86, v57), (__m128d)v80);
      xb = _mm_mul_ps(*(__m128 *)&v90.rotation.elt[1][1], (__m128)xmmword_3E8020);
      v59 = _mm_shuffle_ps(xb, xb, 231);
      v59.m128_f32[0] = roundf(v59.m128_f32[0]);
      v87 = v59;
      v60 = _mm_movehl_ps(xb, xb);
      v60.m128_f32[0] = roundf(v60.m128_f32[0]);
      v88 = (__m128d)_mm_unpacklo_ps(v60, v87);
      v61 = xb;
      v61.m128_f32[0] = roundf(xb.m128_f32[0]);
      v96 = v61;
      v62 = _mm_shuffle_ps(xb, xb, 229);
      v62.m128_f32[0] = roundf(v62.m128_f32[0]);
      v63 = (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v96, v62), v88);
      v89 = _mm_andnot_ps(
              _mm_or_ps(_mm_cmpeq_ps(v63, *(__m128 *)&stru_3E4970.x), _mm_cmpeq_ps(v63, (__m128)xmmword_3E5050)),
              v63);
      xc = _mm_mul_ps(*(__m128 *)&v90.rotation.elt[2][2], (__m128)xmmword_3E8020);
      v64 = _mm_shuffle_ps(xc, xc, 231);
      v64.m128_f32[0] = roundf(v64.m128_f32[0]);
      v96 = v64;
      v65 = _mm_movehl_ps(xc, xc);
      v65.m128_f32[0] = roundf(v65.m128_f32[0]);
      v96 = _mm_unpacklo_ps(v65, v96);
      v66 = xc;
      v66.m128_f32[0] = roundf(xc.m128_f32[0]);
      v99 = v66;
      v67 = _mm_shuffle_ps(xc, xc, 229);
      v67.m128_f32[0] = roundf(v67.m128_f32[0]);
      v68 = (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v99, v67), (__m128d)v96);
      *(__m128 *)&v90.rotation.elt[0][0] = _mm_andnot_ps(
                                             _mm_or_ps(
                                               _mm_cmpeq_ps(v58, *(__m128 *)&stru_3E4970.x),
                                               _mm_cmpeq_ps(v58, (__m128)0LL)),
                                             v58);
      *(__m128 *)&v90.rotation.elt[1][1] = v89;
      *(__m128 *)&v90.rotation.elt[2][2] = _mm_andnot_ps(
                                             _mm_or_ps(
                                               _mm_cmpeq_ps(v68, *(__m128 *)&stru_3E4970.x),
                                               _mm_cmpeq_ps(v68, (__m128)xmmword_3E5050)),
                                             v68);
      instance.pn.pi_ = *px;
      (*(void (__fastcall **)(_QWORD, boost::detail::sp_counted_base *, G3D::CoordinateFrame *))(**(_QWORD **)(v52 + 80)
                                                                                               + 40LL))(
        *(_QWORD *)(v52 + 80),
        *px,
        &v90);
    }
  }
  v69 = *px;
  v70 = *(__int64 **)&(*px)[4].use_count_;
  v71 = (volatile signed __int32 *)(*px)[5]._vptr$sp_counted_base;
  if ( v71 )
    _InterlockedAdd(v71 + 2, 1u);
  v72 = v91[0];
  if ( v70 )
  {
    v73 = *v70;
    v74 = v70[1];
    if ( *v70 != v74 )
    {
      do
      {
        instancea.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v73;
        v75 = *(boost::detail::sp_counted_base **)(v73 + 8);
        instancea.pn.pi_ = v75;
        if ( v75 )
          _InterlockedAdd(&v75->use_count_, 1u);
        instance.pn.pi_ = 0;
        RBX::normalizeInstance(
          (boost::shared_ptr<RBX::Instance>)(unsigned __int64)&instancea,
          v72,
          (boost::optional<G3D::CoordinateFrame> *)v69);
        v76 = instancea.pn.pi_;
        if ( instancea.pn.pi_ )
        {
          if ( !_InterlockedSub(&instancea.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 2))(v76);
            if ( !_InterlockedSub(&v76->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 3))(v76);
          }
        }
        v73 += 16;
      }
      while ( v73 != v74 );
    }
  }
  if ( v71 && !_InterlockedSub(v71 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v71 + 16LL))(
      v71,
      instance.pn.pi_);
    if ( !_InterlockedSub(v71 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
  }
}


// Address: 0x1b10d40 | Name: _ZN3RBX17PackageValidation18contentIdToAssetIdERKNS_9ContentIdE
int64_t __fastcall RBX::PackageValidation::contentIdToAssetId(const RBX::ContentId *contentid)
{
  char v1; // al
  const char *p_nptr; // rdi
  int64_t v3; // rbx
  unsigned __int8 v5; // [rsp+8h] [rbp-20h] BYREF
  char nptr; // [rsp+9h] [rbp-1Fh] BYREF
  __int64 v7; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  RBX::ContentId::getAssetId((RBX::ContentId *)&v5, (__int64)contentid);
  v1 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( v7 )
      goto LABEL_3;
LABEL_6:
    v3 = 0;
    if ( !v1 )
      return v3;
    goto LABEL_10;
  }
  if ( !((unsigned __int64)v5 >> 1) )
    goto LABEL_6;
LABEL_3:
  if ( v1 )
    p_nptr = (const char *)ptr;
  else
    p_nptr = &nptr;
  v3 = strtoll(p_nptr, 0, 10);
  if ( (v5 & 1) != 0 )
LABEL_10:
    operator delete(ptr);
  return v3;
}


// Address: 0x1b10dc0 | Name: _ZN3RBX21PackageLinkManagement27deleteLocalSymbolicLinkDataEPNS_8InstanceE
RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *__fastcall RBX::PackageLinkManagement::deleteLocalSymbolicLinkData(
        RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *__return_ptr retstr,
        RBX::Instance *rootInstance)
{
  struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap;} v3; // [rsp+0h] [rbp-28h] BYREF

  *(_OWORD *)&retstr->__table_.__p1_.__value_.__next_ = 0;
  retstr->__table_.__bucket_list_ = 0;
  retstr->__table_.__p3_.__value_ = 1.0;
  v3.symbolicLinkMap = retstr;
  RBX::Instance::visitDescendants<RBX::deleteLocalSymbolicLinkDataImpl(RBX::Instance*,std::unordered_map<RBX::PackageLink *,std::string> &)::$_4>(
    rootInstance,
    &v3);
  return retstr;
}


// Address: 0x1b10e50 | Name: _ZN3RBX21PackageLinkManagement27deleteLocalSymbolicLinkDataENSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEE
RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *__fastcall RBX::PackageLinkManagement::deleteLocalSymbolicLinkData(
        RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *__return_ptr retstr,
        const RBX::Instance ***p_instances)
{
  RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *v2; // rax
  const RBX::Instance **i; // rbx
  const RBX::Instance *v5; // rdi
  struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap;} v7; // [rsp+0h] [rbp-28h] BYREF

  v7.symbolicLinkMap = v2;
  *(_OWORD *)&retstr->__table_.__p1_.__value_.__next_ = 0;
  retstr->__table_.__bucket_list_ = 0;
  retstr->__table_.__p3_.__value_ = 1.0;
  for ( i = *p_instances; i != p_instances[1]; i += 2 )
  {
    v5 = *i;
    v7.symbolicLinkMap = retstr;
    RBX::Instance::visitDescendants<RBX::deleteLocalSymbolicLinkDataImpl(RBX::Instance*,std::unordered_map<RBX::PackageLink *,std::string> &)::$_4>(
      v5,
      &v7);
  }
  return retstr;
}


// Address: 0x1b10f00 | Name: _ZN3RBX21PackageLinkManagement23restoreSymbolicLinkDataEPNS_8InstanceENSt3__113unordered_mapIPNS_11PackageLinkENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS3_4hashIS6_EENS3_8equal_toIS6_EENSA_INS3_4pairIKS6_SC_EEEEEE
void __fastcall RBX::PackageLinkManagement::restoreSymbolicLinkData(
        RBX::Instance *rootInstance,
        const std::unordered_map<RBX::PackageLink *,std::string> *a2)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *> *v3; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *> **value; // rdi
  std::unordered_map<RBX::PackageLink *,std::string> v5; // [rsp+8h] [rbp-40h] BYREF

  std::unordered_map<RBX::PackageLink *,std::string>::unordered_map(&v5, a2);
  RBX::Instance::visitDescendants<RBX::PackageLinkManagement::restoreSymbolicLinkData(RBX::Instance*,std::unordered_map<RBX::PackageLink *,std::string>)::$_5>(
    rootInstance,
    (const const struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap symbolicLinkMap;} *)&v5);
  next = v5.__table_.__p1_.__value_.__next_;
  if ( v5.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      v3 = next->__next_;
      if ( ((__int64)next[3].__next_ & 1) != 0 )
        operator delete(next[5].__next_);
      operator delete(next);
      next = v3;
    }
    while ( v3 );
  }
  value = v5.__table_.__bucket_list_.__ptr_.__value_;
  v5.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
}


// Address: 0x1b11300 | Name: _ZN3RBX21PackageLinkManagement28hasModifiedOrPendingPackagesEPKNS_9DataModelE
bool __fastcall RBX::PackageLinkManagement::hasModifiedOrPendingPackages(const RBX::DataModel *dm)
{
  bool FirstInDescendants; // bp
  std::function<bool (boost::shared_ptr<RBX::Instance>)> v3; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v4; // [rsp+30h] [rbp-18h]

  v4 = __readfsqword(0x28u);
  *(_QWORD *)v3.__buf_.__lx = &off_2954EA0;
  v3.__f_ = (std::function<bool (boost::shared_ptr<RBX::Instance>)>::__base *)&v3;
  FirstInDescendants = RBX::Instance::findFirstInDescendants((const RBX::Instance *)((char *)dm + 136), &v3);
  if ( &v3 == (std::function<bool (boost::shared_ptr<RBX::Instance>)> *)v3.__f_ )
  {
    (*((void (__fastcall **)(std::function<bool (boost::shared_ptr<RBX::Instance>)>::__base *))v3.__f_->_vptr$__base + 4))(v3.__f_);
  }
  else if ( v3.__f_ )
  {
    (*((void (**)(void))v3.__f_->_vptr$__base + 5))();
  }
  return FirstInDescendants;
}


// Address: 0x1b113b0 | Name: _ZN3RBX21PackageLinkManagement39updatePackageSymbolicLinksBeforePublishElPNS_9DataModelE
void __fastcall RBX::PackageLinkManagement::updatePackageSymbolicLinksBeforePublish(
        int64_t newPlaceId,
        RBX::DataModel *currentDataModel)
{
  unsigned __int64 value_low; // r12
  int64_t v3; // r13
  std::true_type v4; // dl
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer next; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v6; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **value; // rdi
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r8
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v14; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v15; // r13
  unsigned __int64 v16; // rbp
  char *v17; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v18; // rbx
  unsigned __int64 v19; // rax
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  _BOOL8 v23; // rbp
  unsigned __int64 v24; // rbp
  float v25; // xmm0_4
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::size_type_0 v26; // rsi
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v27; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int8 v31; // cl
  unsigned __int64 v32; // rdx
  __int64 v33; // rcx
  size_t v34; // rdx
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // rbp
  int v37; // eax
  __int64 *v38; // r12
  __int64 *v39; // r14
  unsigned __int64 v40; // rax
  const char *v41; // rdi
  __int64 v42; // rbx
  int64_t VersionId; // rax
  RBX::PackageLink *v44; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v45; // rax
  const char *v46; // rdi
  __int64 v47; // rbx
  int64_t v48; // rax
  unsigned __int64 v49; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v50; // rsi
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // r14
  unsigned __int64 v54; // r13
  unsigned __int64 v55; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v56; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v57; // r15
  size_t v58; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v59; // rbx
  unsigned __int64 v60; // rax
  unsigned __int8 v61; // cl
  unsigned __int64 v62; // rdx
  __int64 v63; // rcx
  int v64; // eax
  char *v65; // rbp
  unsigned __int64 v66; // rax
  float v67; // xmm0_4
  float v68; // xmm2_4
  float v69; // xmm1_4
  _BOOL8 v70; // rbx
  unsigned __int64 v71; // rbx
  float v72; // xmm0_4
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::size_type v73; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v74; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v75; // rax
  unsigned __int64 v76; // rax
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::iterator v77; // rbx
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::iterator v78; // rax
  std::__hash_iterator<std::__hash_node<std::string,void *> *>::__next_pointer node; // rbp
  unsigned __int64 v80; // rsi
  unsigned __int64 v81; // rcx
  unsigned __int64 v82; // r9
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v83; // rax
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *v84; // rdi
  unsigned __int64 v85; // rax
  unsigned __int64 v86; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v87; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v88; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v89; // rbp
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v90; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v92; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v93; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v94; // rdi
  std::logic_error *exception; // rbx
  std::unordered_map<std::string,std::string> v96; // [rsp+0h] [rbp-138h] BYREF
  void *s2; // [rsp+28h] [rbp-110h]
  int64_t i; // [rsp+30h] [rbp-108h]
  unsigned __int64 v99; // [rsp+38h] [rbp-100h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v100; // [rsp+40h] [rbp-F8h]
  unsigned __int64 v101; // [rsp+48h] [rbp-F0h]
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > v102; // [rsp+50h] [rbp-E8h] BYREF
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > v103; // [rsp+80h] [rbp-B8h] BYREF
  std::__murmur2_or_cityhash<unsigned long,64> v104; // [rsp+B0h] [rbp-88h] BYREF
  void *v105; // [rsp+C0h] [rbp-78h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::PackageLink>> > v106; // [rsp+C8h] [rbp-70h] BYREF
  std::__murmur2_or_cityhash<unsigned long,64> v107; // [rsp+D8h] [rbp-60h] BYREF
  void *v108; // [rsp+E8h] [rbp-50h]
  _BYTE v109[16]; // [rsp+F0h] [rbp-48h] BYREF
  void *v110; // [rsp+100h] [rbp-38h]

  v3 = newPlaceId;
  memset(&v103, 0, 32);
  v103.__p3_.__value_ = 1.0;
  if ( (((unsigned __int64)(*(_DWORD *)(*((_QWORD *)currentDataModel + 230) + 4LL)
                          - (unsigned int)*((_QWORD *)currentDataModel + 230)) << 32)
      | (**((_DWORD **)currentDataModel + 230) - (unsigned int)*((_QWORD *)currentDataModel + 230))) == newPlaceId )
  {
    RBX::getSymbolicLinksForPlace(&v96, newPlaceId);
    std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::__move_assign(
      &v103,
      &v96.__table_,
      v4);
    next = v96.__table_.__p1_.__value_.__next_;
    if ( v96.__table_.__p1_.__value_.__next_ )
    {
      do
      {
        v6 = next->__next_;
        if ( ((__int64)next[5].__next_ & 1) != 0 )
          operator delete(next[7].__next_);
        if ( ((__int64)next[2].__next_ & 1) != 0 )
          operator delete(next[4].__next_);
        operator delete(next);
        next = v6;
      }
      while ( v6 );
    }
    value = v96.__table_.__bucket_list_.__ptr_.__value_;
    v96.__table_.__bucket_list_.__ptr_.__value_ = 0;
    if ( value )
      operator delete(value);
  }
  else
  {
    RBX::deleteAllSymbolicLinksInPlace(newPlaceId);
  }
  RBX::getAllPackageLinksInDataModel(&v106, currentDataModel);
  memset(&v102, 0, 32);
  v102.__p3_.__value_ = 1.0;
  v100 = v103.__p1_.__value_.__next_;
  for ( i = v3; v100; v100 = v100->__next_ )
  {
    std::string::basic_string(&v96, &v100[2]);
    std::string::basic_string(&v96.__table_.__p2_, &v100[5]);
    if ( (v96.__table_.__p2_.__value_ & 1) != 0 )
    {
      v8 = (char *)s2;
      v9 = *(_QWORD *)&v96.__table_.__p3_.__value_;
    }
    else
    {
      v9 = (unsigned __int64)LOBYTE(v96.__table_.__p2_.__value_) >> 1;
      v8 = (char *)&v96.__table_.__p2_.__value_ + 1;
    }
    v10 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v104, v8, v9);
    v11 = v10;
    v12 = v102.__bucket_list_.__ptr_.__value_.__data_.__value_;
    v99 = v10;
    if ( !v102.__bucket_list_.__ptr_.__value_.__data_.__value_ )
      goto LABEL_25;
    v13 = v102.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
    if ( (v102.__bucket_list_.__ptr_.__value_.__data_.__value_
        & (v102.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
    {
      value_low = v10;
      if ( v10 >= v102.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        value_low = v10 % v102.__bucket_list_.__ptr_.__value_.__data_.__value_;
    }
    else
    {
      value_low = v10 & v13;
    }
    v14 = v102.__bucket_list_.__ptr_.__value_[value_low];
    if ( !v14 || (v15 = v14->__next_) == 0 )
    {
      v3 = i;
LABEL_25:
      v18 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)operator new(0x28u);
      std::string::basic_string(&v18[2], &v96.__table_.__p2_);
      v18[1].__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v99;
      v18->__next_ = 0;
      v19 = v102.__p2_.__value_ + 1;
      if ( (signed __int64)(v102.__p2_.__value_ + 1) < 0 )
        v20 = (float)(int)((v19 >> 1) | v19 & 1) + (float)(int)((v19 >> 1) | v19 & 1);
      else
        v20 = (float)(int)v19;
      if ( (v12 & 0x8000000000000000LL) != 0LL )
      {
        v21 = (float)(int)((v12 >> 1) | v12 & 1) + (float)(int)((v12 >> 1) | v12 & 1);
        v22 = v102.__p3_.__value_;
      }
      else
      {
        v21 = (float)(int)v12;
        v22 = v102.__p3_.__value_;
        if ( !v12 )
        {
LABEL_33:
          v23 = v12 < 3 || (v12 & (v12 - 1)) != 0;
          v24 = (2 * v12) | v23;
          v25 = ceilf(v20 / v22);
          v26 = (unsigned int)(int)v25;
          if ( v25 >= 9.223372e18 )
            v26 = (unsigned int)(int)(float)(v25 - 9.223372e18) ^ 0x8000000000000000LL;
          if ( v24 >= v26 )
            v26 = v24;
          std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::rehash(
            &v102,
            v26);
          v12 = v102.__bucket_list_.__ptr_.__value_.__data_.__value_;
          value_low = v99;
          if ( (v102.__bucket_list_.__ptr_.__value_.__data_.__value_
              & (v102.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
          {
            if ( v99 >= v102.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              value_low = v99 % v102.__bucket_list_.__ptr_.__value_.__data_.__value_;
          }
          else
          {
            value_low = (v102.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1) & v99;
          }
          goto LABEL_44;
        }
      }
      if ( v20 > (float)(v21 * v22) )
        goto LABEL_33;
LABEL_44:
      v27 = v102.__bucket_list_.__ptr_.__value_;
      v28 = v102.__bucket_list_.__ptr_.__value_[value_low];
      if ( v28 )
      {
        v18->__next_ = v28->__next_;
        goto LABEL_75;
      }
      v18->__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v102.__p1_.__value_;
      v102.__p1_.__value_.__next_ = v18;
      v27[value_low] = &v102.__p1_.__value_;
      if ( v18->__next_ )
      {
        v29 = (unsigned __int64)v18->__next_[1].__next_;
        if ( (v12 & (v12 - 1)) != 0 )
        {
          if ( v29 >= v12 )
            v29 %= v12;
        }
        else
        {
          v29 &= v12 - 1;
        }
        v28 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)&v102.__bucket_list_.__ptr_.__value_[v29];
LABEL_75:
        v28->__next_ = v18;
      }
      ++v102.__p2_.__value_;
      LOBYTE(value_low) = v96.__table_.__p2_.__value_ & 1;
      if ( (v96.__table_.__p2_.__value_ & 1) == 0 )
        goto LABEL_78;
LABEL_77:
      operator delete(s2);
      goto LABEL_78;
    }
    v101 = value_low;
    value_low = LOBYTE(v96.__table_.__p2_.__value_);
    LOBYTE(value_low) = v96.__table_.__p2_.__value_ & 1;
    if ( (v96.__table_.__p2_.__value_ & 1) != 0 )
    {
      v16 = *(_QWORD *)&v96.__table_.__p3_.__value_;
      v17 = (char *)s2;
    }
    else
    {
      v16 = (unsigned __int64)LOBYTE(v96.__table_.__p2_.__value_) >> 1;
      v17 = (char *)&v96.__table_.__p2_.__value_ + 1;
    }
    while ( 1 )
    {
      v30 = (unsigned __int64)v15[1].__next_;
      if ( v30 == v11 )
        goto LABEL_58;
      if ( (v12 & v13) != 0 )
      {
        if ( v30 >= v12 )
        {
          if ( v30 % v12 != v101 )
            goto LABEL_70;
          goto LABEL_58;
        }
      }
      else
      {
        v30 &= v13;
      }
      if ( v30 != v101 )
        goto LABEL_70;
LABEL_58:
      v31 = (unsigned __int8)v15[2].__next_;
      v32 = (unsigned __int64)v31 >> 1;
      if ( (v31 & 1) != 0 )
        v32 = (unsigned __int64)v15[3].__next_;
      if ( v32 != v16 )
        goto LABEL_69;
      if ( (v31 & 1) != 0 )
        break;
      if ( !v16 )
        goto LABEL_71;
      v33 = 0;
      while ( *((_BYTE *)&v15[2].__next_ + v33 + 1) == v17[v33] )
      {
        if ( (unsigned __int64)LOBYTE(v15[2].__next_) >> 1 == ++v33 )
          goto LABEL_71;
      }
LABEL_69:
      v15 = v15->__next_;
      if ( !v15 )
      {
LABEL_70:
        v3 = i;
        value_low = v101;
        goto LABEL_25;
      }
    }
    if ( v16 )
    {
      v34 = v16;
      v35 = v16;
      v36 = v13;
      v37 = memcmp(v15[4].__next_, v17, v34);
      v13 = v36;
      v16 = v35;
      v11 = v99;
      if ( v37 )
        goto LABEL_69;
    }
LABEL_71:
    v3 = i;
    if ( (_BYTE)value_low )
      goto LABEL_77;
LABEL_78:
    if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
      operator delete(v96.__table_.__p1_.__value_.__next_);
  }
  v38 = *(__int64 **)v106.px;
  v39 = (__int64 *)*((_QWORD *)v106.px + 1);
  if ( *(__int64 **)v106.px != v39 )
  {
    v100 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer)*((_QWORD *)v106.px + 1);
    do
    {
      RBX::PackageLink::getPackageId((RBX::PackageLink *)&v104, *v38);
      RBX::ContentId::getAssetId((RBX::ContentId *)&v96, (__int64)&v104);
      v41 = (char *)&v96.__table_.__bucket_list_.__ptr_.__value_ + 1;
      if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
        v41 = (const char *)v96.__table_.__p1_.__value_.__next_;
      v42 = strtoll(v41, 0, 10);
      if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
        operator delete(v96.__table_.__p1_.__value_.__next_);
      if ( (v104.gap0 & 1) != 0 )
        operator delete(v105);
      VersionId = RBX::PackageLink::getVersionId((const RBX::PackageLink *)*v38);
      RBX::format((RBX *)&v104, "%lld , %lld", v42, VersionId);
      if ( std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
             &v103,
             (const std::string *)&v104).__node_ )
      {
        v44 = (RBX::PackageLink *)*v38;
        v45.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                        &v103,
                        (const std::string *)&v104).__node_;
        if ( !v45.__node_ )
        {
          exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
          std::logic_error::logic_error(exception, "unordered_map::at: key not found");
          *(_QWORD *)exception = (char *)&`vtable for'std::out_of_range + 16;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::out_of_range,
            (void (*)(void *))&std::out_of_range::~out_of_range);
        }
        RBX::PackageLink::setSymbolicLink(v44, (const std::string *)&v45.__node_[5]);
        goto LABEL_172;
      }
      RBX::PackageLink::getPackageId((RBX::PackageLink *)&v107, *v38);
      RBX::ContentId::getAssetId((RBX::ContentId *)&v96, (__int64)&v107);
      v46 = (char *)&v96.__table_.__bucket_list_.__ptr_.__value_ + 1;
      if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
        v46 = (const char *)v96.__table_.__p1_.__value_.__next_;
      v47 = strtoll(v46, 0, 10);
      v48 = RBX::PackageLink::getVersionId((const RBX::PackageLink *)*v38);
      RBX::createSymbolicLinkForPlace((RBX *)v109, v3, v47, v48);
      if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
        operator delete(v96.__table_.__p1_.__value_.__next_);
      v49 = (unsigned __int64)&v96;
      if ( (v107.gap0 & 1) != 0 )
        operator delete(v108);
      RBX::PackageLink::setSymbolicLink((RBX::PackageLink *)*v38, (const std::string *)v109);
      std::string::basic_string(&v96, &v104);
      std::string::basic_string(&v96.__table_.__p2_, v109);
      if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
      {
        v50 = v96.__table_.__p1_.__value_.__next_;
        v51 = v96.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
      }
      else
      {
        v51 = (unsigned __int64)LOBYTE(v96.__table_.__bucket_list_.__ptr_.__value_) >> 1;
        v50 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer)((char *)&v96.__table_.__bucket_list_.__ptr_.__value_ + 1);
      }
      v52 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v107, v50, v51);
      v53 = v52;
      v54 = v103.__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( v103.__bucket_list_.__ptr_.__value_.__data_.__value_ )
      {
        v55 = v103.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
        if ( (v103.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (v103.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          v49 = v52;
          if ( v52 >= v103.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            v49 = v52 % v103.__bucket_list_.__ptr_.__value_.__data_.__value_;
        }
        else
        {
          v49 = v52 & v55;
        }
        v56 = v103.__bucket_list_.__ptr_.__value_[v49];
        if ( v56 )
        {
          v57 = v56->__next_;
          if ( v56->__next_ )
          {
            v99 = v49;
            if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
            {
              v58 = v96.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
              v59 = v96.__table_.__p1_.__value_.__next_;
            }
            else
            {
              v58 = (unsigned __int64)LOBYTE(v96.__table_.__bucket_list_.__ptr_.__value_) >> 1;
              v59 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer)((char *)&v96.__table_.__bucket_list_.__ptr_.__value_ + 1);
            }
            v101 = v103.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
            while ( 1 )
            {
              v60 = (unsigned __int64)v57[1].__next_;
              if ( v60 != v53 )
              {
                if ( (v54 & v55) == 0 )
                {
                  v60 &= v55;
LABEL_122:
                  if ( v60 != v99 )
                    goto LABEL_135;
                  goto LABEL_123;
                }
                if ( v60 < v54 )
                  goto LABEL_122;
                if ( v60 % v54 != v99 )
                  goto LABEL_135;
              }
LABEL_123:
              v61 = (unsigned __int8)v57[2].__next_;
              v62 = (unsigned __int64)v61 >> 1;
              if ( (v61 & 1) != 0 )
                v62 = (unsigned __int64)v57[3].__next_;
              if ( v62 == v58 )
              {
                if ( (v61 & 1) != 0 )
                {
                  if ( !v58 )
                    goto LABEL_166;
                  v64 = memcmp(v57[4].__next_, v59, v58);
                  v55 = v101;
                  if ( !v64 )
                    goto LABEL_166;
                }
                else
                {
                  if ( !v58 )
                    goto LABEL_166;
                  v63 = 0;
                  while ( *((_BYTE *)&v57[2].__next_ + v63 + 1) == *((_BYTE *)&v59->__next_ + v63) )
                  {
                    if ( (unsigned __int64)LOBYTE(v57[2].__next_) >> 1 == ++v63 )
                      goto LABEL_166;
                  }
                }
              }
              v57 = v57->__next_;
              if ( !v57 )
              {
LABEL_135:
                v49 = v99;
                break;
              }
            }
          }
        }
      }
      v65 = (char *)operator new(0x40u);
      *((_QWORD *)v65 + 4) = v96.__table_.__p1_.__value_.__next_;
      *((_OWORD *)v65 + 1) = v96.__table_.__bucket_list_;
      memset(&v96, 0, 24);
      *((_QWORD *)v65 + 7) = s2;
      *(_OWORD *)(v65 + 40) = *(_OWORD *)&v96.__table_.__p2_.__value_;
      *(_OWORD *)&v96.__table_.__p2_.__value_ = 0;
      s2 = 0;
      *((_QWORD *)v65 + 1) = v53;
      *(_QWORD *)v65 = 0;
      v66 = v103.__p2_.__value_ + 1;
      if ( (signed __int64)(v103.__p2_.__value_ + 1) < 0 )
        v67 = (float)(int)((v66 >> 1) | v66 & 1) + (float)(int)((v66 >> 1) | v66 & 1);
      else
        v67 = (float)(int)v66;
      if ( (v54 & 0x8000000000000000LL) != 0LL )
      {
        v68 = (float)(int)((v54 >> 1) | v54 & 1) + (float)(int)((v54 >> 1) | v54 & 1);
        v69 = v103.__p3_.__value_;
      }
      else
      {
        v68 = (float)(int)v54;
        v69 = v103.__p3_.__value_;
        if ( !v54 )
          goto LABEL_145;
      }
      if ( v67 <= (float)(v68 * v69) )
      {
        v53 = v49;
        goto LABEL_156;
      }
LABEL_145:
      v99 = (unsigned __int64)(v65 + 16);
      v70 = v54 < 3 || (v54 & (v54 - 1)) != 0;
      v71 = (2 * v54) | v70;
      v72 = ceilf(v67 / v69);
      v73 = (unsigned int)(int)v72;
      if ( v72 >= 9.223372e18 )
        v73 = (unsigned int)(int)(float)(v72 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v71 >= v73 )
        v73 = v71;
      std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::rehash(
        &v103,
        v73);
      v54 = v103.__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( (v103.__bucket_list_.__ptr_.__value_.__data_.__value_
          & (v103.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
      {
        if ( v53 >= v103.__bucket_list_.__ptr_.__value_.__data_.__value_ )
          v53 %= v103.__bucket_list_.__ptr_.__value_.__data_.__value_;
      }
      else
      {
        v53 &= v103.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
      }
LABEL_156:
      v74 = v103.__bucket_list_.__ptr_.__value_;
      v75 = v103.__bucket_list_.__ptr_.__value_[v53];
      if ( v75 )
      {
        *(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *)v65 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>)v75->__next_;
      }
      else
      {
        *(_QWORD *)v65 = v103.__p1_.__value_.__next_;
        v103.__p1_.__value_.__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer)v65;
        v74[v53] = &v103.__p1_.__value_;
        if ( !*(_QWORD *)v65 )
          goto LABEL_165;
        v76 = *(_QWORD *)(*(_QWORD *)v65 + 8LL);
        if ( (v54 & (v54 - 1)) != 0 )
        {
          if ( v76 >= v54 )
            v76 %= v54;
        }
        else
        {
          v76 &= v54 - 1;
        }
        v75 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *)&v103.__bucket_list_.__ptr_.__value_[v76];
      }
      v75->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer)v65;
LABEL_165:
      ++v103.__p2_.__value_;
LABEL_166:
      if ( (v96.__table_.__p2_.__value_ & 1) != 0 )
        operator delete(s2);
      v3 = i;
      v39 = (__int64 *)v100;
      if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
        operator delete(v96.__table_.__p1_.__value_.__next_);
      if ( (v109[0] & 1) != 0 )
        operator delete(v110);
LABEL_172:
      RBX::PackageLink::getSymbolicLink((RBX::PackageLink *)&v96, *v38);
      v77.__node_ = std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::find<std::string>(
                      &v102,
                      (const std::string *)&v96).__node_;
      if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
        operator delete(v96.__table_.__p1_.__value_.__next_);
      if ( !v77.__node_ )
        goto LABEL_206;
      RBX::PackageLink::getSymbolicLink((RBX::PackageLink *)&v96, *v38);
      v78.__node_ = std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::find<std::string>(
                      &v102,
                      (const std::string *)&v96).__node_;
      if ( v78.__node_ )
      {
        node = v78.__node_;
        v80 = v102.__bucket_list_.__ptr_.__value_.__data_.__value_;
        v81 = (unsigned __int64)v78.__node_[1].__next_;
        v82 = v102.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
        if ( (v102.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (v102.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          if ( v81 >= v102.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            v81 %= v102.__bucket_list_.__ptr_.__value_.__data_.__value_;
        }
        else
        {
          v81 &= v82;
        }
        v83 = v102.__bucket_list_.__ptr_.__value_[v81];
        do
        {
          v84 = (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)v83;
          v83 = v83->__next_;
        }
        while ( v83 != node );
        if ( v84 != (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)&v102.__p1_ )
        {
          v85 = v84->__bucket_list_.__ptr_.__value_.__data_.__value_;
          if ( (v102.__bucket_list_.__ptr_.__value_.__data_.__value_ & v82) != 0 )
          {
            if ( v85 >= v102.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              v85 %= v102.__bucket_list_.__ptr_.__value_.__data_.__value_;
            if ( v85 == v81 )
            {
LABEL_195:
              v87 = node->__next_;
              if ( node->__next_ )
              {
                v40 = (unsigned __int64)v87[1].__next_;
                if ( (v80 & v82) != 0 )
                {
                  if ( v40 >= v80 )
                    v40 %= v80;
                  if ( v40 != v81 )
                  {
LABEL_200:
                    v102.__bucket_list_.__ptr_.__value_[v40] = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)v84;
                    v87 = node->__next_;
                  }
                }
                else
                {
                  v40 &= v82;
                  if ( v40 != v81 )
                    goto LABEL_200;
                }
              }
              v84->__bucket_list_.__ptr_.__value_ = &v87->__next_;
              node->__next_ = 0;
              --v102.__p2_.__value_;
              if ( ((__int64)node[2].__next_ & 1) != 0 )
                operator delete(node[4].__next_);
              operator delete(node);
              goto LABEL_204;
            }
          }
          else if ( (v82 & v85) == v81 )
          {
            goto LABEL_195;
          }
        }
        if ( node->__next_ )
        {
          v86 = (unsigned __int64)node->__next_[1].__next_;
          if ( (v102.__bucket_list_.__ptr_.__value_.__data_.__value_ & v82) != 0 )
          {
            if ( v86 >= v102.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              v86 %= v102.__bucket_list_.__ptr_.__value_.__data_.__value_;
            if ( v86 == v81 )
              goto LABEL_195;
          }
          else if ( (v82 & v86) == v81 )
          {
            goto LABEL_195;
          }
        }
        v102.__bucket_list_.__ptr_.__value_[v81] = 0;
        goto LABEL_195;
      }
LABEL_204:
      if ( ((__int64)v96.__table_.__bucket_list_.__ptr_.__value_ & 1) != 0 )
        operator delete(v96.__table_.__p1_.__value_.__next_);
LABEL_206:
      if ( (v104.gap0 & 1) != 0 )
        operator delete(v105);
      v38 += 2;
    }
    while ( v38 != v39 );
  }
  v88 = v102.__p1_.__value_.__next_;
  if ( v102.__p1_.__value_.__next_ )
  {
    do
    {
      RBX::deleteSymbolicLinkForPlace(v3, (const std::string *)&v88[2]);
      v88 = v88->__next_;
    }
    while ( v88 );
    v88 = v102.__p1_.__value_.__next_;
  }
  if ( v88 )
  {
    do
    {
      v89 = v88->__next_;
      if ( ((__int64)v88[2].__next_ & 1) != 0 )
        operator delete(v88[4].__next_);
      operator delete(v88);
      v88 = v89;
    }
    while ( v89 );
  }
  v90 = v102.__bucket_list_.__ptr_.__value_;
  v102.__bucket_list_.__ptr_.__value_ = 0;
  if ( v90 )
    operator delete(v90);
  pi = v106.pn.pi_;
  if ( v106.pn.pi_ )
  {
    if ( !_InterlockedSub(&v106.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v92 = v103.__p1_.__value_.__next_;
  if ( v103.__p1_.__value_.__next_ )
  {
    do
    {
      v93 = v92->__next_;
      if ( ((__int64)v92[5].__next_ & 1) != 0 )
        operator delete(v92[7].__next_);
      if ( ((__int64)v92[2].__next_ & 1) != 0 )
        operator delete(v92[4].__next_);
      operator delete(v92);
      v92 = v93;
    }
    while ( v93 );
  }
  v94 = v103.__bucket_list_.__ptr_.__value_;
  v103.__bucket_list_.__ptr_.__value_ = 0;
  if ( v94 )
    operator delete(v94);
}


// Address: 0x1b15c50 | Name: _GLOBAL__sub_I_PackageLinkManagement.cpp
void __cdecl GLOBAL__sub_I_PackageLinkManagement_cpp()
{
  qword_2A81280 = (__int64)boost::system::generic_category();
  qword_2A81288 = (__int64)boost::system::generic_category();
  qword_2A81290 = (__int64)boost::system::system_category();
  stru_2A81298.value = 0;
  stru_2A81298.name = "DebugPackageHashing";
  dword_2A812A8 = FLog::RegisterFlag("DebugPackageHashing", &stru_2A81298, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A812B0 = 0;
  qword_2A812C0 = 0;
  LOBYTE(xmmword_2A812B0) = 14;
  *(_QWORD *)((char *)&xmmword_2A812B0 + 1) = 0x64497465737361LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A812B0, &dso_handle);
  BYTE1(qword_2A812D8) = 101;
  WORD1(qword_2A812D8) = 114;
  HIDWORD(qword_2A812D8) = 0;
  strcpy((char *)&xmmword_2A812C8, "$assetVersionNum");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A812C8, &dso_handle);
  xmmword_2A812E0 = 0;
  qword_2A812F0 = 0;
  xmmword_2A812E0 = 8;
  strcpy((char *)&xmmword_2A812E0 + 1, "data");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A812E0, &dso_handle);
  xmmword_2A81300 = 0;
  byte_2A812F8 = 12;
  strcpy((char *)&dword_2A812F9, "errors");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A812F8, &dso_handle);
  xmmword_2A81310 = 0;
  qword_2A81320 = 0;
  xmmword_2A81310 = 4;
  strcpy((char *)&xmmword_2A81310 + 1, "id");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A81310, &dso_handle);
  xmmword_2A81328 = 0;
  qword_2A81338 = 0;
  LOBYTE(xmmword_2A81328) = 14;
  *(_QWORD *)((char *)&xmmword_2A81328 + 1) = 0x6567617373656DLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A81328, &dso_handle);
  qword_2A81350 = 0;
  byte_2A81340 = 28;
  strcpy((char *)&qword_2A81341, "nextPageCursor");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A81340, &dso_handle);
}


