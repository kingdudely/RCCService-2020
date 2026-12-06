// Address: 0x1116100 | Name: _ZN3RBX9Scripting14ScriptDebugger24setBreakpoint_ReflectionEi
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::setBreakpoint_Reflection(
        _OWORD *a1,
        RBX::Scripting::ScriptDebugger *this,
        int line)
{
  __int128 v4; // [rsp+0h] [rbp-18h]

  RBX::Scripting::ScriptDebugger::setBreakpoint(this, line);
  *a1 = v4;
  return a1;
}


// Address: 0x1116120 | Name: _ZN3RBX9Scripting14ScriptDebugger25getBreakpoints_ReflectionEv
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::getBreakpoints_Reflection(
        _OWORD *a1,
        RBX::Scripting::ScriptDebugger *this)
{
  _QWORD *v2; // r12
  __int64 v3; // r13
  RBX::Scripting::DebuggerBreakpoint *v4; // rsi
  boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> v5; // rax
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  __int128 v11; // [rsp+10h] [rbp-38h]

  *(_QWORD *)&v10 = *((_QWORD *)this + 18);
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>,unsigned long>((unsigned __int64 *)&v10);
  if ( *((_QWORD *)this + 18) )
  {
    v2 = *(_QWORD **)(*((_QWORD *)this + 21) + 8LL * *((_QWORD *)this + 17));
    if ( v2 )
    {
      v3 = 8;
      do
      {
        v4 = (RBX::Scripting::DebuggerBreakpoint *)v2[3];
        v5 = RBX::shared_from<RBX::Scripting::DebuggerBreakpoint>(v4);
        v5.px = *(boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint>::element_type **)v11;
        v6 = v10;
        v10 = 0;
        v7 = *(volatile signed __int32 **)((char *)v5.px + v3);
        *(_OWORD *)((char *)v5.px + v3 - 8) = v6;
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Scripting::DebuggerBreakpoint *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
              v7,
              v4,
              v5.pn.pi_);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v8 = (volatile signed __int32 *)*((_QWORD *)&v10 + 1);
        if ( *((_QWORD *)&v10 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Scripting::DebuggerBreakpoint *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
              v8,
              v4,
              v5.pn.pi_);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        v2 = (_QWORD *)*v2;
        v3 += 16;
      }
      while ( v2 );
    }
  }
  *a1 = v11;
  return a1;
}


// Address: 0x1116280 | Name: _ZN3RBX9Scripting14ScriptDebugger19addWatch_ReflectionENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::addWatch_Reflection(_OWORD *a1, RBX::Instance *a2, __int64 a3)
{
  RBX::Instance *v4[2]; // [rsp+0h] [rbp-48h]
  _BYTE v5[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  std::string::basic_string(v5, a3);
  RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerWatch,std::string &>((std::string *)v5);
  RBX::Instance::setParentInternal(v4[0], a2, 0);
  *a1 = *(_OWORD *)v4;
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1116350 | Name: _ZN3RBX9Scripting14ScriptDebugger21getWatches_ReflectionEv
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::getWatches_Reflection(
        _OWORD *a1,
        RBX::Scripting::ScriptDebugger *this)
{
  RBX::Scripting::DebuggerWatch **v2; // r12
  RBX::Scripting::DebuggerWatch **i; // r13
  RBX::Scripting::DebuggerWatch *v4; // rsi
  boost::shared_ptr<RBX::Scripting::DebuggerWatch> v5; // rax
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  __int128 v11; // [rsp+10h] [rbp-38h]

  *(_QWORD *)&v10 = (__int64)(*((_QWORD *)this + 23) - *((_QWORD *)this + 22)) >> 3;
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>,unsigned long>((unsigned __int64 *)&v10);
  v2 = (RBX::Scripting::DebuggerWatch **)*((_QWORD *)this + 22);
  for ( i = (RBX::Scripting::DebuggerWatch **)*((_QWORD *)this + 23); i != v2; ++v2 )
  {
    v4 = *v2;
    v5 = RBX::shared_from<RBX::Scripting::DebuggerWatch>(*v2);
    v5.px = *(boost::shared_ptr<RBX::Scripting::DebuggerWatch>::element_type **)v11;
    v6 = v10;
    v10 = 0;
    v7 = (volatile signed __int32 *)*((_QWORD *)v5.px + 1);
    *(_OWORD *)v5.px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Scripting::DebuggerWatch *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
          v7,
          v4,
          v5.pn.pi_);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    v8 = (volatile signed __int32 *)*((_QWORD *)&v10 + 1);
    if ( *((_QWORD *)&v10 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Scripting::DebuggerWatch *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
          v8,
          v4,
          v5.pn.pi_);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  *a1 = v11;
  return a1;
}


// Address: 0x11164a0 | Name: _ZN3RBX9Scripting14ScriptDebugger24getWatchValue_ReflectionEN5boost10shared_ptrINS_8InstanceEEE
RBX::Reflection::Variant *__fastcall RBX::Scripting::ScriptDebugger::getWatchValue_Reflection(
        RBX::Reflection::Variant *__return_ptr retstr,
        RBX::Scripting::ScriptDebugger *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  int (**v3)(void); // rbx
  int (*v4)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _BYTE v7[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = instance.px->_vptr$EventSource;
  if ( !instance.px->_vptr$EventSource
    || (v4 = v3[3],
        DescriptorPtr = Class_getDescriptorPtr(0),
        instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int16 *)DescriptorPtr + 363),
        instance.pn.pi_ = (boost::detail::sp_counted_base *)((unsigned int)*((unsigned __int16 *)v4 + 363)
                                                           - LODWORD(instance.px)),
        LODWORD(instance.pn.pi_) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    RBX::throw_runtime_error("bad watch argument", this, instance.px, instance.pn.pi_);
  }
  std::string::basic_string(v7, v3 + 16);
  RBX::Scripting::ScriptDebugger::getKeyValue(retstr, this, v7, 0);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return retstr;
}


// Address: 0x1116550 | Name: _ZN3RBX9Scripting14ScriptDebugger6resumeEv
void __fastcall __noreturn RBX::Scripting::ScriptDebugger::resume(RBX::Scripting::ScriptDebugger *this)
{
  RBX::throw_runtime_error("Depricated API - Use DebuggerManager::resume instead");
}


// Address: 0x1116560 | Name: _ZN3RBX9Scripting14ScriptDebugger8stepOverEv
void __fastcall __noreturn RBX::Scripting::ScriptDebugger::stepOver(RBX::Scripting::ScriptDebugger *this)
{
  RBX::throw_runtime_error("Depricated API - Use DebuggerManager::stepOver instead");
}


// Address: 0x1116570 | Name: _ZN3RBX9Scripting14ScriptDebugger8stepIntoEv
void __fastcall __noreturn RBX::Scripting::ScriptDebugger::stepInto(RBX::Scripting::ScriptDebugger *this)
{
  RBX::throw_runtime_error("Depricated API - Use DebuggerManager::stepInto instead");
}


// Address: 0x1116580 | Name: _ZN3RBX9Scripting14ScriptDebugger7stepOutEv
void __fastcall __noreturn RBX::Scripting::ScriptDebugger::stepOut(RBX::Scripting::ScriptDebugger *this)
{
  RBX::throw_runtime_error("Depricated API - Use DebuggerManager::stepOut instead");
}


// Address: 0x1116590 | Name: _ZN3RBX9Scripting14ScriptDebugger19getStack_ReflectionEv
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::getStack_Reflection(
        _OWORD *a1,
        RBX::Scripting::ScriptDebugger *this)
{
  _OWORD *v2; // r14
  RBX::Scripting::ScriptDebugger::FunctionInfo *v3; // rbp
  char *v4; // rbp
  const std::piecewise_construct_t *v5; // r12
  RBX::Scripting::ScriptDebugger::FunctionInfo *v6; // rbx
  int v7; // edx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  size_t v11; // r8
  const void *v12; // r9
  int v13; // edx
  size_t v14; // r8
  const void *v15; // r9
  int v16; // edx
  size_t v17; // r8
  const void *v18; // r9
  _DWORD *v19; // r15
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v20; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  const std::piecewise_construct_t *v22; // r14
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v23; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v24; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v25; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v26; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v27; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v28; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v29; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v30; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v31; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v32; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v33; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v34; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v35; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v36; // rax
  std::vector<RBX::Reflection::Variant> *v37; // r12
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > *v38; // rbx
  volatile signed __int32 *v39; // rbp
  unsigned __int64 v40; // rbp
  const rbx::implementation::type_holder *holder; // rax
  volatile signed __int32 *v42; // rbx
  __int128 v43; // xmm0
  void *v44; // rdi
  volatile signed __int32 *v45; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-130h] BYREF
  std::tuple<std::string &&> v48; // [rsp+10h] [rbp-128h] BYREF
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > *v49; // [rsp+18h] [rbp-120h]
  volatile signed __int32 *v50; // [rsp+20h] [rbp-118h]
  void *ptr; // [rsp+28h] [rbp-110h]
  RBX::Scripting::ScriptDebugger::FunctionInfo *v52; // [rsp+30h] [rbp-108h]
  std::vector<RBX::Reflection::Variant> *v53[2]; // [rsp+40h] [rbp-F8h]
  __m128i v54; // [rsp+50h] [rbp-E8h] BYREF
  __m128i v55; // [rsp+60h] [rbp-D8h] BYREF
  _OWORD *v56; // [rsp+78h] [rbp-C0h]
  __m128i v57; // [rsp+80h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v59; // [rsp+100h] [rbp-38h]

  v2 = a1;
  v59 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  RBX::Scripting::ScriptDebugger::getStack(this);
  v3 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr;
  if ( ptr == v52 )
  {
    v6 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr;
    goto LABEL_106;
  }
  v56 = a1;
  v4 = (char *)ptr + 72;
  v5 = &stru_4B1FB1;
  v55 = _mm_unpacklo_epi64(
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
  v54 = _mm_unpacklo_epi64(
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
  v57 = _mm_unpacklo_epi64(
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::construct_func,
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::moveConstruct_func);
  do
  {
    v19 = v4;
    boost::make_shared<std::map<std::string,RBX::Reflection::Variant>>();
    memset(&__x, 0, 24);
    strcpy((char *)&__x, "\nframe");
    v48.__base_.__value_ = (std::string *)&__x;
    v20 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v49,
            (const std::string *)&__x,
            v5,
            &v48,
            &__args).first.__ptr_;
    v20[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<int>();
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(&v55);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    left = v20[8].__left_;
    if ( left == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EB0 )
    {
      LODWORD(v20[9].__left_) = *(v19 - 14);
      if ( ((__int64)__x._type & 1) == 0 )
        goto LABEL_28;
LABEL_27:
      operator delete(*(void **)__x.value.data);
      goto LABEL_28;
    }
    if ( left )
    {
      ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))left->__parent_)(v20 + 9);
      v20[8].__left_ = 0;
    }
    LODWORD(v20[9].__left_) = *(v19 - 14);
    v20[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EB0;
    if ( ((__int64)__x._type & 1) != 0 )
      goto LABEL_27;
LABEL_28:
    memset(&__x, 0, 24);
    LOBYTE(__x._type) = 8;
    strcpy((char *)&__x._type + 1, "name");
    v48.__base_.__value_ = (std::string *)&__x;
    v22 = v5;
    v23 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v49,
            (const std::string *)&__x,
            v5,
            &v48,
            &__args).first.__ptr_;
    v23[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v54);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v24 = v23[8].__left_;
    if ( v24 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)&v23[9], (_DWORD)v19 - 48, v7, &xmmword_29F1EE8, v8, v9);
      if ( ((__int64)__x._type & 1) != 0 )
        goto LABEL_37;
    }
    else
    {
      if ( v24 )
      {
        ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))v24->__parent_)(v23 + 9);
        v23[8].__left_ = 0;
      }
      std::string::basic_string(&v23[9], v19 - 12);
      v23[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8;
      if ( ((__int64)__x._type & 1) != 0 )
LABEL_37:
        operator delete(*(void **)__x.value.data);
    }
    memset(&__x, 0, 24);
    LOBYTE(__x._type) = 22;
    strcpy((char *)&__x._type + 1, "currentline");
    v48.__base_.__value_ = (std::string *)&__x;
    v25 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v49,
            (const std::string *)&__x,
            v5,
            &v48,
            &__args).first.__ptr_;
    v25[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<int>();
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(&v55);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v26 = v25[8].__left_;
    if ( v26 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EB0 )
    {
      LODWORD(v25[9].__left_) = v19[12];
      if ( ((__int64)__x._type & 1) == 0 )
        goto LABEL_44;
LABEL_43:
      operator delete(*(void **)__x.value.data);
      goto LABEL_44;
    }
    if ( v26 )
    {
      ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))v26->__parent_)(v25 + 9);
      v25[8].__left_ = 0;
    }
    LODWORD(v25[9].__left_) = v19[12];
    v25[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EB0;
    if ( ((__int64)__x._type & 1) != 0 )
      goto LABEL_43;
LABEL_44:
    memset(&__x, 0, 24);
    LOBYTE(__x._type) = 22;
    strcpy((char *)&__x._type + 1, "linedefined");
    v48.__base_.__value_ = (std::string *)&__x;
    v27 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v49,
            (const std::string *)&__x,
            v5,
            &v48,
            &__args).first.__ptr_;
    v27[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<int>();
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(&v55);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v28 = v27[8].__left_;
    if ( v28 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EB0 )
    {
      LODWORD(v27[9].__left_) = v19[13];
      if ( ((__int64)__x._type & 1) == 0 )
        goto LABEL_50;
LABEL_49:
      operator delete(*(void **)__x.value.data);
      goto LABEL_50;
    }
    if ( v28 )
    {
      ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))v28->__parent_)(v27 + 9);
      v27[8].__left_ = 0;
    }
    LODWORD(v27[9].__left_) = v19[13];
    v27[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EB0;
    if ( ((__int64)__x._type & 1) != 0 )
      goto LABEL_49;
LABEL_50:
    __x.value.data[1] = 0;
    *(_WORD *)&__x.value.data[2] = 0;
    *(_DWORD *)&__x.value.data[4] = 0;
    LOBYTE(__x._type) = 30;
    strcpy((char *)&__x._type + 1, "lastlinedefined");
    v48.__base_.__value_ = (std::string *)&__x;
    v29 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v49,
            (const std::string *)&__x,
            v5,
            &v48,
            &__args).first.__ptr_;
    v29[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<int>();
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(&v55);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v30 = v29[8].__left_;
    if ( v30 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EB0 )
    {
      LODWORD(v29[9].__left_) = v19[14];
      if ( ((__int64)__x._type & 1) == 0 )
        goto LABEL_56;
LABEL_55:
      operator delete(*(void **)__x.value.data);
      goto LABEL_56;
    }
    if ( v30 )
    {
      ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))v30->__parent_)(v29 + 9);
      v29[8].__left_ = 0;
    }
    LODWORD(v29[9].__left_) = v19[14];
    v29[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EB0;
    if ( ((__int64)__x._type & 1) != 0 )
      goto LABEL_55;
LABEL_56:
    memset(&__x, 0, 24);
    LOBYTE(__x._type) = 8;
    strcpy((char *)&__x._type + 1, "what");
    v48.__base_.__value_ = (std::string *)&__x;
    v31 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v49,
            (const std::string *)&__x,
            v5,
            &v48,
            &__args).first.__ptr_;
    v31[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v54);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v32 = v31[8].__left_;
    if ( v32 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)&v31[9], (_DWORD)v19 - 24, v10, &xmmword_29F1EE8, v11, v12);
      if ( ((__int64)__x._type & 1) != 0 )
        goto LABEL_69;
    }
    else
    {
      if ( v32 )
      {
        ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))v32->__parent_)(v31 + 9);
        v31[8].__left_ = 0;
      }
      std::string::basic_string(&v31[9], v19 - 6);
      v31[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8;
      if ( ((__int64)__x._type & 1) != 0 )
LABEL_69:
        operator delete(*(void **)__x.value.data);
    }
    __x.value.holder = 0;
    *(_QWORD *)__x.value.data = 0;
    LOBYTE(__x._type) = 16;
    *(const RBX::Reflection::Type **)((char *)&__x._type + 1) = (const RBX::Reflection::Type *)0x74616877656D616ELL;
    v48.__base_.__value_ = (std::string *)&__x;
    v33 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v49,
            (const std::string *)&__x,
            v5,
            &v48,
            &__args).first.__ptr_;
    v33[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v54);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v34 = v33[8].__left_;
    if ( v34 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)&v33[9], (int)v19, v13, &xmmword_29F1EE8, v14, v15);
      if ( ((__int64)__x._type & 1) != 0 )
        goto LABEL_77;
    }
    else
    {
      if ( v34 )
      {
        ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))v34->__parent_)(v33 + 9);
        v33[8].__left_ = 0;
      }
      std::string::basic_string(&v33[9], v19);
      v33[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8;
      if ( ((__int64)__x._type & 1) != 0 )
LABEL_77:
        operator delete(*(void **)__x.value.data);
    }
    memset(&__x, 0, 24);
    LOBYTE(__x._type) = 18;
    strcpy((char *)&__x._type + 1, "short_src");
    v48.__base_.__value_ = (std::string *)&__x;
    v35 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v49,
            (const std::string *)&__x,
            v5,
            &v48,
            &__args).first.__ptr_;
    v35[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v54);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v36 = v35[8].__left_;
    if ( v36 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)&v35[9], (_DWORD)v19 + 24, v16, &xmmword_29F1EE8, v17, v18);
      if ( ((__int64)__x._type & 1) == 0 )
        goto LABEL_86;
LABEL_85:
      operator delete(*(void **)__x.value.data);
      goto LABEL_86;
    }
    if ( v36 )
    {
      ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))v36->__parent_)(v35 + 9);
      v35[8].__left_ = 0;
    }
    std::string::basic_string(&v35[9], v19 + 6);
    v35[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8;
    if ( ((__int64)__x._type & 1) != 0 )
      goto LABEL_85;
LABEL_86:
    v37 = v53[0];
    v38 = v49;
    v39 = v50;
    if ( v50 )
      _InterlockedAdd(v50 + 2, 1u);
    __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>();
    __x.value.holder = 0;
    *(_QWORD *)__x.value.data = v38;
    *(_QWORD *)&__x.value.data[8] = v39;
    if ( !(_BYTE)byte_29FE348 && __cxa_guard_acquire(&byte_29FE348) )
    {
      xmmword_29FE330 = (__int128)_mm_load_si128(&v57);
      qword_29FE340 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::destruct_func;
      __cxa_guard_release(&byte_29FE348);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE330;
    v40 = *((_QWORD *)v37 + 1);
    if ( v40 >= *((_QWORD *)v37 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v37, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v40 = __x._type;
      *(_QWORD *)(v40 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v40 + 16));
        holder = __x.value.holder;
      }
      else
      {
        holder = 0;
      }
      *(_QWORD *)(v40 + 8) = holder;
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
      *((_QWORD *)v37 + 1) += 112LL;
    }
    v42 = v50;
    v5 = v22;
    if ( v50 )
    {
      if ( !_InterlockedSub(v50 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
    v4 = (char *)(v19 + 34);
  }
  while ( v19 + 16 != (_DWORD *)v52 );
  v6 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr;
  v3 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)(v19 + 16);
  v2 = v56;
LABEL_106:
  v43 = *(_OWORD *)v53;
  v53[1] = 0;
  *v2 = v43;
  v53[0] = 0;
  if ( v6 )
  {
    if ( v3 == v6 )
    {
      v44 = v6;
    }
    else
    {
      do
      {
        v3 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v3 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v3);
      }
      while ( v6 != v3 );
      v44 = ptr;
    }
    v52 = v6;
    operator delete(v44);
    v45 = (volatile signed __int32 *)v53[1];
    if ( v53[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v53[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
        if ( !_InterlockedSub(v45 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
      }
    }
  }
  return v2;
}


// Address: 0x1117430 | Name: _ZN3RBX9Scripting14ScriptDebugger8setLocalENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS_10Reflection7VariantEi
void __fastcall RBX::Scripting::ScriptDebugger::setLocal(
        RBX::Scripting::ScriptDebugger *this,
        __int64 a2,
        int a3,
        int a4)
{
  int v6; // r9d
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  bool v10; // bl
  void (__fastcall *v11)(char *, char *, __int64); // rax
  const char *v12; // r14
  boost::function<bool (lua_State *)> v13; // [rsp+0h] [rbp-98h] BYREF
  void *v14; // [rsp+20h] [rbp-78h]
  int v15; // [rsp+28h] [rbp-70h] BYREF
  char v16; // [rsp+30h] [rbp-68h]
  void *v17; // [rsp+38h] [rbp-60h]
  void *v18; // [rsp+40h] [rbp-58h] BYREF
  char v19; // [rsp+48h] [rbp-50h]
  void *ptr; // [rsp+58h] [rbp-40h]

  std::string::basic_string(&v15, a2);
  boost::bind<bool,std::string,RBX::Reflection::Variant const&,int,lua_State *,std::string,boost::reference_wrapper<RBX::Reflection::Variant const>,int,boost::arg<1>>(
    (unsigned int)&v18,
    (unsigned int)&doSetLocal,
    (unsigned int)&v15,
    a3,
    a4,
    v6,
    v13.vtable,
    v13.functor.obj_ptr,
    v13.functor.type.const_qualified,
    *((_DWORD *)&v13.functor.data + 4),
    v14);
  boost::function<bool ()(lua_State *)>::function<boost::_bi::bind_t<bool,bool (*)(std::string,RBX::Reflection::Variant const&,int,lua_State *),boost::_bi::list4<boost::_bi::value<std::string>,boost::reference_wrapper<RBX::Reflection::Variant const>,boost::_bi::value<int>,boost::arg<1>>>>(
    (unsigned int)&v13.functor,
    (unsigned int)&v18,
    0,
    v7,
    v8,
    v9,
    (char)v13.vtable,
    v13.functor.obj_ptr,
    *((void **)&v13.functor.data + 1),
    *((_DWORD *)&v13.functor.data + 4),
    (_DWORD)v14,
    v15,
    v16,
    (_DWORD)v17,
    v18);
  v10 = RBX::Scripting::ScriptDebugger::withPausedThread<bool>(this, v13);
  if ( v13.functor.obj_ptr )
  {
    if ( (v13.functor.data & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v13.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(v13.functor.bound_memfunc_ptr.gap8, v13.functor.bound_memfunc_ptr.gap8, 2);
    }
    v13.functor.obj_ptr = 0;
  }
  if ( (v19 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v15 & 1) == 0 )
    {
LABEL_8:
      if ( v10 )
        return;
LABEL_12:
      if ( (*(_BYTE *)a2 & 1) != 0 )
        v12 = *(const char **)(a2 + 16);
      else
        v12 = (const char *)(a2 + 1);
      RBX::throw_runtime_error("Bad local %s", v12);
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v17);
  if ( !v10 )
    goto LABEL_12;
}


// Address: 0x11175c0 | Name: _ZN3RBX9Scripting14ScriptDebugger10setUpvalueENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS_10Reflection7VariantEi
void __fastcall RBX::Scripting::ScriptDebugger::setUpvalue(
        RBX::Scripting::ScriptDebugger *this,
        __int64 a2,
        int a3,
        int a4)
{
  int v6; // r9d
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  bool v10; // bl
  void (__fastcall *v11)(char *, char *, __int64); // rax
  const char *v12; // r14
  boost::function<bool (lua_State *)> v13; // [rsp+0h] [rbp-98h] BYREF
  void *v14; // [rsp+20h] [rbp-78h]
  int v15; // [rsp+28h] [rbp-70h] BYREF
  char v16; // [rsp+30h] [rbp-68h]
  void *v17; // [rsp+38h] [rbp-60h]
  void *v18; // [rsp+40h] [rbp-58h] BYREF
  char v19; // [rsp+48h] [rbp-50h]
  void *ptr; // [rsp+58h] [rbp-40h]

  std::string::basic_string(&v15, a2);
  boost::bind<bool,std::string,RBX::Reflection::Variant const&,int,lua_State *,std::string,boost::reference_wrapper<RBX::Reflection::Variant const>,int,boost::arg<1>>(
    (unsigned int)&v18,
    (unsigned int)&doSetUpvalue,
    (unsigned int)&v15,
    a3,
    a4,
    v6,
    v13.vtable,
    v13.functor.obj_ptr,
    v13.functor.type.const_qualified,
    *((_DWORD *)&v13.functor.data + 4),
    v14);
  boost::function<bool ()(lua_State *)>::function<boost::_bi::bind_t<bool,bool (*)(std::string,RBX::Reflection::Variant const&,int,lua_State *),boost::_bi::list4<boost::_bi::value<std::string>,boost::reference_wrapper<RBX::Reflection::Variant const>,boost::_bi::value<int>,boost::arg<1>>>>(
    (unsigned int)&v13.functor,
    (unsigned int)&v18,
    0,
    v7,
    v8,
    v9,
    (char)v13.vtable,
    v13.functor.obj_ptr,
    *((void **)&v13.functor.data + 1),
    *((_DWORD *)&v13.functor.data + 4),
    (_DWORD)v14,
    v15,
    v16,
    (_DWORD)v17,
    v18);
  v10 = RBX::Scripting::ScriptDebugger::withPausedThread<bool>(this, v13);
  if ( v13.functor.obj_ptr )
  {
    if ( (v13.functor.data & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v13.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(v13.functor.bound_memfunc_ptr.gap8, v13.functor.bound_memfunc_ptr.gap8, 2);
    }
    v13.functor.obj_ptr = 0;
  }
  if ( (v19 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v15 & 1) == 0 )
    {
LABEL_8:
      if ( v10 )
        return;
LABEL_12:
      if ( (*(_BYTE *)a2 & 1) != 0 )
        v12 = *(const char **)(a2 + 16);
      else
        v12 = (const char *)(a2 + 1);
      RBX::throw_runtime_error("Bad upvalue %s", v12);
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v17);
  if ( !v10 )
    goto LABEL_12;
}


// Address: 0x1117750 | Name: _ZN3RBX9Scripting14ScriptDebugger9setGlobalENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS_10Reflection7VariantE
void __fastcall RBX::Scripting::ScriptDebugger::setGlobal(RBX::Scripting::ScriptDebugger *this, __int64 a2, int a3)
{
  int v4; // r8d
  int v5; // r9d
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  bool v9; // bl
  void (__fastcall *v10)(char *, char *, __int64); // rax
  const char *v11; // r14
  boost::function<bool (lua_State *)> v12; // [rsp+0h] [rbp-88h] BYREF
  int v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+28h] [rbp-60h] BYREF
  int v15; // [rsp+30h] [rbp-58h]
  void *v16; // [rsp+38h] [rbp-50h]
  int v17; // [rsp+40h] [rbp-48h] BYREF
  void *v18; // [rsp+48h] [rbp-40h]
  void *ptr; // [rsp+58h] [rbp-30h]

  std::string::basic_string(&v14, a2);
  boost::bind<bool,std::string,RBX::Reflection::Variant const&,lua_State *,std::string,boost::reference_wrapper<RBX::Reflection::Variant const>,boost::arg<1>>(
    (unsigned int)&v17,
    (unsigned int)&doSetGlobal,
    (unsigned int)&v14,
    a3,
    v4,
    v5,
    (char)v12.vtable,
    v12.functor.obj_ptr,
    *((void **)&v12.functor.data + 1),
    *(&v12.functor.data + 16),
    v13,
    v14,
    v15,
    (char)v16,
    v17,
    v18);
  boost::function<bool ()(lua_State *)>::function<boost::_bi::bind_t<bool,bool (*)(std::string,RBX::Reflection::Variant const&,lua_State *),boost::_bi::list3<boost::_bi::value<std::string>,boost::reference_wrapper<RBX::Reflection::Variant const>,boost::arg<1>>>>(
    (unsigned int)&v12.functor,
    (unsigned int)&v17,
    0,
    v6,
    v7,
    v8,
    (char)v12.vtable,
    v12.functor.obj_ptr,
    *((void **)&v12.functor.data + 1),
    *((_DWORD *)&v12.functor.data + 4),
    v13,
    v14,
    v15,
    v16);
  v9 = RBX::Scripting::ScriptDebugger::withPausedThread<bool>(this, v12);
  if ( v12.functor.obj_ptr )
  {
    if ( (v12.functor.data & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v12.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(v12.functor.bound_memfunc_ptr.gap8, v12.functor.bound_memfunc_ptr.gap8, 2);
    }
    v12.functor.obj_ptr = 0;
  }
  if ( ((unsigned __int8)v18 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v14 & 1) == 0 )
    {
LABEL_8:
      if ( v9 )
        return;
LABEL_12:
      if ( (*(_BYTE *)a2 & 1) != 0 )
        v11 = *(const char **)(a2 + 16);
      else
        v11 = (const char *)(a2 + 1);
      RBX::throw_runtime_error("Bad global %s", v11);
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v16);
  if ( !v9 )
    goto LABEL_12;
}


// Address: 0x11178d0 | Name: _ZNK3RBX9Scripting14ScriptDebugger13getScriptGuidEv
RBX::Scripting::ScriptDebugger *__fastcall RBX::Scripting::ScriptDebugger::getScriptGuid(
        RBX::Scripting::ScriptDebugger *this,
        __int64 a2)
{
  const RBX::ServiceProvider *v3; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  __int64 v8; // rbx
  const RBX::LuaSourceContainer *v9; // rbx
  __int64 v10; // r15
  RBX::Reflection::ClassDescriptor *v11; // rax
  const std::string *ScriptGuid; // rsi
  char v14[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v15; // [rsp+8h] [rbp-30h]
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( stru_2A0B3D8.value )
  {
    v3 = *(const RBX::ServiceProvider **)(a2 + 216);
    if ( v3 )
    {
      for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
        v3 = i;
      v5 = *((_QWORD *)v3 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::CoreScriptSyncService>(v3)->px;
        if ( px )
        {
          RBX::CoreScriptSyncService::getScriptFilePath_Deprecated(v14, px, a2 + 216);
          if ( (v14[0] & 1) != 0 )
          {
            v8 = v15;
            operator delete(ptr);
            if ( v8 )
              goto LABEL_13;
          }
          else if ( (unsigned __int64)(unsigned __int8)v14[0] >> 1 )
          {
            goto LABEL_13;
          }
        }
      }
    }
  }
  v9 = *(const RBX::LuaSourceContainer **)(a2 + 216);
  if ( v9 )
  {
    v10 = *((_QWORD *)v9 + 3);
    v11 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                              + 364) )
    {
      ScriptGuid = RBX::LuaSourceContainer::getScriptGuid(v9);
      goto LABEL_15;
    }
  }
LABEL_13:
  ScriptGuid = (const std::string *)&RBX::LuaSourceContainer::NullScriptGuid;
LABEL_15:
  std::string::basic_string(this, ScriptGuid);
  return this;
}


// Address: 0x1117a00 | Name: _ZN3RBX9Scripting14ScriptDebugger13setScriptGuidENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Scripting::ScriptDebugger::setScriptGuid(
        RBX::Scripting::ScriptDebugger *this,
        std::string *scriptGuid)
{
  RBX::Scripting::DebuggerManager *v3; // rax
  RBX::DataModel *DataModel; // rax
  const RBX::DataModel *v5; // r15
  char v6; // cl
  unsigned __int64 v7; // rax
  size_t v8; // rdx
  char *v9; // rsi
  __int64 v10; // rcx
  boost::shared_ptr<RBX::LuaSourceContainer> SourceContainerByScriptGuid; // rax
  const char *v12; // r12
  RBX::Instance *value; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v14; // [rsp+10h] [rbp-28h]

  v3 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)*((_DWORD *)this + 50));
  DataModel = RBX::Scripting::DebuggerManager::getDataModel(v3);
  if ( !DataModel )
    RBX::throw_runtime_error("Cannot set ScriptGuid on ScriptDebugger: DebuggerManager has no DataModel.");
  v5 = DataModel;
  if ( !stru_2A0B3D8.value )
    goto LABEL_20;
  v6 = *(_BYTE *)scriptGuid;
  v7 = (unsigned __int64)*(unsigned __int8 *)scriptGuid >> 1;
  v8 = v7;
  if ( (*(_BYTE *)scriptGuid & 1) != 0 )
    v8 = *((_QWORD *)scriptGuid + 1);
  if ( (RBX::LuaSourceContainer::NullScriptGuid & 1) != 0 )
  {
    if ( v8 != *((_QWORD *)&RBX::LuaSourceContainer::NullScriptGuid + 1) )
      goto LABEL_20;
  }
  else if ( v8 != (unsigned __int64)(unsigned __int8)RBX::LuaSourceContainer::NullScriptGuid >> 1 )
  {
    goto LABEL_20;
  }
  if ( (RBX::LuaSourceContainer::NullScriptGuid & 1) != 0 )
    v9 = (char *)qword_2A0E310;
  else
    v9 = (char *)&RBX::LuaSourceContainer::NullScriptGuid + 1;
  if ( (v6 & 1) != 0 )
  {
    if ( !v8 || !memcmp(*((const void **)scriptGuid + 2), v9, v8) )
      return;
  }
  else
  {
    if ( !v8 )
      return;
    v10 = 0;
    while ( *((_BYTE *)scriptGuid + v10 + 1) == v9[v10] )
    {
      if ( v7 == ++v10 )
        return;
    }
  }
LABEL_20:
  SourceContainerByScriptGuid = RBX::DataModel::getSourceContainerByScriptGuid(v5, scriptGuid);
  if ( !value )
  {
    if ( (*(_BYTE *)scriptGuid & 1) != 0 )
      v12 = (const char *)*((_QWORD *)scriptGuid + 2);
    else
      v12 = (char *)scriptGuid + 1;
    RBX::throw_runtime_error(
      "Cannot set ScriptGuid on ScriptDebugger: Cannot find LuaSourceContainer with ScriptGuid %s.",
      v12);
  }
  if ( !*((_QWORD *)this + 27) )
    RBX::Scripting::ScriptDebugger::setScript(this, value);
  if ( v14 && !_InterlockedSub(v14 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
      v14,
      value,
      SourceContainerByScriptGuid.pn.pi_);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
  }
}


// Address: 0x1117bb0 | Name: _ZNK3RBX9Scripting14ScriptDebugger23getCoreScriptIdentifierEv
RBX::Scripting::ScriptDebugger *__fastcall RBX::Scripting::ScriptDebugger::getCoreScriptIdentifier(
        RBX::Scripting::ScriptDebugger *this,
        __int64 a2)
{
  const RBX::ServiceProvider *v2; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi

  v2 = *(const RBX::ServiceProvider **)(a2 + 216);
  if ( !v2 )
    goto LABEL_8;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v2 = i;
  v5 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::CoreScriptSyncService>(v2)->px) != 0 )
  {
    RBX::CoreScriptSyncService::getScriptFilePath_Deprecated(this, px, a2 + 216);
  }
  else
  {
LABEL_8:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x1117c60 | Name: _ZN3RBX9Scripting14ScriptDebugger23setCoreScriptIdentifierENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Scripting::ScriptDebugger::setCoreScriptIdentifier(
        RBX::Scripting::ScriptDebugger *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  RBX::Scripting::DebuggerManager *v3; // rax
  RBX::DataModel *DataModel; // rax
  RBX::CoreScriptSyncService *px; // r15
  boost::shared_ptr<RBX::Instance> ScriptByPath_Deprecated; // rax
  RBX::Instance *value; // [rsp+0h] [rbp-48h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-40h]
  _BYTE v9[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  v3 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)*((_DWORD *)this + 50));
  DataModel = RBX::Scripting::DebuggerManager::getDataModel(v3);
  if ( DataModel )
  {
    px = (RBX::CoreScriptSyncService *)RBX::ServiceProvider::refByClass<RBX::CoreScriptSyncService>((RBX::DataModel *)((char *)DataModel + 136))->px;
    if ( px )
    {
      std::string::basic_string(v9, a2);
      ScriptByPath_Deprecated = RBX::CoreScriptSyncService::getScriptByPath_Deprecated(
                                  px,
                                  (const boost::filesystem::path *)v9);
      if ( (v9[0] & 1) != 0 )
        operator delete(ptr);
      if ( value )
        RBX::Scripting::ScriptDebugger::setScript(this, value);
      if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
          v8,
          value,
          ScriptByPath_Deprecated.pn.pi_);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
      }
    }
  }
}


