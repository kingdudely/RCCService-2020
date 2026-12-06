// Address: 0x1283a50 | Name: _ZN3RBX11HttpOptions9addHeaderERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::HttpOptions::addHeader(RBX::HttpOptions *this, const std::string *key, const std::string *value)
{
  int v3; // ebx
  char *v4; // rax
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9

  v3 = (int)value;
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &this->headers.table_,
                 key);
  std::string::operator=((soap *)(v4 + 24), v3, v5, v6, v7, v8);
}


// Address: 0x1283a70 | Name: _ZN3RBX11HttpOptions11setExternalEb
void __fastcall RBX::HttpOptions::setExternal(RBX::HttpOptions *this, bool value)
{
  this->external = value;
}


// Address: 0x1283a80 | Name: _ZN3RBX11HttpOptions14setCachePolicyENS_9HttpCache6PolicyE
void __fastcall RBX::HttpOptions::setCachePolicy(RBX::HttpOptions *this, RBX::HttpCache::Policy newPolicy)
{
  this->cachePolicy = newPolicy;
}


// Address: 0x1283a90 | Name: _ZN3RBX11HttpOptions17setHttRequestTypeENS_15HttpRequestTypeE
void __fastcall RBX::HttpOptions::setHttRequestType(RBX::HttpOptions *this, RBX::HttpRequestType requestType)
{
  this->httpRequestType = requestType;
}


// Address: 0x1283aa0 | Name: _ZN3RBX12HttpPostDataC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_b
void __fastcall RBX::HttpPostData::HttpPostData(
        RBX::HttpPostData *this,
        const std::string *bodyData,
        const std::string *contentType,
        bool compress)
{
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF

  boost::make_shared<std::istringstream,std::string const&>(&v6, bodyData);
  *(_OWORD *)this = v6;
  std::string::basic_string((char *)this + 16, contentType);
  *((_BYTE *)this + 40) = compress;
}


// Address: 0x1283b20 | Name: _ZN3RBX12HttpPostDataC2ERKN5boost10shared_ptrINSt3__113basic_istreamIcNS3_11char_traitsIcEEEEEERKNS3_12basic_stringIcS6_NS3_9allocatorIcEEEEb
void __fastcall RBX::HttpPostData::HttpPostData(
        RBX::HttpPostData *this,
        const boost::shared_ptr<std::istream > *bodyData,
        const std::string *contentType,
        bool compress)
{
  boost::detail::sp_counted_base *pi; // rax

  *(_QWORD *)this = bodyData->px;
  pi = bodyData->pn.pi_;
  *((_QWORD *)this + 1) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  std::string::basic_string((char *)this + 16, contentType);
  *((_BYTE *)this + 40) = compress;
}


