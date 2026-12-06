// Address: 0x1c3bc20 | Name: _ZN3RBX10Reflection8EnumDescINS_13HttpErrorCodeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "HttpError");
  *(_QWORD *)this = &off_29701B8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29701F0, 12);
}


// Address: 0x1c3bc70 | Name: _ZN3RBX10Reflection8EnumDescINS_15HttpCachePolicyEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "HttpCachePolicy");
  *(_QWORD *)this = &off_29705A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29702B0, 5);
}


// Address: 0x1c3bcc0 | Name: _ZN3RBX10Reflection7Variant7convertINS_15HttpCachePolicyEEERT_v
RBX::HttpCachePolicy *__fastcall RBX::Reflection::Variant::convert<RBX::HttpCachePolicy>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::HttpCachePolicy>(this);
}


// Address: 0x1c3bcf0 | Name: _ZN3RBX18HttpRequestWrapper5startENS_3Lua15WeakFunctionRefE
void __fastcall RBX::HttpRequestWrapper::start(RBX::HttpRequestWrapper *this, RBX::Lua::WeakFunctionRef *a2)
{
  RBX::HttpRequest *px; // r14
  int (**v3)(void); // r13
  int (**v4)(void); // rbx
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v5; // rax
  volatile signed __int32 *v6; // rbx
  int (**v7)(void); // [rsp+0h] [rbp-88h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-80h]
  int (**v9)(void); // [rsp+10h] [rbp-78h] BYREF
  volatile signed __int32 *v10; // [rsp+18h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v12; // [rsp+58h] [rbp-30h]

  v12 = __readfsqword(0x28u);
  boost::make_shared<RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef&>(&v9, a2);
  RBX::shared_from<RBX::HttpRequestWrapper>(this);
  px = (RBX::HttpRequest *)this->httpRequest.px;
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  v3 = v9;
  v4 = (int (**)(void))v10;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  cb.__f_ = 0;
  v5 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0x28u);
  v5->_vptr$__base = (int (**)(void))&off_2970468;
  v5[1]._vptr$__base = v7;
  v5[2]._vptr$__base = (int (**)(void))v8;
  v5[3]._vptr$__base = v3;
  v5[4]._vptr$__base = v4;
  cb.__f_ = v5;
  RBX::HttpRequest::send(px, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v8 + 16LL))();
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
    }
  }
  v6 = v10;
  if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1c3bf30 | Name: _ZN3RBX15StringConverterINS_15HttpCachePolicyEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::HttpCachePolicy>::convertToValue(
        const std::string *text,
        RBX::HttpCachePolicy *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1c3bf70 | Name: _ZN3RBX18HttpRequestWrapperC2EN5boost10shared_ptrINS_11HttpRequestEEENS1_8weak_ptrINS_9DataModelEEE
void __fastcall RBX::HttpRequestWrapper::HttpRequestWrapper(
        RBX::HttpRequestWrapper *this,
        boost::shared_ptr<RBX::HttpRequest> httpRequest,
        boost::weak_ptr<RBX::DataModel> weakDM)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v4; // rax
  boost::detail::sp_counted_base *v5; // rax
  char v6; // [rsp+0h] [rbp-38h] BYREF
  __int64 v7; // [rsp+1h] [rbp-37h]
  _BYTE v8[7]; // [rsp+9h] [rbp-2Fh]
  void *ptr; // [rsp+10h] [rbp-28h]

  pi = httpRequest.pn.pi_;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2970708;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2970310;
  this->httpRequest.px = *(boost::shared_ptr<RBX::HttpRequest>::element_type **)httpRequest.px;
  v4 = (boost::detail::sp_counted_base *)*((_QWORD *)httpRequest.px + 1);
  this->httpRequest.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  this->weakDM.px = pi->_vptr$sp_counted_base;
  v5 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  this->weakDM.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->weak_count_, 1u);
  *(_DWORD *)&v8[3] = 0;
  ptr = 0;
  v6 = 22;
  v7 = 0x7571655270747448LL;
  *(_DWORD *)v8 = (_DWORD)&unk_747365;
  (*((void (__fastcall **)(RBX::HttpRequestWrapper *, char *))this->_vptr$EventSource + 14))(this, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c3c0c0 | Name: _ZN3RBX18HttpRequestWrapperD2Ev
void __fastcall RBX::HttpRequestWrapper::~HttpRequestWrapper(RBX::HttpRequestWrapper *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rbx

  this->_vptr$EventSource = (int (**)(void))off_2970310;
  pi = this->weakDM.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v3 = this->httpRequest.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1c3c140 | Name: _ZN3RBX18HttpRequestWrapperD0Ev
void __fastcall RBX::HttpRequestWrapper::~HttpRequestWrapper(RBX::HttpRequestWrapper *this)
{
  RBX::HttpRequestWrapper::~HttpRequestWrapper(this);
  operator delete(this);
}


// Address: 0x1c3c160 | Name: _Z22Class_getDescriptorPtrPN3RBX18HttpRequestWrapperE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::HttpRequestWrapper *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A93740;
  if ( !qword_2A93740 )
  {
    if ( !(_BYTE)byte_2A93A80 )
    {
      if ( __cxa_guard_acquire(&byte_2A93A80) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A93748,
          v2,
          (const char *)&stru_456A13.weak_this_.pn.pi_ + 7,
          0,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::HttpRequestWrapper,false>::~ClassRegistrar,
          &unk_2A93748,
          &dso_handle);
        __cxa_guard_release(&byte_2A93A80);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A93748;
    qword_2A93740 = (RBX::Reflection::ClassDescriptor *)&unk_2A93748;
  }
  return result;
}


// Address: 0x1c3c250 | Name: _Z16Class_getNamePtrPN3RBX18HttpRequestWrapperE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HttpRequestWrapper *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A93A88;
  if ( !qword_2A93A88 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A93A88 = result;
  }
  return result;
}


// Address: 0x1c3c280 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13HttpErrorCodeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::HttpErrorCode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton();
}