// Address: 0x1117db0 | Name: _ZN3RBX10Reflection8EnumDescINS_9Scripting14ScriptDebugger11BreakReasonEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "BreakReason");
  *(_QWORD *)this = &off_2899A48;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2899A80, 4);
}


// Address: 0x1117e00 | Name: _ZN3RBX10Reflection7Variant7convertINS_9Scripting14ScriptDebugger11BreakReasonEEERT_v
RBX::Scripting::ScriptDebugger::BreakReason *__fastcall RBX::Reflection::Variant::convert<RBX::Scripting::ScriptDebugger::BreakReason>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Scripting::ScriptDebugger::BreakReason>(this);
}


// Address: 0x1117e10 | Name: _ZN3RBX15StringConverterINS_9Scripting14ScriptDebugger11BreakReasonEE14convertToValueERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEERS3_
bool __fastcall RBX::StringConverter<RBX::Scripting::ScriptDebugger::BreakReason>::convertToValue(
        const std::string *text,
        RBX::Scripting::ScriptDebugger::BreakReason *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1117e50 | Name: _ZN3RBX9Scripting14ScriptDebuggerC2Ev
void __fastcall RBX::Scripting::ScriptDebugger::ScriptDebugger(RBX::Scripting::ScriptDebugger *this)
{
  const boost::unordered::detail::false_type *v2; // rcx
  __int64 v3; // rax
  const boost::unordered::detail::false_type *v4; // rdx
  __int64 v5; // rsi
  const boost::unordered::detail::false_type *v6; // rdx
  const boost::unordered::detail::false_type *v7; // rcx
  __int64 v8; // rdx
  const boost::unordered::detail::false_type *v9; // rsi
  __int64 v10; // rdi
  const boost::unordered::detail::false_type *v11; // rdx

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_289A708;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2899AD0;
  *((_BYTE *)this + 128) = 0;
  v2 = &stru_495510;
  v3 = 38;
  do
  {
    v4 = v2;
    v5 = v3 + ~(v3 / 2);
    if ( *(_QWORD *)&v2[8 * (v3 / 2)].gap0 >= 0xBu )
      v5 = v3 / 2;
    v2 += 8 * (v3 / 2) + 8;
    if ( *(_QWORD *)&v4[8 * (v3 / 2)].gap0 >= 0xBu )
      v2 = v4;
    v3 = v5;
  }
  while ( v5 );
  v6 = v2 - 8;
  if ( v2 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v6 = v2;
  v7 = &stru_495510;
  *((_QWORD *)this + 17) = *(_QWORD *)&v6->gap0;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 1065353216;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_DWORD *)this + 50) = 6;
  *((_DWORD *)this + 66) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *((_QWORD *)this + 32) = &off_28A1B10;
  *((_DWORD *)this + 86) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 38) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *((_QWORD *)this + 42) = &off_28A1B10;
  *((_OWORD *)this + 23) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_DWORD *)this + 98) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *((_QWORD *)this + 48) = &off_28A1B10;
  *((_QWORD *)this + 59) = 0;
  *((_BYTE *)this + 480) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_BYTE *)this + 432) = 0;
  *(_OWORD *)((char *)this + 454) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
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
  *((_QWORD *)this + 61) = *(_QWORD *)&v11->gap0;
  *((_QWORD *)this + 62) = 0;
  *((_DWORD *)this + 126) = 1065353216;
  *((_OWORD *)this + 32) = 0;
  *((_BYTE *)this + 528) = 0;
  *((RBX::Time *)this + 67) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_OWORD *)this + 36) = 0;
  *((_OWORD *)this + 35) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_DWORD *)this + 50) = RBX::Scripting::DebuggerManager::getCurrentGameStateType();
}


// Address: 0x11183c0 | Name: _ZN3RBX9Scripting14ScriptDebuggerC2ERNS_8InstanceE
void __fastcall RBX::Scripting::ScriptDebugger::ScriptDebugger(
        RBX::Scripting::ScriptDebugger *this,
        RBX::Instance *script)
{
  const boost::unordered::detail::false_type *v4; // rcx
  __int64 v5; // rax
  const boost::unordered::detail::false_type *v6; // rdx
  __int64 v7; // rsi
  const boost::unordered::detail::false_type *v8; // rdx
  const boost::unordered::detail::false_type *v9; // rcx
  __int64 v10; // rdx
  const boost::unordered::detail::false_type *v11; // rsi
  __int64 v12; // rdi
  const boost::unordered::detail::false_type *v13; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  const char *v15; // rdx
  _BYTE v16[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_289A708;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2899AD0;
  *((_BYTE *)this + 128) = 0;
  v4 = &stru_495510;
  v5 = 38;
  do
  {
    v6 = v4;
    v7 = v5 + ~(v5 / 2);
    if ( *(_QWORD *)&v4[8 * (v5 / 2)].gap0 >= 0xBu )
      v7 = v5 / 2;
    v4 += 8 * (v5 / 2) + 8;
    if ( *(_QWORD *)&v6[8 * (v5 / 2)].gap0 >= 0xBu )
      v4 = v6;
    v5 = v7;
  }
  while ( v7 );
  v8 = v4 - 8;
  if ( v4 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v8 = v4;
  v9 = &stru_495510;
  *((_QWORD *)this + 17) = *(_QWORD *)&v8->gap0;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 1065353216;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_DWORD *)this + 50) = 6;
  *((_DWORD *)this + 66) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *((_QWORD *)this + 32) = &off_28A1B10;
  *((_DWORD *)this + 86) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 38) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *((_QWORD *)this + 42) = &off_28A1B10;
  *((_OWORD *)this + 23) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_DWORD *)this + 98) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *((_QWORD *)this + 48) = &off_28A1B10;
  *((_QWORD *)this + 59) = 0;
  *((_BYTE *)this + 480) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_BYTE *)this + 432) = 0;
  *(_OWORD *)((char *)this + 454) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  v10 = 38;
  do
  {
    v11 = v9;
    v12 = v10 + ~(v10 / 2);
    if ( *(_QWORD *)&v9[8 * (v10 / 2)].gap0 >= 0xBu )
      v12 = v10 / 2;
    v9 += 8 * (v10 / 2) + 8;
    if ( *(_QWORD *)&v11[8 * (v10 / 2)].gap0 >= 0xBu )
      v9 = v11;
    v10 = v12;
  }
  while ( v12 );
  v13 = v9 - 8;
  if ( v9 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v13 = v9;
  *((_QWORD *)this + 61) = *(_QWORD *)&v13->gap0;
  *((_QWORD *)this + 62) = 0;
  *((_DWORD *)this + 126) = 1065353216;
  *((_OWORD *)this + 32) = 0;
  *((_BYTE *)this + 528) = 0;
  *((RBX::Time *)this + 67) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_OWORD *)this + 36) = 0;
  *((_OWORD *)this + 35) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_QWORD *)this + 74) = 0;
  h = script->name.h.h;
  if ( (*(_BYTE *)h & 1) != 0 )
    v15 = (const char *)*((_QWORD *)h + 2);
  else
    v15 = (char *)h + 1;
  RBX::format((RBX *)v16, "%sDebugger", v15);
  (*(void (__fastcall **)(RBX::Scripting::ScriptDebugger *, _BYTE *))(*(_QWORD *)this + 112LL))(this, v16);
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Scripting::ScriptDebugger::setScript(this, script);
  *((_DWORD *)this + 50) = RBX::DataModel::getStudioGameStateType(script);
}


// Address: 0x11189d0 | Name: _ZN3RBX9Scripting14ScriptDebugger9setScriptEPNS_8InstanceE
void __fastcall RBX::Scripting::ScriptDebugger::setScript(RBX::Scripting::ScriptDebugger *this, RBX::Instance *value)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // rbx
  RBX::Reflection::ClassDescriptor *v5; // rax
  const RBX::Reflection::ClassDescriptor *v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax

  if ( !value )
    goto LABEL_9;
  descriptor = value->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    RBX::Scripting::ScriptDebugger::setScript(this, (RBX::Script *)value);
  }
  else
  {
    v4 = value->descriptor;
    v5 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) > *((unsigned __int16 *)v5 + 364) )
    {
      v6 = value->descriptor;
      v7 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                              + 364)
        && stru_2A0B3D8.value )
      {
        RBX::Scripting::ScriptDebugger::setScript(this, (RBX::CoreScript *)value);
        return;
      }
LABEL_9:
      RBX::throw_runtime_error("Debugger can be attached to a script or module script");
    }
    RBX::Scripting::ScriptDebugger::setScript(this, (RBX::ModuleScript *)value);
  }
}


// Address: 0x1118aa0 | Name: _ZN3RBX9Scripting14ScriptDebuggerD2Ev
void __fastcall RBX::Scripting::ScriptDebugger::~ScriptDebugger(RBX::Scripting::ScriptDebugger *this)
{
  const rbx::signals::connection *v2; // r14
  volatile signed __int32 **v3; // r15
  volatile signed __int32 **v4; // r12
  char *v5; // rdi
  bucket *v6; // rbp
  __int64 v7; // rax
  void (__fastcall *v8)(char *, char *, __int64); // rax
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rdi
  void *v14; // rdi
  _QWORD *v15; // rbx
  __int64 v16; // rbp
  _QWORD *v17; // rdi

  *(_QWORD *)this = &off_2899AD0;
  v2 = (const rbx::signals::connection *)((char *)this + 232);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 29);
  v3 = (volatile signed __int32 **)((char *)this + 240);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 30);
  v4 = (volatile signed __int32 **)((char *)this + 248);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 31);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 74);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 73);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 72);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 71);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 70);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 69);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 68);
  v5 = (char *)*((_QWORD *)this + 65);
  if ( v5 )
  {
    if ( *((_QWORD *)this + 62) )
    {
      v6 = (bucket *)&v5[8 * *((_QWORD *)this + 61)];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)this
        + 10,
          v6);
      while ( v6->next_ );
      v5 = (char *)*((_QWORD *)this + 65);
    }
    operator delete(v5);
    *((_OWORD *)this + 32) = 0;
  }
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)this + 8);
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)this + 7);
  v7 = *((_QWORD *)this + 38);
  if ( v7 )
  {
    if ( (v7 & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(char *, char *, __int64))(v7 & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8((char *)this + 312, (char *)this + 312, 2);
    }
    *((_QWORD *)this + 38) = 0;
  }
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)((char *)this + 256));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 31);
  v9 = *v4;
  if ( *v4 && !_InterlockedSub(v9 + 1, 1u) )
    operator delete((void *)v9);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 30);
  v10 = *v3;
  if ( *v3 && !_InterlockedSub(v10 + 1, 1u) )
    operator delete((void *)v10);
  rbx::signals::connection::disconnect(v2);
  v11 = (volatile signed __int32 *)&v2->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( v2->weak_slot.p_ && !_InterlockedSub(v11 + 1, 1u) )
    operator delete((void *)v11);
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = *((_QWORD *)this + 26);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  v14 = (void *)*((_QWORD *)this + 22);
  if ( v14 )
  {
    *((_QWORD *)this + 23) = v14;
    operator delete(v14);
  }
  v15 = (_QWORD *)*((_QWORD *)this + 21);
  if ( v15 )
  {
    if ( *((_QWORD *)this + 18) )
    {
      v16 = *((_QWORD *)this + 17);
      v17 = (_QWORD *)v15[v16];
      do
      {
        v15[v16] = *v17;
        operator delete(v17);
        --*((_QWORD *)this + 18);
        v17 = (_QWORD *)v15[v16];
      }
      while ( v17 );
      v15 = (_QWORD *)*((_QWORD *)this + 21);
    }
    operator delete(v15);
    *((_OWORD *)this + 10) = 0;
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1118e50 | Name: _ZN3RBX9Scripting14ScriptDebuggerD0Ev
void __fastcall RBX::Scripting::ScriptDebugger::~ScriptDebugger(RBX::Scripting::ScriptDebugger *this)
{
  RBX::Scripting::ScriptDebugger::~ScriptDebugger(this);
  operator delete(this);
}


// Address: 0x1118e70 | Name: _ZN3RBX9Scripting14ScriptDebugger8addWatchENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::Instance **__fastcall RBX::Scripting::ScriptDebugger::addWatch(
        RBX::Instance **a1,
        RBX::Instance *a2,
        std::string *a3)
{
  RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerWatch,std::string &>(a3);
  RBX::Instance::setParentInternal(*a1, a2, 0);
  return a1;
}


// Address: 0x1118ee0 | Name: _ZN3RBX9Scripting14ScriptDebugger13getWatchValueEPNS0_13DebuggerWatchEi
RBX::Reflection::Variant *__fastcall RBX::Scripting::ScriptDebugger::getWatchValue(
        RBX::Reflection::Variant *__return_ptr retstr,
        RBX::Scripting::ScriptDebugger *this,
        RBX::Scripting::DebuggerWatch *watch,
        int stackFrame)
{
  _BYTE v6[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  std::string::basic_string(v6, (char *)watch + 128);
  RBX::Scripting::ScriptDebugger::getKeyValue(retstr, this, v6, (unsigned int)stackFrame);
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  return retstr;
}


// Address: 0x1118f50 | Name: _ZN3RBX9Scripting14ScriptDebugger24setEvalThreadEnvironmentEP9lua_StateS3_i
void __fastcall RBX::Scripting::ScriptDebugger::setEvalThreadEnvironment(
        lua_State *parentThread,
        lua_State *evalThread,
        int stackDepth)
{
  lua_Number v3; // xmm1_8
  int v5; // r14d
  int v6; // ebp
  int v7; // r15d
  int objindex; // [rsp+Ch] [rbp-17Ch]
  lua_Debug s; // [rsp+10h] [rbp-178h] BYREF
  unsigned __int64 v10; // [rsp+150h] [rbp-38h]

  v10 = __readfsqword(0x28u);
  v5 = lua_gettop(evalThread);
  lua_checkstack(evalThread, 6);
  lua_createtable(evalThread, 0, 2);
  objindex = lua_gettop(evalThread);
  lua_createtable(evalThread, 0, 5);
  v6 = lua_gettop(evalThread);
  lua_pushstring(evalThread, "__index");
  lua_pushcclosure(evalThread, getIndexInfo, 0);
  lua_settable(evalThread, v6);
  lua_pushstring(evalThread, "__newindex");
  lua_pushcclosure(evalThread, setIndexInfo, 0);
  lua_settable(evalThread, v6);
  lua_pushstring(evalThread, "frame");
  lua_pushnumber(evalThread, v3);
  lua_settable(evalThread, v6);
  lua_pushstring(evalThread, "thread");
  lua_pushthread(parentThread);
  lua_xmove(parentThread, evalThread, 1);
  lua_settable(evalThread, v6);
  lua_pushstring(evalThread, "function");
  lua_pushvalue(evalThread, v5);
  lua_settable(evalThread, v6);
  lua_pushstring(evalThread, "env");
  memset(&s, 0, sizeof(s));
  if ( lua_getstack(parentThread, stackDepth, &s) == 1 && lua_getinfo(parentThread, "f", &s) )
  {
    v7 = lua_gettop(parentThread);
    lua_getfenv(parentThread, v7);
    lua_xmove(parentThread, evalThread, 1);
    lua_remove(parentThread, v7);
  }
  else
  {
    lua_pushvalue(evalThread, -10002);
  }
  lua_settable(evalThread, v6);
  lua_setmetatable(evalThread, objindex);
  lua_setfenv(evalThread, v5);
  lua_settop(evalThread, v5);
}


// Address: 0x1119180 | Name: _ZL12getIndexInfoP9lua_State
int __fastcall getIndexInfo(lua_State *L)
{
  int v1; // ebx
  const char *v2; // rax
  const char *v3; // r14
  int v4; // ebp
  int v5; // r12d
  lua_Integer v6; // r15d
  lua_State_0 *v7; // rbp
  int v8; // ebx
  int v9; // r12d
  int v10; // ebx
  const char *v11; // rax
  int v12; // ebx
  const char *v13; // rax
  int idx; // [rsp+Ch] [rbp-17Ch]
  lua_Debug s; // [rsp+10h] [rbp-178h] BYREF
  unsigned __int64 v17; // [rsp+150h] [rbp-38h]

  v17 = __readfsqword(0x28u);
  v1 = 0;
  v2 = lua_tolstring(L, 2, 0);
  if ( v2 )
  {
    v3 = v2;
    lua_getmetatable(L, 1);
    v4 = lua_gettop(L);
    lua_pushstring(L, "env");
    lua_rawget(L, v4);
    v5 = lua_gettop(L);
    lua_pushstring(L, "function");
    lua_rawget(L, v4);
    lua_pushstring(L, "frame");
    lua_rawget(L, v4);
    v6 = lua_tointegerx(L, -1, 0);
    lua_pushstring(L, "thread");
    lua_rawget(L, v4);
    v7 = lua_tothread(L, -1);
    v8 = v6 + 2;
    if ( v7 != L )
      v8 = v6;
    memset(&s, 0, sizeof(s));
    if ( lua_getstack(v7, v8, &s) == 1 && lua_getinfo(v7, "uf", &s) )
    {
      idx = v5;
      v9 = lua_gettop(v7);
      if ( s.nups > 0 )
      {
        v10 = 0;
        do
        {
          v11 = lua_getupvalue(v7, v9, ++v10);
          if ( v11 )
          {
            if ( !strcmp(v11, v3) )
              goto LABEL_19;
          }
          lua_settop(v7, -2);
        }
        while ( v10 < s.nups );
      }
      v12 = 1;
      if ( lua_getlocal(v7, &s, 1) )
      {
        do
        {
          lua_settop(v7, -2);
          ++v12;
        }
        while ( lua_getlocal(v7, &s, v12) );
        while ( 1 )
        {
          v13 = lua_getlocal(v7, &s, --v12);
          if ( !strcmp(v13, v3) )
            break;
          lua_settop(v7, -2);
          if ( v12 <= 1 )
            goto LABEL_15;
        }
LABEL_19:
        lua_xmove(v7, L, 1);
        lua_remove(v7, v9);
        return 1;
      }
LABEL_15:
      lua_remove(v7, v9);
      lua_pushvalue(L, 2);
      lua_gettable(L, idx);
    }
    else
    {
      lua_getfield(L, -10002, v3);
    }
    return 1;
  }
  return v1;
}


// Address: 0x1119430 | Name: _ZL12setIndexInfoP9lua_State
int __fastcall setIndexInfo(lua_State *L)
{
  RBX::StandardOut::print(MESSAGE_INFO, "setIndexInfo", RBX::StudioGameStateType::NumStudioGameStateTypes);
  return 0;
}


// Address: 0x1119450 | Name: _ZN3RBX9Scripting14ScriptDebugger11getKeyValueENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEi
RBX::Reflection::Variant *__fastcall RBX::Scripting::ScriptDebugger::getKeyValue(
        RBX::Reflection::Variant *a1,
        RBX::Scripting::ScriptDebugger *a2,
        __int64 a3,
        int a4)
{
  RBX::Lua::detail::LiveThreadRef *v6; // r12
  void **data; // rsi
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v9; // rax
  int v10; // r8d
  int v11; // r9d
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  const rbx::implementation::type_holder *v15; // rax
  const rbx::implementation::type_holder *v16; // rax
  void (__fastcall *v17)(int *, int *, __int64); // rax
  boost::function<RBX::Reflection::Variant (lua_State *)> v19; // [rsp+0h] [rbp-118h] BYREF
  int v20; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v21; // [rsp+28h] [rbp-F0h]
  int v22; // [rsp+30h] [rbp-E8h]
  void *v23; // [rsp+38h] [rbp-E0h] BYREF
  int v24; // [rsp+40h] [rbp-D8h]
  void *v25; // [rsp+48h] [rbp-D0h]
  _BYTE v26[24]; // [rsp+50h] [rbp-C8h] BYREF
  void *ptr; // [rsp+68h] [rbp-B0h]
  RBX::Reflection::Variant v28; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v29; // [rsp+E8h] [rbp-30h]

  v29 = __readfsqword(0x28u);
  a1->_type = RBX::Reflection::Type::getSingleton<void>();
  a1->value.holder = 0;
  *(_QWORD *)v28.value.data = 0;
  LOBYTE(v28._type) = 28;
  strcpy((char *)&v28._type + 1, "Debugger.Watch");
  RBX::Analytics::EphemeralCounter::reportCountersCSV((const std::string *)&v28, 0);
  if ( ((__int64)v28._type & 1) != 0 )
    operator delete(*(void **)v28.value.data);
  v6 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)a2 + 52);
  if ( v6 && v6->L )
  {
    _InterlockedAdd(&dword_29D54F0, 1u);
    _InterlockedAdd(&v6->refs.v, 1u);
    if ( v6->L )
    {
      std::string::basic_string(&v23, a3);
      data = &v23;
      RBX::Scripting::DebuggerManager::readWatchValue(&v28);
      a1->_type = v28._type;
      if ( &v28 != a1 )
      {
        holder = a1->value.holder;
        if ( holder )
        {
          ((void (__fastcall *)(char *, void **))holder->destruct)(a1->value.data, &v23);
          a1->value.holder = 0;
        }
        if ( v28.value.holder )
        {
          data = (void **)a1->value.data;
          v28.value.holder->moveConstruct(v28.value.data, a1->value.data);
          v9 = v28.value.holder;
          a1->value.holder = v28.value.holder;
          if ( v9 )
          {
            v9->destruct(v28.value.data);
            v28.value.holder = 0;
          }
        }
      }
      v28._type = RBX::Reflection::Type::getSingleton<void>();
      if ( v28.value.holder )
      {
        ((void (__fastcall *)(char *, void **))v28.value.holder->destruct)(v28.value.data, data);
        v28.value.holder = 0;
      }
      if ( ((unsigned __int8)v23 & 1) != 0 )
        operator delete(v25);
    }
    if ( !_InterlockedSub(&v6->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v6);
      operator delete(v6);
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
  else
  {
    std::string::basic_string(&v19, a3);
    boost::bind<RBX::Reflection::Variant,std::string,int,lua_State *,std::string,int,boost::arg<1>>(
      (unsigned int)v26,
      (unsigned int)RBX::Scripting::DebuggerManager::readWatchValue,
      (unsigned int)&v19,
      a4,
      v10,
      v11,
      (char)v19.vtable,
      v19.functor.obj_ptr,
      *((void **)&v19.functor.data + 1),
      *(&v19.functor.data + 16),
      v20,
      v21,
      v22,
      (char)v23,
      v24,
      v25);
    boost::function<RBX::Reflection::Variant ()(lua_State *)>::function<boost::_bi::bind_t<RBX::Reflection::Variant,RBX::Reflection::Variant (*)(std::string,int,lua_State *),boost::_bi::list3<boost::_bi::value<std::string>,boost::_bi::value<int>,boost::arg<1>>>>(
      (unsigned int)(&v19.functor.data + 16),
      (unsigned int)v26,
      0,
      v12,
      v13,
      v14,
      (char)v19.vtable,
      v19.functor.obj_ptr,
      *((void **)&v19.functor.data + 1),
      *((_DWORD *)&v19.functor.data + 4),
      v20,
      v21,
      v22,
      v23);
    RBX::Scripting::ScriptDebugger::withPausedThread<RBX::Reflection::Variant>(&v28, a2, v19);
    a1->_type = v28._type;
    if ( &v28 != a1 )
    {
      v15 = a1->value.holder;
      if ( v15 )
      {
        v15->destruct(a1->value.data);
        a1->value.holder = 0;
      }
      if ( v28.value.holder )
      {
        v28.value.holder->moveConstruct(v28.value.data, a1->value.data);
        v16 = v28.value.holder;
        a1->value.holder = v28.value.holder;
        if ( v16 )
        {
          v16->destruct(v28.value.data);
          v28.value.holder = 0;
        }
      }
    }
    v28._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v28.value.holder )
    {
      v28.value.holder->destruct(v28.value.data);
      v28.value.holder = 0;
    }
    if ( v19.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&v19.functor.data + 16) & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(int *, int *, __int64))((unsigned __int64)v19.functor.bound_memfunc_ptr.obj_ptr
                                                           & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v20, &v20, 2);
      }
      v19.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
    if ( (v26[8] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)v19.vtable & 1) != 0 )
      operator delete(*((void **)&v19.functor.data + 1));
  }
  return a1;
}