// Address: 0x1283ba0 | Name: _ZN3RBX9HttpAsync3getERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_11HttpOptionsE
__int64 __fastcall RBX::HttpAsync::get(__int64 a1, const std::string *url, const RBX::HttpOptions *options)
{
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = 0;
  ptr = 0;
  LOBYTE(v4) = 6;
  *(_DWORD *)((char *)&v4 + 1) = 5522759;
  RBX::HttpAsync::request((const std::string *)&v4, url, 0, options);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1283c10 | Name: _ZN3RBX9HttpAsync7requestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_PKNS_12HttpPostDataERKNS_11HttpOptionsE
boost::detail::function::vtable_base **__fastcall RBX::HttpAsync::request(
        boost::detail::function::vtable_base **a1,
        const std::string *method,
        const std::string *url,
        const RBX::HttpPostData *postData,
        const RBX::HttpOptions *options)
{
  boost::detail::sp_if_not_array<boost::promise<std::string > >::type v7; // rax
  volatile signed __int32 *v8; // rbx
  void (__fastcall *v9)(boost::promise<std::string > **, boost::promise<std::string > **, __int64); // rax
  volatile signed __int32 *obj_ptr; // rax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  RBX::HttpAsync::HttpResponseCallback v15; // [rsp+0h] [rbp-78h] BYREF
  boost::promise<std::string > *v16; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-50h]
  boost::promise<std::string > *v18; // [rsp+38h] [rbp-40h]
  volatile signed __int32 *v19; // [rsp+40h] [rbp-38h]

  v7 = boost::make_shared<boost::promise<std::string>>();
  v8 = v19;
  if ( v19 )
  {
    _InterlockedAdd(v19 + 2, 1u);
    _InterlockedAdd(v19 + 2, 1u);
    v15.functor.bound_memfunc_ptr.obj_ptr = 0;
    _InterlockedAdd(v19 + 2, 1u);
    _InterlockedAdd(v19 + 2, 1u);
    _InterlockedAdd(v19 + 2, 1u);
    _InterlockedAdd(v19 + 2, 1u);
    v16 = v18;
    v17 = v19;
    _InterlockedAdd(v19 + 2, 1u);
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        method,
        v7.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        method,
        v7.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        method,
        v7.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
    v15.functor.bound_memfunc_ptr.obj_ptr = &off_28A5580;
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        method,
        v7.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        method,
        v7.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  else
  {
    v16 = v18;
    v17 = 0;
    v15.functor.bound_memfunc_ptr.obj_ptr = &off_28A5580;
  }
  RBX::HttpAsync::requestWithCallback(method, url, postData, v15, (const RBX::HttpOptions *)(&v15.functor.data + 16));
  if ( v15.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&v15.functor.data + 16) & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::promise<std::string > **, boost::promise<std::string > **, __int64))((unsigned __int64)v15.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v16, &v16, 2);
    }
    v15.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  boost::promise<std::string>::get_future(
    (boost::shared_ptr<boost::detail::shared_state<std::string > >::element_type **)&v15,
    v18);
  *a1 = v15.vtable;
  obj_ptr = (volatile signed __int32 *)v15.functor.obj_ptr;
  a1[1] = (boost::detail::function::vtable_base *)v15.functor.obj_ptr;
  if ( obj_ptr )
  {
    _InterlockedAdd(obj_ptr + 2, 1u);
    v11 = (volatile signed __int32 *)v15.functor.obj_ptr;
    *(_OWORD *)&v15.vtable = 0;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
  else
  {
    *(_OWORD *)&v15.vtable = 0;
  }
  v12 = (volatile signed __int32 *)v15.functor.obj_ptr;
  if ( v15.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v15.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = v19;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  return a1;
}


// Address: 0x1283f80 | Name: _ZN3RBX9HttpAsync15getWithCallbackERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvPS7_PSt9exceptionEEERKNS_11HttpOptionsE
void __fastcall RBX::HttpAsync::getWithCallback(
        const std::string *url,
        const RBX::HttpOptions *options,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rcx
  void (__fastcall *v7)(__int128 *, __int128 *, __int64); // rax
  RBX::HttpAsync::HttpResponseCallback v8; // [rsp+0h] [rbp-48h] BYREF
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  memset(&v8, 0, sizeof(v8));
  LOBYTE(v8.vtable) = 6;
  *(_DWORD *)((char *)&v8.vtable + 1) = 5522759;
  v6 = *(_QWORD *)&options->headers.table_.current_;
  if ( *(_QWORD *)&options->headers.table_.current_ )
  {
    v8.functor.bound_memfunc_ptr.obj_ptr = *(void **)&options->headers.table_.current_;
    if ( (v6 & 1) != 0 )
    {
      v10 = *(_QWORD *)&options->headers.table_.mlf_;
      v9 = *(_OWORD *)&options->headers.table_.bucket_count_;
    }
    else
    {
      (*(void (__fastcall **)(size_t *, __int128 *, _QWORD, unsigned __int64, __int64, __int64, boost::detail::function::vtable_base *, void *, _QWORD, void *))(v6 & 0xFFFFFFFFFFFFFFFELL))(
        &options->headers.table_.bucket_count_,
        &v9,
        0,
        v6 & 0xFFFFFFFFFFFFFFFELL,
        a5,
        a6,
        v8.vtable,
        v8.functor.obj_ptr,
        *((_QWORD *)&v8.functor.data + 1),
        v8.functor.bound_memfunc_ptr.obj_ptr);
    }
  }
  RBX::HttpAsync::requestWithCallback(
    (const std::string *)&v8,
    url,
    0,
    v8,
    (const RBX::HttpOptions *)(&v8.functor.data + 16));
  if ( v8.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&v8.functor.data + 16) & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v8.functor.bound_memfunc_ptr.obj_ptr
                                                                  & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v9, &v9, 2);
    }
    v8.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  if ( ((__int64)v8.vtable & 1) != 0 )
    operator delete(*((void **)&v8.functor.data + 1));
}