// Address: 0x1c3c290 | Name: j__ZN3RBX10Reflection8EnumDescINS_13HttpErrorCodeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_13HttpErrorCodeEE9singletonEv();
}


// Address: 0x1c3c2a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_15HttpCachePolicyEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::HttpCachePolicy>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton();
}


// Address: 0x1c3c2b0 | Name: j__ZN3RBX10Reflection8EnumDescINS_15HttpCachePolicyEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_15HttpCachePolicyEE9singletonEv();
}


// Address: 0x1c3c5a0 | Name: _ZZN3RBX18HttpRequestWrapper5startENS_3Lua15WeakFunctionRefEENK3$_0clENS_13HttpErrorCodeERNS_12HttpResponseE
void __fastcall RBX::HttpRequestWrapper::start(RBX::Lua::WeakFunctionRef)::$_0::operator()(
        const const struct __cppobj {boost::shared_ptr<RBX::HttpRequestWrapper> sharedWrapper;boost::shared_ptr<RBX::Lua::WeakFunctionRef> callbackShared;} *this,
        RBX::HttpErrorCode err,
        RBX::HttpResponse *res)
{
  RBX::HttpErrorCode v4; // r15d
  const const struct __cppobj {boost::shared_ptr<RBX::HttpRequestWrapper> sharedWrapper;boost::shared_ptr<RBX::Lua::WeakFunctionRef> callbackShared;} *v5; // r13
  bool v6; // r14
  char *v7; // rbx
  __int64 v8; // rax
  const rbx::implementation::type_holder *holder; // rax
  char *v10; // rbx
  __int64 v11; // rax
  const rbx::implementation::type_holder *v12; // rax
  char *v13; // rbx
  __int64 v14; // rax
  const rbx::implementation::type_holder *v15; // rax
  double *px; // rax
  __int64 v17; // r13
  __int64 v18; // rbp
  __int64 v19; // rbx
  const RBX::Reflection::Type *v20; // rax
  char *v21; // rbx
  __int64 v22; // rax
  const rbx::implementation::type_holder *v23; // rax
  char *v24; // rbx
  __int64 v25; // rax
  const rbx::implementation::type_holder *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rbx
  __int64 v29; // rax
  const rbx::implementation::type_holder *v30; // rax
  char *v31; // rbx
  __int64 v32; // rax
  const rbx::implementation::type_holder *v33; // rax
  char *v34; // rbx
  __int64 v35; // rax
  const rbx::implementation::type_holder *v36; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v37; // rbx
  __m128i *v38; // rax
  char *v39; // rbx
  __int64 v40; // rax
  const rbx::implementation::type_holder *v41; // rax
  char *v42; // rbx
  __int64 v43; // rax
  const rbx::implementation::type_holder *v44; // rax
  char *v45; // rbx
  __int64 v46; // rax
  const rbx::implementation::type_holder *v47; // rax
  boost::detail::sp_counted_base *pi; // rbx
  char *v49; // rbx
  __int64 v50; // rax
  const rbx::implementation::type_holder *v51; // rax
  char *v52; // rbx
  __int64 v53; // rax
  const rbx::implementation::type_holder *v54; // rax
  char *v55; // rbx
  __int64 v56; // rax
  const rbx::implementation::type_holder *v57; // rax
  boost::string_view v58; // rax
  char *v59; // rbx
  boost::detail::sp_counted_base *v60; // rbx
  volatile signed __int32 *obj_ptr; // rbx
  char *v62; // rbp
  __int64 v63; // rax
  const rbx::implementation::type_holder *v64; // rax
  boost::detail::function::vtable_base *vtable; // rbp
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbx
  const rbx::implementation::type_holder *v67; // rax
  boost::detail::function::vtable_base *v68; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v69; // rbx
  volatile signed __int32 *v70; // rbp
  void (*v71)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbp
  const rbx::implementation::type_holder *v72; // rax
  boost::shared_ptr<RBX::HttpRequestWrapper>::element_type *v73; // rcx
  volatile signed __int32 *v74; // rbp
  signed __int32 v75; // eax
  signed __int32 v76; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v77; // r12
  boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *v78; // r14
  volatile signed __int32 *v79; // r15
  boost::detail::function::vtable_base *v80; // r13
  volatile signed __int32 *v81; // rbx
  _QWORD *v82; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v83; // rdi
  void (__fastcall *v84)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v85; // rbx
  volatile signed __int32 *v86; // rbx
  RBX::DataModel::Task task; // [rsp+0h] [rbp-148h] BYREF
  char v88; // [rsp+27h] [rbp-121h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > rhs; // [rsp+28h] [rbp-120h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v90; // [rsp+38h] [rbp-110h]
  volatile signed __int32 *v91; // [rsp+40h] [rbp-108h]
  double v92; // [rsp+48h] [rbp-100h]
  double v93; // [rsp+50h] [rbp-F8h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+58h] [rbp-F0h] BYREF
  _QWORD v95[3]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v96; // [rsp+78h] [rbp-D0h]
  __int64 v97; // [rsp+80h] [rbp-C8h]
  __int64 v98; // [rsp+88h] [rbp-C0h]
  __int64 v99; // [rsp+90h] [rbp-B8h]
  double v100; // [rsp+98h] [rbp-B0h]
  RBX::Reflection::Variant k; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned __int64 v102; // [rsp+110h] [rbp-38h]

  v4 = err;
  v5 = this;
  v102 = __readfsqword(0x28u);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  v6 = err == RBX::HttpErrorCode::HttpError_OK;
  if ( err )
  {
    *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
    std::string::basic_string(k.value.data, (char *)res + 136);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    *((_WORD *)&task.functor.data + 3) = 0;
    *((_QWORD *)&task.functor.data + 1) = 0;
    LOBYTE(task.vtable) = 24;
    strcpy((char *)&task.vtable + 1, "ErrorMessage");
    v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   v90,
                   &task);
    *((_QWORD *)v7 + 3) = k._type;
    if ( &k != (RBX::Reflection::Variant *)(v7 + 24) )
    {
      v8 = *((_QWORD *)v7 + 4);
      if ( v8 )
      {
        (*(void (__fastcall **)(char *))(v8 + 16))(v7 + 40);
        *((_QWORD *)v7 + 4) = 0;
      }
      if ( k.value.holder )
      {
        k.value.holder->moveConstruct(k.value.data, v7 + 40);
        holder = k.value.holder;
        *((_QWORD *)v7 + 4) = k.value.holder;
        if ( holder )
        {
          holder->destruct(k.value.data);
          k.value.holder = 0;
        }
      }
    }
    k._type = RBX::Reflection::Type::getSingleton<void>();
    if ( k.value.holder )
    {
      k.value.holder->destruct(k.value.data);
      k.value.holder = 0;
    }
    if ( ((__int64)task.vtable & 1) != 0 )
    {
      operator delete(*((void **)&task.functor.data + 1));
      if ( k.value.holder )
        k.value.holder->destruct(k.value.data);
    }
  }
  else
  {
    *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<int>();
    *(_DWORD *)k.value.data = *((_DWORD *)res + 6);
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
    HIDWORD(task.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
    *((_QWORD *)&task.functor.data + 1) = 0;
    LOBYTE(task.vtable) = 20;
    strcpy((char *)&task.vtable + 1, "StatusCode");
    v10 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v90,
                    &task);
    *((_QWORD *)v10 + 3) = k._type;
    if ( &k != (RBX::Reflection::Variant *)(v10 + 24) )
    {
      v11 = *((_QWORD *)v10 + 4);
      if ( v11 )
      {
        (*(void (__fastcall **)(char *))(v11 + 16))(v10 + 40);
        *((_QWORD *)v10 + 4) = 0;
      }
      if ( k.value.holder )
      {
        k.value.holder->moveConstruct(k.value.data, v10 + 40);
        v12 = k.value.holder;
        *((_QWORD *)v10 + 4) = k.value.holder;
        if ( v12 )
        {
          v12->destruct(k.value.data);
          k.value.holder = 0;
        }
      }
    }
    k._type = RBX::Reflection::Type::getSingleton<void>();
    if ( k.value.holder )
    {
      k.value.holder->destruct(k.value.data);
      k.value.holder = 0;
    }
    if ( ((__int64)task.vtable & 1) != 0 )
    {
      operator delete(*((void **)&task.functor.data + 1));
      if ( k.value.holder )
        k.value.holder->destruct(k.value.data);
    }
    *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
    std::string::basic_string(k.value.data, (char *)res + 32);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    *((_QWORD *)&task.functor.data + 1) = 0;
    LOBYTE(task.vtable) = 26;
    strcpy((char *)&task.vtable + 1, "StatusMessage");
    *(&task.functor.data + 7) = 0;
    v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v90,
                    &task);
    *((_QWORD *)v13 + 3) = k._type;
    if ( &k != (RBX::Reflection::Variant *)(v13 + 24) )
    {
      v14 = *((_QWORD *)v13 + 4);
      if ( v14 )
      {
        (*(void (__fastcall **)(char *))(v14 + 16))(v13 + 40);
        *((_QWORD *)v13 + 4) = 0;
      }
      if ( k.value.holder )
      {
        k.value.holder->moveConstruct(k.value.data, v13 + 40);
        v15 = k.value.holder;
        *((_QWORD *)v13 + 4) = k.value.holder;
        if ( v15 )
        {
          v15->destruct(k.value.data);
          k.value.holder = 0;
        }
      }
    }
    k._type = RBX::Reflection::Type::getSingleton<void>();
    if ( k.value.holder )
    {
      k.value.holder->destruct(k.value.data);
      k.value.holder = 0;
    }
    if ( ((__int64)task.vtable & 1) != 0 )
    {
      operator delete(*((void **)&task.functor.data + 1));
      if ( k.value.holder )
        k.value.holder->destruct(k.value.data);
    }
    px = (double *)this->sharedWrapper.px->httpRequest.px;
    v92 = px[10];
    v93 = px[11];
    if ( stru_2A93610.value )
    {
      v88 = 1;
      v100 = px[9];
      v17 = *((_QWORD *)px + 14);
      v99 = *((_QWORD *)px + 15);
      v98 = *((_QWORD *)px + 16);
      v18 = *((_QWORD *)px + 17);
      v19 = *((_QWORD *)px + 18);
      boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
      v20 = RBX::Reflection::Type::getSingleton<double>();
      v97 = v18;
      v96 = v19;
      *(_OWORD *)&k._type = (unsigned __int64)v20;
      *(double *)k.value.data = v92 - v100;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      LOBYTE(task.vtable) = 30;
      *(_OWORD *)&task.functor.obj_ptr = 0x65756575516E496EuLL;
      *(boost::detail::function::vtable_base **)((char *)&task.vtable + 1) = (boost::detail::function::vtable_base *)0x6E6F697461727544LL;
      v21 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &rhs.px->table_,
                      &task);
      *((_QWORD *)v21 + 3) = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v21 + 24) )
      {
        v22 = *((_QWORD *)v21 + 4);
        if ( v22 )
        {
          (*(void (__fastcall **)(char *))(v22 + 16))(v21 + 40);
          *((_QWORD *)v21 + 4) = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, v21 + 40);
          v23 = k.value.holder;
          *((_QWORD *)v21 + 4) = k.value.holder;
          if ( v23 )
          {
            v23->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<double>();
      *(_QWORD *)k.value.data = v17;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      *((_QWORD *)&task.functor.data + 1) = 7369984;
      LOBYTE(task.vtable) = 36;
      *(__m128i *)((char *)&task.vtable + 1) = _mm_loadu_si128(&xmmword_42D8BF);
      v24 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &rhs.px->table_,
                      &task);
      v5 = this;
      v4 = RBX::HttpErrorCode::HttpError_OK;
      *((_QWORD *)v24 + 3) = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v24 + 24) )
      {
        v25 = *((_QWORD *)v24 + 4);
        if ( v25 )
        {
          (*(void (__fastcall **)(char *))(v25 + 16))(v24 + 40);
          *((_QWORD *)v24 + 4) = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, v24 + 40);
          v26 = k.value.holder;
          *((_QWORD *)v24 + 4) = k.value.holder;
          if ( v26 )
          {
            v26->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<double>();
      *(_QWORD *)k.value.data = v99;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      LOBYTE(task.vtable) = 30;
      *(_OWORD *)&task.functor.obj_ptr = 0x7463656E6E6F436EuLL;
      *(boost::detail::function::vtable_base **)((char *)&task.vtable + 1) = (boost::detail::function::vtable_base *)0x6E6F697461727544LL;
      v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
              &rhs.px->table_,
              &task);
      v6 = v88;
      v28 = v27;
      v27[3] = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v27 + 3) )
      {
        v29 = v27[4];
        if ( v29 )
        {
          (*(void (__fastcall **)(_QWORD *))(v29 + 16))(v28 + 5);
          v28[4] = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, (char *)(v28 + 5));
          v30 = k.value.holder;
          v28[4] = k.value.holder;
          if ( v30 )
          {
            v30->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<double>();
      *(_QWORD *)k.value.data = v98;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      *((_QWORD *)&task.functor.data + 1) = 0x656B616800LL;
      LOBYTE(task.vtable) = 40;
      *(__m128i *)((char *)&task.vtable + 1) = _mm_loadu_si128((const __m128i *)&xmmword_42D8D2);
      v31 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &rhs.px->table_,
                      &task);
      *((_QWORD *)v31 + 3) = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v31 + 24) )
      {
        v32 = *((_QWORD *)v31 + 4);
        if ( v32 )
        {
          (*(void (__fastcall **)(char *))(v32 + 16))(v31 + 40);
          *((_QWORD *)v31 + 4) = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, v31 + 40);
          v33 = k.value.holder;
          *((_QWORD *)v31 + 4) = k.value.holder;
          if ( v33 )
          {
            v33->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<double>();
      *(_QWORD *)k.value.data = v97;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      *((_QWORD *)&task.functor.data + 1) = 1953719552;
      LOBYTE(task.vtable) = 38;
      *(__m128i *)((char *)&task.vtable + 1) = _mm_loadu_si128(&xmmword_4609E6);
      v34 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &rhs.px->table_,
                      &task);
      *((_QWORD *)v34 + 3) = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v34 + 24) )
      {
        v35 = *((_QWORD *)v34 + 4);
        if ( v35 )
        {
          (*(void (__fastcall **)(char *))(v35 + 16))(v34 + 40);
          *((_QWORD *)v34 + 4) = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, v34 + 40);
          v36 = k.value.holder;
          *((_QWORD *)v34 + 4) = k.value.holder;
          if ( v36 )
          {
            v36->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<double>();
      *(_QWORD *)k.value.data = v96;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      v37 = rhs.px;
      memset(&task, 0, 24);
      v38 = (__m128i *)operator new(0x20u);
      *((_QWORD *)&task.functor.data + 1) = v38;
      *(_OWORD *)&task.vtable = xmmword_3E8C30;
      *v38 = _mm_loadu_si128((const __m128i *)&xmmword_4192A9);
      strcpy(&v38->m128i_i8[15], "Response");
      v39 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v37->table_,
                      &task);
      *((_QWORD *)v39 + 3) = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v39 + 24) )
      {
        v40 = *((_QWORD *)v39 + 4);
        if ( v40 )
        {
          (*(void (__fastcall **)(char *))(v40 + 16))(v39 + 40);
          *((_QWORD *)v39 + 4) = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, v39 + 40);
          v41 = k.value.holder;
          *((_QWORD *)v39 + 4) = k.value.holder;
          if ( v41 )
          {
            v41->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<double>();
      *(double *)k.value.data = v93 - v92;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      *((_QWORD *)&task.functor.data + 1) = 0;
      LOBYTE(task.vtable) = 26;
      strcpy((char *)&task.vtable + 1, "RoundTripTime");
      *(&task.functor.data + 7) = 0;
      v42 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &rhs.px->table_,
                      &task);
      *((_QWORD *)v42 + 3) = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v42 + 24) )
      {
        v43 = *((_QWORD *)v42 + 4);
        if ( v43 )
        {
          (*(void (__fastcall **)(char *))(v43 + 16))(v42 + 40);
          *((_QWORD *)v42 + 4) = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, v42 + 40);
          v44 = k.value.holder;
          *((_QWORD *)v42 + 4) = k.value.holder;
          if ( v44 )
          {
            v44->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
      *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)k.value.data = rhs;
      if ( rhs.pn.pi_ )
        _InterlockedAdd(&rhs.pn.pi_->use_count_, 1u);
      if ( !(_BYTE)byte_2A0A8B0 && __cxa_guard_acquire(&byte_2A0A8B0) )
      {
        xmmword_2A0A898 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::moveConstruct_func);
        qword_2A0A8A8 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::destruct_func;
        __cxa_guard_release(&byte_2A0A8B0);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0A898;
      memset(&task, 0, 24);
      strcpy((char *)&task, "\nStats");
      v45 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v90,
                      &task);
      *((_QWORD *)v45 + 3) = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v45 + 24) )
      {
        v46 = *((_QWORD *)v45 + 4);
        if ( v46 )
        {
          (*(void (__fastcall **)(char *))(v46 + 16))(v45 + 40);
          *((_QWORD *)v45 + 4) = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, v45 + 40);
          v47 = k.value.holder;
          *((_QWORD *)v45 + 4) = k.value.holder;
          if ( v47 )
          {
            v47->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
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
    }
    else
    {
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<double>();
      *(double *)k.value.data = v93 - v92;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      *((_QWORD *)&task.functor.data + 1) = 0;
      LOBYTE(task.vtable) = 26;
      strcpy((char *)&task.vtable + 1, "RoundTripTime");
      *(&task.functor.data + 7) = 0;
      v49 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v90,
                      &task);
      *((_QWORD *)v49 + 3) = k._type;
      if ( &k != (RBX::Reflection::Variant *)(v49 + 24) )
      {
        v50 = *((_QWORD *)v49 + 4);
        if ( v50 )
        {
          (*(void (__fastcall **)(char *))(v50 + 16))(v49 + 40);
          *((_QWORD *)v49 + 4) = 0;
        }
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, v49 + 40);
          v51 = k.value.holder;
          *((_QWORD *)v49 + 4) = k.value.holder;
          if ( v51 )
          {
            v51->destruct(k.value.data);
            k.value.holder = 0;
          }
        }
      }
      k._type = RBX::Reflection::Type::getSingleton<void>();
      if ( k.value.holder )
      {
        k.value.holder->destruct(k.value.data);
        k.value.holder = 0;
      }
      if ( ((__int64)task.vtable & 1) != 0 )
      {
        operator delete(*((void **)&task.functor.data + 1));
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
    }
    *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<bool>();
    k.value.data[0] = *((_BYTE *)res + 160);
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
    *(_OWORD *)&task.functor.obj_ptr = 0u;
    LOBYTE(task.vtable) = 16;
    *(boost::detail::function::vtable_base **)((char *)&task.vtable + 1) = (boost::detail::function::vtable_base *)0x6465686361437349LL;
    v52 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v90,
                    &task);
    *((_QWORD *)v52 + 3) = k._type;
    if ( &k != (RBX::Reflection::Variant *)(v52 + 24) )
    {
      v53 = *((_QWORD *)v52 + 4);
      if ( v53 )
      {
        (*(void (__fastcall **)(char *))(v53 + 16))(v52 + 40);
        *((_QWORD *)v52 + 4) = 0;
      }
      if ( k.value.holder )
      {
        k.value.holder->moveConstruct(k.value.data, v52 + 40);
        v54 = k.value.holder;
        *((_QWORD *)v52 + 4) = k.value.holder;
        if ( v54 )
        {
          v54->destruct(k.value.data);
          k.value.holder = 0;
        }
      }
    }
    k._type = RBX::Reflection::Type::getSingleton<void>();
    if ( k.value.holder )
    {
      k.value.holder->destruct(k.value.data);
      k.value.holder = 0;
    }
    if ( ((__int64)task.vtable & 1) != 0 )
    {
      operator delete(*((void **)&task.functor.data + 1));
      if ( k.value.holder )
        k.value.holder->destruct(k.value.data);
    }
    *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
    std::string::basic_string(k.value.data, (char *)res + 80);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    memset(&task, 0, 24);
    LOBYTE(task.vtable) = 8;
    strcpy((char *)&task.vtable + 1, "Body");
    v55 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v90,
                    &task);
    *((_QWORD *)v55 + 3) = k._type;
    if ( &k != (RBX::Reflection::Variant *)(v55 + 24) )
    {
      v56 = *((_QWORD *)v55 + 4);
      if ( v56 )
      {
        (*(void (__fastcall **)(char *))(v56 + 16))(v55 + 40);
        *((_QWORD *)v55 + 4) = 0;
      }
      if ( k.value.holder )
      {
        k.value.holder->moveConstruct(k.value.data, v55 + 40);
        v57 = k.value.holder;
        *((_QWORD *)v55 + 4) = k.value.holder;
        if ( v57 )
        {
          v57->destruct(k.value.data);
          k.value.holder = 0;
        }
      }
    }
    k._type = RBX::Reflection::Type::getSingleton<void>();
    if ( k.value.holder )
    {
      k.value.holder->destruct(k.value.data);
      k.value.holder = 0;
    }
    if ( ((__int64)task.vtable & 1) != 0 )
    {
      operator delete(*((void **)&task.functor.data + 1));
      if ( k.value.holder )
        k.value.holder->destruct(k.value.data);
    }
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    v58 = RBX::HttpResponse::rawHeaders(res);
    RBX::HttpService::extractHeaders(
      (const boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&task,
      v58);
    rhs.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)task.vtable;
    rhs.pn.pi_ = (boost::detail::sp_counted_base *)task.functor.obj_ptr;
    if ( task.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)task.functor.obj_ptr + 2, 1u);
    k.value.holder = 0;
    *(_QWORD *)k.value.data = 0;
    LOBYTE(k._type) = 14;
    *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x73726564616548LL;
    v59 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v90,
                    &k);
    *((_QWORD *)v59 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v59 + 32),
      &rhs);
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    v60 = rhs.pn.pi_;
    if ( rhs.pn.pi_ )
    {
      if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 2))(v60);
        if ( !_InterlockedSub(&v60->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
      }
    }
    obj_ptr = (volatile signed __int32 *)task.functor.obj_ptr;
    if ( task.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)task.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
      }
    }
  }
  *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton();
  *(_DWORD *)k.value.data = v4;
  if ( !(_BYTE)byte_2A93BA0 && __cxa_guard_acquire(&byte_2A93BA0) )
  {
    xmmword_2A93B88 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpErrorCode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpErrorCode>::moveConstruct_func);
    qword_2A93B98 = (__int64)rbx::implementation::typed_holder<RBX::HttpErrorCode>::destruct_func;
    __cxa_guard_release(&byte_2A93BA0);
  }
  k.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A93B88;
  *(_OWORD *)&task.functor.obj_ptr = 0x7200u;
  LOBYTE(task.vtable) = 18;
  *(boost::detail::function::vtable_base **)((char *)&task.vtable + 1) = (boost::detail::function::vtable_base *)0x6F72724570747448LL;
  v62 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v90,
                  &task);
  *((_QWORD *)v62 + 3) = k._type;
  if ( &k != (RBX::Reflection::Variant *)(v62 + 24) )
  {
    v63 = *((_QWORD *)v62 + 4);
    if ( v63 )
    {
      (*(void (__fastcall **)(char *))(v63 + 16))(v62 + 40);
      *((_QWORD *)v62 + 4) = 0;
    }
    if ( k.value.holder )
    {
      k.value.holder->moveConstruct(k.value.data, v62 + 40);
      v64 = k.value.holder;
      *((_QWORD *)v62 + 4) = k.value.holder;
      if ( v64 )
      {
        v64->destruct(k.value.data);
        k.value.holder = 0;
      }
    }
  }
  k._type = RBX::Reflection::Type::getSingleton<void>();
  if ( k.value.holder )
  {
    k.value.holder->destruct(k.value.data);
    k.value.holder = 0;
  }
  if ( ((__int64)task.vtable & 1) != 0 )
  {
    operator delete(*((void **)&task.functor.data + 1));
    if ( k.value.holder )
      k.value.holder->destruct(k.value.data);
  }
  boost::make_shared<RBX::Reflection::Tuple>();
  vtable = task.vtable;
  *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<bool>();
  k.value.data[0] = v6;
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
  manager = vtable[1].manager;
  if ( (char *)manager >= (char *)vtable[2].manager )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
      (std::vector<RBX::Reflection::Variant> *)vtable,
      &k);
    if ( k.value.holder )
      k.value.holder->destruct(k.value.data);
  }
  else
  {
    *(_QWORD *)manager = k._type;
    *((_QWORD *)manager + 1) = 0;
    if ( k.value.holder )
    {
      k.value.holder->moveConstruct(k.value.data, (char *)manager + 16);
      v67 = k.value.holder;
    }
    else
    {
      v67 = 0;
    }
    *((_QWORD *)manager + 1) = v67;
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
    vtable[1].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)vtable[1].manager + 112);
  }
  v68 = task.vtable;
  v69 = v90;
  v70 = v91;
  if ( v91 )
    _InterlockedAdd(v91 + 2, 1u);
  *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  *(_QWORD *)k.value.data = v69;
  *(_QWORD *)&k.value.data[8] = v70;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
  v71 = v68[1].manager;
  if ( (char *)v71 >= (char *)v68[2].manager )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
      (std::vector<RBX::Reflection::Variant> *)v68,
      &k);
    if ( k.value.holder )
      k.value.holder->destruct(k.value.data);
  }
  else
  {
    *(_QWORD *)v71 = k._type;
    *((_QWORD *)v71 + 1) = 0;
    if ( k.value.holder )
    {
      k.value.holder->moveConstruct(k.value.data, (char *)v71 + 16);
      v72 = k.value.holder;
    }
    else
    {
      v72 = 0;
    }
    *((_QWORD *)v71 + 1) = v72;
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
    v68[1].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)v68[1].manager + 112);
  }
  v73 = v5->sharedWrapper.px;
  v74 = (volatile signed __int32 *)v5->sharedWrapper.px->weakDM.pn.pi_;
  if ( v74 )
  {
    v75 = *((_DWORD *)v74 + 2);
    while ( v75 )
    {
      v76 = v75;
      v75 = _InterlockedCompareExchange(v74 + 2, v75 + 1, v75);
      if ( v76 == v75 )
      {
        v77 = v73->weakDM.px;
        if ( v77 )
        {
          v78 = v5->callbackShared.px;
          v79 = (volatile signed __int32 *)v5->callbackShared.pn.pi_;
          if ( v79 )
            _InterlockedAdd(v79 + 2, 1u);
          v80 = task.vtable;
          v81 = (volatile signed __int32 *)task.functor.obj_ptr;
          if ( task.functor.obj_ptr )
            _InterlockedAdd((volatile signed __int32 *)task.functor.obj_ptr + 2, 1u);
          if ( v79 )
            _InterlockedAdd(v79 + 2, 1u);
          if ( v81 )
            _InterlockedAdd(v81 + 2, 1u);
          *(_QWORD *)taskType = 0;
          if ( v79 )
            _InterlockedAdd(v79 + 2, 1u);
          if ( v81 )
            _InterlockedAdd(v81 + 2, 1u);
          if ( v79 )
            _InterlockedAdd(v79 + 2, 1u);
          if ( v81 )
            _InterlockedAdd(v81 + 2, 1u);
          if ( v79 )
            _InterlockedAdd(v79 + 2, 1u);
          if ( v81 )
            _InterlockedAdd(v81 + 2, 1u);
          if ( v79 )
            _InterlockedAdd(v79 + 2, 1u);
          if ( v81 )
            _InterlockedAdd(v81 + 2, 1u);
          v82 = operator new(0x20u);
          *v82 = v78;
          v82[1] = v79;
          if ( v79 )
            _InterlockedAdd(v79 + 2, 1u);
          v82[2] = v80;
          v82[3] = v81;
          if ( v81 )
          {
            _InterlockedAdd(v81 + 2, 1u);
            v95[0] = v82;
            if ( !_InterlockedSub(v81 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
              if ( !_InterlockedSub(v81 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
            }
          }
          else
          {
            v95[0] = v82;
          }
          if ( v79 )
          {
            if ( !_InterlockedSub(v79 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
          if ( v81 )
          {
            if ( !_InterlockedSub(v81 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
              if ( !_InterlockedSub(v81 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
            }
          }
          if ( v79 )
          {
            if ( !_InterlockedSub(v79 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
          if ( v81 )
          {
            if ( !_InterlockedSub(v81 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
              if ( !_InterlockedSub(v81 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
            }
          }
          if ( v79 )
          {
            if ( !_InterlockedSub(v79 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
          *(_QWORD *)taskType = &off_29704C8;
          if ( v81 )
          {
            if ( !_InterlockedSub(v81 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
              if ( !_InterlockedSub(v81 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
            }
          }
          if ( v79 )
          {
            if ( !_InterlockedSub(v79 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
          if ( v81 )
          {
            if ( !_InterlockedSub(v81 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
              if ( !_InterlockedSub(v81 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
            }
          }
          if ( v79 )
          {
            if ( !_InterlockedSub(v79 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
          v83.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
          v83.px = v77;
          RBX::DataModel::submitTask(v83, 1u);
          if ( *(_QWORD *)taskType )
          {
            if ( (taskType[0] & 1) == 0 )
            {
              v84 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
              if ( v84 )
                v84(v95, v95, 2);
            }
            *(_QWORD *)taskType = 0;
          }
          if ( v81 )
          {
            if ( !_InterlockedSub(v81 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
              if ( !_InterlockedSub(v81 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
            }
          }
          if ( v79 )
          {
            if ( !_InterlockedSub(v79 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
        }
        if ( !_InterlockedSub(v74 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
          if ( !_InterlockedSub(v74 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
        }
        break;
      }
    }
  }
  v85 = (volatile signed __int32 *)task.functor.obj_ptr;
  if ( task.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)task.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 16LL))(v85);
      if ( !_InterlockedSub(v85 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 24LL))(v85);
    }
  }
  v86 = v91;
  if ( v91 && !_InterlockedSub(v91 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 16LL))(v86);
    if ( !_InterlockedSub(v86 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
  }
}


// Address: 0x1c40a70 | Name: _GLOBAL__sub_I_HttpRequestWrapper.cpp
void __cdecl GLOBAL__sub_I_HttpRequestWrapper_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::Descriptor::Attributes v2; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v3; // 0:r8.1,8:r9.8

  qword_2A935F8 = (__int64)boost::system::generic_category();
  qword_2A93600 = (__int64)boost::system::generic_category();
  qword_2A93608 = (__int64)boost::system::system_category();
  stru_2A93610.value = 0;
  stru_2A93610.name = "TrackCurlTimeProfile";
  dword_2A93620 = FLog::RegisterFlag("TrackCurlTimeProfile", &stru_2A93610, FastVarType::FASTVARTYPE_STATIC);
  dword_2A93628 = FLog::RegisterInt(
                    "PercentReportingNetworkProfileAfterStartup",
                    &dword_2A93624,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A93630.value = 0;
  stru_2A93630.name = (const char *)&stru_456A13;
  dword_2A93640 = FLog::RegisterFlag((const char *)&stru_456A13, &stru_2A93630, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::HttpRequestWrapper *)&stru_456A13);
  v2.isDeprecated = 0;
  v2.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A93648,
    DescriptorPtr,
    "Cancel",
    RBX::Security::Permissions::RobloxScript,
    v2);
  qword_2A93648[0] = &off_29706B8;
  xmmword_2A936B0 = (unsigned __int64)RBX::HttpRequestWrapper::cancel;
  qword_2A93688 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A93648, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::HttpRequestWrapper *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v3.isDeprecated = 0;
  v3.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A936C0,
    v1,
    "Start",
    RBX::Security::Permissions::RobloxScript,
    v3);
  qword_2A936C0[0] = &off_2970648;
  qword_2A93728 = (__int64)RBX::HttpRequestWrapper::start;
  xmmword_2A93730 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HttpRequestWrapper,void ()(RBX::Lua::WeakFunctionRef),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::HttpRequestWrapper,void (RBX::Lua::WeakFunctionRef),1> *)qword_2A936C0,
    "callback");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HttpRequestWrapper,void ()(RBX::Lua::WeakFunctionRef),1>::~BoundFuncDesc,
    qword_2A936C0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A93A94 = 0;
  RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton();
  dword_2A93A98 = 0;
  RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton();
  dword_2A93A9C = 0;
  RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton();
  dword_2A93AA0 = 0;
  RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton();
}