// Address: 0x11198f0 | Name: _ZN3RBX9Scripting14ScriptDebugger13debuggerBreakEP9lua_StateP9lua_DebugNS1_11BreakReasonE
void __fastcall RBX::Scripting::ScriptDebugger::debuggerBreak(
        RBX::Scripting::ScriptDebugger *this,
        lua_State *L,
        lua_Debug *ar,
        RBX::Scripting::ScriptDebugger::BreakReason breakReason)
{
  int *p_linedefined; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v8; // r12
  RBX::Scripting::ScriptDebugger::FunctionInfo *v9; // rbp
  void *v10; // rdi
  char *v11; // rbp
  int v12; // edx
  size_t v13; // r8
  const void *v14; // r9
  _BYTE *v15; // rcx
  __int64 v16; // rax
  RBX::Scripting::ScriptDebugger::FunctionInfo *v17; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v18; // rbx
  void *v19; // rdi
  _BYTE other[56]; // [rsp+8h] [rbp-D0h] BYREF
  char v21; // [rsp+40h] [rbp-98h]
  void *ptr[2]; // [rsp+48h] [rbp-90h]
  __int128 v23; // [rsp+58h] [rbp-80h] BYREF
  void *v24[2]; // [rsp+68h] [rbp-70h]
  RBX::Lua::WeakThreadRef v25; // [rsp+78h] [rbp-60h] BYREF

  if ( *((_BYTE *)this + 468) )
  {
    if ( !*((_BYTE *)this + 469) )
    {
      RBX::StandardOut::print(
        MESSAGE_WARNING,
        "Breakpoints are not supported for the executed script code",
        RBX::StudioGameStateType::NumStudioGameStateTypes);
      *((_BYTE *)this + 469) = 1;
    }
    return;
  }
  lua_getinfo(L, "S", ar);
  switch ( ar->event )
  {
    case 0:
      p_linedefined = &ar->linedefined;
      goto LABEL_8;
    case 1:
    case 4:
      p_linedefined = &ar->lastlinedefined;
      goto LABEL_8;
    case 2:
      p_linedefined = &ar->currentline;
LABEL_8:
      *((_DWORD *)this + 116) = *p_linedefined;
      break;
    default:
      break;
  }
  RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)other, L);
  RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)this + 7, (const RBX::Lua::WeakThreadRef *)other);
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)other);
  *((_QWORD *)this + 59) = L;
  *(_DWORD *)other = 0;
  *(_DWORD *)&other[16] = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *(_QWORD *)&other[8] = &off_28A1B10;
  memset(&other[24], 0, 32);
  v21 = 0;
  *(_OWORD *)v24 = 0;
  v23 = 0;
  *(_OWORD *)ptr = 0;
  *(_DWORD *)other = *((_DWORD *)this + 116);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&v25, L);
  RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)&other[8], &v25);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&v25);
  RBX::Scripting::ScriptDebugger::getStack(this);
  v8 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[0];
  if ( ptr[0] )
  {
    v9 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v10 = ptr[0];
    }
    else
    {
      do
      {
        v9 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v9 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v9);
      }
      while ( v8 != v9 );
      v10 = ptr[0];
    }
    ptr[1] = v8;
    operator delete(v10);
    *(_OWORD *)ptr = 0;
    *(_QWORD *)&v23 = 0;
  }
  ptr[0] = v25._vptr$WeakThreadRef;
  ptr[1] = *(void **)&v25.refs.v;
  *(_QWORD *)&v23 = v25.previous;
  v25._vptr$WeakThreadRef = (int (**)(void))L;
  v11 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)this
                + 10,
                  (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type *)&v25);
  *((_DWORD *)v11 + 2) = *(_DWORD *)other;
  RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)(v11 + 16), (const RBX::Lua::WeakThreadRef *)&other[8]);
  v11[64] = v21;
  v15 = other;
  if ( v11 + 8 != other )
    std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>::assign<RBX::Scripting::ScriptDebugger::FunctionInfo*>(
      (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)(v11 + 72),
      (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[0],
      (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[1]);
  std::string::operator=((soap *)(v11 + 96), (int)&v23 + 8, v12, v15, v13, v14);
  *((_BYTE *)this + 432) = 1;
  rbx::signal<void ()(int,RBX::Scripting::ScriptDebugger::BreakReason)>::operator()(
    (rbx::signal<void (int,RBX::Scripting::ScriptDebugger::BreakReason)> *)this + 68,
    *((_DWORD *)this + 116),
    breakReason);
  *((_BYTE *)this + 432) = 0;
  v16 = *((_QWORD *)this + 46);
  if ( !v16 || !*(_QWORD *)(v16 + 8) )
  {
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 69);
    *((_DWORD *)this + 116) = 0;
    if ( (BYTE8(v23) & 1) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  lua_yield(L, 0);
  if ( (BYTE8(v23) & 1) != 0 )
LABEL_21:
    operator delete(v24[1]);
LABEL_22:
  v17 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[0];
  if ( ptr[0] )
  {
    v18 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v19 = ptr[0];
    }
    else
    {
      do
      {
        v18 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v18 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v18);
      }
      while ( v17 != v18 );
      v19 = ptr[0];
    }
    ptr[1] = v17;
    operator delete(v19);
  }
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)&other[8]);
}


// Address: 0x1119c90 | Name: _ZN3RBX9Scripting14ScriptDebugger8getStackEv
void __fastcall RBX::Scripting::ScriptDebugger::getStack(__int64 a1, RBX::Scripting::ScriptDebugger *this)
{
  RBX::Lua::detail::LiveThreadRef *v2; // rbx
  lua_State *L; // rsi

  v2 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 46);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( !v2 || (_InterlockedAdd(&v2->refs.v, 1u), (L = v2->L) == 0) )
    RBX::throw_runtime_error("Cannot perform this operation unless the thread is paused");
  RBX::Scripting::ScriptDebugger::readStack(L, 0);
  if ( !_InterlockedSub(&v2->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
    operator delete(v2);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x1119d30 | Name: _ZN3RBX9Scripting14ScriptDebugger13debuggerBreakEPKN4Luau10DebugStateENS1_11BreakReasonE
void __fastcall RBX::Scripting::ScriptDebugger::debuggerBreak(
        RBX::Scripting::ScriptDebugger *this,
        const Luau::DebugState *pDebugState,
        RBX::Scripting::ScriptDebugger::BreakReason breakReason)
{
  lua_State *luauStatePtr; // r13
  RBX::Scripting::ScriptDebugger::FunctionInfo *v6; // r12
  RBX::Scripting::ScriptDebugger::FunctionInfo *v7; // rbp
  void *v8; // rdi
  char *v9; // rbp
  int v10; // edx
  size_t v11; // r8
  const void *v12; // r9
  _BYTE *v13; // rcx
  __int64 v14; // rax
  RBX::Scripting::ScriptDebugger::FunctionInfo *v15; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v16; // rbx
  void *v17; // rdi
  _BYTE other[56]; // [rsp+8h] [rbp-D0h] BYREF
  char v19; // [rsp+40h] [rbp-98h]
  void *ptr[2]; // [rsp+48h] [rbp-90h]
  __int128 v21; // [rsp+58h] [rbp-80h] BYREF
  void *v22[2]; // [rsp+68h] [rbp-70h]
  RBX::Lua::WeakThreadRef v23; // [rsp+78h] [rbp-60h] BYREF

  if ( *((_BYTE *)this + 468) )
  {
    if ( !*((_BYTE *)this + 469) )
    {
      RBX::StandardOut::print(
        MESSAGE_WARNING,
        "Breakpoints are not supported for the executed script code",
        RBX::StudioGameStateType::NumStudioGameStateTypes);
      *((_BYTE *)this + 469) = 1;
    }
    return;
  }
  luauStatePtr = pDebugState->luauStatePtr;
  *((_DWORD *)this + 116) = pDebugState->breakPointPtr->lineNumber;
  RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)other, luauStatePtr);
  RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)this + 7, (const RBX::Lua::WeakThreadRef *)other);
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)other);
  *((_QWORD *)this + 59) = luauStatePtr;
  *(_DWORD *)other = 0;
  *(_DWORD *)&other[16] = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *(_QWORD *)&other[8] = &off_28A1B10;
  memset(&other[24], 0, 32);
  v19 = 0;
  *(_OWORD *)v22 = 0;
  v21 = 0;
  *(_OWORD *)ptr = 0;
  *(_DWORD *)other = *((_DWORD *)this + 116);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&v23, luauStatePtr);
  RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)&other[8], &v23);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&v23);
  RBX::Scripting::ScriptDebugger::getStack((__int64)&v23, this);
  v6 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[0];
  if ( ptr[0] )
  {
    v7 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v8 = ptr[0];
    }
    else
    {
      do
      {
        v7 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v7 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v7);
      }
      while ( v6 != v7 );
      v8 = ptr[0];
    }
    ptr[1] = v6;
    operator delete(v8);
    *(_OWORD *)ptr = 0;
    *(_QWORD *)&v21 = 0;
  }
  ptr[0] = v23._vptr$WeakThreadRef;
  ptr[1] = *(void **)&v23.refs.v;
  *(_QWORD *)&v21 = v23.previous;
  v23._vptr$WeakThreadRef = (int (**)(void))luauStatePtr;
  v9 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)this
               + 10,
                 (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type *)&v23);
  *((_DWORD *)v9 + 2) = *(_DWORD *)other;
  RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)(v9 + 16), (const RBX::Lua::WeakThreadRef *)&other[8]);
  v9[64] = v19;
  v13 = other;
  if ( v9 + 8 != other )
    std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>::assign<RBX::Scripting::ScriptDebugger::FunctionInfo*>(
      (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)(v9 + 72),
      (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[0],
      (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[1]);
  std::string::operator=((soap *)(v9 + 96), (int)&v21 + 8, v10, v13, v11, v12);
  *((_BYTE *)this + 432) = 1;
  rbx::signal<void ()(int,RBX::Scripting::ScriptDebugger::BreakReason)>::operator()(
    (rbx::signal<void (int,RBX::Scripting::ScriptDebugger::BreakReason)> *)this + 68,
    *((_DWORD *)this + 116),
    breakReason);
  *((_BYTE *)this + 432) = 0;
  v14 = *((_QWORD *)this + 46);
  if ( !v14 || !*(_QWORD *)(v14 + 8) )
  {
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 69);
LABEL_23:
    *((_DWORD *)this + 116) = 0;
    if ( (BYTE8(v21) & 1) == 0 )
      goto LABEL_18;
    goto LABEL_17;
  }
  lua_yield(luauStatePtr, 0);
  if ( breakReason == RBX::Scripting::ScriptDebugger::BreakReason::BreakReason_Other )
    goto LABEL_23;
  if ( (BYTE8(v21) & 1) != 0 )
LABEL_17:
    operator delete(v22[1]);
LABEL_18:
  v15 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[0];
  if ( ptr[0] )
  {
    v16 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v17 = ptr[0];
    }
    else
    {
      do
      {
        v16 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v16 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v16);
      }
      while ( v15 != v16 );
      v17 = ptr[0];
    }
    ptr[1] = v15;
    operator delete(v17);
  }
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)&other[8]);
}


// Address: 0x111a0a0 | Name: _ZN3RBX9Scripting14ScriptDebugger10handleHookEP9lua_State
bool __fastcall RBX::Scripting::ScriptDebugger::handleHook(RBX::Scripting::ScriptDebugger *this, lua_State *L)
{
  __int64 v2; // rax
  void (__fastcall *v3)(boost::function1<void,lua_State *>::dummy *); // rcx
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 38);
  v3 = boost::function1<void,lua_State *>::dummy::nonnull;
  if ( !v2 )
    v3 = 0;
  if ( !v3 )
    return 0;
  if ( !v2 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v5, "call to empty boost::function");
    v5[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v5);
  }
  (*(void (__fastcall **)(char *, lua_State *))((v2 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 312, L);
  return 1;
}


// Address: 0x111a120 | Name: _ZN3RBX9Scripting14ScriptDebugger10readLocalsEP9lua_Statei
std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **__fastcall RBX::Scripting::ScriptDebugger::readLocals(
        std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **a1,
        lua_State *L,
        int stackIndex)
{
  lua_State *v3; // rbx
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **v4; // r12
  int v5; // ebp
  const char *v6; // rax
  const char *v7; // r15
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > *v8; // r14
  size_t v9; // rax
  size_t v10; // r13
  char *v11; // rbx
  size_t v12; // r12
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>,bool> v13; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v14; // rbx
  const rbx::implementation::type_holder *holder; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-220h] BYREF
  __int128 dest; // [rsp+10h] [rbp-218h] BYREF
  void *ptr; // [rsp+20h] [rbp-208h]
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **v20; // [rsp+28h] [rbp-200h]
  lua_State *v21; // [rsp+30h] [rbp-1F8h]
  std::tuple<std::string &&> v22; // [rsp+38h] [rbp-1F0h] BYREF
  RBX::Reflection::Variant v23; // [rsp+40h] [rbp-1E8h] BYREF
  lua_Debug ar; // [rsp+B0h] [rbp-178h] BYREF
  unsigned __int64 v25; // [rsp+1F0h] [rbp-38h]

  v3 = L;
  v4 = a1;
  v25 = __readfsqword(0x28u);
  if ( !lua_getstack(L, stackIndex, &ar) )
LABEL_27:
    RBX::throw_runtime_error("stackIndex out of range");
  boost::make_shared<std::map<std::string,RBX::Reflection::Variant>>();
  lua_checkstack(L, 20);
  v5 = 1;
  v20 = a1;
  v21 = L;
  while ( 1 )
  {
    v6 = lua_getlocal(v3, &ar, v5);
    v7 = v6;
    if ( !v6 )
      return v4;
    if ( *v6 <= 0 || !strcmp(v6, "(*temporary)") )
      goto LABEL_24;
    RBX::Scripting::DebuggerManager::readValue(&v23, v3, -1);
    v8 = *v4;
    dest = 0;
    ptr = 0;
    v9 = strlen(v7);
    if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_27;
    }
    v10 = v9;
    if ( v9 >= 0x17 )
    {
      v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v11 = (char *)operator new(v12);
      ptr = v11;
      *(_QWORD *)&dest = v12 | 1;
      *((_QWORD *)&dest + 1) = v10;
      v4 = v20;
    }
    else
    {
      LOBYTE(dest) = 2 * v9;
      v11 = (char *)&dest + 1;
      if ( !v9 )
        goto LABEL_12;
    }
    memcpy(v11, v7, v10);
LABEL_12:
    v11[v10] = 0;
    v22.__base_.__value_ = (std::string *)&dest;
    v13 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v8,
            (const std::string *)&dest,
            &stru_4B1FB1,
            &v22,
            &__args);
    v14 = v13.first.__ptr_;
    v13.first.__ptr_[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v23._type;
    if ( &v23 != (RBX::Reflection::Variant *)&v13.first.__ptr_[7] )
    {
      v13.first.__ptr_ = v13.first.__ptr_[8].__left_;
      if ( v13.first.__ptr_ )
      {
        ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, __int128 *, _QWORD))v13.first.__ptr_[2].__left_)(
          &v14[9],
          &dest,
          *(_QWORD *)&v13.second);
        v14[8].__left_ = 0;
      }
      if ( v23.value.holder )
      {
        ((void (__fastcall *)(char *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))v23.value.holder->moveConstruct)(
          v23.value.data,
          &v14[9],
          *(_QWORD *)&v13.second);
        holder = v23.value.holder;
        v14[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v23.value.holder;
        if ( holder )
        {
          holder->destruct(v23.value.data);
          v23.value.holder = 0;
        }
      }
    }
    v23._type = RBX::Reflection::Type::getSingleton<void>();
    if ( v23.value.holder )
    {
      v23.value.holder->destruct(v23.value.data);
      v23.value.holder = 0;
    }
    if ( (dest & 1) != 0 )
    {
      operator delete(ptr);
      v3 = v21;
      if ( v23.value.holder )
        v23.value.holder->destruct(v23.value.data);
    }
    else
    {
      v3 = v21;
    }
LABEL_24:
    ++v5;
    lua_settop(v3, -2);
  }
}


// Address: 0x111a450 | Name: _ZN3RBX9Scripting14ScriptDebugger11readGlobalsEP9lua_Statei
std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **__fastcall RBX::Scripting::ScriptDebugger::readGlobals(
        std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **a1,
        lua_State *L,
        int stackIndex)
{
  lua_State *v4; // r13
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **v5; // r14
  RBX::Reflection::Variant *p_ar; // r12
  const char *v7; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *v8; // rbx
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > *v9; // r12
  size_t v10; // rax
  size_t v11; // r13
  char *v12; // rbp
  size_t v13; // r14
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>,bool> v14; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v15; // rbp
  const char *name; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-1C0h] BYREF
  int v19; // [rsp+10h] [rbp-1B8h]
  int idx; // [rsp+14h] [rbp-1B4h]
  lua_State *v21; // [rsp+18h] [rbp-1B0h]
  __int128 dest; // [rsp+20h] [rbp-1A8h] BYREF
  void *ptr; // [rsp+30h] [rbp-198h]
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **v24; // [rsp+40h] [rbp-188h]
  std::tuple<std::string &&> v25; // [rsp+48h] [rbp-180h] BYREF
  lua_Debug ar; // [rsp+50h] [rbp-178h] BYREF
  unsigned __int64 v27; // [rsp+190h] [rbp-38h]

  v4 = L;
  v5 = a1;
  v27 = __readfsqword(0x28u);
  lua_checkstack(L, 20);
  v19 = lua_gettop(L);
  if ( stackIndex < 0 )
  {
    idx = -10002;
    lua_getfenv(L, -10002);
  }
  else
  {
    if ( !lua_getstack(L, stackIndex, &ar) )
      RBX::throw_runtime_error("stackIndex out of range");
    if ( !lua_getinfo(L, "f", &ar) )
      RBX::throw_runtime_error("failed to get function info");
    lua_getfenv(L, -1);
    idx = lua_gettop(L);
  }
  boost::make_shared<std::map<std::string,RBX::Reflection::Variant>>();
  v24 = a1;
  v21 = L;
  lua_pushnil(L);
  p_ar = (RBX::Reflection::Variant *)&ar;
  while ( lua_next(v4, idx) )
  {
    if ( !lua_isstring(v4, -2) )
      goto LABEL_26;
    v7 = lua_tolstring(v4, -2, 0);
    v8 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_ar;
    RBX::Scripting::DebuggerManager::readValue(p_ar, v4, -1);
    v9 = *v5;
    dest = 0;
    ptr = 0;
    v10 = strlen(v7);
    if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
      std::__basic_string_common<true>::__throw_length_error(&dest);
    v11 = v10;
    if ( v10 >= 0x17 )
    {
      v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v12 = (char *)operator new(v13);
      ptr = v12;
      *(_QWORD *)&dest = v13 | 1;
      *((_QWORD *)&dest + 1) = v11;
      v5 = v24;
    }
    else
    {
      LOBYTE(dest) = 2 * v10;
      v12 = (char *)&dest + 1;
      if ( !v10 )
        goto LABEL_15;
    }
    memcpy(v12, v7, v11);
LABEL_15:
    v12[v11] = 0;
    v25.__base_.__value_ = (std::string *)&dest;
    v4 = v21;
    v14 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v9,
            (const std::string *)&dest,
            &stru_4B1FB1,
            &v25,
            &__args);
    v15 = v14.first.__ptr_;
    p_ar = (RBX::Reflection::Variant *)v8;
    v14.first.__ptr_[7].__left_ = *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)&ar.event;
    if ( v8 != v14.first.__ptr_ + 7 )
    {
      v14.first.__ptr_ = v14.first.__ptr_[8].__left_;
      if ( v14.first.__ptr_ )
      {
        ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, __int128 *, _QWORD))v14.first.__ptr_[2].__left_)(
          &v15[9],
          &dest,
          *(_QWORD *)&v14.second);
        v15[8].__left_ = 0;
      }
      if ( ar.name )
      {
        (*((void (__fastcall **)(const char **, std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer, _QWORD))ar.name
         + 1))(
          &ar.namewhat,
          v15 + 9,
          *(_QWORD *)&v14.second);
        name = ar.name;
        v15[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)ar.name;
        if ( name )
        {
          (*((void (__fastcall **)(const char **))name + 2))(&ar.namewhat);
          ar.name = 0;
        }
      }
    }
    *(_QWORD *)&ar.event = RBX::Reflection::Type::getSingleton<void>();
    if ( ar.name )
    {
      (*((void (__fastcall **)(const char **))ar.name + 2))(&ar.namewhat);
      ar.name = 0;
    }
    if ( (dest & 1) != 0 )
    {
      operator delete(ptr);
      if ( ar.name )
        (*((void (__fastcall **)(const char **))ar.name + 2))(&ar.namewhat);
    }
LABEL_26:
    lua_settop(v4, -2);
  }
  lua_settop(v4, v19);
  return v5;
}


// Address: 0x111a810 | Name: _ZN3RBX9Scripting14ScriptDebugger12readUpvaluesEP9lua_Statei
std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **__fastcall RBX::Scripting::ScriptDebugger::readUpvalues(
        std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **a1,
        lua_State *L,
        int stackIndex)
{
  lua_State *v3; // rbx
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **v4; // r13
  int v5; // ebp
  const char *v6; // rax
  const char *v7; // r14
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > *v8; // r15
  size_t v9; // rax
  size_t v10; // r12
  char *v11; // rbx
  size_t v12; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *> *p_dest; // rsi
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>,bool> v14; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v15; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-220h] BYREF
  __int128 dest; // [rsp+10h] [rbp-218h] BYREF
  void *ptr; // [rsp+20h] [rbp-208h]
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **v20; // [rsp+28h] [rbp-200h]
  lua_State *v21; // [rsp+30h] [rbp-1F8h]
  std::tuple<std::string &&> v22; // [rsp+38h] [rbp-1F0h] BYREF
  RBX::Reflection::Variant value; // [rsp+40h] [rbp-1E8h] BYREF
  lua_Debug ar; // [rsp+B0h] [rbp-178h] BYREF
  unsigned __int64 v25; // [rsp+1F0h] [rbp-38h]

  v3 = L;
  v4 = a1;
  v25 = __readfsqword(0x28u);
  if ( !lua_getstack(L, stackIndex, &ar) )
LABEL_23:
    RBX::throw_runtime_error("stackIndex out of range");
  boost::make_shared<std::map<std::string,RBX::Reflection::Variant>>();
  lua_checkstack(L, 20);
  lua_getinfo(L, "fu", &ar);
  v5 = 1;
  v20 = a1;
  v21 = L;
  while ( 1 )
  {
    v6 = lua_getupvalue(v3, -1, v5);
    v7 = v6;
    if ( !v6 )
      break;
    if ( *v6 <= 0 )
      goto LABEL_20;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    RBX::Lua::LuaArguments::get(v3, -1, &value, 0, 0);
    v8 = *v4;
    dest = 0;
    ptr = 0;
    v9 = strlen(v7);
    if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_23;
    }
    v10 = v9;
    if ( v9 >= 0x17 )
    {
      v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v11 = (char *)operator new(v12);
      ptr = v11;
      *(_QWORD *)&dest = v12 | 1;
      *((_QWORD *)&dest + 1) = v10;
      v4 = v20;
    }
    else
    {
      LOBYTE(dest) = 2 * v9;
      v11 = (char *)&dest + 1;
      if ( !v9 )
        goto LABEL_11;
    }
    memcpy(v11, v7, v10);
LABEL_11:
    v11[v10] = 0;
    p_dest = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&dest;
    v22.__base_.__value_ = (std::string *)&dest;
    v14 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
            v8,
            (const std::string *)&dest,
            &stru_4B1FB1,
            &v22,
            &__args);
    v15 = v14.first.__ptr_;
    v14.first.__ptr_[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)value._type;
    if ( &value != (RBX::Reflection::Variant *)&v14.first.__ptr_[7] )
    {
      v14.first.__ptr_ = v14.first.__ptr_[8].__left_;
      if ( v14.first.__ptr_ )
      {
        ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, __int128 *, _QWORD))v14.first.__ptr_[2].__left_)(
          &v15[9],
          &dest,
          *(_QWORD *)&v14.second);
        v15[8].__left_ = 0;
      }
      if ( value.value.holder )
      {
        p_dest = v15 + 9;
        ((void (__fastcall *)(char *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))value.value.holder->construct)(
          value.value.data,
          &v15[9],
          *(_QWORD *)&v14.second);
        v15[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)value.value.holder;
      }
    }
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    v3 = v21;
    if ( value.value.holder )
      ((void (__fastcall *)(char *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))value.value.holder->destruct)(
        value.value.data,
        p_dest,
        *(_QWORD *)&v14.second);
LABEL_20:
    ++v5;
    lua_settop(v3, -2);
  }
  lua_settop(v3, -2);
  return v4;
}