// Address: 0x12840c0 | Name: _ZN3RBX9HttpAsync19requestWithCallbackERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_PKNS_12HttpPostDataEN5boost8functionIFvPS7_PSt9exceptionEEERKNS_11HttpOptionsE
void __fastcall RBX::HttpAsync::requestWithCallback(
        const std::string *method,
        const std::string *url,
        const RBX::HttpPostData *postData,
        const RBX::HttpOptions *options,
        __int64 a5)
{
  boost::unordered::detail::false_type v8; // dl
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rax
  volatile signed __int32 *v13; // r15
  bool v14; // bp
  bool v15; // bl
  __int64 v16; // rax
  boost::shared_ptr<std::istream > v17; // rdx
  void (__fastcall *v18)(bool *, bool *, __int64); // rax
  volatile signed __int32 *obj_ptr; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::function<void (std::string *,std::exception *)> v23; // [rsp-10h] [rbp-118h] BYREF
  bool compressBodyData[8]; // [rsp+10h] [rbp-F8h] BYREF
  bool trustedRequest[16]; // [rsp+18h] [rbp-F0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-E0h]
  __int128 bodyData; // [rsp+30h] [rbp-D8h] BYREF
  void *ptr; // [rsp+40h] [rbp-C8h]
  _DWORD v29[6]; // [rsp+50h] [rbp-B8h] BYREF
  char v30; // [rsp+68h] [rbp-A0h]
  void *v31; // [rsp+78h] [rbp-90h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v32; // [rsp+88h] [rbp-80h] BYREF
  char v33; // [rsp+B8h] [rbp-50h]
  void *v34; // [rsp+C8h] [rbp-40h]

  RBX::Http::Http((RBX::Http *)v29, url, *(RBX::HttpRequestType *)(a5 + 52));
  if ( (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)a5 != &v32 )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
      &v32,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)a5,
      v8);
  v29[0] = *(_DWORD *)(a5 + 48);
  if ( postData )
  {
    v12 = *(_QWORD *)postData;
    v13 = (volatile signed __int32 *)*((_QWORD *)postData + 1);
    v14 = v13 == 0;
    if ( v13 )
    {
      _InterlockedAdd(v13 + 2, 1u);
      *((_QWORD *)&v23.functor.data + 1) = v12;
      v23.functor.bound_memfunc_ptr.obj_ptr = (void *)v13;
      _InterlockedAdd(v13 + 2, 1u);
    }
    else
    {
      *(_OWORD *)(&v23.functor.data + 8) = v12;
    }
    std::string::basic_string(&bodyData, (char *)postData + 16);
    v15 = *((_BYTE *)postData + 40) != 0;
  }
  else
  {
    *(_OWORD *)(&v23.functor.data + 8) = 0;
    bodyData = 0;
    ptr = 0;
    v14 = 1;
    v13 = 0;
    v15 = 0;
  }
  *(_QWORD *)compressBodyData = 0;
  v16 = *(_QWORD *)&options->headers.table_.current_;
  if ( *(_QWORD *)&options->headers.table_.current_ )
  {
    *(_QWORD *)compressBodyData = *(_QWORD *)&options->headers.table_.current_;
    if ( (v16 & 1) != 0 )
    {
      v26 = *(_QWORD *)&options->headers.table_.mlf_;
      *(_OWORD *)trustedRequest = *(_OWORD *)&options->headers.table_.bucket_count_;
    }
    else
    {
      (*(void (__fastcall **)(size_t *, bool *, _QWORD, __int64, __int64, __int64, _QWORD, void *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(
        &options->headers.table_.bucket_count_,
        trustedRequest,
        0,
        v9,
        v10,
        v11,
        *((_QWORD *)&v23.functor.data + 1),
        v23.functor.bound_memfunc_ptr.obj_ptr,
        *(_QWORD *)compressBodyData);
    }
  }
  v17.px = &v23.functor.data + 8;
  v17.pn.pi_ = (boost::detail::sp_counted_base *)&bodyData;
  v23.functor.obj_ptr = 0;
  v23.vtable = (boost::detail::function::vtable_base *)*(unsigned __int8 *)(a5 + 56);
  RBX::Http::request(
    (RBX::Http *)v29,
    method,
    v17,
    (const std::string *)v15,
    (bool)compressBodyData,
    v23,
    compressBodyData[0],
    trustedRequest[0]);
  if ( *(_QWORD *)compressBodyData )
  {
    if ( !compressBodyData[0] )
    {
      v18 = *(void (__fastcall **)(bool *, bool *, __int64))(*(_QWORD *)compressBodyData & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(trustedRequest, trustedRequest, 2);
    }
    *(_QWORD *)compressBodyData = 0;
  }
  if ( (bodyData & 1) != 0 )
    operator delete(ptr);
  obj_ptr = (volatile signed __int32 *)v23.functor.bound_memfunc_ptr.obj_ptr;
  if ( v23.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v23.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
  }
  if ( !v14 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
  if ( (v33 & 1) != 0 )
    operator delete(v34);
  buckets = v32.buckets_;
  if ( v32.buckets_ )
  {
    if ( v32.size_ )
    {
      bucket_count = v32.bucket_count_;
      next = v32.buckets_[v32.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v32.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v32.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v32.max_load_ = 0;
  }
  if ( (v30 & 1) != 0 )
    operator delete(v31);
}


// Address: 0x12844d0 | Name: _ZN3RBX9HttpAsync4postERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_12HttpPostDataERKNS_11HttpOptionsE
boost::detail::function::vtable_base **__fastcall RBX::HttpAsync::post(
        boost::detail::function::vtable_base **a1,
        const std::string *url,
        const RBX::HttpPostData *postData,
        const RBX::HttpOptions *options)
{
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  LOBYTE(v5) = 8;
  *(_DWORD *)((char *)&v5 + 1) = 1414745936;
  BYTE5(v5) = 0;
  RBX::HttpAsync::request(a1, (const std::string *)&v5, url, postData, options);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1284550 | Name: _ZN3RBX9HttpAsync16postWithCallbackERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_12HttpPostDataEN5boost8functionIFvPS7_PSt9exceptionEEERKNS_11HttpOptionsE
void __fastcall RBX::HttpAsync::postWithCallback(
        const std::string *url,
        const RBX::HttpPostData *postData,
        const RBX::HttpOptions *options,
        __int64 a4)
{
  __int64 v5; // rcx
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  RBX::HttpAsync::HttpResponseCallback v7; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v8[56]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v7, 0, 24);
  LOBYTE(v7.vtable) = 8;
  strcpy((char *)&v7.vtable + 1, "POST");
  *(_QWORD *)v8 = 0;
  v5 = *(_QWORD *)&options->headers.table_.current_;
  if ( *(_QWORD *)&options->headers.table_.current_ )
  {
    *(_QWORD *)v8 = *(_QWORD *)&options->headers.table_.current_;
    if ( (v5 & 1) != 0 )
    {
      *(_QWORD *)&v8[24] = *(_QWORD *)&options->headers.table_.mlf_;
      *(_OWORD *)&v8[8] = *(_OWORD *)&options->headers.table_.bucket_count_;
    }
    else
    {
      (*(void (__fastcall **)(size_t *, _BYTE *, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(
        &options->headers.table_.bucket_count_,
        &v8[8],
        0);
    }
  }
  RBX::HttpAsync::requestWithCallback((const std::string *)&v7, url, postData, (const RBX::HttpOptions *)v8, a4);
  if ( *(_QWORD *)v8 )
  {
    if ( (v8[0] & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v8 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&v8[8], &v8[8], 2);
    }
    *(_QWORD *)v8 = 0;
  }
  if ( ((__int64)v7.vtable & 1) != 0 )
    operator delete(*((void **)&v7.functor.data + 1));
}


// Address: 0x12846a0 | Name: _ZN3RBX9HttpAsync7requestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RKNS_12HttpPostDataERKNS_11HttpOptionsE
boost::detail::function::vtable_base **__fastcall RBX::HttpAsync::request(
        boost::detail::function::vtable_base **a1,
        const std::string *method,
        const std::string *url,
        const RBX::HttpPostData *postData,
        const RBX::HttpOptions *options)
{
  RBX::HttpAsync::request(a1, method, url, postData, options);
  return a1;
}


// Address: 0x1284dc0 | Name: _GLOBAL__sub_I_HttpAsync.cpp
void __cdecl GLOBAL__sub_I_HttpAsync_cpp()
{
  qword_2A13248 = (__int64)boost::system::generic_category();
  qword_2A13250 = (__int64)boost::system::generic_category();
  qword_2A13258 = (__int64)boost::system::system_category();
}