// Address: 0x111ab20 | Name: _ZN3RBX9Scripting14ScriptDebugger9readStackEP9lua_Statej
void __fastcall RBX::Scripting::ScriptDebugger::readStack(
        std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *a1,
        lua_State *L,
        int level)
{
  std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *v4; // r13
  lua_State *GlobalState; // r12
  RBX::Instance *ScriptForLuaState; // rsi
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rbp
  volatile signed __int32 *v9; // rbp
  StkId top; // rbp
  const TValue *v11; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v12; // rdi
  volatile signed __int32 *v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rbx
  std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *v17; // r12
  LuaNode *node; // r13
  bool v19; // zf
  __int64 upvalue; // rsi
  Value v22; // [rsp+8h] [rbp-220h]
  __int128 v23; // [rsp+10h] [rbp-218h] BYREF
  int v24; // [rsp+20h] [rbp-208h]
  __int128 v25; // [rsp+28h] [rbp-200h] BYREF
  __int128 ptr; // [rsp+38h] [rbp-1F0h] BYREF
  __int128 v27; // [rsp+48h] [rbp-1E0h]
  __int128 v28; // [rsp+58h] [rbp-1D0h] BYREF
  __int128 v29; // [rsp+68h] [rbp-1C0h] BYREF
  __int128 v30; // [rsp+78h] [rbp-1B0h]
  int currentline; // [rsp+88h] [rbp-1A0h]
  __int64 v32; // [rsp+8Ch] [rbp-19Ch]
  __int128 v33; // [rsp+A0h] [rbp-188h] BYREF
  lua_Debug ar; // [rsp+B0h] [rbp-178h] BYREF
  unsigned __int64 v35; // [rsp+1F0h] [rbp-38h]

  v4 = a1;
  v35 = __readfsqword(0x28u);
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  while ( lua_getstack(L, level, &ar) )
  {
    lua_getinfo(L, "nSlf", &ar);
    v23 = 0;
    v30 = 0;
    v29 = 0;
    v28 = 0;
    v27 = 0;
    ptr = 0;
    v25 = 0;
    v24 = level;
    currentline = ar.currentline;
    v32 = *(_QWORD *)&ar.linedefined;
    if ( ar.name )
      std::string::assign(&v25, ar.name);
    if ( ar.what )
      std::string::assign((char *)&ptr + 8, ar.what);
    if ( ar.namewhat )
      std::string::assign(&v28, ar.namewhat);
    std::string::assign((char *)&v29 + 8, ar.short_src);
    GlobalState = RBX::ScriptContext::getGlobalState(L);
    lua_xmove(L, GlobalState, 1);
    ScriptForLuaState = RBX::Scripting::ScriptDebugger::getScriptForLuaState(GlobalState);
    RBX::shared_from<RBX::Instance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v33,
      ScriptForLuaState);
    v7 = v33;
    v33 = 0;
    v8 = (volatile signed __int32 *)*((_QWORD *)&v23 + 1);
    v23 = v7;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    v9 = (volatile signed __int32 *)*((_QWORD *)&v33 + 1);
    if ( *((_QWORD *)&v33 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v33 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    lua_settop(GlobalState, -2);
    if ( (v25 & 1) != 0 )
    {
      if ( *((_QWORD *)&v25 + 1) )
        goto LABEL_29;
    }
    else if ( (unsigned __int64)(unsigned __int8)v25 >> 1 )
    {
      goto LABEL_29;
    }
    if ( (BYTE8(ptr) & 1) != 0 )
    {
      if ( (_QWORD)v27 == 4 )
        goto LABEL_26;
    }
    else if ( (unsigned __int64)BYTE8(ptr) >> 1 == 4 )
    {
LABEL_26:
      if ( !(unsigned int)std::string::compare((char *)&ptr + 8, 0, -1, "main", 4) )
        goto LABEL_29;
    }
    top = L->top;
    if ( top[-1].tt == 8 )
    {
      v11 = top - 1;
      if ( !v11->value.gc->ts.tsv.reserved )
      {
        v22.gc = (GCObject *)L->l_gt.value;
        if ( v22.gc )
        {
          v14 = ~(-1 << v22.gc->u.uv.may_gc);
          v15 = v14;
          v16 = ~v14;
          while ( 1 )
          {
            v17 = v4;
            node = v22.gc->h.node;
            if ( luaO_rawequalObj(v11, &node[v15].i_val) )
            {
              if ( node[v15].i_key.nk.tt == 4 )
                break;
            }
            --v15;
            v19 = v16++ == -1;
            v4 = v17;
            if ( v19 )
              goto LABEL_29;
          }
          upvalue = (__int64)node[v15].i_key.nk.value.gc->cl.c.upvalue;
          v4 = v17;
          std::string::assign(&v25, upvalue);
          std::string::assign(&v28, "global");
        }
      }
    }
LABEL_29:
    v12 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)*((_QWORD *)v4 + 1);
    if ( v12 == *((RBX::Scripting::ScriptDebugger::FunctionInfo **)v4 + 2) )
    {
      std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>::__push_back_slow_path<RBX::Scripting::ScriptDebugger::FunctionInfo const&>(
        v4,
        (const RBX::Scripting::ScriptDebugger::FunctionInfo *)&v23);
      if ( (BYTE8(v29) & 1) == 0 )
      {
LABEL_33:
        if ( (v28 & 1) == 0 )
          goto LABEL_34;
        goto LABEL_42;
      }
    }
    else
    {
      RBX::Scripting::ScriptDebugger::FunctionInfo::FunctionInfo(
        v12,
        (const RBX::Scripting::ScriptDebugger::FunctionInfo *)&v23);
      *((_QWORD *)v4 + 1) += 136LL;
      if ( (BYTE8(v29) & 1) == 0 )
        goto LABEL_33;
    }
    operator delete(*((void **)&v30 + 1));
    if ( (v28 & 1) == 0 )
    {
LABEL_34:
      if ( (BYTE8(ptr) & 1) != 0 )
        goto LABEL_43;
      goto LABEL_35;
    }
LABEL_42:
    operator delete((void *)v29);
    if ( (BYTE8(ptr) & 1) != 0 )
    {
LABEL_43:
      operator delete(*((void **)&v27 + 1));
      if ( (v25 & 1) == 0 )
        goto LABEL_37;
LABEL_36:
      operator delete((void *)ptr);
      goto LABEL_37;
    }
LABEL_35:
    if ( (v25 & 1) != 0 )
      goto LABEL_36;
LABEL_37:
    v13 = (volatile signed __int32 *)*((_QWORD *)&v23 + 1);
    if ( *((_QWORD *)&v23 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v23 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
    ++level;
  }
}


// Address: 0x111b070 | Name: _ZN3RBX9Scripting14ScriptDebugger20getScriptForLuaStateEP9lua_State
RBX::Instance *__fastcall RBX::Scripting::ScriptDebugger::getScriptForLuaState(lua_State *L)
{
  int v1; // eax
  const RBX::Reflection::Type *type; // rbx
  RBX::Instance *v3; // r14
  boost::shared_ptr<RBX::Instance> v5; // rax
  RBX::Instance *v6; // [rsp+0h] [rbp-A8h]
  volatile signed __int32 *v7; // [rsp+8h] [rbp-A0h]
  RBX::Reflection::Variant value; // [rsp+10h] [rbp-98h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  if ( !lua_isLfunction(L, -1) )
    return 0;
  lua_getfenv(L, -1);
  v1 = lua_gettop(L);
  lua_rawgetfield(L, v1, "script");
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  RBX::Lua::LuaArguments::get(L, -1, &value, 0, 0);
  type = value._type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == type )
  {
    v5 = RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Instance>>(&value);
    v3 = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Reflection::Variant *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
          v7,
          &value,
          v5.pn.pi_);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  else
  {
    v3 = 0;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  lua_settop(L, -3);
  return v3;
}


// Address: 0x111b200 | Name: _ZN3RBX9Scripting14ScriptDebugger18getDebuggerManagerEv
RBX::Scripting::DebuggerManager *__fastcall RBX::Scripting::ScriptDebugger::getDebuggerManager(
        RBX::Scripting::ScriptDebugger *this)
{
  return RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)*((_DWORD *)this + 50));
}


// Address: 0x111b210 | Name: _ZN3RBX9Scripting14ScriptDebugger10onLineHookEP9lua_StateP9lua_Debug
bool __fastcall RBX::Scripting::ScriptDebugger::onLineHook(
        RBX::Scripting::ScriptDebugger *this,
        lua_State *L,
        lua_Debug *ar)
{
  bool v5; // cl
  const RBX::Name *atom; // rax
  int v8; // r12d
  RBX::Instance *ScriptForLuaState; // rbp
  RBX::Scripting::DebuggerManager *v10; // rax
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByScriptInstance; // rax
  unsigned __int64 currentline; // rsi
  unsigned __int64 v13; // r8
  __int64 **v14; // rax
  __int64 *v15; // rbp
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r8
  __int64 **v18; // rax
  RBX::Scripting::DebuggerBreakpoint *v19; // rsi

  if ( *((int *)this + 116) > 0 )
  {
    lua_getinfo(L, "S", ar);
    *((_DWORD *)this + 116) = 0;
    return 0;
  }
  atom = L->ci->func->value.gc->ts.tsv.atom;
  if ( *((const RBX::Name **)this + 56) != atom )
  {
    *((_QWORD *)this + 56) = atom;
    lua_rawgetfield(L, -10001, "script");
    *((_QWORD *)this + 57) = lua_touserdata(L, -1);
    lua_settop(L, -2);
  }
  if ( *((_QWORD *)this + 55) != *((_QWORD *)this + 57) )
  {
    v8 = lua_gettop(L);
    lua_getinfo(L, "f", ar);
    ScriptForLuaState = RBX::Scripting::ScriptDebugger::getScriptForLuaState(L);
    lua_settop(L, v8);
    if ( !ScriptForLuaState )
      return 0;
    v10 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)*((_DWORD *)this + 50));
    ScriptDebuggerByScriptInstance = RBX::Scripting::DebuggerManager::getScriptDebuggerByScriptInstance(
                                       v10,
                                       ScriptForLuaState);
    if ( !ScriptDebuggerByScriptInstance )
      return 0;
    if ( !*((_QWORD *)ScriptDebuggerByScriptInstance + 18) )
      return 0;
    currentline = ar->currentline;
    v13 = *((_QWORD *)ScriptDebuggerByScriptInstance + 17);
    v14 = *(__int64 ***)(*((_QWORD *)ScriptDebuggerByScriptInstance + 21) + 8 * (currentline % v13));
    if ( !v14 )
      return 0;
    v15 = *v14;
    if ( !*v14 )
      return 0;
    do
    {
      if ( v15[1] == currentline )
      {
        if ( *((_DWORD *)v15 + 4) == (_DWORD)currentline )
          goto LABEL_28;
      }
      else if ( v15[1] % v13 != ar->currentline % v13 )
      {
        return 0;
      }
      v15 = (__int64 *)*v15;
      v5 = 0;
    }
    while ( v15 );
    return v5;
  }
  if ( !*((_QWORD *)this + 18) )
    return 0;
  v16 = ar->currentline;
  v17 = *((_QWORD *)this + 17);
  v18 = *(__int64 ***)(*((_QWORD *)this + 21) + 8 * (v16 % v17));
  if ( !v18 )
    return 0;
  v15 = *v18;
  if ( !*v18 )
    return 0;
  while ( 1 )
  {
    if ( v15[1] != v16 )
    {
      if ( v15[1] % v17 != ar->currentline % v17 )
        return 0;
      goto LABEL_26;
    }
    if ( *((_DWORD *)v15 + 4) == (_DWORD)v16 )
      break;
LABEL_26:
    v15 = (__int64 *)*v15;
    v5 = 0;
    if ( !v15 )
      return v5;
  }
LABEL_28:
  v19 = (RBX::Scripting::DebuggerBreakpoint *)v15[3];
  if ( v19 && RBX::Scripting::ScriptDebugger::shouldBreak(this, v19, L) )
  {
    RBX::Scripting::ScriptDebugger::debuggerBreak(
      this,
      L,
      ar,
      RBX::Scripting::ScriptDebugger::BreakReason::BreakReason_UserBreakpoint);
    return 1;
  }
  return 0;
}


// Address: 0x111b470 | Name: _ZN3RBX9Scripting14ScriptDebugger27hasDifferentScriptInstancesEP9lua_State
bool __fastcall RBX::Scripting::ScriptDebugger::hasDifferentScriptInstances(
        RBX::Scripting::ScriptDebugger *this,
        lua_State *L)
{
  const RBX::Name *atom; // rax

  atom = L->ci->func->value.gc->ts.tsv.atom;
  if ( *((const RBX::Name **)this + 56) != atom )
  {
    *((_QWORD *)this + 56) = atom;
    lua_rawgetfield(L, -10001, "script");
    *((_QWORD *)this + 57) = lua_touserdata(L, -1);
    lua_settop(L, -2);
  }
  return *((_QWORD *)this + 55) != *((_QWORD *)this + 57);
}


// Address: 0x111b580 | Name: _ZN3RBX9Scripting14ScriptDebugger11shouldBreakEPNS0_18DebuggerBreakpointEP9lua_State
bool __fastcall RBX::Scripting::ScriptDebugger::shouldBreak(
        RBX::Scripting::ScriptDebugger *this,
        RBX::Scripting::DebuggerBreakpoint *bp_0,
        lua_State *L)
{
  RBX::DataModel *v4; // rax
  bool v5; // bl
  unsigned __int64 v7; // rax
  lua_State_0 *v8; // r14
  int v9; // ebx
  const char *v10; // r12
  size_t v11; // rax
  size_t v12; // rbx
  const char *v13; // rbp
  char *v14; // r14
  const char *v15; // rax
  size_t v16; // rbp
  int v17; // ebx
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // rbx
  __int128 dest; // [rsp+0h] [rbp-98h] BYREF
  void *v21; // [rsp+10h] [rbp-88h]
  char v22; // [rsp+18h] [rbp-80h]
  void *ptr; // [rsp+28h] [rbp-70h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v24; // [rsp+30h] [rbp-68h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v25; // [rsp+38h] [rbp-60h] BYREF
  lua_State_0 *v26; // [rsp+48h] [rbp-50h]
  _BYTE v27[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v28; // [rsp+60h] [rbp-38h]

  if ( *((_BYTE *)bp_0 + 164) )
  {
    v4 = RBX::DataModel::get(*((RBX::Instance **)this + 27));
    if ( !v4 || !*((_BYTE *)v4 + 851) )
    {
      v7 = *((unsigned __int8 *)bp_0 + 136);
      if ( (v7 & 1) != 0 )
      {
        if ( *((_QWORD *)bp_0 + 18) )
        {
LABEL_8:
          v8 = lua_newthread(L);
          std::operator+<char>(v27, "return ", (char *)bp_0 + 136);
          RBX::ProtectedString::fromTrustedSource(
            (RBX::ProtectedString *)&dest,
            (std::string *)v27,
            dest,
            *((void **)&dest + 1));
          v9 = LuaVM::load(v8, (const RBX::ProtectedString *)&dest, (const char *)&uri_string);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v25);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v24);
          if ( (v22 & 1) != 0 )
          {
            operator delete(ptr);
            if ( (dest & 1) == 0 )
            {
LABEL_10:
              if ( v9 )
                goto LABEL_11;
              goto LABEL_19;
            }
          }
          else if ( (dest & 1) == 0 )
          {
            goto LABEL_10;
          }
          operator delete(v21);
          if ( v9 )
          {
LABEL_11:
            v26 = v8;
            v10 = RBX::Lua::safe_lua_tostring(v8, -1);
            dest = 0;
            v21 = 0;
            v11 = strlen(v10);
            if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
            {
              v18 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
              v19 = v18;
              if ( (v27[0] & 1) != 0 )
              {
                operator delete(v28);
                _Unwind_Resume(v19);
              }
              _Unwind_Resume(v18);
            }
            v12 = v11;
            if ( v11 >= 0x17 )
            {
              v16 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v14 = (char *)operator new(v16);
              v21 = v14;
              *(_QWORD *)&dest = v16 | 1;
              *((_QWORD *)&dest + 1) = v12;
              v13 = (char *)&dest + 1;
            }
            else
            {
              LOBYTE(dest) = 2 * v11;
              v13 = (char *)&dest + 1;
              v14 = (char *)&dest + 1;
              if ( !v11 )
                goto LABEL_24;
            }
            memcpy(v14, v10, v12);
LABEL_24:
            v14[v12] = 0;
            if ( (dest & 1) != 0 )
              v13 = (const char *)v21;
            RBX::StandardOut::printf(
              MESSAGE_ERROR,
              "Breakpoint %d condition syntax error: %s",
              *((_DWORD *)bp_0 + 40),
              v13);
            lua_settop(v26, -2);
            lua_settop(L, -2);
            if ( (dest & 1) != 0 )
              operator delete(v21);
            v5 = 0;
            goto LABEL_29;
          }
LABEL_19:
          RBX::Scripting::ScriptDebugger::setEvalThreadEnvironment(L, v8, 0);
          if ( lua_pcall(v8, 0, 1, 0) )
          {
            v15 = lua_tolstring(v8, -1, 0);
            RBX::StandardOut::printf(
              MESSAGE_ERROR,
              "Breakpoint %d condition runtime error: %s",
              *((_DWORD *)bp_0 + 40),
              v15);
            lua_settop(v8, -2);
            lua_settop(L, -2);
            v5 = 0;
            if ( (v27[0] & 1) == 0 )
              return v5;
LABEL_30:
            operator delete(v28);
            return v5;
          }
          v17 = lua_toboolean(v8, -1);
          lua_settop(v8, -2);
          v5 = v17 != 0;
          lua_settop(L, -2);
LABEL_29:
          if ( (v27[0] & 1) == 0 )
            return v5;
          goto LABEL_30;
        }
      }
      else if ( v7 >> 1 )
      {
        goto LABEL_8;
      }
      return 1;
    }
  }
  return 0;
}


// Address: 0x111b8f0 | Name: _ZN3RBX9Scripting14ScriptDebugger10onLineHookEPKN4Luau10DebugStateE
bool __fastcall RBX::Scripting::ScriptDebugger::onLineHook(
        RBX::Scripting::ScriptDebugger *this,
        const Luau::DebugState *debugStatePtr)
{
  bool v2; // cl
  lua_State *luauStatePtr; // r15
  const RBX::Name *atom; // rax
  int v7; // r12d
  RBX::Instance *ScriptForLuaState; // rbp
  RBX::Scripting::DebuggerManager *v9; // rax
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByScriptInstance; // rax
  __int64 lineNumber; // rsi
  unsigned __int64 v12; // r8
  __int64 **v13; // rax
  __int64 *v14; // rbp
  __int64 v15; // rsi
  unsigned __int64 v16; // r8
  __int64 **v17; // rax
  RBX::Scripting::DebuggerBreakpoint *v18; // rsi
  lua_Debug ar; // [rsp+8h] [rbp-170h] BYREF
  unsigned __int64 v20; // [rsp+148h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( *((int *)this + 116) > 0 )
  {
    *((_DWORD *)this + 116) = 0;
    return 0;
  }
  luauStatePtr = debugStatePtr->luauStatePtr;
  atom = luauStatePtr->ci->func->value.gc->ts.tsv.atom;
  if ( *((const RBX::Name **)this + 56) != atom )
  {
    *((_QWORD *)this + 56) = atom;
    lua_rawgetfield(luauStatePtr, -10001, "script");
    *((_QWORD *)this + 57) = lua_touserdata(luauStatePtr, -1);
    lua_settop(luauStatePtr, -2);
  }
  if ( *((_QWORD *)this + 55) != *((_QWORD *)this + 57) )
  {
    v7 = lua_gettop(luauStatePtr);
    ar.i_ci = -858993459 * ((unsigned __int64)((char *)luauStatePtr->ci - (char *)luauStatePtr->base_ci) >> 3);
    lua_getinfo(luauStatePtr, "f", &ar);
    ScriptForLuaState = RBX::Scripting::ScriptDebugger::getScriptForLuaState(luauStatePtr);
    lua_settop(luauStatePtr, v7);
    if ( !ScriptForLuaState )
      return 0;
    v9 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)*((_DWORD *)this + 50));
    ScriptDebuggerByScriptInstance = RBX::Scripting::DebuggerManager::getScriptDebuggerByScriptInstance(
                                       v9,
                                       ScriptForLuaState);
    if ( !ScriptDebuggerByScriptInstance )
      return 0;
    if ( !*((_QWORD *)ScriptDebuggerByScriptInstance + 18) )
      return 0;
    lineNumber = (int)debugStatePtr->breakPointPtr->lineNumber;
    v12 = *((_QWORD *)ScriptDebuggerByScriptInstance + 17);
    v13 = *(__int64 ***)(*((_QWORD *)ScriptDebuggerByScriptInstance + 21)
                       + 8 * ((int)debugStatePtr->breakPointPtr->lineNumber % v12));
    if ( !v13 )
      return 0;
    v14 = *v13;
    if ( !*v13 )
      return 0;
    do
    {
      if ( v14[1] == lineNumber )
      {
        if ( *((_DWORD *)v14 + 4) == (_DWORD)lineNumber )
          goto LABEL_28;
      }
      else if ( v14[1] % v12 != (int)debugStatePtr->breakPointPtr->lineNumber % v12 )
      {
        return 0;
      }
      v14 = (__int64 *)*v14;
      v2 = 0;
    }
    while ( v14 );
    return v2;
  }
  if ( !*((_QWORD *)this + 18) )
    return 0;
  v15 = (int)debugStatePtr->breakPointPtr->lineNumber;
  v16 = *((_QWORD *)this + 17);
  v17 = *(__int64 ***)(*((_QWORD *)this + 21) + 8 * ((int)debugStatePtr->breakPointPtr->lineNumber % v16));
  if ( !v17 )
    return 0;
  v14 = *v17;
  if ( !*v17 )
    return 0;
  while ( 1 )
  {
    if ( v14[1] != v15 )
    {
      if ( v14[1] % v16 != (int)debugStatePtr->breakPointPtr->lineNumber % v16 )
        return 0;
      goto LABEL_26;
    }
    if ( *((_DWORD *)v14 + 4) == (_DWORD)v15 )
      break;
LABEL_26:
    v14 = (__int64 *)*v14;
    v2 = 0;
    if ( !v14 )
      return v2;
  }
LABEL_28:
  v18 = (RBX::Scripting::DebuggerBreakpoint *)v14[3];
  if ( v18 && RBX::Scripting::ScriptDebugger::shouldBreak(this, v18, luauStatePtr) )
  {
    RBX::Scripting::ScriptDebugger::debuggerBreak(
      this,
      debugStatePtr,
      RBX::Scripting::ScriptDebugger::BreakReason::BreakReason_UserBreakpoint);
    return 1;
  }
  return 0;
}


// Address: 0x111bb90 | Name: _ZNK3RBX9Scripting14ScriptDebugger14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::Scripting::ScriptDebugger::askForbidChild(
        const RBX::Scripting::ScriptDebugger *this,
        const RBX::Instance *newChild)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  bool v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax

  if ( !newChild )
    return 1;
  descriptor = newChild->descriptor;
  v3 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v5 = newChild->descriptor;
    v6 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) > *((unsigned __int16 *)v6
                                                                                             + 364);
  }
  return v3;
}


// Address: 0x111bc00 | Name: _ZNK3RBX9Scripting14ScriptDebugger14verifyAddChildEPKNS_8InstanceE
void __fastcall RBX::Scripting::ScriptDebugger::verifyAddChild(
        const RBX::Scripting::ScriptDebugger *this,
        const RBX::Instance *newChild)
{
  if ( (*(unsigned __int8 (__fastcall **)(const RBX::Scripting::ScriptDebugger *, const RBX::Instance *))(*(_QWORD *)this + 200LL))(
         this,
         newChild) )
  {
    RBX::throw_runtime_error("Only DebuggerWatch and DebuggerBreakpoint can be children of ScriptDebugger");
  }
}


// Address: 0x111bc20 | Name: _ZNK3RBX9Scripting14ScriptDebugger15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Scripting::ScriptDebugger::verifySetParent(
        const RBX::Scripting::ScriptDebugger *this,
        const RBX::Instance *newParent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( newParent )
  {
    descriptor = newParent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::throw_runtime_error("ScriptDebugger must be a child of DebuggerManager");
  }
}


// Address: 0x111bc60 | Name: _ZN3RBX9Scripting14ScriptDebugger13setBreakpointEi
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::setBreakpoint(_OWORD *a1, RBX::Instance *this, int line)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 **v8; // rax
  __int64 *v9; // rbx
  RBX::Scripting::DebuggerBreakpoint *v11; // r15
  int args; // [rsp+Ch] [rbp-3Ch] BYREF
  RBX::Instance *v13[2]; // [rsp+10h] [rbp-38h] BYREF

  args = line;
  if ( !*((_QWORD *)this + 18) )
    goto LABEL_9;
  v5 = line;
  v6 = *((_QWORD *)this + 17);
  v7 = line % v6;
  v8 = *(__int64 ***)(*((_QWORD *)this + 21) + 8 * v7);
  if ( !v8 )
    goto LABEL_9;
  v9 = *v8;
  if ( !*v8 )
    goto LABEL_9;
  while ( 1 )
  {
    if ( v9[1] != v5 )
    {
      if ( v9[1] % v6 != v7 )
        goto LABEL_9;
      goto LABEL_8;
    }
    if ( *((_DWORD *)v9 + 4) == line )
      break;
LABEL_8:
    v9 = (__int64 *)*v9;
    if ( !v9 )
      goto LABEL_9;
  }
  v11 = (RBX::Scripting::DebuggerBreakpoint *)v9[3];
  if ( v11 )
  {
    LOBYTE(v13[0]) = 1;
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::Scripting::DebuggerBreakpoint *, RBX::Instance **))RBX::Scripting::DebuggerBreakpoint::prop_Enabled.getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      RBX::Scripting::DebuggerBreakpoint::prop_Enabled.getset.__ptr_.__value_,
      v11,
      v13);
    RBX::shared_from<RBX::Scripting::DebuggerBreakpoint>(v11);
    return a1;
  }
LABEL_9:
  RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerBreakpoint,int &>(&args);
  RBX::Instance::setParentInternal(v13[0], this, 0);
  *a1 = *(_OWORD *)v13;
  return a1;
}


// Address: 0x111bd80 | Name: _ZN3RBX9Scripting14ScriptDebugger16clearBreakpointsEv
void __fastcall RBX::Scripting::ScriptDebugger::clearBreakpoints(RBX::Scripting::ScriptDebugger *this)
{
  while ( *((_QWORD *)this + 18) )
    RBX::Instance::setParentInternal(
      *(RBX::Instance **)(*(_QWORD *)(*((_QWORD *)this + 21) + 8LL * *((_QWORD *)this + 17)) + 24LL),
      0,
      0);
}


// Address: 0x111bdc0 | Name: _ZN3RBX9Scripting14ScriptDebugger14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::Scripting::ScriptDebugger::onChildRemoved(
        RBX::Scripting::ScriptDebugger *this,
        RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Instance **v8; // rax
  RBX::Instance **v9; // rcx
  boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> v10; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v12; // rbx
  RBX::Instance **v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // rdi
  RBX::Instance *v16; // rsi
  RBX::Instance *v17; // rsi
  RBX::Instance *v18; // rsi
  boost::shared_ptr<RBX::Scripting::DebuggerWatch> v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  boost::shared_ptr<RBX::Instance> v21; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> v22; // [rsp+10h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-28h] BYREF

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      LODWORD(v21.px) = child[1].xmlId.px;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,RBX::Scripting::DebuggerBreakpoint *>>,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int>>>::erase_key(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Scripting::DebuggerBreakpoint *> >,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int> > > *)((char *)this + 128),
        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Scripting::DebuggerBreakpoint *> >,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int> > >::key_type *)&v21);
      *((RBX::Time *)this + 67) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v10 = RBX::shared_from<RBX::Scripting::DebuggerBreakpoint>((RBX::Scripting::DebuggerBreakpoint *)child);
      args = v21;
      v21 = 0;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 71,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v10.pn.pi_, &args));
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
      v12 = (volatile signed __int32 *)v21.pn.pi_;
      if ( v21.pn.pi_ )
      {
        if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
    }
    else
    {
      v6 = child->descriptor;
      v7 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                              + 364) )
      {
        v8 = (RBX::Instance **)*((_QWORD *)this + 22);
        v9 = (RBX::Instance **)*((_QWORD *)this + 23);
        if ( v8 != v9 )
        {
          while ( *v8 != child )
          {
            if ( v9 == ++v8 )
              goto LABEL_36;
          }
        }
        if ( v8 != v9 )
        {
          v13 = v8 + 1;
          if ( v8 + 1 != v9 )
          {
            v14 = (char *)(v9 - 2) - (char *)v8;
            if ( (((unsigned __int8)((unsigned int)((_DWORD)v9 - 16 - (_DWORD)v8) >> 3) + 1) & 3) != 0 )
            {
              v15 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v9 - 16 - (_DWORD)v8) >> 3) + 1) & 3);
              do
              {
                if ( *v13 != child )
                  *v8++ = *v13;
                ++v13;
                ++v15;
              }
              while ( v15 );
            }
            if ( v14 >= 0x18 )
            {
              do
              {
                if ( *v13 != child )
                  *v8++ = *v13;
                v16 = v13[1];
                if ( v16 != child )
                  *v8++ = v16;
                v17 = v13[2];
                if ( v17 != child )
                  *v8++ = v17;
                v18 = v13[3];
                if ( v18 != child )
                  *v8++ = v18;
                v13 += 4;
              }
              while ( v13 != v9 );
            }
            v9 = (RBX::Instance **)*((_QWORD *)this + 23);
          }
          if ( v8 != v9 )
            *((_QWORD *)this + 23) = v8;
        }
LABEL_36:
        *((RBX::Time *)this + 67) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
        v19 = RBX::shared_from<RBX::Scripting::DebuggerWatch>((RBX::Scripting::DebuggerWatch *)child);
        v22 = v21;
        v21 = 0;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 73,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v19.pn.pi_, &v22));
        v20 = v22.pn.pi_;
        if ( v22.pn.pi_ )
        {
          if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
            if ( !_InterlockedSub(&v20->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
          }
        }
        if ( v21.pn.pi_ && !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21.pn.pi_->_vptr$sp_counted_base + 2))(v21.pn.pi_);
          if ( !_InterlockedSub(&v21.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21.pn.pi_->_vptr$sp_counted_base + 3))(v21.pn.pi_);
        }
      }
    }
  }
}


// Address: 0x111c170 | Name: _ZN3RBX9Scripting14ScriptDebugger12onChildAddedEPNS_8InstanceE
void __fastcall RBX::Scripting::ScriptDebugger::onChildAdded(
        RBX::Scripting::ScriptDebugger *this,
        RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // r15
  RBX::Reflection::ClassDescriptor *v5; // rax
  boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  RBX::Instance **v9; // rax
  boost::shared_ptr<RBX::Scripting::DebuggerWatch> v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  boost::shared_ptr<RBX::Instance> v12; // [rsp+0h] [rbp-58h] BYREF
  RBX::Scripting::DebuggerWatch *__x; // [rsp+18h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::Instance> v14; // [rsp+20h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+30h] [rbp-28h] BYREF

  if ( !child )
    goto LABEL_4;
  descriptor = child->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    LODWORD(v12.px) = child[1].xmlId.px;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,RBX::Scripting::DebuggerBreakpoint *>>,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int>>>::operator[](
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Scripting::DebuggerBreakpoint *> >,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int> > > *)((char *)this + 128),
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Scripting::DebuggerBreakpoint *> >,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int> > >::key_type *)&v12)->second = (RBX::Scripting::DebuggerBreakpoint *)child;
    *((RBX::Time *)this + 67) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v6 = RBX::shared_from<RBX::Scripting::DebuggerBreakpoint>((RBX::Scripting::DebuggerBreakpoint *)child);
    args = v12;
    v12 = 0;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 70,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v6.pn.pi_, &args));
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
    v8 = (volatile signed __int32 *)v12.pn.pi_;
    if ( v12.pn.pi_ )
    {
      if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  else
  {
    v4 = child->descriptor;
    v5 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) > *((unsigned __int16 *)v5 + 364) )
    {
LABEL_4:
      __x = 0;
      goto LABEL_5;
    }
    __x = (RBX::Scripting::DebuggerWatch *)child;
    v9 = (RBX::Instance **)*((_QWORD *)this + 23);
    if ( v9 == *((RBX::Instance ***)this + 24) )
    {
      std::vector<RBX::Scripting::DebuggerWatch *>::__push_back_slow_path<RBX::Scripting::DebuggerWatch * const&>(
        (RBX::Scripting::ScriptDebugger *)((char *)this + 176),
        &__x);
    }
    else
    {
      *v9 = child;
      *((_QWORD *)this + 23) += 8LL;
    }
    *((RBX::Time *)this + 67) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v10 = RBX::shared_from<RBX::Scripting::DebuggerWatch>(__x);
    v14 = v12;
    v12 = 0;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 72,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v10.pn.pi_, &v14));
    v11 = v14.pn.pi_;
    if ( v14.pn.pi_ )
    {
      if ( !_InterlockedSub(&v14.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    if ( v12.pn.pi_ )
    {
      if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12.pn.pi_->_vptr$sp_counted_base + 2))(v12.pn.pi_);
        if ( !_InterlockedSub(&v12.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12.pn.pi_->_vptr$sp_counted_base + 3))(v12.pn.pi_);
      }
    }
  }
LABEL_5:
  RBX::Scripting::ScriptDebugger::updateHook(this);
}


// Address: 0x111c490 | Name: _ZN3RBX9Scripting14ScriptDebugger10updateHookEv
void __fastcall RBX::Scripting::ScriptDebugger::updateHook(RBX::Scripting::ScriptDebugger *this)
{
  __int64 v1; // rbp
  RBX::Lua::detail::LiveThreadRef *v3; // rbx
  lua_State *L; // rax
  _QWORD *userdata; // rbp
  int v6; // r15d
  bool v7; // al
  __int64 v8; // rbp
  int v9; // r15d
  RBX::Lua::detail::LiveThreadRef *v10; // rbx
  lua_State *v11; // rdx
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Lua::WeakThreadRef::Node *v14; // rdi

  v1 = *((_QWORD *)this + 27);
  if ( !v1 )
    return;
  v3 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 36);
  if ( !v3 || !v3->L )
  {
    v12 = *(_QWORD *)(v1 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      return;
    v14 = *(RBX::Lua::WeakThreadRef::Node **)(v1 + 376);
    if ( !v14 )
      return;
    RBX::Lua::WeakThreadRef::Node::forEachRefs<boost::_bi::bind_t<void,void (*)(RBX::Scripting::ScriptDebugger *,lua_State *),boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>>>>(
      v14,
      (boost::_bi::bind_t<void,void (*)(RBX::Scripting::ScriptDebugger *,lua_State *),boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1> > >)__PAIR128__((unsigned __int64)this, RBX::Scripting::ScriptDebugger::updateRootThread));
    v3 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 36);
    if ( !v3 || !v3->L )
      return;
  }
  _InterlockedAdd(&dword_29D54F0, 1u);
  _InterlockedAdd(&v3->refs.v, 1u);
  L = v3->L;
  if ( !L )
  {
    userdata = 0;
    if ( _InterlockedSub(&v3->refs.v, 1u) )
      goto LABEL_7;
    goto LABEL_6;
  }
  userdata = L->userdata;
  if ( !_InterlockedSub(&v3->refs.v, 1u) )
  {
LABEL_6:
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v3);
    operator delete(v3);
  }
LABEL_7:
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( userdata )
  {
    v6 = 0;
    v7 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)*((_DWORD *)this + 50))->breakOnErrorMode == RBX::Scripting::BreakOnErrorMode::BreakOnErrorMode_AllExceptions;
    v8 = *(_QWORD *)(userdata[5] + 8LL);
    if ( v8 )
    {
      LOBYTE(v6) = v7;
      v9 = (32 * v6) | 0xF;
      do
      {
        v10 = *(RBX::Lua::detail::LiveThreadRef **)(v8 + 32);
        _InterlockedAdd(&dword_29D54F0, 1u);
        if ( v10 )
        {
          _InterlockedAdd(&v10->refs.v, 1u);
          v11 = v10->L;
        }
        else
        {
          v11 = 0;
        }
        RBX::Scripting::ScriptDebugger::setLuaHook(this, v9, v11);
        if ( v10 )
        {
          if ( !_InterlockedSub(&v10->refs.v, 1u) )
          {
            RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v10);
            operator delete(v10);
          }
        }
        _InterlockedSub(&dword_29D54F0, 1u);
        v8 = *(_QWORD *)(v8 + 24);
      }
      while ( v8 );
    }
  }
}


// Address: 0x111c650 | Name: _ZN3RBX9Scripting14ScriptDebugger9setScriptEPNS_6ScriptE
void __fastcall RBX::Scripting::ScriptDebugger::setScript(RBX::Scripting::ScriptDebugger *this, RBX::Script *value)
{
  RBX::Lua::WeakThreadRef::Node *v3; // rdi
  boost::shared_ptr<RBX::Script> v4; // rax
  boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *> f; // xmm0
  volatile signed __int32 *v6; // rbp
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v8; // rdi
  rbx::signals::slot_base *v9; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !value )
    RBX::throw_runtime_error("Cannot attach debugger to a null script");
  if ( *((RBX::Script **)this + 27) != value )
  {
    v3 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)value + 47);
    if ( v3 )
      RBX::Lua::WeakThreadRef::Node::forEachRefs<boost::_bi::bind_t<void,void (*)(RBX::Scripting::ScriptDebugger *,lua_State *),boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>>>>(
        v3,
        (boost::_bi::bind_t<void,void (*)(RBX::Scripting::ScriptDebugger *,lua_State *),boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1> > >)__PAIR128__((unsigned __int64)this, RBX::Scripting::ScriptDebugger::updateRootThread));
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 29);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 30);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 31);
    RBX::LuaSourceContainer::requestScriptGuid(value);
    v4 = RBX::shared_from<RBX::Script>(value);
    f = function.f_;
    function.f_ = 0;
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    *(boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *> *)((char *)this + 216) = f;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Script *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
          v6,
          value,
          v4.pn.pi_);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    if ( *((_QWORD *)&function.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, RBX::Script *, boost::detail::sp_counted_base *))(**((_QWORD **)&function.f_.f_
                                                                                           + 1)
                                                                                        + 16LL))(
          *((_QWORD *)&function.f_.f_ + 1),
          value,
          v4.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&function.f_.f_ + 1) + 24LL))(*((_QWORD *)&function.f_.f_ + 1));
      }
    }
    function.f_ = (boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>)(unsigned __int64)RBX::Scripting::ScriptDebugger::onScriptStarting;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(lua_State *)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<1>>>>(
      (rbx::signal<void (lua_State *)> *)value + 48,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 29, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 29);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 29, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    function.f_ = (boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>)(unsigned __int64)RBX::Scripting::ScriptDebugger::onScriptStopped;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Scripting::ScriptDebugger>,boost::_bi::list1<boost::_bi::value<RBX::Scripting::ScriptDebugger*>>>>(
      (rbx::signal<void ()> *)value + 49,
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Scripting::ScriptDebugger>,boost::_bi::list1<boost::_bi::value<RBX::Scripting::ScriptDebugger *> > > *)&function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 30, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 30);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 30, &other);
    }
    v8 = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v8);
    function.f_ = (boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>)(unsigned __int64)RBX::Scripting::ScriptDebugger::onScriptParentChanged;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<2>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *)value + 13,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<2> > > *)&function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 31, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 31);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 31, &other);
    }
    v9 = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v9);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_Script);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Scripting::ScriptDebugger::prop_ScriptGuid);
  }
}


// Address: 0x111c900 | Name: _ZN3RBX9Scripting14ScriptDebugger9setScriptEPNS_12ModuleScriptE
void __fastcall RBX::Scripting::ScriptDebugger::setScript(
        RBX::Scripting::ScriptDebugger *this,
        RBX::ModuleScript *value)
{
  boost::shared_ptr<RBX::ModuleScript> v3; // rax
  boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *> f; // xmm0
  volatile signed __int32 *v5; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v7; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !value )
    RBX::throw_runtime_error("Cannot attach debugger to a null script");
  if ( *((RBX::ModuleScript **)this + 27) != value )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 31);
    RBX::LuaSourceContainer::requestScriptGuid(value);
    v3 = RBX::shared_from<RBX::ModuleScript>(value);
    f = function.f_;
    function.f_ = 0;
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    *(boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *> *)((char *)this + 216) = f;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::ModuleScript *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
          v5,
          value,
          v3.pn.pi_);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    if ( *((_QWORD *)&function.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, RBX::ModuleScript *, boost::detail::sp_counted_base *))(**((_QWORD **)&function.f_.f_
                                                                                                 + 1)
                                                                                              + 16LL))(
          *((_QWORD *)&function.f_.f_ + 1),
          value,
          v3.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&function.f_.f_ + 1) + 24LL))(*((_QWORD *)&function.f_.f_ + 1));
      }
    }
    function.f_ = (boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>)(unsigned __int64)RBX::Scripting::ScriptDebugger::onScriptStarting;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(lua_State *)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<1>>>>(
      (rbx::signal<void (lua_State *)> *)value + 45,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 29, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 29);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 29, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    function.f_ = (boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>)(unsigned __int64)RBX::Scripting::ScriptDebugger::onScriptParentChanged;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<2>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *)value + 13,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<2> > > *)&function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 31, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 31);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 31, &other);
    }
    v7 = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v7);
    }
  }
}


// Address: 0x111caf0 | Name: _ZN3RBX9Scripting14ScriptDebugger9setScriptEPNS_10CoreScriptE
void __fastcall RBX::Scripting::ScriptDebugger::setScript(RBX::Scripting::ScriptDebugger *this, RBX::CoreScript *value)
{
  boost::shared_ptr<RBX::CoreScript> v3; // rax
  boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *> f; // xmm0
  volatile signed __int32 *v5; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v7; // rdi
  std::runtime_error *exception; // r14
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !value )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Cannot attach debugger to a null script");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( *((RBX::CoreScript **)this + 27) != value )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 31);
    RBX::LuaSourceContainer::requestScriptGuid(value);
    v3 = RBX::shared_from<RBX::CoreScript>(value);
    f = function.f_;
    function.f_ = 0;
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    *(boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *> *)((char *)this + 216) = f;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoreScript *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
          v5,
          value,
          v3.pn.pi_);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    if ( *((_QWORD *)&function.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, RBX::CoreScript *, boost::detail::sp_counted_base *))(**((_QWORD **)&function.f_.f_
                                                                                               + 1)
                                                                                            + 16LL))(
          *((_QWORD *)&function.f_.f_ + 1),
          value,
          v3.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&function.f_.f_ + 1) + 24LL))(*((_QWORD *)&function.f_.f_ + 1));
      }
    }
    function.f_ = (boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>)(unsigned __int64)RBX::Scripting::ScriptDebugger::onScriptStarting;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(lua_State *)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<1>>>>(
      (rbx::signal<void (lua_State *)> *)value + 48,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 29, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 29);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 29, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    function.f_ = (boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,lua_State *>)(unsigned __int64)RBX::Scripting::ScriptDebugger::onScriptParentChanged;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<2>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *)value + 13,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<2> > > *)&function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 31, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 31);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 31, &other);
    }
    v7 = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v7);
    }
  }
}


// Address: 0x111cd10 | Name: _ZN3RBX9Scripting14ScriptDebugger16updateRootThreadEPS1_P9lua_State
void __fastcall RBX::Scripting::ScriptDebugger::updateRootThread(
        RBX::Scripting::ScriptDebugger *scriptDebugger,
        lua_State *L)
{
  __int64 v2; // rax
  RBX::Lua::WeakThreadRef other; // [rsp+8h] [rbp-40h] BYREF

  if ( scriptDebugger )
  {
    if ( L )
    {
      v2 = *((_QWORD *)scriptDebugger + 36);
      if ( !v2 || !*(_QWORD *)(v2 + 8) )
      {
        RBX::Lua::WeakThreadRef::WeakThreadRef(&other, L);
        RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)((char *)scriptDebugger + 256), &other);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
      }
    }
  }
}


// Address: 0x111cd80 | Name: _ZN3RBX9Scripting14ScriptDebugger16onScriptStartingEP9lua_State
void __fastcall RBX::Scripting::ScriptDebugger::onScriptStarting(RBX::Scripting::ScriptDebugger *this, lua_State *L)
{
  RBX::Scripting::DebuggerManager *v3; // rax
  RBX::Scripting::DebuggerManager *v4; // r15
  __int64 v5; // rdi
  __int64 v6; // rdx
  const char *v7; // rdx
  RBX::Lua::WeakThreadRef v8; // [rsp+0h] [rbp-48h] BYREF

  if ( RBX::Scripting::DebuggerManager::getLuaDebuggerEnabledAtStartup() )
  {
    v3 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)*((_DWORD *)this + 50));
    if ( v3->enabled )
    {
      v4 = v3;
      v5 = *((_QWORD *)this + 26);
      *((_QWORD *)this + 26) = 0;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      *((_BYTE *)this + 528) = 0;
      *((_QWORD *)this + 59) = 0;
      RBX::Scripting::DebuggerManager::populateForLookup(v4, L, this);
      lua_rawgetfield(L, -10002, "script");
      *((_QWORD *)this + 55) = lua_touserdata(L, -1);
      lua_settop(L, -2);
      RBX::Lua::WeakThreadRef::WeakThreadRef(&v8, L);
      RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)((char *)this + 256), &v8);
      RBX::Lua::WeakThreadRef::~WeakThreadRef(&v8);
      RBX::Scripting::ScriptDebugger::updateHook(this);
    }
    else
    {
      v6 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
      if ( (*(_BYTE *)v6 & 1) != 0 )
        v7 = *(const char **)(v6 + 16);
      else
        v7 = (const char *)(v6 + 1);
      RBX::StandardOut::printf(MESSAGE_WARNING, "Can't debug script %s because debugging is disabled", v7);
    }
  }
}


// Address: 0x111ceb0 | Name: _ZN3RBX9Scripting14ScriptDebugger15onScriptStoppedEv
void __fastcall RBX::Scripting::ScriptDebugger::onScriptStopped(RBX::Scripting::ScriptDebugger *this)
{
  __int64 v2; // rdi
  bucket *v3; // rbx
  __int64 v4; // rdx

  v2 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  RBX::Lua::WeakThreadRef::reset((RBX::Lua::WeakThreadRef *)((char *)this + 256));
  RBX::Lua::WeakThreadRef::reset((RBX::Lua::WeakThreadRef *)this + 7);
  RBX::Lua::WeakThreadRef::reset((RBX::Lua::WeakThreadRef *)this + 8);
  *((_BYTE *)this + 432) = 0;
  *((_BYTE *)this + 528) = 0;
  *((_QWORD *)this + 59) = 0;
  *(_OWORD *)((char *)this + 452) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  if ( *((_QWORD *)this + 62) )
  {
    v3 = (bucket *)(*((_QWORD *)this + 65) + 8LL * *((_QWORD *)this + 61));
    do
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::delete_node(
        (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)this
      + 10,
        v3);
    while ( v3->next_ );
    v4 = *((_QWORD *)this + 61);
    if ( v4 )
      memset(*((void **)this + 65), 0, 8 * v4);
  }
}


// Address: 0x111cf90 | Name: _ZN3RBX9Scripting14ScriptDebugger21onScriptParentChangedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Scripting::ScriptDebugger::onScriptParentChanged(
        RBX::Instance *this,
        boost::shared_ptr<RBX::Instance> newParent)
{
  int (**v2)(void); // rax
  __int64 v3; // rcx
  _QWORD v4[4]; // [rsp+8h] [rbp-20h] BYREF

  v2 = newParent.px->_vptr$EventSource;
  if ( newParent.px->_vptr$EventSource )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 27) + 88LL);
    v4[0] = this;
    v4[1] = v3;
    v4[2] = v2;
    (*((void (__fastcall **)(RBX::Instance *, _QWORD *, boost::detail::sp_counted_base *))this->_vptr$EventSource + 28))(
      this,
      v4,
      newParent.pn.pi_);
  }
  else
  {
    RBX::Instance::removeAllChildren(this);
    RBX::Scripting::ScriptDebugger::onScriptStopped((RBX::Scripting::ScriptDebugger *)this);
    RBX::Instance::setParentInternal(this, 0, 0);
  }
}


// Address: 0x111cff0 | Name: _ZN3RBX9Scripting14ScriptDebugger12resumeThreadENS_3Lua9ThreadRefEb
void __fastcall RBX::Scripting::ScriptDebugger::resumeThread(
        RBX::Scripting::ScriptDebugger *this,
        RBX::Lua::ThreadRef threadRef,
        bool evalLineHookForCurrentLine)
{
  RBX::Lua::detail::LiveThreadRef *px; // r14
  __int64 v6; // rbp
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  RBX::Lua::detail::LiveThreadRef *v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v14; // rcx
  unsigned __int64 v15; // rdi
  bucket *v16; // rbx
  bucket *v17; // rax
  unsigned __int64 v18; // r12
  bucket *v19; // rbp
  unsigned __int64 v20; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v21; // rbp
  unsigned __int64 v22; // rdx
  __int64 v23; // rax
  __int64 **v24; // rax
  __int64 *v25; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v26; // rcx
  unsigned __int64 v27; // r8
  bucket *v28; // rbp
  bucket v29; // rax
  _QWORD *next; // rbx
  _QWORD *p_next; // rax
  lua_State *v32; // rdi
  RBX::ScriptContext *Context; // rax
  RBX::Lua::detail::LiveThreadRef *v34; // rcx
  int v35; // eax
  int v36; // r15d
  RBX::Lua::detail::LiveThreadRef *v37; // rbx
  lua_State *v38; // rbp
  RBX::Lua::detail::LiveThreadRef *v39; // rbx
  lua_State *L; // r14
  boost::unordered::detail::ptr_bucket *v41; // rbx
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  __int64 v44; // rax
  RBX::Lua::ThreadRef thread; // [rsp+8h] [rbp-40h] BYREF
  unsigned __int64 v46; // [rsp+10h] [rbp-38h]

  px = threadRef.liveThreadRef.px;
  v6 = *(_QWORD *)&threadRef.liveThreadRef.px->refs.v;
  if ( *(_QWORD *)&threadRef.liveThreadRef.px->refs.v )
    v7 = *(_QWORD *)(v6 + 8);
  else
    v7 = 0;
  v8 = *((_QWORD *)this + 61);
  v9 = (RBX::Lua::detail::LiveThreadRef *)(v7 % v8);
  if ( !*((_QWORD *)this + 62) )
    goto LABEL_13;
  threadRef.liveThreadRef.px = (RBX::Lua::detail::LiveThreadRef *)(v7 % v8);
  v10 = *((_QWORD *)this + 65);
  v11 = *(_QWORD **)(v10 + 8LL * (_QWORD)v9);
  if ( !v11 )
    goto LABEL_13;
  v12 = (_QWORD *)*v11;
  if ( !*v11 )
    goto LABEL_13;
  while ( v12[1] != v7 )
  {
    v9 = (RBX::Lua::detail::LiveThreadRef *)(v12[1] % v8);
    if ( v9 != threadRef.liveThreadRef.px )
      goto LABEL_13;
LABEL_8:
    v12 = (_QWORD *)*v12;
    if ( !v12 )
      goto LABEL_13;
  }
  if ( v12[2] != v7 )
    goto LABEL_8;
  if ( v6 )
    v20 = *(_QWORD *)(v6 + 8);
  else
    v20 = 0;
  v9 = (RBX::Lua::detail::LiveThreadRef *)(v20 % v8);
  v24 = *(__int64 ***)(v10 + 8 * (v20 % v8));
  if ( !v24 || (v25 = *v24) == 0 )
  {
LABEL_44:
    RBX::Lua::WeakThreadRef::reset((RBX::Lua::WeakThreadRef *)this + 7);
    if ( *(_QWORD *)&px->refs.v )
    {
      v26 = *(boost::unordered::detail::ptr_bucket::link_pointer *)(*(_QWORD *)&px->refs.v + 8LL);
      if ( !*((_QWORD *)this + 62) )
        goto LABEL_54;
    }
    else
    {
      v26 = 0;
      if ( !*((_QWORD *)this + 62) )
      {
LABEL_54:
        if ( evalLineHookForCurrentLine )
LABEL_55:
          *((_DWORD *)this + 116) = 0;
LABEL_56:
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 69);
        if ( !*((_BYTE *)this + 432) )
        {
          RBX::Scripting::ScriptDebugger::updateHook(this);
          if ( *(_QWORD *)&px->refs.v )
            v32 = *(lua_State **)(*(_QWORD *)&px->refs.v + 8LL);
          else
            v32 = 0;
          Context = RBX::ScriptContext::getContext(v32);
          v34 = *(RBX::Lua::detail::LiveThreadRef **)&px->refs.v;
          thread.liveThreadRef.px = v34;
          if ( v34 )
            _InterlockedAdd(&v34->refs.v, 1u);
          RBX::ScriptContext::resume(Context, (RBX::Lua::ThreadRef)&thread, 0);
          v36 = v35;
          v37 = thread.liveThreadRef.px;
          if ( thread.liveThreadRef.px && !_InterlockedSub(&thread.liveThreadRef.px->refs.v, 1u) )
          {
            RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v37);
            operator delete(v37);
          }
          _InterlockedSub(&dword_29D54F0, 1u);
          if ( !*((_BYTE *)this + 528) )
          {
            v38 = *(_QWORD *)&px->refs.v ? *(lua_State **)(*(_QWORD *)&px->refs.v + 8LL) : 0LL;
            v39 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 36);
            if ( v39 )
            {
              if ( v39->L )
              {
                _InterlockedAdd(&dword_29D54F0, 1u);
                _InterlockedAdd(&v39->refs.v, 1u);
                L = v39->L;
                if ( !_InterlockedSub(&v39->refs.v, 1u) )
                {
                  RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v39);
                  operator delete(v39);
                }
                _InterlockedSub(&dword_29D54F0, 1u);
                if ( !v36 && L == v38 )
                  *((_BYTE *)this + 528) = 1;
              }
            }
          }
        }
        return;
      }
    }
    v27 = *((_QWORD *)this + 61);
    v28 = *(bucket **)(*((_QWORD *)this + 65) + 8 * ((unsigned __int64)v26 % v27));
    if ( v28 )
    {
      v29.next_ = v28->next_;
      if ( v28->next_ )
      {
        while ( 1 )
        {
          next = v29.next_;
          if ( (unsigned __int64)v29.next_[1].next_ % v27 != (unsigned __int64)v26 % v27 )
            break;
          if ( v29.next_[1].next_ == v26 )
          {
            p_next = &v28->next_->next_;
            if ( v28->next_[2].next_ == v26 )
            {
              v46 = (unsigned __int64)v26 % v27;
              v41 = (boost::unordered::detail::ptr_bucket *)*p_next;
              do
                boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::delete_node(
                  (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)this
                + 10,
                  v28);
              while ( v28->next_ != v41 );
              if ( v41 )
              {
                v42 = (unsigned __int64)v41[1].next_ % *((_QWORD *)this + 61);
                v43 = v46;
                if ( v42 == v46 )
                  goto LABEL_54;
                v44 = *((_QWORD *)this + 65);
                *(_QWORD *)(v44 + 8 * v42) = v28;
                if ( *(bucket **)(v44 + 8 * v43) != v28 )
                  goto LABEL_54;
              }
              else
              {
                v44 = *((_QWORD *)this + 65);
                v43 = v46;
                if ( *(bucket **)(v44 + 8 * v46) != v28 )
                  goto LABEL_54;
              }
              *(_QWORD *)(v44 + 8 * v43) = 0;
              if ( evalLineHookForCurrentLine )
                goto LABEL_55;
              goto LABEL_56;
            }
          }
          v29.next_ = (boost::unordered::detail::ptr_bucket::link_pointer)*next;
          v28 = (bucket *)next;
          if ( !*next )
            goto LABEL_54;
        }
      }
    }
    goto LABEL_54;
  }
  threadRef.liveThreadRef.px = (RBX::Lua::detail::LiveThreadRef *)(v20 % v8);
  while ( 1 )
  {
    if ( v25[1] != v20 )
    {
      v9 = (RBX::Lua::detail::LiveThreadRef *)(v25[1] % v8);
      if ( v9 != threadRef.liveThreadRef.px )
        goto LABEL_44;
      goto LABEL_43;
    }
    if ( v25[2] == v20 )
      break;
LABEL_43:
    v25 = (__int64 *)*v25;
    if ( !v25 )
      goto LABEL_44;
  }
  if ( !*((_BYTE *)v25 + 80) )
    goto LABEL_44;
LABEL_13:
  v13 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0;
  if ( v13 )
    (*(void (__fastcall **)(__int64, RBX::Lua::detail::LiveThreadRef *, RBX::Lua::detail::LiveThreadRef *))(*(_QWORD *)v13 + 8LL))(
      v13,
      threadRef.liveThreadRef.px,
      v9);
  *((_BYTE *)this + 432) = 0;
  RBX::Lua::WeakThreadRef::reset((RBX::Lua::WeakThreadRef *)this + 8);
  if ( *(_QWORD *)&px->refs.v )
  {
    v14 = *(boost::unordered::detail::ptr_bucket::link_pointer *)(*(_QWORD *)&px->refs.v + 8LL);
    if ( !*((_QWORD *)this + 62) )
      return;
LABEL_19:
    v15 = *((_QWORD *)this + 61);
    v16 = *(bucket **)(*((_QWORD *)this + 65) + 8 * ((unsigned __int64)v14 % v15));
    if ( v16 )
    {
      v17 = v16->next_;
      if ( v16->next_ )
      {
        v18 = (unsigned __int64)v14 % v15;
        while ( 1 )
        {
          v19 = v17;
          if ( (unsigned __int64)v17[1].next_ % v15 != v18 )
            return;
          if ( v17[1].next_ == v14 && v14 == v16->next_[2].next_ )
            break;
          v17 = v17->next_;
          v16 = v19;
          if ( !v19->next_ )
            return;
        }
        v21 = v16->next_->next_;
        do
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::delete_node(
            (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)this
          + 10,
            v16);
        while ( v16->next_ != v21 );
        if ( !v21 )
        {
          v23 = *((_QWORD *)this + 65);
          if ( *(bucket **)(v23 + 8 * v18) != v16 )
            return;
          goto LABEL_60;
        }
        v22 = (unsigned __int64)v21[1].next_ % *((_QWORD *)this + 61);
        if ( v22 != v18 )
        {
          v23 = *((_QWORD *)this + 65);
          *(_QWORD *)(v23 + 8 * v22) = v16;
          if ( *(bucket **)(v23 + 8 * v18) == v16 )
LABEL_60:
            *(_QWORD *)(v23 + 8 * v18) = 0;
        }
      }
    }
  }
  else
  {
    v14 = 0;
    if ( *((_QWORD *)this + 62) )
      goto LABEL_19;
  }
}


// Address: 0x111d5b0 | Name: _ZN3RBX9Scripting14ScriptDebugger12isRootThreadEm
bool __fastcall RBX::Scripting::ScriptDebugger::isRootThread(RBX::Scripting::ScriptDebugger *this, uintptr_t threadID)
{
  RBX::Lua::detail::LiveThreadRef *v2; // rbx
  lua_State *L; // r15

  v2 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 36);
  if ( !v2 || !v2->L )
    return 0;
  _InterlockedAdd(&dword_29D54F0, 1u);
  _InterlockedAdd(&v2->refs.v, 1u);
  L = v2->L;
  if ( !_InterlockedSub(&v2->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
    operator delete(v2);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return L == (lua_State *)threadID;
}


// Address: 0x111d610 | Name: _ZN3RBX9Scripting14ScriptDebugger10resetErrorEv
void __fastcall RBX::Scripting::ScriptDebugger::resetError(RBX::Scripting::ScriptDebugger *this)
{
  RBX::Lua::detail::LiveThreadRef *v1; // r15
  __int64 v3; // rdi
  RBX::Lua::WeakThreadRef *v4; // r8
  char v5; // r9
  lua_State *L; // rcx
  unsigned __int64 v7; // rdi
  bucket *v8; // rbx
  bucket *next; // rax
  unsigned __int64 v10; // r12
  bucket *v11; // rbp
  RBX::Lua::WeakThreadRef *v12; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v13; // rbp
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  char v16; // [rsp+Ch] [rbp-3Ch]
  RBX::Lua::WeakThreadRef *v17; // [rsp+10h] [rbp-38h]

  v1 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 52);
  if ( !v1 || !v1->L )
    return;
  v3 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v1 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 52);
    *((_BYTE *)this + 432) = 0;
    v4 = (RBX::Lua::WeakThreadRef *)((char *)this + 384);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( !v1 )
    {
      v5 = 1;
      v1 = 0;
      L = 0;
      if ( !*((_QWORD *)this + 62) )
        goto LABEL_17;
LABEL_10:
      v7 = *((_QWORD *)this + 61);
      v8 = *(bucket **)(*((_QWORD *)this + 65) + 8 * ((unsigned __int64)L % v7));
      if ( v8 )
      {
        next = v8->next_;
        if ( v8->next_ )
        {
          v10 = (unsigned __int64)L % v7;
          while ( 1 )
          {
            v11 = next;
            if ( (unsigned __int64)next[1].next_ % v7 != v10 )
              break;
            if ( (lua_State *)next[1].next_ == L && L == (lua_State *)v8->next_[2].next_ )
            {
              v16 = v5;
              v17 = v4;
              v13 = v8->next_->next_;
              do
                boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::delete_node(
                  (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)this
                + 10,
                  v8);
              while ( v8->next_ != v13 );
              if ( v13 )
              {
                v14 = (unsigned __int64)v13[1].next_ % *((_QWORD *)this + 61);
                v4 = v17;
                v5 = v16;
                if ( v14 == v10 )
                  goto LABEL_17;
                v15 = *((_QWORD *)this + 65);
                *(_QWORD *)(v15 + 8 * v14) = v8;
                if ( *(bucket **)(v15 + 8 * v10) != v8 )
                  goto LABEL_17;
              }
              else
              {
                v15 = *((_QWORD *)this + 65);
                v4 = v17;
                v5 = v16;
                if ( *(bucket **)(v15 + 8 * v10) != v8 )
                  goto LABEL_17;
              }
              *(_QWORD *)(v15 + 8 * v10) = 0;
              if ( !v5 )
                goto LABEL_18;
              goto LABEL_20;
            }
            next = next->next_;
            v8 = v11;
            if ( !v11->next_ )
              goto LABEL_17;
          }
        }
      }
      goto LABEL_17;
    }
  }
  else
  {
    *((_BYTE *)this + 432) = 0;
    v4 = (RBX::Lua::WeakThreadRef *)((char *)this + 384);
    _InterlockedAdd(&dword_29D54F0, 1u);
  }
  _InterlockedAdd(&v1->refs.v, 1u);
  L = v1->L;
  v5 = 0;
  if ( *((_QWORD *)this + 62) )
    goto LABEL_10;
LABEL_17:
  if ( !v5 )
  {
LABEL_18:
    if ( !_InterlockedSub(&v1->refs.v, 1u) )
    {
      v12 = v4;
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v1);
      operator delete(v1);
      v4 = v12;
    }
  }
LABEL_20:
  _InterlockedSub(&dword_29D54F0, 1u);
  RBX::Lua::WeakThreadRef::reset(v4);
}


// Address: 0x111d830 | Name: _ZN3RBX9Scripting14ScriptDebugger18removePausedThreadEP9lua_State
void __fastcall RBX::Scripting::ScriptDebugger::removePausedThread(RBX::Scripting::ScriptDebugger *this, lua_State *L)
{
  unsigned __int64 v3; // r8
  bucket *v4; // rbx
  bucket *next; // rax
  unsigned __int64 v6; // r15
  bucket *v7; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v8; // r13
  unsigned __int64 v9; // rdx
  __int64 v10; // rax

  if ( *((_QWORD *)this + 62) )
  {
    v3 = *((_QWORD *)this + 61);
    v4 = *(bucket **)(*((_QWORD *)this + 65) + 8 * ((unsigned __int64)L % v3));
    if ( v4 )
    {
      next = v4->next_;
      if ( v4->next_ )
      {
        v6 = (unsigned __int64)L % v3;
        while ( 1 )
        {
          v7 = next;
          if ( (unsigned __int64)next[1].next_ % v3 != v6 )
            return;
          if ( (lua_State *)next[1].next_ == L && (lua_State *)v4->next_[2].next_ == L )
            break;
          next = next->next_;
          v4 = v7;
          if ( !v7->next_ )
            return;
        }
        v8 = v4->next_->next_;
        do
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::delete_node(
            (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)this
          + 10,
            v4);
        while ( v4->next_ != v8 );
        if ( !v8 )
        {
          v10 = *((_QWORD *)this + 65);
          if ( *(bucket **)(v10 + 8 * v6) != v4 )
            return;
          goto LABEL_17;
        }
        v9 = (unsigned __int64)v8[1].next_ % *((_QWORD *)this + 61);
        if ( v9 != v6 )
        {
          v10 = *((_QWORD *)this + 65);
          *(_QWORD *)(v10 + 8 * v9) = v4;
          if ( *(bucket **)(v10 + 8 * v6) == v4 )
LABEL_17:
            *(_QWORD *)(v10 + 8 * v6) = 0;
        }
      }
    }
  }
}


// Address: 0x111d920 | Name: _ZN3RBX9Scripting14ScriptDebugger9getLocalsEi
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::getLocals(
        _OWORD *a1,
        RBX::Scripting::ScriptDebugger *this,
        int stackIndex)
{
  RBX::Lua::detail::LiveThreadRef *v4; // rbx
  lua_State *L; // rsi
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)> f; // [rsp+0h] [rbp-58h] BYREF
  _OWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 52);
  if ( v4 && v4->L )
  {
    _InterlockedAdd(&dword_29D54F0, 1u);
    _InterlockedAdd(&v4->refs.v, 1u);
    L = v4->L;
    if ( L )
    {
      RBX::Scripting::ScriptDebugger::readLocals(
        (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **)v9,
        L,
        stackIndex);
      *a1 = v9[0];
      if ( !_InterlockedSub(&v4->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v4);
        operator delete(v4);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      return a1;
    }
    if ( !_InterlockedSub(&v4->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v4);
      operator delete(v4);
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
  f.functor.obj_ptr = RBX::Scripting::ScriptDebugger::readLocals;
  *((_DWORD *)&f.functor.data + 2) = stackIndex;
  f.vtable = (boost::detail::function::vtable_base *)((char *)off_289A9B8 + 1);
  RBX::Scripting::ScriptDebugger::withPausedThread<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
    (RBX::Scripting::ScriptDebugger *)v9,
    f);
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  *a1 = v9[0];
  return a1;
}


// Address: 0x111daa0 | Name: _ZN3RBX9Scripting14ScriptDebugger11getUpvaluesEi
RBX::Scripting::ScriptDebugger *__fastcall RBX::Scripting::ScriptDebugger::getUpvalues(
        RBX::Scripting::ScriptDebugger *a1,
        RBX::Scripting::ScriptDebugger *this,
        int stackIndex)
{
  void (__fastcall *v3)(char *, char *, __int64); // rax
  boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)> v5; // [rsp+0h] [rbp-38h] BYREF

  *((_QWORD *)&v5.functor.data + 1) = RBX::Scripting::ScriptDebugger::readUpvalues;
  *((_DWORD *)&v5.functor.data + 4) = stackIndex;
  v5.functor.obj_ptr = (char *)off_289A9B8 + 1;
  RBX::Scripting::ScriptDebugger::withPausedThread<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
    a1,
    v5);
  if ( v5.functor.obj_ptr )
  {
    if ( (v5.functor.data & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v5.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(v5.functor.bound_memfunc_ptr.gap8, v5.functor.bound_memfunc_ptr.gap8, 2);
    }
    v5.functor.obj_ptr = 0;
  }
  return a1;
}


// Address: 0x111db60 | Name: _ZN3RBX9Scripting14ScriptDebugger10getGlobalsEv
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::getGlobals(_OWORD *a1, RBX::Scripting::ScriptDebugger *this)
{
  RBX::Lua::detail::LiveThreadRef *v2; // rbx
  lua_State *L; // rsi
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)> f; // [rsp+0h] [rbp-58h] BYREF
  _OWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 52);
  if ( v2 && v2->L )
  {
    _InterlockedAdd(&dword_29D54F0, 1u);
    _InterlockedAdd(&v2->refs.v, 1u);
    L = v2->L;
    if ( L )
    {
      RBX::Scripting::ScriptDebugger::readGlobals(
        (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **)v7,
        L,
        -1);
      *a1 = v7[0];
      if ( !_InterlockedSub(&v2->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
        operator delete(v2);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      return a1;
    }
    if ( !_InterlockedSub(&v2->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
      operator delete(v2);
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
  f.functor.obj_ptr = RBX::Scripting::ScriptDebugger::readGlobals;
  *((_DWORD *)&f.functor.data + 2) = -1;
  f.vtable = (boost::detail::function::vtable_base *)((char *)off_289A9B8 + 1);
  RBX::Scripting::ScriptDebugger::withPausedThread<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
    (RBX::Scripting::ScriptDebugger *)v7,
    f);
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  *a1 = v7[0];
  return a1;
}


// Address: 0x111dcf0 | Name: _ZN3RBX9Scripting14ScriptDebugger11getGlobals2Ei
_OWORD *__fastcall RBX::Scripting::ScriptDebugger::getGlobals2(
        _OWORD *a1,
        RBX::Scripting::ScriptDebugger *this,
        int stackIndex)
{
  RBX::Lua::detail::LiveThreadRef *v4; // rbx
  lua_State *L; // rsi
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)> f; // [rsp+0h] [rbp-58h] BYREF
  _OWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 52);
  if ( v4 && v4->L )
  {
    _InterlockedAdd(&dword_29D54F0, 1u);
    _InterlockedAdd(&v4->refs.v, 1u);
    L = v4->L;
    if ( L )
    {
      RBX::Scripting::ScriptDebugger::readGlobals(
        (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > **)v9,
        L,
        stackIndex);
      *a1 = v9[0];
      if ( !_InterlockedSub(&v4->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v4);
        operator delete(v4);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      return a1;
    }
    if ( !_InterlockedSub(&v4->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v4);
      operator delete(v4);
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
  f.functor.obj_ptr = RBX::Scripting::ScriptDebugger::readGlobals;
  *((_DWORD *)&f.functor.data + 2) = stackIndex;
  f.vtable = (boost::detail::function::vtable_base *)((char *)off_289A9B8 + 1);
  RBX::Scripting::ScriptDebugger::withPausedThread<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
    (RBX::Scripting::ScriptDebugger *)v9,
    f);
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  *a1 = v9[0];
  return a1;
}


// Address: 0x111de70 | Name: _ZL10doSetLocalNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN3RBX10Reflection7VariantEiP9lua_State
char __fastcall doSetLocal(unsigned __int8 *a1, const RBX::Reflection::Variant *a2, int a3, lua_State_0 *a4)
{
  int v5; // ebp
  const char *v6; // rax
  const char *v7; // rbx
  size_t v8; // rax
  unsigned __int64 v9; // rcx
  int v11; // ebx
  lua_Debug v12; // [rsp+0h] [rbp-178h] BYREF
  unsigned __int64 v13; // [rsp+140h] [rbp-38h]

  v13 = __readfsqword(0x28u);
  if ( !lua_getstack(a4, a3, &v12) )
    RBX::throw_runtime_error("stackIndex out of range");
  v5 = 1;
  v6 = lua_getlocal(a4, &v12, 1);
  if ( !v6 )
    return 0;
  v7 = v6;
  while ( 1 )
  {
    lua_settop(a4, -2);
    v8 = strlen(v7);
    v9 = *a1;
    if ( (v9 & 1) != 0 )
      break;
    if ( v8 == v9 >> 1 )
      goto LABEL_8;
LABEL_9:
    v7 = lua_getlocal(a4, &v12, ++v5);
    if ( !v7 )
      return 0;
  }
  if ( v8 != *((_QWORD *)a1 + 1) )
    goto LABEL_9;
LABEL_8:
  if ( (unsigned int)std::string::compare(a1, 0, -1, v7, v8) )
    goto LABEL_9;
  v11 = RBX::Lua::LuaArguments::push(a2, a4);
  lua_setlocal(a4, &v12, v5);
  lua_settop(a4, -v11);
  return 1;
}


// Address: 0x111dfc0 | Name: _ZL12doSetUpvalueNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN3RBX10Reflection7VariantEiP9lua_State
__int64 __fastcall doSetUpvalue(unsigned __int8 *a1, const RBX::Reflection::Variant *a2, int a3, lua_State_0 *a4)
{
  int v5; // ebp
  const char *v6; // rax
  const char *v7; // rbx
  size_t v8; // rax
  unsigned __int64 v9; // rcx
  int v10; // eax
  lua_Debug ar; // [rsp+8h] [rbp-170h] BYREF
  unsigned __int64 v13; // [rsp+148h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  if ( !lua_getstack(a4, a3, &ar) )
    RBX::throw_runtime_error("stackIndex out of range");
  lua_getinfo(a4, "fu", &ar);
  v5 = 1;
  v6 = lua_getupvalue(a4, -1, 1);
  if ( v6 )
  {
    v7 = v6;
    do
    {
      lua_settop(a4, -2);
      v8 = strlen(v7);
      v9 = *a1;
      if ( (v9 & 1) != 0 )
      {
        if ( v8 != *((_QWORD *)a1 + 1) )
          goto LABEL_9;
      }
      else if ( v8 != v9 >> 1 )
      {
        goto LABEL_9;
      }
      if ( !(unsigned int)std::string::compare(a1, 0, -1, v7, v8) )
      {
        v10 = RBX::Lua::LuaArguments::push(a2, a4);
        lua_settop(a4, -v10);
        lua_setupvalue(a4, -2, v5);
        LOBYTE(v7) = 1;
        goto LABEL_12;
      }
LABEL_9:
      v7 = lua_getupvalue(a4, -1, ++v5);
    }
    while ( v7 );
  }
  LODWORD(v7) = 0;
LABEL_12:
  lua_settop(a4, -2);
  return (unsigned int)v7;
}


// Address: 0x111e130 | Name: _ZL11doSetGlobalNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN3RBX10Reflection7VariantEP9lua_State
char __fastcall doSetGlobal(__int64 a1, const RBX::Reflection::Variant *a2, lua_State_0 *a3)
{
  int v4; // eax
  int v5; // ebp
  const char *v6; // rbx

  v4 = RBX::Lua::LuaArguments::push(a2, a3);
  if ( !v4 )
    return 0;
  v5 = v4;
  if ( (*(_BYTE *)a1 & 1) != 0 )
    v6 = *(const char **)(a1 + 16);
  else
    v6 = (const char *)(a1 + 1);
  lua_setfield(a3, -10002, v6);
  lua_settop(a3, -v5);
  return 1;
}


// Address: 0x111e190 | Name: _ZN3RBX9Scripting14ScriptDebugger5pauseEv
void __fastcall RBX::Scripting::ScriptDebugger::pause(RBX::Scripting::ScriptDebugger *this)
{
  RBX::Scripting::PauseNowBreakpoint *v2; // r14
  __int64 v3; // rdi

  if ( !*((_QWORD *)this + 62) )
  {
    v2 = (RBX::Scripting::PauseNowBreakpoint *)operator new(0x18u);
    RBX::Scripting::PauseNowBreakpoint::PauseNowBreakpoint(v2);
    v3 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = v2;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    RBX::Scripting::ScriptDebugger::updateHook(this);
  }
}


// Address: 0x111e200 | Name: _ZN3RBX9Scripting14ScriptDebugger21getScriptFromLuaStateEP9lua_State
__int64 __fastcall RBX::Scripting::ScriptDebugger::getScriptFromLuaState(__int64 a1, lua_State *L)
{
  int v2; // eax
  const RBX::Reflection::Type *type; // rbx
  boost::shared_ptr<RBX::Instance> v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+8h] [rbp-A0h]
  volatile signed __int32 *v8; // [rsp+10h] [rbp-98h]
  RBX::Reflection::Variant value; // [rsp+18h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+88h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  if ( !lua_isLfunction(L, -1) )
  {
LABEL_6:
    *(_OWORD *)a1 = 0;
    return a1;
  }
  lua_getfenv(L, -1);
  v2 = lua_gettop(L);
  lua_rawgetfield(L, v2, "script");
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  RBX::Lua::LuaArguments::get(L, -1, &value, 0, 0);
  type = value._type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != type )
  {
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
    lua_settop(L, -3);
    goto LABEL_6;
  }
  v4 = RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Instance>>(&value);
  if ( !v7
    || (v5 = *(_QWORD *)(v7 + 24),
        v4.px = (boost::shared_ptr<RBX::Instance>::element_type *)Class_getDescriptorPtr(0),
        v4.pn.pi_ = (boost::detail::sp_counted_base *)HIWORD(v4.px[5].children.object.pn.pi_),
        (unsigned int)*(unsigned __int16 *)(v5 + 726) - LODWORD(v4.pn.pi_) > LOWORD(v4.px[5].parent)) )
  {
    *(_OWORD *)a1 = 0;
LABEL_12:
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Reflection::Variant *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
          v8,
          &value,
          v4.pn.pi_);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
      }
    }
    goto LABEL_16;
  }
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v8;
  if ( v8 )
  {
    _InterlockedAdd(v8 + 2, 1u);
    goto LABEL_12;
  }
LABEL_16:
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  lua_settop(L, -3);
  return a1;
}


// Address: 0x111e440 | Name: _ZN3RBX9Scripting14ScriptDebugger10setLuaHookEPS1_iP9lua_State
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Scripting::ScriptDebugger::setLuaHook(
        RBX::Scripting::ScriptDebugger *scriptDebugger,
        int hookMask,
        lua_State *L)
{
  void *userdata; // rcx
  volatile signed __int32 *v5; // r14
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rax
  RBX::Scripting::DebuggerManager *v9; // rax
  RBX::Scripting::DebuggerManager *v10; // r15
  RBX::Scripting::ISpecialBreakpoint *px; // r12
  Luau::BreakPoint::Type v12; // eax
  __int64 **v13; // r13
  __int64 v14; // rdx
  void *v15; // rcx
  signed __int32 v16; // eax
  void (__fastcall *v17)(lua_State *, lua_Debug *); // rsi
  signed __int32 v18; // ett
  __int64 v19; // rax
  __int64 *v20; // rbp
  __int64 v21; // rax
  uint32_t v22; // edx
  Luau::BreakPoint_0 *breakpoint; // rax
  Luau::BreakPoint *luauBreakpointPtr; // rcx

  if ( !L )
    return;
  if ( L->global->luau )
  {
    userdata = L->userdata;
    if ( !userdata )
      return;
    v5 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
    if ( !v5 )
      return;
    v6 = *((_DWORD *)v5 + 2);
    do
    {
      if ( !v6 )
        return;
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
    }
    while ( v7 != v6 );
    v8 = *((_QWORD *)userdata + 8);
    if ( !v8 || *((_QWORD *)scriptDebugger + 27) != v8 )
      goto LABEL_40;
    v9 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)*((_DWORD *)scriptDebugger
                                                                                             + 50));
    v10 = v9;
    px = v9->specialBreakpoint.px;
    if ( px && !px->luauBreakpointPtr )
    {
      RBX::Scripting::ISpecialBreakpoint::setLuauBreakpoint(v9->specialBreakpoint.px, 0);
      v12 = (*((unsigned int (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *))px->_vptr$ISpecialBreakpoint + 3))(px);
      *(_QWORD *)&hookMask = luau_create_breakpoint(
                               L,
                               v12,
                               &L->savedpc->v,
                               RBX::Scripting::DebuggerManager::LuauCallback,
                               v10,
                               1);
      RBX::Scripting::ISpecialBreakpoint::setLuauBreakpoint(px, *(Luau::BreakPoint **)&hookMask);
    }
    if ( !*((_QWORD *)scriptDebugger + 18)
      || (v13 = *(__int64 ***)(*((_QWORD *)scriptDebugger + 21) + 8LL * *((_QWORD *)scriptDebugger + 17))) == 0 )
    {
LABEL_40:
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v5 + 16LL))(v5, *(_QWORD *)&hookMask);
        if ( !_InterlockedSub(v5 + 3, 1u) )
LABEL_42:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
      return;
    }
    while ( 1 )
    {
      v20 = v13[3];
      if ( *((_BYTE *)v20 + 164) )
      {
        v21 = v20[16];
        if ( !v21 )
        {
          v22 = *((_DWORD *)v20 + 40);
LABEL_35:
          breakpoint = luau_create_breakpoint(
                         L,
                         Luau::BreakPoint::Type::STOP,
                         v22,
                         RBX::Scripting::DebuggerManager::LuauCallback,
                         v10);
          if ( px
            && (luauBreakpointPtr = px->luauBreakpointPtr) != 0
            && luauBreakpointPtr->saved[0].oldOpcodePtr == breakpoint->saved[0].oldOpcodePtr )
          {
            luau_remove_breakpoint(breakpoint);
            *(_QWORD *)&hookMask = 0;
            RBX::Scripting::DebuggerBreakpoint::setLuauBreakpoint((RBX::Scripting::DebuggerBreakpoint *)v20, 0);
          }
          else
          {
            *(_QWORD *)&hookMask = breakpoint;
            RBX::Scripting::DebuggerBreakpoint::setLuauBreakpoint((RBX::Scripting::DebuggerBreakpoint *)v20, breakpoint);
          }
          goto LABEL_28;
        }
        v22 = *((_DWORD *)v20 + 40);
        if ( *(_DWORD *)(v21 + 56) != v22 )
          goto LABEL_35;
      }
      else
      {
        *(_QWORD *)&hookMask = 0;
        RBX::Scripting::DebuggerBreakpoint::setLuauBreakpoint((RBX::Scripting::DebuggerBreakpoint *)v13[3], 0);
      }
LABEL_28:
      v13 = (__int64 **)*v13;
      if ( !v13 )
        goto LABEL_40;
    }
  }
  v14 = (unsigned int)hookMask;
  if ( L->hookmask != hookMask )
  {
    v15 = L->userdata;
    if ( v15 )
    {
      v5 = (volatile signed __int32 *)*((_QWORD *)v15 + 9);
      if ( v5 )
      {
        v16 = *((_DWORD *)v5 + 2);
        while ( v16 )
        {
          v17 = (void (__fastcall *)(lua_State *, lua_Debug *))(unsigned int)(v16 + 1);
          v18 = v16;
          v16 = _InterlockedCompareExchange(v5 + 2, (signed __int32)v17, v16);
          if ( v18 == v16 )
          {
            v19 = *((_QWORD *)v15 + 8);
            if ( v19 && *((_QWORD *)scriptDebugger + 27) == v19 )
            {
              v17 = RBX::Scripting::DebuggerManager::hook;
              lua_sethook(L, RBX::Scripting::DebuggerManager::hook, v14, RBX::ScriptContext::hookCount);
            }
            if ( _InterlockedSub(v5 + 2, 1u) )
              return;
            (*(void (__fastcall **)(volatile signed __int32 *, void (__fastcall *)(lua_State *, lua_Debug *), __int64))(*(_QWORD *)v5 + 16LL))(
              v5,
              v17,
              v14);
            if ( _InterlockedSub(v5 + 3, 1u) )
              return;
            goto LABEL_42;
          }
        }
      }
    }
  }
}


// Address: 0x111e740 | Name: _ZN3RBX9Scripting14ScriptDebugger11handleErrorEP9lua_State
void __fastcall RBX::Scripting::ScriptDebugger::handleError(RBX::Scripting::ScriptDebugger *this, lua_State *thread)
{
  const char *v2; // r15
  size_t v3; // rax
  size_t v4; // rbx
  RBX::Lua::WeakThreadRef *v5; // r13
  size_t v6; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v7; // r15
  RBX::Scripting::ScriptDebugger::FunctionInfo *v8; // rbx
  RBX::Scripting::ScriptDebugger::FunctionInfo *v9; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v10; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v11; // rbx
  RBX::Scripting::ScriptDebugger::FunctionInfo *v12; // rdi
  struct _Unwind_Exception *v13; // r14
  RBX::Scripting::ScriptDebugger::FunctionInfo *v14; // rbx
  RBX::Scripting::ScriptDebugger::FunctionInfo *v15; // rdi
  RBX::Scripting::ScriptDebugger::FunctionInfo *v16; // [rsp+8h] [rbp-90h] BYREF
  RBX::Scripting::ScriptDebugger::FunctionInfo *v17; // [rsp+10h] [rbp-88h]
  RBX::Lua::WeakThreadRef other; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]

  if ( !RBX::Scripting::DebuggerManager::getLuaDebuggerBreakOnError() )
    return;
  lua_checkstack(thread, 20);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&other, thread);
  RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)this + 8, &other);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
  v2 = RBX::Lua::safe_lua_tostring(thread, -1);
  memset(&other, 0, 24);
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v13 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&other);
    if ( (v19[0] & 1) != 0 )
      operator delete(ptr);
    if ( v16 )
    {
      v14 = v17;
      if ( v17 == v16 )
      {
        v15 = v16;
      }
      else
      {
        do
        {
          v14 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v14 - 136);
          RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v14);
        }
        while ( v16 != v14 );
        v15 = v16;
      }
      v17 = v16;
      operator delete(v15);
      if ( ((__int64)other._vptr$WeakThreadRef & 1) == 0 )
LABEL_37:
        _Unwind_Resume(v13);
    }
    else if ( ((__int64)other._vptr$WeakThreadRef & 1) == 0 )
    {
      goto LABEL_37;
    }
    operator delete(other.previous);
    goto LABEL_37;
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (RBX::Lua::WeakThreadRef *)operator new(v6);
    other.previous = v5;
    other._vptr$WeakThreadRef = (int (**)(void))(v6 | 1);
    *(_QWORD *)&other.refs.v = v4;
    goto LABEL_7;
  }
  LOBYTE(other._vptr$WeakThreadRef) = 2 * v3;
  v5 = (RBX::Lua::WeakThreadRef *)((char *)&other._vptr$WeakThreadRef + 1);
  if ( v3 )
LABEL_7:
    memcpy(v5, v2, v4);
  *((_BYTE *)&v5->_vptr$WeakThreadRef + v4) = 0;
  RBX::Scripting::ScriptDebugger::readStack(
    (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)&v16,
    thread,
    0);
  v7 = v16;
  v8 = v17;
  if ( v17 != v16 && *((int *)v16 + 30) < 0 )
  {
    if ( (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v16 + 136) == v17 )
      goto LABEL_40;
    do
    {
      v9 = v7;
      v7 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v7 + 136);
      RBX::Scripting::ScriptDebugger::FunctionInfo::operator=(v9, v7);
    }
    while ( (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v9 + 272) != v8 );
    v8 = v17;
    if ( v17 != v7 )
    {
LABEL_40:
      do
      {
        v8 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v8 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v8);
      }
      while ( v7 != v8 );
    }
    v17 = v7;
  }
  std::string::basic_string(v19, &other);
  RBX::Scripting::ScriptDebugger::handleError(this, v19, &v16);
  if ( (v19[0] & 1) != 0 )
    operator delete(ptr);
  v10 = v16;
  if ( v16 )
  {
    v11 = v17;
    if ( v17 == v16 )
    {
      v12 = v16;
    }
    else
    {
      do
      {
        v11 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v11 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v11);
      }
      while ( v10 != v11 );
      v12 = v16;
    }
    v17 = v10;
    operator delete(v12);
  }
  if ( ((__int64)other._vptr$WeakThreadRef & 1) != 0 )
    operator delete(other.previous);
}


// Address: 0x111e9e0 | Name: _ZN3RBX9Scripting14ScriptDebugger11handleErrorENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS2_6vectorINS1_12FunctionInfoENS6_ISA_EEEE
void __fastcall RBX::Scripting::ScriptDebugger::handleError(
        __int64 a1,
        unsigned __int8 *a2,
        RBX::Scripting::ScriptDebugger::FunctionInfo **a3)
{
  int v5; // edx
  size_t v6; // r8
  const void *v7; // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r13
  const char *v12; // rdi
  _DWORD *v13; // rax
  int v14; // ebx
  __int64 v15; // rcx
  __int64 (__fastcall **v16)(RBX::Lua::WeakThreadRef *__hidden); // rcx
  RBX::Lua::detail::LiveThreadRef *v17; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type L; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v19; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v20; // rbx
  void *v21; // rdi
  char *v22; // rbx
  int v23; // edx
  size_t v24; // r8
  const void *v25; // r9
  char *v26; // rcx
  unsigned int v27; // ebx
  RBX::Scripting::ScriptDebugger::FunctionInfo *v28; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v29; // rbx
  void *v30; // rdi
  RBX::Scripting::ScriptDebugger::FunctionInfo *v31; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v32; // rbx
  RBX::Scripting::ScriptDebugger::FunctionInfo *v33; // rdi
  void *v34; // [rsp+0h] [rbp-108h] BYREF
  RBX::Scripting::ScriptDebugger::FunctionInfo *v35; // [rsp+8h] [rbp-100h]
  void *v36; // [rsp+18h] [rbp-F0h] BYREF
  RBX::Scripting::ScriptDebugger::FunctionInfo *v37; // [rsp+20h] [rbp-E8h]
  char nptr[16]; // [rsp+30h] [rbp-D8h] BYREF
  void *ptr; // [rsp+40h] [rbp-C8h]
  __int128 v40; // [rsp+48h] [rbp-C0h]
  __int128 v41; // [rsp+58h] [rbp-B0h]
  char v42; // [rsp+68h] [rbp-A0h]
  RBX::Scripting::ScriptDebugger::FunctionInfo *__last[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v44; // [rsp+80h] [rbp-88h] BYREF
  void *v45[2]; // [rsp+90h] [rbp-78h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type k; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v47[16]; // [rsp+A8h] [rbp-60h] BYREF
  void *v48; // [rsp+B8h] [rbp-50h]
  _BYTE v49[16]; // [rsp+C0h] [rbp-48h] BYREF
  void *v50; // [rsp+D0h] [rbp-38h]

  if ( !RBX::Scripting::DebuggerManager::getLuaDebuggerBreakOnError() )
    return;
  v8 = *a2;
  if ( (v8 & 1) == 0 )
  {
    if ( !(v8 >> 1) )
      goto LABEL_16;
LABEL_6:
    v9 = std::string::find(a2, 58, 0);
    v10 = std::string::find(a2, 58, v9 + 1);
    if ( v10 > v9 )
    {
      v11 = v10;
      std::string::basic_string(nptr, a2, v9 + 1, v10, a2);
      if ( (nptr[0] & 1) != 0 )
        v12 = (const char *)ptr;
      else
        v12 = &nptr[1];
      *(_DWORD *)(a1 + 464) = strtol(v12, 0, 10);
      if ( (nptr[0] & 1) != 0 )
        operator delete(ptr);
      std::string::basic_string(nptr, a2, v11 + 1, -1, a2);
      if ( (*a2 & 1) != 0 )
      {
        **((_BYTE **)a2 + 2) = 0;
        *((_QWORD *)a2 + 1) = 0;
      }
      else
      {
        *(_WORD *)a2 = 0;
      }
      std::string::reserve(a2, 0);
      *((_QWORD *)a2 + 2) = ptr;
      *(_OWORD *)a2 = *(_OWORD *)nptr;
    }
    goto LABEL_16;
  }
  if ( *((_QWORD *)a2 + 1) )
    goto LABEL_6;
LABEL_16:
  if ( a3[1] == *a3 )
  {
    v13 = (_DWORD *)(a1 + 464);
    v14 = *(_DWORD *)(a1 + 464);
    if ( v14 <= 0 )
      return;
  }
  else
  {
    v14 = *((_DWORD *)*a3 + 30);
    v13 = (_DWORD *)(a1 + 464);
    *(_DWORD *)(a1 + 464) = v14;
    if ( v14 <= 0 )
      return;
  }
  v15 = *(_QWORD *)(a1 + 416);
  if ( v15 && *(_QWORD *)(v15 + 8) )
  {
    *(_DWORD *)nptr = 0;
    LODWORD(ptr) = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    v16 = &off_28A1B10;
    *(_QWORD *)&nptr[8] = &off_28A1B10;
    v41 = 0;
    v40 = 0;
    v42 = 0;
    *(_OWORD *)v45 = 0;
    v44 = 0;
    *(_OWORD *)__last = 0;
    *(_DWORD *)nptr = *v13;
    if ( __last != a3 )
      std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>::assign<RBX::Scripting::ScriptDebugger::FunctionInfo*>(
        (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)__last,
        *a3,
        a3[1]);
    v42 = 1;
    std::string::operator=((soap *)((char *)&v44 + 8), (int)a2, v5, v16, v6, v7);
    RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)&nptr[8], (const RBX::Lua::WeakThreadRef *)(a1 + 384));
    v17 = *(RBX::Lua::detail::LiveThreadRef **)(a1 + 416);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( v17 )
    {
      _InterlockedAdd(&v17->refs.v, 1u);
      L = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type)v17->L;
      if ( !_InterlockedSub(&v17->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v17);
        operator delete(v17);
      }
    }
    else
    {
      L = 0;
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    k = L;
    v22 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Scripting::ScriptDebugger::PausedThreadData>>,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData> >,unsigned long,RBX::Scripting::ScriptDebugger::PausedThreadData,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)(a1 + 480),
                    &k);
    *((_DWORD *)v22 + 2) = *(_DWORD *)nptr;
    RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)(v22 + 16), (const RBX::Lua::WeakThreadRef *)&nptr[8]);
    v22[64] = v42;
    v26 = nptr;
    if ( v22 + 8 != nptr )
      std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>::assign<RBX::Scripting::ScriptDebugger::FunctionInfo*>(
        (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)(v22 + 72),
        __last[0],
        __last[1]);
    std::string::operator=((soap *)(v22 + 96), (int)&v44 + 8, v23, v26, v24, v25);
    *(_QWORD *)(a1 + 472) = k;
    v27 = *(_DWORD *)(a1 + 464);
    std::string::basic_string(v49, a2);
    std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>::vector(
      (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)&v36,
      (const std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)a3);
    rbx::signal<void ()(int,std::string,std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>)>::operator()(
      a1 + 592,
      v27,
      v49,
      &v36);
    v28 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)v36;
    if ( v36 )
    {
      v29 = v37;
      if ( v37 == v36 )
      {
        v30 = v36;
      }
      else
      {
        do
        {
          v29 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v29 - 136);
          RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v29);
        }
        while ( v28 != v29 );
        v30 = v36;
      }
      v37 = v28;
      operator delete(v30);
    }
    if ( (v49[0] & 1) != 0 )
      operator delete(v50);
    if ( (BYTE8(v44) & 1) != 0 )
      operator delete(v45[1]);
    v31 = __last[0];
    if ( __last[0] )
    {
      v32 = __last[1];
      if ( __last[1] == __last[0] )
      {
        v33 = __last[0];
      }
      else
      {
        do
        {
          v32 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v32 - 136);
          RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v32);
        }
        while ( v31 != v32 );
        v33 = __last[0];
      }
      __last[1] = v31;
      operator delete(v33);
    }
    RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)&nptr[8]);
  }
  else
  {
    std::string::basic_string(v47, a2);
    std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>::vector(
      (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)&v34,
      (const std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)a3);
    rbx::signal<void ()(int,std::string,std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>)>::operator()(
      a1 + 592,
      (unsigned int)v14,
      v47,
      &v34);
    v19 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)v34;
    if ( v34 )
    {
      v20 = v35;
      if ( v35 == v34 )
      {
        v21 = v34;
      }
      else
      {
        do
        {
          v20 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v20 - 136);
          RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v20);
        }
        while ( v19 != v20 );
        v21 = v34;
      }
      v35 = v19;
      operator delete(v21);
    }
    if ( (v47[0] & 1) != 0 )
      operator delete(v48);
  }
}


// Address: 0x111efe0 | Name: _ZN3RBX9Scripting14ScriptDebugger16setCurrentThreadEm
void __fastcall RBX::Scripting::ScriptDebugger::setCurrentThread(
        RBX::Scripting::ScriptDebugger *this,
        uintptr_t threadID)
{
  unsigned __int64 v3; // rdi
  __int64 **v4; // rax
  __int64 *v5; // rbx
  RBX::Scripting::ScriptDebugger::FunctionInfo *v6; // r14
  RBX::Scripting::ScriptDebugger::FunctionInfo *v7; // rbx
  void *v8; // rdi
  int v9; // [rsp+8h] [rbp-90h]
  RBX::Lua::WeakThreadRef other; // [rsp+10h] [rbp-88h] BYREF
  char v11; // [rsp+40h] [rbp-58h]
  void *v12; // [rsp+48h] [rbp-50h] BYREF
  RBX::Scripting::ScriptDebugger::FunctionInfo *v13; // [rsp+50h] [rbp-48h]
  _BYTE v14[16]; // [rsp+60h] [rbp-38h] BYREF
  void *ptr; // [rsp+70h] [rbp-28h]

  if ( *((_QWORD *)this + 59) == threadID )
    return;
  v3 = *((_QWORD *)this + 61);
  if ( !*((_QWORD *)this + 62) )
    return;
  v4 = *(__int64 ***)(*((_QWORD *)this + 65) + 8 * (threadID % v3));
  if ( !v4 )
    return;
  v5 = *v4;
  if ( !*v4 )
    return;
  while ( 1 )
  {
    if ( v5[1] != threadID )
    {
      if ( v5[1] % v3 != threadID % v3 )
        return;
      goto LABEL_9;
    }
    if ( v5[2] == threadID )
      break;
LABEL_9:
    v5 = (__int64 *)*v5;
    if ( !v5 )
      return;
  }
  *((_QWORD *)this + 59) = threadID;
  v9 = *((_DWORD *)v5 + 6);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&other, (const RBX::Lua::WeakThreadRef *)(v5 + 4));
  v11 = *((_BYTE *)v5 + 80);
  std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo>::vector(
    (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)&v12,
    (const std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)(v5 + 11));
  std::string::basic_string(v14, v5 + 14);
  *((_DWORD *)this + 116) = v9;
  if ( v11 )
    RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)this + 8, &other);
  else
    RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)this + 7, &other);
  if ( (v14[0] & 1) != 0 )
    operator delete(ptr);
  v6 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)v12;
  if ( v12 )
  {
    v7 = v13;
    if ( v13 == v12 )
    {
      v8 = v12;
    }
    else
    {
      do
      {
        v7 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v7 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v7);
      }
      while ( v6 != v7 );
      v8 = v12;
    }
    v13 = v6;
    operator delete(v8);
  }
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
}


// Address: 0x111f200 | Name: _ZN3RBX9Scripting14ScriptDebugger18createDebuggerDataEv
RBX::Scripting::ScriptDebugger *__fastcall RBX::Scripting::ScriptDebugger::createDebuggerData(
        RBX::Scripting::ScriptDebugger *this,
        _QWORD *a2,
        struct {_BYTE gap0;} *a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdi
  RBX::Scripting::IDebuggerDataSource::DebuggerData::BreakpointData *v12; // rdi
  RBX::Scripting::IDebuggerDataSource::DebuggerData::BreakpointData *v13; // rsi
  _QWORD *v14; // rbx
  _QWORD *i; // r12
  const std::string *v16; // rsi
  __int64 v17; // rdi
  int v19; // [rsp+8h] [rbp-50h] BYREF
  char v20; // [rsp+Ch] [rbp-4Ch]
  __int128 v21; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 6) = 0;
  if ( a2[18] )
  {
    v8 = (_QWORD *)a2[21];
    v9 = (_QWORD *)v8[a2[17]];
    if ( v9 )
    {
      while ( 1 )
      {
        v21 = 0;
        ptr = 0;
        v10 = v9[3];
        v19 = *(_DWORD *)(v10 + 160);
        v20 = *(_BYTE *)(v10 + 164);
        std::string::operator=((soap *)&v21, v10 + 136, (int)a3, v8, a5, a6);
        v11 = *((_QWORD *)this + 1);
        if ( v11 != *((_QWORD *)this + 2) )
          break;
        std::vector<RBX::Scripting::IDebuggerDataSource::DebuggerData::BreakpointData>::__push_back_slow_path<RBX::Scripting::IDebuggerDataSource::DebuggerData::BreakpointData const&>(
          this,
          (const RBX::Scripting::IDebuggerDataSource::DebuggerData::BreakpointData *)&v19);
        if ( (v21 & 1) != 0 )
          goto LABEL_7;
LABEL_8:
        v9 = (_QWORD *)*v9;
        if ( !v9 )
        {
          v12 = *(RBX::Scripting::IDebuggerDataSource::DebuggerData::BreakpointData **)this;
          v13 = (RBX::Scripting::IDebuggerDataSource::DebuggerData::BreakpointData *)*((_QWORD *)this + 1);
          goto LABEL_11;
        }
      }
      *(_BYTE *)(v11 + 4) = v20;
      *(_DWORD *)v11 = v19;
      std::string::basic_string(v11 + 8, &v21);
      *((_QWORD *)this + 1) += 32LL;
      if ( (v21 & 1) == 0 )
        goto LABEL_8;
LABEL_7:
      operator delete(ptr);
      goto LABEL_8;
    }
  }
  v13 = 0;
  v12 = 0;
LABEL_11:
  std::__sort<RBX::Scripting::ScriptDebugger::createDebuggerData(void)::$_0 &,RBX::Scripting::IDebuggerDataSource::DebuggerData::BreakpointData *>(
    v12,
    v13,
    a3);
  v14 = (_QWORD *)a2[22];
  for ( i = (_QWORD *)a2[23]; i != v14; ++v14 )
  {
    v16 = (const std::string *)(*v14 + 128LL);
    v17 = *((_QWORD *)this + 4);
    if ( v17 == *((_QWORD *)this + 5) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (RBX::Scripting::ScriptDebugger *)((char *)this + 24),
        v16);
    }
    else
    {
      std::string::basic_string(v17, v16);
      *((_QWORD *)this + 4) += 24LL;
    }
  }
  *((_QWORD *)this + 6) = a2[67];
  return this;
}


// Address: 0x111f430 | Name: _ZN3RBX9Scripting14ScriptDebugger17applyDebuggerDataEPKNS0_19IDebuggerDataSource12DebuggerDataE
void __fastcall RBX::Scripting::ScriptDebugger::applyDebuggerData(
        RBX::Scripting::ScriptDebugger *this,
        const RBX::Scripting::IDebuggerDataSource::DebuggerData *data)
{
  __int64 v2; // r15
  __int64 v3; // r12
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // rbp
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  __int64 i; // r12
  volatile signed __int32 *v11; // rbp
  __int128 v12; // [rsp+0h] [rbp-78h] BYREF
  const RBX::Scripting::IDebuggerDataSource::DebuggerData *v13; // [rsp+18h] [rbp-60h]
  RBX::Instance *v14; // [rsp+20h] [rbp-58h]
  volatile signed __int32 *v15; // [rsp+28h] [rbp-50h]
  _BYTE v16[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  v2 = *(_QWORD *)data;
  v13 = data;
  v3 = *((_QWORD *)data + 1);
  v4 = 0;
  if ( v2 != v3 )
  {
    while ( 1 )
    {
      v5 = v4;
      RBX::Scripting::ScriptDebugger::setBreakpoint(&v12, (RBX::Instance *)this, *(_DWORD *)v2);
      v4 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
      v6 = v12;
      v12 = 0;
      if ( v5 )
      {
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
      v7 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
      if ( *((_QWORD *)&v12 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
      if ( !v6 )
        goto LABEL_16;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, __int64, __int64))RBX::Scripting::DebuggerBreakpoint::prop_Enabled.getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        RBX::Scripting::DebuggerBreakpoint::prop_Enabled.getset.__ptr_.__value_,
        v6,
        v2 + 4);
      v8 = *(unsigned __int8 *)(v2 + 8);
      if ( (v8 & 1) == 0 )
        break;
      if ( *(_QWORD *)(v2 + 16) )
        goto LABEL_15;
LABEL_16:
      v2 += 32;
      if ( v3 == v2 )
        goto LABEL_17;
    }
    if ( !(v8 >> 1) )
      goto LABEL_16;
LABEL_15:
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, __int64, __int64))RBX::Scripting::DebuggerBreakpoint::prop_Condition.getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      RBX::Scripting::DebuggerBreakpoint::prop_Condition.getset.__ptr_.__value_,
      v6,
      v2 + 8);
    goto LABEL_16;
  }
LABEL_17:
  v9 = *((_QWORD *)v13 + 3);
  for ( i = *((_QWORD *)v13 + 4); i != v9; v9 += 24 )
  {
    std::string::basic_string(v16, v9);
    RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerWatch,std::string &>((std::string *)v16);
    RBX::Instance::setParentInternal(v14, (RBX::Instance *)this, 0);
    v11 = v15;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    if ( (v16[0] & 1) != 0 )
      operator delete(ptr);
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x111f6e0 | Name: _Z22Class_getDescriptorPtrPN3RBX9Scripting14ScriptDebuggerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Scripting::ScriptDebugger *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A0BDF0;
  if ( !qword_2A0BDF0 )
  {
    if ( !(_BYTE)byte_2A0C138 )
    {
      if ( __cxa_guard_acquire(&byte_2A0C138) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A0BDF8,
          v2,
          "ScriptDebugger",
          0,
          attributes,
          RBX::Security::Permissions::LocalUser,
          0);
        stru_2A0C130._vptr$ICreator = (int (**)(void))&off_2899F78;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A0BE00, &stru_2A0C130);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Scripting::ScriptDebugger,true>::~ClassRegistrar,
          &unk_2A0BDF8,
          &dso_handle);
        __cxa_guard_release(&byte_2A0C138);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0BDF8;
    qword_2A0BDF0 = (RBX::Reflection::ClassDescriptor *)&unk_2A0BDF8;
  }
  return result;
}


// Address: 0x111f840 | Name: _Z16Class_getNamePtrPN3RBX9Scripting14ScriptDebuggerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Scripting::ScriptDebugger *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0C140;
  if ( !qword_2A0C140 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0C140 = result;
  }
  return result;
}


// Address: 0x111f870 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9Scripting14ScriptDebugger11BreakReasonEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Scripting::ScriptDebugger::BreakReason>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton();
}


// Address: 0x1122370 | Name: _ZN3RBX9Scripting14ScriptDebugger16withPausedThreadINS_10Reflection7VariantEEET_N5boost8functionIFS5_P9lua_StateEEE
RBX::Reflection::Variant *__fastcall RBX::Scripting::ScriptDebugger::withPausedThread<RBX::Reflection::Variant>(
        RBX::Reflection::Variant *__return_ptr retstr,
        RBX::Scripting::ScriptDebugger *this,
        __int64 *rdx0)
{
  RBX::Lua::detail::LiveThreadRef *v3; // r14
  __int64 v6; // rax
  __int64 *v7; // r12
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(char *, char *, __int64); // rax
  RBX::Lua::detail::LiveThreadRef *v10; // rbx
  lua_State *L; // rdi
  RBX::ScriptContext *Context; // rax
  RBX::Lua::detail::LiveThreadRef *v13; // rbp
  __int64 v14; // rax
  void (__fastcall *v15)(char *, char *, __int64); // rax
  const rbx::implementation::type_holder *v16; // rax
  volatile signed __int32 *vtable; // rbx
  void *exception; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<RBX::Reflection::Variant (lua_State *)>,RBX::Reflection::Variant &,boost::shared_ptr<std::string > &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>,boost::_bi::value<boost::function<RBX::Reflection::Variant (lua_State *)> >,boost::reference_wrapper<RBX::Reflection::Variant>,boost::reference_wrapper<boost::shared_ptr<std::string > > > > a3; // [rsp+0h] [rbp-138h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<RBX::Reflection::Variant (lua_State *)>,RBX::Reflection::Variant &,boost::shared_ptr<std::string > &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>,boost::_bi::value<boost::function<RBX::Reflection::Variant (lua_State *)> >,boost::reference_wrapper<RBX::Reflection::Variant>,boost::reference_wrapper<boost::shared_ptr<std::string > > > > v21; // [rsp+48h] [rbp-F0h] BYREF
  boost::reference_wrapper<boost::shared_ptr<std::string > > a5; // [rsp+90h] [rbp-A8h] BYREF
  const rbx::implementation::type_holder *v23; // [rsp+98h] [rbp-A0h]
  _BYTE v24[96]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int64 v25; // [rsp+100h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v3 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 46);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( !v3 || (_InterlockedAdd(&v3->refs.v, 1u), !v3->L) )
    RBX::throw_runtime_error("Cannot perform this operation unless the thread is paused");
  if ( *((_BYTE *)this + 432) )
  {
    if ( !*rdx0 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&a5, "call to empty boost::function");
      a5.t_ = (boost::shared_ptr<std::string > *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&a5);
    }
    (*(void (__fastcall **)(RBX::Reflection::Variant *, __int64 *))((*rdx0 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      retstr,
      rdx0 + 1);
  }
  else
  {
    a5.t_ = (boost::shared_ptr<std::string > *)RBX::Reflection::Type::getSingleton<void>();
    v23 = 0;
    *(_OWORD *)&a3.l_.a1_.t_ = 0;
    *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1) = 0;
    v6 = *rdx0;
    if ( *rdx0 )
    {
      *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1) = *rdx0;
      if ( (v6 & 1) != 0 )
      {
        a3.l_.a5_.t_ = (boost::shared_ptr<std::string > *)rdx0[3];
        *((_OWORD *)&a3.l_.a3_.t_.functor.data + 1) = *(_OWORD *)(rdx0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, char *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(
          rdx0 + 1,
          &a3.l_.a3_.t_.functor.data + 16,
          0);
      }
    }
    a3.f_.f_ = (boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<RBX::Reflection::Variant (lua_State *)>,RBX::Reflection::Variant &,boost::shared_ptr<std::string > &>::F)&a3.l_;
    boost::bind<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<RBX::Reflection::Variant ()(lua_State *)>,RBX::Reflection::Variant&,boost::shared_ptr<std::string> &,RBX::Scripting::ScriptDebugger*,boost::arg<1>,boost::function<RBX::Reflection::Variant ()(lua_State *)>,boost::reference_wrapper<RBX::Reflection::Variant>,boost::reference_wrapper<boost::shared_ptr<std::string>>>(
      &v21,
      RBX::Scripting::ScriptDebugger::withPausedThreadHook<RBX::Reflection::Variant>,
      0,
      (boost::arg<1>)this,
      *(boost::function<RBX::Reflection::Variant (lua_State *)> *)&a3.f_.f_,
      (boost::reference_wrapper<RBX::Reflection::Variant>)(&a3.l_.a3_.t_.functor.data + 8),
      (boost::reference_wrapper<boost::shared_ptr<std::string > >)&a5);
    v7 = (__int64 *)((char *)this + 304);
    boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<RBX::Reflection::Variant ()(lua_State *)>,RBX::Reflection::Variant&,boost::shared_ptr<std::string> &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<1>,boost::_bi::value<boost::function<RBX::Reflection::Variant ()(lua_State *)>>,boost::reference_wrapper<RBX::Reflection::Variant>,boost::reference_wrapper<boost::shared_ptr<std::string>>>>>(
      (boost::function<void (lua_State *)> *)((char *)this + 304),
      a3);
    if ( v21.l_.a3_.t_.vtable )
    {
      if ( ((__int64)v21.l_.a3_.t_.vtable & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v21.l_.a3_.t_.functor, &v21.l_.a3_.t_.functor, 2);
      }
      v21.l_.a3_.t_.vtable = 0;
    }
    if ( *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1) )
    {
      if ( !a3.l_.a3_.t_.functor.type.const_qualified )
      {
        v9 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&a3.l_.a3_.t_.functor.data + 1)
                                                            & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&a3.l_.a3_.t_.functor.data + 16, &a3.l_.a3_.t_.functor.data + 16, 2);
      }
      *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1) = 0;
    }
    v10 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 46);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( v10 )
    {
      _InterlockedAdd(&v10->refs.v, 1u);
      L = v10->L;
      if ( L )
      {
        Context = RBX::ScriptContext::getContext(L);
        *((_QWORD *)&a3.f_.f_ + 1) = v10;
        _InterlockedAdd(&v10->refs.v, 1u);
        RBX::ScriptContext::resume(Context, (RBX::Lua::ThreadRef)(&a3.f_.f_ + 1), 0);
        v13 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)&a3.f_.f_ + 1);
        if ( *((_QWORD *)&a3.f_.f_ + 1) && !_InterlockedSub(*((volatile signed __int32 **)&a3.f_.f_ + 1), 1u) )
        {
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v13);
          operator delete(v13);
        }
        _InterlockedSub(&dword_29D54F0, 1u);
      }
      if ( !_InterlockedSub(&v10->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v10);
        operator delete(v10);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    v14 = *v7;
    if ( *v7 )
    {
      if ( (v14 & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(char *, char *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15((char *)this + 312, (char *)this + 312, 2);
      }
      *v7 = 0;
    }
    if ( a3.l_.a1_.t_ )
    {
      exception = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, a3.l_.a1_.t_);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    retstr->_type = (const RBX::Reflection::Type *)a5.t_;
    retstr->value.holder = 0;
    if ( v23 )
    {
      v23->moveConstruct(v24, retstr->value.data);
      v16 = v23;
      retstr->value.holder = v23;
      if ( v16 )
      {
        v16->destruct(v24);
        v23 = 0;
      }
    }
    else
    {
      retstr->value.holder = 0;
    }
    a5.t_ = (boost::shared_ptr<std::string > *)RBX::Reflection::Type::getSingleton<void>();
    if ( v23 )
    {
      v23->destruct(v24);
      v23 = 0;
    }
    vtable = (volatile signed __int32 *)a3.l_.a3_.t_.vtable;
    if ( a3.l_.a3_.t_.vtable )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&a3.l_.a3_.t_.vtable[1], 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 16LL))(vtable);
        if ( !_InterlockedSub(vtable + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
      }
    }
    if ( v23 )
      v23->destruct(v24);
  }
  if ( !_InterlockedSub(&v3->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v3);
    operator delete(v3);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return retstr;
}


// Address: 0x1123380 | Name: _ZN3RBX9Scripting14ScriptDebugger16withPausedThreadIN5boost10shared_ptrIKNSt3__13mapINS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS5_4lessISC_EENSA_INS5_4pairIKSC_SE_EEEEEEEEEET_NS3_8functionIFSO_P9lua_StateEEE
RBX::Scripting::ScriptDebugger *__fastcall RBX::Scripting::ScriptDebugger::withPausedThread<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
        RBX::Scripting::ScriptDebugger *this,
        __int64 a2,
        __int64 *rdx0)
{
  RBX::Lua::detail::LiveThreadRef *v3; // r14
  boost::shared_ptr<std::string > *v7; // rcx
  __int64 *v8; // r12
  char *p_functor; // rsi
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  RBX::Lua::detail::LiveThreadRef *v12; // rbx
  lua_State *L; // rdi
  RBX::ScriptContext *Context; // rax
  RBX::Lua::detail::LiveThreadRef *v15; // rbp
  __int64 v16; // rax
  void (__fastcall *v17)(char *, char *, __int64); // rax
  __int128 v18; // xmm0
  volatile signed __int32 *t; // rbx
  volatile signed __int32 *vtable; // rbx
  void *exception; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)>,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > &,boost::shared_ptr<std::string > &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>,boost::_bi::value<boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)> >,boost::reference_wrapper<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > >,boost::reference_wrapper<boost::shared_ptr<std::string > > > > a3; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v23; // [rsp+48h] [rbp-90h] BYREF
  __int64 v24; // [rsp+58h] [rbp-80h]
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)>,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > &,boost::shared_ptr<std::string > &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>,boost::_bi::value<boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)> >,boost::reference_wrapper<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > >,boost::reference_wrapper<boost::shared_ptr<std::string > > > > v25; // [rsp+60h] [rbp-78h] BYREF

  v3 = *(RBX::Lua::detail::LiveThreadRef **)(a2 + 368);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( !v3 || (_InterlockedAdd(&v3->refs.v, 1u), !v3->L) )
    RBX::throw_runtime_error("Cannot perform this operation unless the thread is paused");
  if ( *(_BYTE *)(a2 + 432) )
  {
    if ( !*rdx0 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&a3.l_, "call to empty boost::function");
      a3.l_.a1_.t_ = (RBX::Scripting::ScriptDebugger *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&a3.l_);
    }
    (*(void (__fastcall **)(RBX::Scripting::ScriptDebugger *, __int64 *))((*rdx0 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      this,
      rdx0 + 1);
  }
  else
  {
    *(_OWORD *)&a3.l_.a1_.t_ = 0;
    memset(&a3.l_.a3_.t_.functor.data + 16, 0, 24);
    v7 = (boost::shared_ptr<std::string > *)*rdx0;
    if ( *rdx0 )
    {
      a3.l_.a5_.t_ = (boost::shared_ptr<std::string > *)*rdx0;
      if ( ((unsigned __int8)v7 & 1) != 0 )
      {
        v24 = rdx0[3];
        v23 = *(_OWORD *)(rdx0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))((unsigned __int64)v7 & 0xFFFFFFFFFFFFFFFELL))(
          rdx0 + 1,
          &v23,
          0);
      }
    }
    a3.f_.f_ = (boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)>,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > &,boost::shared_ptr<std::string > &>::F)(&a3.l_.a3_.t_.functor.data + 16);
    boost::bind<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(lua_State *)>,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>&,boost::shared_ptr<std::string> &,RBX::Scripting::ScriptDebugger*,boost::arg<1>,boost::function<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(lua_State *)>,boost::reference_wrapper<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>,boost::reference_wrapper<boost::shared_ptr<std::string>>>(
      &v25,
      RBX::Scripting::ScriptDebugger::withPausedThreadHook<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>,
      0,
      (boost::arg<1>)a2,
      *(boost::function<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (lua_State *)> *)&a3.f_.f_,
      (boost::reference_wrapper<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > >)&a3.l_.a5_,
      (boost::reference_wrapper<boost::shared_ptr<std::string > >)&a3.l_);
    v8 = (__int64 *)(a2 + 304);
    p_functor = (char *)&v25;
    boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(lua_State *)>,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>&,boost::shared_ptr<std::string> &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<1>,boost::_bi::value<boost::function<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(lua_State *)>>,boost::reference_wrapper<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>,boost::reference_wrapper<boost::shared_ptr<std::string>>>>>(
      (boost::function<void (lua_State *)> *)(a2 + 304),
      a3);
    if ( v25.l_.a3_.t_.vtable )
    {
      if ( ((__int64)v25.l_.a3_.t_.vtable & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
        {
          p_functor = (char *)&v25.l_.a3_.t_.functor;
          v10(&v25.l_.a3_.t_.functor, &v25.l_.a3_.t_.functor, 2);
        }
      }
      v25.l_.a3_.t_.vtable = 0;
    }
    if ( a3.l_.a5_.t_ )
    {
      if ( ((__int64)a3.l_.a5_.t_ & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)a3.l_.a5_.t_
                                                                     & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
        {
          p_functor = (char *)&v23;
          v11(&v23, &v23, 2);
        }
      }
      a3.l_.a5_.t_ = 0;
    }
    v12 = *(RBX::Lua::detail::LiveThreadRef **)(a2 + 368);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( v12 )
    {
      _InterlockedAdd(&v12->refs.v, 1u);
      L = v12->L;
      if ( L )
      {
        Context = RBX::ScriptContext::getContext(L);
        *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1) = v12;
        _InterlockedAdd(&v12->refs.v, 1u);
        p_functor = a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8;
        RBX::ScriptContext::resume(Context, (RBX::Lua::ThreadRef)(&a3.l_.a3_.t_.functor.data + 8), 0);
        v15 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)&a3.l_.a3_.t_.functor.data + 1);
        if ( *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1)
          && !_InterlockedSub(*((volatile signed __int32 **)&a3.l_.a3_.t_.functor.data + 1), 1u) )
        {
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v15);
          operator delete(v15);
        }
        _InterlockedSub(&dword_29D54F0, 1u);
      }
      if ( !_InterlockedSub(&v12->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v12);
        operator delete(v12);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    v16 = *v8;
    if ( *v8 )
    {
      if ( (v16 & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(char *, char *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
        {
          p_functor = (char *)(a2 + 312);
          v17(p_functor, p_functor, 2);
        }
      }
      *v8 = 0;
    }
    if ( a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr )
    {
      exception = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v18 = *(_OWORD *)&a3.l_.a1_.t_;
    a3.l_.a3_.t_.vtable = 0;
    *(_OWORD *)this = v18;
    a3.l_.a1_.t_ = 0;
    t = (volatile signed __int32 *)a3.l_.a4_.t_;
    if ( a3.l_.a4_.t_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&a3.l_.a4_.t_->pn, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)t + 16LL))(t, p_functor);
        if ( !_InterlockedSub(t + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 24LL))(t);
      }
    }
    vtable = (volatile signed __int32 *)a3.l_.a3_.t_.vtable;
    if ( a3.l_.a3_.t_.vtable )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&a3.l_.a3_.t_.vtable[1], 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)vtable + 16LL))(vtable, p_functor);
        if ( !_InterlockedSub(vtable + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
      }
    }
  }
  if ( !_InterlockedSub(&v3->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v3);
    operator delete(v3);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return this;
}


// Address: 0x11238e0 | Name: _ZN3RBX9Scripting14ScriptDebugger16withPausedThreadIbEET_N5boost8functionIFS3_P9lua_StateEEE
__int64 __fastcall RBX::Scripting::ScriptDebugger::withPausedThread<bool>(
        RBX::Scripting::ScriptDebugger *this,
        __int64 *a2)
{
  RBX::Lua::detail::LiveThreadRef *v2; // rbp
  RBX::Lua::detail::LiveThreadRef *v3; // r14
  unsigned __int64 v6; // rcx
  __int64 *v7; // r15
  char *p_functor; // rsi
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::reference_wrapper<bool> *, boost::reference_wrapper<bool> *, __int64); // rax
  RBX::Lua::detail::LiveThreadRef *v11; // rbx
  lua_State *L; // rdi
  RBX::ScriptContext *Context; // rax
  __int64 v14; // rax
  void (__fastcall *v15)(char *, char *, __int64); // rax
  volatile signed __int32 *vtable; // rbx
  void *exception; // rbp
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<bool (lua_State *)>,bool &,boost::shared_ptr<std::string > &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>,boost::_bi::value<boost::function<bool (lua_State *)> >,boost::reference_wrapper<bool>,boost::reference_wrapper<boost::shared_ptr<std::string > > > > a3; // [rsp+0h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-80h]
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<bool (lua_State *)>,bool &,boost::shared_ptr<std::string > &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>,boost::_bi::value<boost::function<bool (lua_State *)> >,boost::reference_wrapper<bool>,boost::reference_wrapper<boost::shared_ptr<std::string > > > > v20; // [rsp+50h] [rbp-78h] BYREF

  v3 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 46);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( !v3 || (_InterlockedAdd(&v3->refs.v, 1u), !v3->L) )
    RBX::throw_runtime_error("Cannot perform this operation unless the thread is paused");
  if ( *((_BYTE *)this + 432) )
  {
    if ( !*a2 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&a3.l_, "call to empty boost::function");
      a3.l_.a1_.t_ = (RBX::Scripting::ScriptDebugger *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&a3.l_);
    }
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64 *, lua_State *))((*a2 & 0xFFFFFFFFFFFFFFFELL) + 8))(a2 + 1, v3->L);
  }
  else
  {
    *(_OWORD *)&a3.l_.a1_.t_ = 0;
    a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
    v6 = *a2;
    if ( *a2 )
    {
      a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr = (void *)*a2;
      if ( (v6 & 1) != 0 )
      {
        v19 = a2[3];
        *(_OWORD *)&a3.l_.a4_.t_ = *(_OWORD *)(a2 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, boost::reference_wrapper<bool> *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(
          a2 + 1,
          &a3.l_.a4_,
          0);
      }
    }
    a3.f_.f_ = (boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<bool (lua_State *)>,bool &,boost::shared_ptr<std::string > &>::F)&a3.l_;
    boost::bind<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<bool ()(lua_State *)>,bool &,boost::shared_ptr<std::string> &,RBX::Scripting::ScriptDebugger*,boost::arg<1>,boost::function<bool ()(lua_State *)>,boost::reference_wrapper<bool>,boost::reference_wrapper<boost::shared_ptr<std::string>>>(
      &v20,
      RBX::Scripting::ScriptDebugger::withPausedThreadHook<bool>,
      0,
      (boost::arg<1>)this,
      *(boost::function<bool (lua_State *)> *)&a3.f_.f_,
      (boost::reference_wrapper<bool>)(&a3.l_.a3_.t_.functor.data + 16),
      (boost::reference_wrapper<boost::shared_ptr<std::string > >)((char *)&a3.f_.f_ + 15));
    v7 = (__int64 *)((char *)this + 304);
    p_functor = (char *)&v20;
    boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Scripting::ScriptDebugger,lua_State *,boost::function<bool ()(lua_State *)>,bool &,boost::shared_ptr<std::string> &>,boost::_bi::list5<boost::_bi::value<RBX::Scripting::ScriptDebugger*>,boost::arg<1>,boost::_bi::value<boost::function<bool ()(lua_State *)>>,boost::reference_wrapper<bool>,boost::reference_wrapper<boost::shared_ptr<std::string>>>>>(
      (boost::function<void (lua_State *)> *)((char *)this + 304),
      a3);
    if ( v20.l_.a3_.t_.vtable )
    {
      if ( ((__int64)v20.l_.a3_.t_.vtable & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v20.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
        {
          p_functor = (char *)&v20.l_.a3_.t_.functor;
          v9(&v20.l_.a3_.t_.functor, &v20.l_.a3_.t_.functor, 2);
        }
      }
      v20.l_.a3_.t_.vtable = 0;
    }
    if ( a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&a3.l_.a3_.t_.functor.data + 16) & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(boost::reference_wrapper<bool> *, boost::reference_wrapper<bool> *, __int64))((unsigned __int64)a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
        {
          p_functor = (char *)&a3.l_.a4_;
          v10(&a3.l_.a4_, &a3.l_.a4_, 2);
        }
      }
      a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
    v11 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 46);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( v11 )
    {
      _InterlockedAdd(&v11->refs.v, 1u);
      L = v11->L;
      if ( L )
      {
        Context = RBX::ScriptContext::getContext(L);
        *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1) = v11;
        _InterlockedAdd(&v11->refs.v, 1u);
        p_functor = a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8;
        RBX::ScriptContext::resume(Context, (RBX::Lua::ThreadRef)(&a3.l_.a3_.t_.functor.data + 8), 0);
        v2 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)&a3.l_.a3_.t_.functor.data + 1);
        if ( *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1)
          && !_InterlockedSub(*((volatile signed __int32 **)&a3.l_.a3_.t_.functor.data + 1), 1u) )
        {
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
          operator delete(v2);
        }
        _InterlockedSub(&dword_29D54F0, 1u);
      }
      if ( !_InterlockedSub(&v11->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v11);
        operator delete(v11);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    v14 = *v7;
    if ( *v7 )
    {
      if ( (v14 & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(char *, char *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
        {
          p_functor = (char *)this + 312;
          v15(p_functor, p_functor, 2);
        }
      }
      *v7 = 0;
    }
    if ( a3.l_.a1_.t_ )
    {
      exception = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, a3.l_.a1_.t_);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    LOBYTE(v2) = *((_BYTE *)&a3.f_.f_ + 15) != 0;
    vtable = (volatile signed __int32 *)a3.l_.a3_.t_.vtable;
    if ( a3.l_.a3_.t_.vtable )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&a3.l_.a3_.t_.vtable[1], 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)vtable + 16LL))(vtable, p_functor);
        if ( !_InterlockedSub(vtable + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
      }
    }
  }
  if ( !_InterlockedSub(&v3->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v3);
    operator delete(v3);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return (unsigned int)v2;
}


// Address: 0x1128680 | Name: _ZN3RBX9Scripting14ScriptDebugger20withPausedThreadHookINS_10Reflection7VariantEEEvP9lua_StateN5boost8functionIFT_S6_EEERS9_RNS7_10shared_ptrINSt3__112basic_stringIcNSE_11char_traitsIcEENSE_9allocatorIcEEEEEE
void __fastcall RBX::Scripting::ScriptDebugger::withPausedThreadHook<RBX::Reflection::Variant>(
        RBX::Scripting::ScriptDebugger *this,
        lua_State *L,
        RBX::Reflection::Variant *r,
        RBX::Reflection::Type **error)
{
  boost::detail::sp_counted_base *v5; // rax
  __int64 v6; // rax
  _QWORD v7[2]; // [rsp+10h] [rbp-A8h] BYREF
  RBX::Reflection::Type *v8; // [rsp+20h] [rbp-98h] BYREF
  __int64 v9; // [rsp+28h] [rbp-90h]
  _BYTE v10[96]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 v11; // [rsp+90h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  if ( !r->_type )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v7, "call to empty boost::function");
    v7[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v7);
  }
  (*(void (__fastcall **)(RBX::Reflection::Type **, rbx::placement_any<RBX::Reflection::Variant::Storage> *, lua_State *))(((unsigned __int64)r->_type & 0xFFFFFFFFFFFFFFFELL) + 8))(
    &v8,
    &r->value,
    L);
  *error = v8;
  if ( &v8 != error )
  {
    v5 = (boost::detail::sp_counted_base *)error[1];
    if ( v5 )
    {
      ((void (__fastcall *)(boost::shared_ptr<std::string > *))v5[1]._vptr$sp_counted_base)((boost::shared_ptr<std::string > *)error + 1);
      error[1] = 0;
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(_BYTE *, boost::shared_ptr<std::string > *))(v9 + 8))(
        v10,
        (boost::shared_ptr<std::string > *)error + 1);
      v6 = v9;
      error[1] = (RBX::Reflection::Type *)v9;
      if ( v6 )
      {
        (*(void (__fastcall **)(_BYTE *))(v6 + 16))(v10);
        v9 = 0;
      }
    }
  }
  v8 = (RBX::Reflection::Type *)RBX::Reflection::Type::getSingleton<void>();
  if ( v9 )
  {
    (*(void (__fastcall **)(_BYTE *))(v9 + 16))(v10);
    v9 = 0;
  }
  lua_yield(L, 0);
}


// Address: 0x112b840 | Name: _ZN3RBX9Scripting14ScriptDebugger20withPausedThreadHookIN5boost10shared_ptrIKNSt3__13mapINS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS5_4lessISC_EENSA_INS5_4pairIKSC_SE_EEEEEEEEEEvP9lua_StateNS3_8functionIFT_SP_EEERSR_RNS4_ISC_EE
void __fastcall RBX::Scripting::ScriptDebugger::withPausedThreadHook<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
        RBX::Scripting::ScriptDebugger *this,
        lua_State *L,
        boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > *r,
        boost::shared_ptr<std::string > *error)
{
  boost::shared_ptr<std::string > v5; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<std::string > v8; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v9[6]; // [rsp+18h] [rbp-30h] BYREF

  if ( !r->px )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v9, "call to empty boost::function");
    v9[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v9);
  }
  (*(void (__fastcall **)(boost::shared_ptr<std::string > *, boost::detail::shared_count *, lua_State *))(((unsigned __int64)r->px & 0xFFFFFFFFFFFFFFFELL) + 8))(
    &v8,
    &r->pn,
    L);
  v5 = v8;
  v8 = 0;
  pi = error->pn.pi_;
  *error = v5;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v7 = (volatile signed __int32 *)v8.pn.pi_;
  if ( v8.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  lua_yield(L, 0);
}


// Address: 0x112cc20 | Name: _ZN3RBX9Scripting14ScriptDebugger20withPausedThreadHookIbEEvP9lua_StateN5boost8functionIFT_S4_EEERS7_RNS5_10shared_ptrINSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEE
void __fastcall RBX::Scripting::ScriptDebugger::withPausedThreadHook<bool>(
        RBX::Scripting::ScriptDebugger *this,
        lua_State *L,
        bool *r,
        boost::shared_ptr<std::string > *error)
{
  _QWORD v4[6]; // [rsp+18h] [rbp-30h] BYREF

  if ( !*(_QWORD *)r )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v4, "call to empty boost::function");
    v4[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v4);
  }
  LOBYTE(error->px) = (*(__int64 (__fastcall **)(bool *, lua_State *))((*(_QWORD *)r & 0xFFFFFFFFFFFFFFFELL) + 8))(
                        r + 8,
                        L);
  lua_yield(L, 0);
}


// Address: 0x112e890 | Name: _GLOBAL__sub_I_ScriptDebugger.cpp
void __cdecl GLOBAL__sub_I_ScriptDebugger_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rbx
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // r14
  char *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes v28; // [rsp+10h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes v29; // [rsp+10h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes v30; // [rsp+28h] [rbp-60h] BYREF
  __int64 v31; // [rsp+38h] [rbp-50h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v33; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v34; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v35; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v36; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v37; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v38; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v39; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v40; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v41; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8

  qword_2A0B3C0 = (__int64)boost::system::generic_category();
  qword_2A0B3C8 = (__int64)boost::system::generic_category();
  qword_2A0B3D0 = (__int64)boost::system::system_category();
  stru_2A0B3D8.value = 0;
  stru_2A0B3D8.name = "DebugEnableCoreScriptDebugger";
  dword_2A0B3E8 = FLog::RegisterFlag("DebugEnableCoreScriptDebugger", &stru_2A0B3D8, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)"DebugEnableCoreScriptDebugger");
  v33.isDeprecated = 0;
  v33.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetBreakpoint,
    DescriptorPtr,
    "SetBreakpoint",
    RBX::Security::Permissions::None,
    v33);
  func_SetBreakpoint[0] = &off_2899C68;
  qword_2A0B458 = (__int64)RBX::Scripting::ScriptDebugger::setBreakpoint_Reflection;
  xmmword_2A0B460 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> (int),1> *)func_SetBreakpoint,
    (const char *)&stru_42B7C0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> ()(int),1>::~BoundFuncDesc,
    func_SetBreakpoint,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> ()(int),1>::~BoundFuncDesc);
  v34.isDeprecated = 0;
  v34.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetBreakpoints,
    v1,
    "GetBreakpoints",
    RBX::Security::Permissions::None,
    v34);
  func_GetBreakpoints[0] = &off_289A008;
  xmmword_2A0B4D8 = (unsigned __int64)RBX::Scripting::ScriptDebugger::getBreakpoints_Reflection;
  qword_2A0B4B0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_GetBreakpoints,
    &dso_handle);
  v30.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> (std::string),1> *)&func_AddWatch,
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> (std::string),1>::FunctionPtr)RBX::Scripting::ScriptDebugger::addWatch_Reflection,
    0,
    "AddWatch",
    (RBX::Security::Permissions)"expression",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> ()(std::string),1>::~BoundFuncDesc,
    &func_AddWatch,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<RBX::Instance> ()(std::string),1>::~BoundFuncDesc);
  v35.isDeprecated = 0;
  v35.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetWatches,
    v2,
    "GetWatches",
    RBX::Security::Permissions::None,
    v35);
  func_GetWatches[0] = &off_289A008;
  xmmword_2A0B5D0 = (unsigned __int64)RBX::Scripting::ScriptDebugger::getWatches_Reflection;
  qword_2A0B5A8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_GetWatches, &dso_handle);
  v30.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,RBX::Reflection::Variant ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,RBX::Reflection::Variant (boost::shared_ptr<RBX::Instance>),1> *)&func_GetValue,
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,RBX::Reflection::Variant (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Scripting::ScriptDebugger::getWatchValue_Reflection,
    0,
    "GetWatchValue",
    (RBX::Security::Permissions)((char *)&errorReportFunc.__f_ + 6),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,RBX::Reflection::Variant ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_GetValue,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,RBX::Reflection::Variant ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v36.isDeprecated = 1;
  v36.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_Resume_dep,
    v3,
    "Resume",
    RBX::Security::Permissions::None,
    v36);
  func_Resume_dep[0] = &off_289A058;
  xmmword_2A0B6C8 = (unsigned __int64)RBX::Scripting::ScriptDebugger::resume;
  qword_2A0B6A0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_Resume_dep, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v37.isDeprecated = 1;
  v37.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_StepOver_dep,
    v4,
    "StepOver",
    RBX::Security::Permissions::None,
    v37);
  func_StepOver_dep[0] = &off_289A058;
  xmmword_2A0B740 = (unsigned __int64)RBX::Scripting::ScriptDebugger::stepOver;
  qword_2A0B718 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_StepOver_dep,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v38.isDeprecated = 1;
  v38.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_StepInto_dep,
    v5,
    "StepIn",
    RBX::Security::Permissions::None,
    v38);
  func_StepInto_dep[0] = &off_289A058;
  xmmword_2A0B7B8 = (unsigned __int64)RBX::Scripting::ScriptDebugger::stepInto;
  qword_2A0B790 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_StepInto_dep,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v39.isDeprecated = 1;
  v39.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_StepOut_dep,
    v6,
    "StepOut",
    RBX::Security::Permissions::None,
    v39);
  func_StepOut_dep[0] = &off_289A058;
  xmmword_2A0B830 = (unsigned __int64)RBX::Scripting::ScriptDebugger::stepOut;
  qword_2A0B808 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_StepOut_dep,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&func_GetStack,
    v7,
    "GetStack",
    RBX::Security::Permissions::None,
    v40);
  func_GetStack = &off_289A0A8;
  xmmword_2A0B8A8 = (unsigned __int64)RBX::Scripting::ScriptDebugger::getStack_Reflection;
  qword_2A0B880 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &func_GetStack, &dso_handle);
  v30.isDeprecated = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v30.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(int),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (int),1> *)&func_GetLocals,
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (int),1>::FunctionPtr)RBX::Scripting::ScriptDebugger::getLocals,
    0,
    "GetLocals",
    (const char *)&stru_4357A1,
    RBX::Security::Permissions::None,
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(int),1>::~BoundFuncDesc,
    &func_GetLocals,
    &dso_handle);
  v30.isDeprecated = 0;
  attributesa.preferred = *(const RBX::Reflection::Descriptor **)&v30.isDeprecated;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(int),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (int),1> *)&func_GetUpvalues,
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > (int),1>::FunctionPtr)RBX::Scripting::ScriptDebugger::getUpvalues,
    0,
    "GetUpvalues",
    (const char *)&stru_4357A1,
    RBX::Security::Permissions::None,
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(int),1>::~BoundFuncDesc,
    &func_GetUpvalues,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const> ()(int),1>::~BoundFuncDesc);
  v41.isDeprecated = 0;
  v41.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetGlobals,
    v8,
    "GetGlobals",
    RBX::Security::Permissions::None,
    v41);
  func_GetGlobals[0] = &off_289A0F8;
  xmmword_2A0BA20 = (unsigned __int64)RBX::Scripting::ScriptDebugger::getGlobals;
  qword_2A0B9F8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_GetGlobals, &dso_handle);
  v30.isDeprecated = 0;
  v28.preferred = *(const RBX::Reflection::Descriptor **)&v30.isDeprecated;
  *(_DWORD *)&v28.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void ()(std::string,RBX::Reflection::Variant,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void (std::string,RBX::Reflection::Variant,int),3> *)&func_SetLocal,
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void (std::string,RBX::Reflection::Variant,int),3>::FunctionPtr)RBX::Scripting::ScriptDebugger::setLocal,
    0,
    "SetLocal",
    "name",
    "value",
    (const char *)&stru_4357A1,
    RBX::Security::Permissions::None,
    v28,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void ()(std::string,RBX::Reflection::Variant,int),3>::~BoundFuncDesc,
    &func_SetLocal,
    &dso_handle);
  v30.isDeprecated = 0;
  v29.preferred = *(const RBX::Reflection::Descriptor **)&v30.isDeprecated;
  *(_DWORD *)&v29.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void ()(std::string,RBX::Reflection::Variant,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void (std::string,RBX::Reflection::Variant,int),3> *)&func_SetUpvalue,
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void (std::string,RBX::Reflection::Variant,int),3>::FunctionPtr)RBX::Scripting::ScriptDebugger::setUpvalue,
    0,
    "SetUpvalue",
    "name",
    "value",
    (const char *)&stru_4357A1,
    RBX::Security::Permissions::None,
    v29,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void ()(std::string,RBX::Reflection::Variant,int),3>::~BoundFuncDesc,
    &func_SetUpvalue,
    &dso_handle);
  v30.isDeprecated = 0;
  attributesb.preferred = *(const RBX::Reflection::Descriptor **)&v30.isDeprecated;
  *(_DWORD *)&attributesb.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void ()(std::string,RBX::Reflection::Variant),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void (std::string,RBX::Reflection::Variant),2> *)&func_SetGlobal,
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void (std::string,RBX::Reflection::Variant),2>::FunctionPtr)RBX::Scripting::ScriptDebugger::setGlobal,
    0,
    "SetGlobal",
    "name",
    "value",
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void ()(std::string,RBX::Reflection::Variant),2>::~BoundFuncDesc,
    &func_SetGlobal,
    &dso_handle);
  v30.isDeprecated = 0;
  LODWORD(v31) = 21;
  v9 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::BoundFuncDesc<RBX::Scripting::ScriptDebugger,void ()(std::string,RBX::Reflection::Variant),2>::~BoundFuncDesc);
  v10 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributesc.flags = v31;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_Script.RBX::Reflection::RefPropertyDescriptor,
    v9,
    v10,
    "Script",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  prop_Script._vptr$Descriptor = (int (**)(void))&off_2899E68;
  prop_Script._vptr$IIDREF = (int (**)(void))&off_2899F28;
  v11 = (char *)operator new(0x18u);
  *(_QWORD *)v11 = &off_289A188;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::Scripting::ScriptDebugger::getScript;
  prop_Script.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::Instance *>::GetSet *)v11;
  *((_BYTE *)&prop_Script.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Scripting::ScriptDebugger,RBX::Instance>::~RefPropDescriptor,
    (void *)&prop_Script,
    &dso_handle);
  v30.isDeprecated = 0;
  LODWORD(v31) = 14;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v30.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Scripting::ScriptDebugger::setScriptGuid;
  RBX::Reflection::PropDescriptor<RBX::Scripting::ScriptDebugger,std::string>::PropDescriptor<std::string (RBX::Scripting::ScriptDebugger::*)(void)const,void (RBX::Scripting::ScriptDebugger::*)(std::string)>(
    &RBX::Scripting::ScriptDebugger::prop_ScriptGuid,
    "ScriptGuid",
    &stru_458781.gap0,
    (std::string (*)(const RBX::Scripting::ScriptDebugger *))RBX::Scripting::ScriptDebugger::getScriptGuid,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    v31);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &RBX::Scripting::ScriptDebugger::prop_ScriptGuid,
    &dso_handle);
  v30.isDeprecated = 0;
  LODWORD(v31) = 14;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Scripting::ScriptDebugger::setCoreScriptIdentifier;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v30.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Scripting::ScriptDebugger::setCoreScriptIdentifier;
  RBX::Reflection::PropDescriptor<RBX::Scripting::ScriptDebugger,std::string>::PropDescriptor<std::string (RBX::Scripting::ScriptDebugger::*)(void)const,void (RBX::Scripting::ScriptDebugger::*)(std::string)>(
    &prop_CoreScriptIdentifier,
    "CoreScriptIdentifier",
    &stru_458781.gap0,
    (std::string (*)(const RBX::Scripting::ScriptDebugger *))RBX::Scripting::ScriptDebugger::getCoreScriptIdentifier,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    v31);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_CoreScriptIdentifier,
    &dso_handle);
  v30.isDeprecated = 0;
  LODWORD(v31) = 21;
  *(_QWORD *)&attributesf.flags = v31;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Scripting::ScriptDebugger,bool>::PropDescriptor<bool (RBX::Scripting::ScriptDebugger::*)(void)const,long>(
    &prop_IsDebugging,
    "IsDebugging",
    &stru_458781.gap0,
    (int (**)(void))RBX::Scripting::ScriptDebugger::isDebugging,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_IsDebugging,
    &dso_handle);
  v30.isDeprecated = 0;
  LODWORD(v31) = 21;
  *(_QWORD *)&attributesg.flags = v31;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Scripting::ScriptDebugger,bool>::PropDescriptor<bool (RBX::Scripting::ScriptDebugger::*)(void)const,long>(
    &prop_IsPaused,
    (const char *)&stru_42B7C0.__base_.__value_.px + 5,
    &stru_458781.gap0,
    (int (**)(void))RBX::Scripting::ScriptDebugger::isPaused,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_IsPaused,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v13 = (char *)operator new(0x18u);
  *(_QWORD *)v13 = &off_289A4F8;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::Scripting::ScriptDebugger::getCurrentLine;
  v30.isDeprecated = 0;
  v30.preferred = 0;
  LODWORD(v31) = 21;
  v14 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesh.flags = v31;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v30);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_CurrentLine,
    v12,
    v14,
    "CurrentLine",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesh,
    RBX::Security::Permissions::None,
    0);
  prop_CurrentLine._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  prop_CurrentLine.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&prop_CurrentLine.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Scripting::ScriptDebugger,int> *))prop_CurrentLine._vptr$Descriptor
        + 3))(&prop_CurrentLine) )
    *((_BYTE *)&prop_CurrentLine.security + 4) &= 0xF3u;
  prop_CurrentLine._vptr$Descriptor = (int (**)(void))&off_289A438;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_CurrentLine,
    &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void ()(int,RBX::Scripting::ScriptDebugger::BreakReason),rbx::signal<void ()(int,RBX::Scripting::ScriptDebugger::BreakReason)>,rbx::signal<void ()(int,RBX::Scripting::ScriptDebugger::BreakReason)> RBX::Scripting::ScriptDebugger::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void (int,RBX::Scripting::ScriptDebugger::BreakReason),rbx::signal<void (int,RBX::Scripting::ScriptDebugger::BreakReason)>,rbx::signal<void (int,RBX::Scripting::ScriptDebugger::BreakReason)> RBX::Scripting::ScriptDebugger::*> *)&event_EncounteredBreak,
    (rbx::signal<void (int,RBX::Scripting::ScriptDebugger::BreakReason)> *)&inputbuff.encodingTable[31].bitLength,
    "EncounteredBreak",
    (RBX::map_parameter_pack<const char *,int>)&stru_42B7C0,
    "breakReason",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_EncounteredBreak,
    &dso_handle);
  v42.isDeprecated = 0;
  v42.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Scripting::ScriptDebugger::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Scripting::ScriptDebugger::*> *)&event_Resuming,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[32],
    "Resuming",
    RBX::Security::Permissions::None,
    v42);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_Resuming, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Scripting::ScriptDebugger::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Scripting::ScriptDebugger::*> *)&event_BreakpointAdded,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[32].bitLength,
    "BreakpointAdded",
    "breakpoint",
    RBX::Security::Permissions::None,
    v15,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_BreakpointAdded,
    &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Scripting::ScriptDebugger::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Scripting::ScriptDebugger::*> *)&event_BreakpointRemoved,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[33],
    "BreakpointRemoved",
    "breakpoint",
    RBX::Security::Permissions::None,
    v16,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_BreakpointRemoved,
    &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Scripting::ScriptDebugger::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Scripting::ScriptDebugger::*> *)&event_WatchAdded,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[33].bitLength,
    "WatchAdded",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&errorReportFunc.__f_ + 6,
    RBX::Security::Permissions::None,
    v17,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_WatchAdded, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Scripting::ScriptDebugger::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Scripting::ScriptDebugger,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Scripting::ScriptDebugger::*> *)&event_WatchRemoved,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[34],
    (const char *)&stru_42B7C0.__base_.__value_.pn.pi_ + 6,
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&errorReportFunc.__f_ + 6,
    RBX::Security::Permissions::None,
    v18,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_WatchRemoved, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A0C14C = 0;
  RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton();
  dword_2A0C150 = 0;
  RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton();
}


