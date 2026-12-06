// Address: 0x15b51f0 | Name: _ZN3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ContextActionResult");
  *(_QWORD *)this = &off_28C7C08;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C7C40, 2);
}


// Address: 0x15b5240 | Name: _ZN3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ContextActionPriority");
  *(_QWORD *)this = &off_28C7E78;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C7C60, 4);
}


// Address: 0x15b5290 | Name: _ZN3RBX10Reflection7Variant7convertINS_20ContextActionService19ContextActionResultEEERT_v
RBX::ContextActionService::ContextActionResult *__fastcall RBX::Reflection::Variant::convert<RBX::ContextActionService::ContextActionResult>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ContextActionService::ContextActionResult>(this);
}


// Address: 0x15b52a0 | Name: _ZN3RBX10Reflection7Variant7convertINS_20ContextActionService21ContextActionPriorityEEERT_v
RBX::ContextActionService::ContextActionPriority *__fastcall RBX::Reflection::Variant::convert<RBX::ContextActionService::ContextActionPriority>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ContextActionService::ContextActionPriority>(this);
}


// Address: 0x15b52b0 | Name: _ZN3RBX15StringConverterINS_20ContextActionService19ContextActionResultEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::ContextActionService::ContextActionResult>::convertToValue(
        const std::string *text,
        RBX::ContextActionService::ContextActionResult *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x15b52f0 | Name: _ZN3RBX15StringConverterINS_20ContextActionService21ContextActionPriorityEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::ContextActionService::ContextActionPriority>::convertToValue(
        const std::string *text,
        RBX::ContextActionService::ContextActionPriority *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x15b5330 | Name: _ZN3RBX20ContextActionService23getCurrentLocalToolIconEv
RBX::ContextActionService *__fastcall RBX::ContextActionService::getCurrentLocalToolIcon(
        RBX::ContextActionService *this,
        RBX::ContextActionService *a2)
{
  char v2; // r14
  char *v3; // rbp
  char *v4; // r15
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r13
  size_t v8; // rbp
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  char *v12; // [rsp+8h] [rbp-50h]
  char v13; // [rsp+10h] [rbp-48h] BYREF
  char v14; // [rsp+11h] [rbp-47h] BYREF
  char *s; // [rsp+20h] [rbp-38h]

  if ( !RBX::ContextActionService::getCurrentLocalTool(a2) )
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    return this;
  }
  RBX::BackpackItem::getTextureId((RBX::BackpackItem *)&v13);
  v2 = v13;
  v3 = s;
  v4 = &v14;
  if ( (v13 & 1) != 0 )
    v4 = s;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(this);
    v11 = v10;
    if ( (v13 & 1) != 0 )
      operator delete(s);
    _Unwind_Resume(v11);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v12 = v3;
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    *((_QWORD *)this + 2) = v7;
    *(_QWORD *)this = v8 | 1;
    *((_QWORD *)this + 1) = v6;
    v3 = v12;
    goto LABEL_10;
  }
  *(_BYTE *)this = 2 * v5;
  v7 = (char *)this + 1;
  if ( v5 )
LABEL_10:
    memcpy(v7, v4, v6);
  v7[v6] = 0;
  if ( (v2 & 1) != 0 )
    operator delete(v3);
  return this;
}


// Address: 0x15b5450 | Name: _ZN3RBX20ContextActionService27bindCoreActionForInputTypesENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEbN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::ContextActionService::bindCoreActionForInputTypes(
        __int64 a1,
        __int64 a2,
        const RBX::Lua::WeakFunctionRef *a3,
        __int64 a4,
        __int64 *a5)
{
  volatile signed __int32 *v7; // r15
  _BYTE v8[16]; // [rsp+8h] [rbp-80h] BYREF
  void *ptr; // [rsp+18h] [rbp-70h]
  __int64 v10; // [rsp+20h] [rbp-68h]
  volatile signed __int32 *v11; // [rsp+28h] [rbp-60h]
  RBX::Lua::WeakFunctionRef v12; // [rsp+30h] [rbp-58h] BYREF

  std::string::basic_string(v8, a2);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v12, a3);
  v10 = *a5;
  v7 = (volatile signed __int32 *)a5[1];
  v11 = v7;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  RBX::ContextActionService::bindActionInternal(
    (RBX::ContextActionService *)a1,
    (std::string *)v8,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 296),
    (RBX::FunctionVector *)(a1 + 344));
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v12);
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15b5590 | Name: _ZN3RBX20ContextActionService24bindCoreActionAtPriorityENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEbiN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::ContextActionService::bindCoreActionAtPriority(
        __int64 a1,
        __int64 a2,
        const RBX::Lua::WeakFunctionRef *a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  volatile signed __int32 *v8; // rbx
  _BYTE v9[16]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int64 v11; // [rsp+18h] [rbp-70h]
  volatile signed __int32 *v12; // [rsp+20h] [rbp-68h]
  RBX::Lua::WeakFunctionRef v13; // [rsp+28h] [rbp-60h] BYREF

  std::string::basic_string(v9, a2);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v13, a3);
  v11 = *a6;
  v8 = (volatile signed __int32 *)a6[1];
  v12 = v8;
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  RBX::ContextActionService::bindActionInternal(
    (RBX::ContextActionService *)a1,
    (std::string *)v9,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 296),
    (RBX::FunctionVector *)(a1 + 344));
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v13);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15b56c0 | Name: _ZN3RBX20ContextActionService23bindActionForInputTypesENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEbN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::ContextActionService::bindActionForInputTypes(
        __int64 a1,
        __int64 a2,
        const RBX::Lua::WeakFunctionRef *a3,
        __int64 a4,
        __int64 *a5)
{
  volatile signed __int32 *v7; // r15
  _BYTE v8[16]; // [rsp+8h] [rbp-80h] BYREF
  void *ptr; // [rsp+18h] [rbp-70h]
  __int64 v10; // [rsp+20h] [rbp-68h]
  volatile signed __int32 *v11; // [rsp+28h] [rbp-60h]
  RBX::Lua::WeakFunctionRef v12; // [rsp+30h] [rbp-58h] BYREF

  std::string::basic_string(v8, a2);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v12, a3);
  v10 = *a5;
  v7 = (volatile signed __int32 *)a5[1];
  v11 = v7;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  RBX::ContextActionService::bindActionInternal(
    (RBX::ContextActionService *)a1,
    (std::string *)v8,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 224),
    (RBX::FunctionVector *)(a1 + 272));
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v12);
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15b5800 | Name: _ZN3RBX20ContextActionService20bindActionAtPriorityENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEbiN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::ContextActionService::bindActionAtPriority(
        __int64 a1,
        __int64 a2,
        const RBX::Lua::WeakFunctionRef *a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  volatile signed __int32 *v8; // rbx
  _BYTE v9[16]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int64 v11; // [rsp+18h] [rbp-70h]
  volatile signed __int32 *v12; // [rsp+20h] [rbp-68h]
  RBX::Lua::WeakFunctionRef v13; // [rsp+28h] [rbp-60h] BYREF

  std::string::basic_string(v9, a2);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v13, a3);
  v11 = *a6;
  v8 = (volatile signed __int32 *)a6[1];
  v12 = v8;
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  RBX::ContextActionService::bindActionInternal(
    (RBX::ContextActionService *)a1,
    (std::string *)v9,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 224),
    (RBX::FunctionVector *)(a1 + 272));
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v13);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15b5930 | Name: _ZN3RBX20ContextActionService12bindActivateENS_11InputObject13UserInputTypeENS_7KeyCodeE
void __fastcall RBX::ContextActionService::bindActivate(
        RBX::ContextActionService *this,
        RBX::InputObject::UserInputType inputType,
        RBX::KeyCode keyCode)
{
  RBX::KeyCode v4; // edx
  unsigned __int64 v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  unsigned __int64 v7; // rbx
  const rbx::implementation::type_holder *v8; // rax
  RBX *exception; // rbx
  std::vector<RBX::Reflection::Variant> *v10; // [rsp+0h] [rbp-E8h]
  volatile signed __int32 *v11; // [rsp+8h] [rbp-E0h]
  RBX::Reflection::Variant __x; // [rsp+10h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+80h] [rbp-68h]
  __int128 v14; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v15; // [rsp+B8h] [rbp-30h]

  v15 = __readfsqword(0x28u);
  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "ContextActionService:BindActivate can only be called from a local script");
    goto LABEL_46;
  }
  if ( inputType == RBX::InputObject::UserInputType::TYPE_NONE )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      exception,
      "ContextActionService:BindActivate called with Enum.UserInputType.None, must be some other input type.");
LABEL_46:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::ContextActionService::unbindActivate(this, inputType, v4);
  boost::make_shared<RBX::Reflection::Tuple>();
  __x._type = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>();
  __x.value.holder = 0;
  *(_DWORD *)__x.value.data = inputType;
  if ( !(_BYTE)byte_2A30458 && __cxa_guard_acquire(&byte_2A30458) )
  {
    xmmword_2A30440 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::moveConstruct_func);
    qword_2A30450 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::destruct_func;
    __cxa_guard_release(&byte_2A30458);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30440;
  v5 = *((_QWORD *)v10 + 1);
  if ( v5 >= *((_QWORD *)v10 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v10, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
    if ( keyCode )
      goto LABEL_15;
  }
  else
  {
    *(_QWORD *)v5 = __x._type;
    *(_QWORD *)(v5 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v5 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v5 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    *((_QWORD *)v10 + 1) += 112LL;
    if ( keyCode )
    {
LABEL_15:
      __x._type = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
      __x.value.holder = 0;
      *(_DWORD *)__x.value.data = keyCode;
      if ( !(_BYTE)byte_2A30538 && __cxa_guard_acquire(&byte_2A30538) )
      {
        xmmword_2A30520 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::moveConstruct_func);
        qword_2A30530 = (__int64)rbx::implementation::typed_holder<RBX::KeyCode>::destruct_func;
        __cxa_guard_release(&byte_2A30538);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30520;
      v7 = *((_QWORD *)v10 + 1);
      if ( v7 >= *((_QWORD *)v10 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v10, &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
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
        *((_QWORD *)v10 + 1) += 112LL;
      }
    }
  }
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  memset(&__x, 0, 72);
  __x.value.data[9] = 0;
  __x.value.data[33] = 0;
  *(_DWORD *)&__x.value.data[56] = 2000;
  memset(&__x.value.data[60], 0, 17);
  *(_QWORD *)&__x.value.data[80] = v10;
  *(_QWORD *)&__x.value.data[88] = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  v13 = 0;
  v14 = 0;
  RBX::doSortedInsertion(
    (char *)this + 272,
    (RBX::ContextActionService *)((char *)this + 416),
    (const RBX::BoundFunctionData *)&__x);
  RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)&__x);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v11 + 16LL))();
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v11 + 24LL))();
    }
  }
  if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v11 + 16LL))();
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v11 + 24LL))();
  }
}


// Address: 0x15b5ea0 | Name: _ZN3RBX20ContextActionService14unbindActivateENS_11InputObject13UserInputTypeENS_7KeyCodeE
void __fastcall RBX::ContextActionService::unbindActivate(
        RBX::ContextActionService *this,
        RBX::InputObject::UserInputType inputType,
        RBX::KeyCode keyCode)
{
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rbp
  unsigned __int8 v7; // cl
  unsigned __int64 v8; // rax
  size_t v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  char *v12; // rsi
  __int64 v13; // rcx
  RBX::Reflection::Variant *v14; // rbx
  const RBX::Reflection::Type *type; // rbx
  RBX::InputObject::UserInputType v16; // eax
  RBX::Reflection::Variant *v17; // rbp
  const rbx::implementation::type_holder *holder; // rax
  RBX::Reflection::Variant *v19; // rdi
  __int64 v20; // r14
  __int64 v21; // rbx
  bool v22; // zf
  __int64 v23; // rbx
  RBX::Reflection::Variant *v24; // rbx
  RBX::Reflection::Variant *v25; // rbp
  const rbx::implementation::type_holder *v26; // rax
  RBX::Reflection::Variant *v27; // rdi
  RBX *exception; // rbp
  RBX::Reflection::Variant *v29; // [rsp+8h] [rbp-50h] BYREF
  RBX::Reflection::Variant *v30; // [rsp+10h] [rbp-48h]
  RBX::InputObject::UserInputType v31; // [rsp+24h] [rbp-34h]

  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "ContextActionService:UnbindActivate can only be called from a local script");
    goto LABEL_55;
  }
  v31 = inputType;
  if ( inputType == RBX::InputObject::UserInputType::TYPE_NONE )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      exception,
      "ContextActionService:UnbindActivate called with Enum.UserInputType.None, must be some other input type.");
LABEL_55:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v4 = *((_QWORD *)this + 34);
  v5 = *((_QWORD *)this + 35);
  if ( v5 == v4 )
    return;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = v5;
      v7 = *(_BYTE *)(v5 - 184);
      v8 = (unsigned __int64)v7 >> 1;
      v9 = v8;
      if ( (v7 & 1) != 0 )
        v9 = *(_QWORD *)(v5 - 176);
      v10 = *((unsigned __int8 *)this + 416);
      if ( (v10 & 1) != 0 )
        v11 = *((_QWORD *)this + 53);
      else
        v11 = v10 >> 1;
      v5 -= 184;
      if ( v9 != v11 )
        goto LABEL_20;
      v12 = (char *)this + 417;
      if ( (v10 & 1) != 0 )
        v12 = (char *)*((_QWORD *)this + 54);
      if ( (v7 & 1) == 0 )
        break;
      if ( !v9 || !memcmp(*(const void **)(v6 - 168), v12, v9) )
        goto LABEL_22;
LABEL_20:
      if ( v5 == v4 )
        return;
    }
    if ( v9 )
    {
      v13 = 0;
      while ( *(_BYTE *)(v6 + v13 - 183) == v12[v13] )
      {
        if ( v8 == ++v13 )
          goto LABEL_22;
      }
      goto LABEL_20;
    }
LABEL_22:
    std::vector<RBX::Reflection::Variant>::vector(
      (std::vector<RBX::Reflection::Variant> *)&v29,
      *(const std::vector<RBX::Reflection::Variant> **)(v6 - 64));
    v14 = v29;
    if ( v29 != v30 )
      break;
LABEL_26:
    if ( v14 )
    {
      v17 = v30;
      if ( v30 == v14 )
      {
        v19 = v14;
      }
      else
      {
        do
        {
          holder = v17[-1].value.holder;
          if ( holder )
            holder->destruct(v17[-1].value.data);
          --v17;
        }
        while ( v14 != v17 );
        v19 = v29;
      }
      v30 = v14;
      operator delete(v19);
    }
    v4 = *((_QWORD *)this + 34);
    if ( v5 == v4 )
      return;
  }
  type = v29->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != type
    || (v16 = RBX::Reflection::Variant::get<RBX::InputObject::UserInputType>(v29), v16 != v31) )
  {
    v14 = v29;
    goto LABEL_26;
  }
  v20 = *((_QWORD *)this + 35);
  if ( v6 == v20 )
    goto LABEL_58;
  do
  {
    v21 = v6 - 184;
    if ( (*(_BYTE *)(v6 - 184) & 1) != 0 )
    {
      **(_BYTE **)(v6 - 168) = 0;
      *(_QWORD *)(v6 - 176) = 0;
    }
    else
    {
      *(_WORD *)(v6 - 184) = 0;
    }
    std::string::reserve(v6 - 184, 0);
    *(_QWORD *)(v21 + 16) = *(_QWORD *)(v6 + 16);
    *(_OWORD *)v21 = *(_OWORD *)v6;
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    RBX::BoundFunctionData::operator=((RBX::BoundFunctionData *)(v6 - 160), (RBX::BoundFunctionData *)(v6 + 24));
    v6 += 184;
  }
  while ( v20 != v6 );
  v5 = v6 - 184;
  v22 = *((_QWORD *)this + 35) + 184LL == v6;
  v6 = *((_QWORD *)this + 35);
  if ( !v22 )
  {
LABEL_58:
    do
    {
      v23 = v6 - 184;
      RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v6 - 160));
      if ( (*(_BYTE *)(v6 - 184) & 1) != 0 )
        operator delete(*(void **)(v6 - 168));
      v6 -= 184;
    }
    while ( v5 != v23 );
  }
  *((_QWORD *)this + 35) = v5;
  v24 = v29;
  if ( v29 )
  {
    v25 = v30;
    if ( v30 == v29 )
    {
      v27 = v29;
    }
    else
    {
      do
      {
        v26 = v25[-1].value.holder;
        if ( v26 )
          v26->destruct(v25[-1].value.data);
        --v25;
      }
      while ( v24 != v25 );
      v27 = v29;
    }
    v30 = v24;
    operator delete(v27);
  }
}


// Address: 0x15b6280 | Name: _ZN3RBX20ContextActionService17setTitleForActionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::ContextActionService::setTitleForAction(RBX::ContextActionService *this, __int64 a2, int a3)
{
  int v4; // edx
  void *v5; // rcx
  boost::unordered::unordered_map<std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::BoundFunctionData> > >::iterator v6; // rbx
  size_t v7; // r8
  const void *v8; // r9
  __int128 v9; // [rsp+0h] [rbp-48h] BYREF
  void *v10; // [rsp+10h] [rbp-38h]
  _BYTE v11[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  std::string::basic_string(v11, a2);
  v6.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::BoundFunctionData> > >::node_pointer)RBX::ContextActionService::findAction(this, v11);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  if ( v6.node_ )
  {
    std::string::operator=((soap *)(&v6.node_->value_base_.data_.data_.align_ + 3), a3, v4, v5, v7, v8);
    v9 = 0;
    v10 = 0;
    strcpy((char *)&v9, "\ntitle");
    RBX::ContextActionService::fireBoundActionChangedSignal(this, v6, (const std::string *)&v9);
    if ( (v9 & 1) != 0 )
      operator delete(v10);
  }
}


// Address: 0x15b6350 | Name: _ZN3RBX20ContextActionService16setDescForActionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::ContextActionService::setDescForAction(RBX::ContextActionService *this, __int64 a2, int a3)
{
  int v4; // edx
  void *v5; // rcx
  boost::unordered::unordered_map<std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::BoundFunctionData> > >::iterator v6; // rbx
  size_t v7; // r8
  const void *v8; // r9
  char v9; // [rsp+0h] [rbp-48h] BYREF
  __int64 v10; // [rsp+1h] [rbp-47h]
  _BYTE v11[7]; // [rsp+9h] [rbp-3Fh]
  void *v12; // [rsp+10h] [rbp-38h]
  _BYTE v13[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  std::string::basic_string(v13, a2);
  v6.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::BoundFunctionData> > >::node_pointer)RBX::ContextActionService::findAction(this, v13);
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  if ( v6.node_ )
  {
    std::string::operator=((soap *)(&v6.node_->value_base_.data_.data_.align_ + 6), a3, v4, v5, v7, v8);
    *(_DWORD *)&v11[3] = 0;
    v12 = 0;
    v9 = 22;
    v10 = 0x7470697263736564LL;
    *(_DWORD *)v11 = (_DWORD)&unk_6E6F69;
    RBX::ContextActionService::fireBoundActionChangedSignal(this, v6, (const std::string *)&v9);
    if ( (v9 & 1) != 0 )
      operator delete(v12);
  }
}


// Address: 0x15b6420 | Name: _ZN3RBX20ContextActionService17setImageForActionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::ContextActionService::setImageForAction(RBX::ContextActionService *this, __int64 a2, int a3)
{
  int v4; // edx
  void *v5; // rcx
  boost::unordered::unordered_map<std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::BoundFunctionData> > >::iterator v6; // rbx
  size_t v7; // r8
  const void *v8; // r9
  __int128 v9; // [rsp+0h] [rbp-48h] BYREF
  void *v10; // [rsp+10h] [rbp-38h]
  _BYTE v11[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  std::string::basic_string(v11, a2);
  v6.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::BoundFunctionData> > >::node_pointer)RBX::ContextActionService::findAction(this, v11);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  if ( v6.node_ )
  {
    std::string::operator=((soap *)(&v6.node_->value_base_.data_.data_.align_ + 9), a3, v4, v5, v7, v8);
    v9 = 0;
    v10 = 0;
    strcpy((char *)&v9, "\nimage");
    RBX::ContextActionService::fireBoundActionChangedSignal(this, v6, (const std::string *)&v9);
    if ( (v9 & 1) != 0 )
      operator delete(v10);
  }
}


// Address: 0x15b64f0 | Name: _ZN3RBX20ContextActionService20setPositionForActionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_5UDim2E
void __fastcall RBX::ContextActionService::setPositionForAction(
        RBX::ContextActionService *this,
        __int64 a2,
        boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type a3,
        boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type a4)
{
  boost::unordered::unordered_map<std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::BoundFunctionData> > >::iterator v6; // rbx
  char v7; // [rsp+0h] [rbp-58h] BYREF
  char v8[9]; // [rsp+1h] [rbp-57h] BYREF
  __int16 v9; // [rsp+Ah] [rbp-4Eh]
  int v10; // [rsp+Ch] [rbp-4Ch]
  void *v11; // [rsp+10h] [rbp-48h]
  _BYTE v12[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  std::string::basic_string(v12, a2);
  v6.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::BoundFunctionData> > >::node_pointer)RBX::ContextActionService::findAction(this, v12);
  if ( (v12[0] & 1) != 0 )
    operator delete(ptr);
  if ( v6.node_ )
  {
    *(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)((char *)&v6.node_->value_base_.data_.data_.align_ + 100) = a3;
    *(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)((char *)&v6.node_->value_base_.data_.data_.align_ + 108) = a4;
    v8[8] = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v7 = 16;
    strcpy(v8, "positio");
    RBX::ContextActionService::fireBoundActionChangedSignal(this, v6, (const std::string *)&v7);
    if ( (v7 & 1) != 0 )
      operator delete(v11);
  }
}


// Address: 0x15b65e0 | Name: _ZN3RBX20ContextActionService9getButtonENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS8_10shared_ptrINS_8InstanceEEEEEENS9_IFvS7_EEE
void __fastcall RBX::ContextActionService::getButton(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > > >,std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 Action; // rbx
  boost::detail::function::vtable_base *v7; // rax
  boost::detail::function::vtable_base *v8; // rax
  char *v9; // rbx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::Instance>)>::self_type v12; // [rsp+0h] [rbp-98h] BYREF
  boost::function<void (std::string)>::self_type f; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-58h] BYREF
  void *v15; // [rsp+50h] [rbp-48h]
  _BYTE v16[16]; // [rsp+58h] [rbp-40h] BYREF
  void *ptr; // [rsp+68h] [rbp-30h]

  std::string::basic_string(v16, a2);
  Action = RBX::ContextActionService::findAction(a1, v16);
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
  if ( Action )
  {
    v12.vtable = 0;
    v7 = *(boost::detail::function::vtable_base **)a3;
    if ( *(_QWORD *)a3 )
    {
      v12.vtable = *(boost::detail::function::vtable_base **)a3;
      if ( ((unsigned __int8)v7 & 1) != 0 )
        v12.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 8,
          &v12.functor,
          0);
    }
    f.vtable = 0;
    v8 = *(boost::detail::function::vtable_base **)a4;
    if ( *(_QWORD *)a4 )
    {
      f.vtable = *(boost::detail::function::vtable_base **)a4;
      if ( ((unsigned __int8)v8 & 1) != 0 )
        f.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 8,
          &f.functor,
          0);
    }
    v9 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>>>,std::string,std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > > >,std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 368),
                   a2);
    boost::function<void ()(boost::shared_ptr<RBX::Instance>)>::operator=(
      (boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)(v9 + 24),
      &v12);
    boost::function<void ()(std::string)>::operator=((boost::function<void (std::string)>_0 *)(v9 + 56), &f);
    if ( f.vtable )
    {
      if ( ((__int64)f.vtable & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&f.functor, &f.functor, 2);
      }
      f.vtable = 0;
    }
    if ( v12.vtable )
    {
      if ( ((__int64)v12.vtable & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v12.functor, &v12.functor, 2);
      }
      v12.vtable = 0;
    }
    std::string::basic_string(v14, a2);
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)(a1 + 176), (__int64)v14);
    if ( (v14[0] & 1) != 0 )
      operator delete(v15);
  }
}


// Address: 0x15b68a0 | Name: _ZN3RBX20ContextActionService16unbindCoreActionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ContextActionService::unbindCoreAction(__int64 a1, __int64 a2)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v2, a2);
  RBX::unbindActionInternal(
    v2,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 296),
    (RBX::FunctionVector *)(a1 + 344));
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15b6910 | Name: _ZN3RBX20ContextActionService12unbindActionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ContextActionService::unbindAction(__int64 a1, __int64 a2)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v2, a2);
  RBX::unbindActionInternal(
    v2,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 224),
    (RBX::FunctionVector *)(a1 + 272));
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15b6980 | Name: _ZN3RBX20ContextActionService9unbindAllEv
void __fastcall RBX::ContextActionService::unbindAll(RBX::ContextActionService *this)
{
  __int64 v1; // rbx
  int v2; // r13d
  char *v3; // r12
  __int64 v4; // rbp
  volatile signed __int32 *v5; // r15
  char *v6; // rbp
  volatile signed __int32 *v7; // r12
  __int64 v8; // r15
  __int64 v9; // rbp
  void **v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r15
  __int64 v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // [rsp+8h] [rbp-70h] BYREF
  volatile signed __int32 *v16; // [rsp+10h] [rbp-68h]
  char *v17; // [rsp+18h] [rbp-60h]
  char v18; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+38h] [rbp-40h]
  volatile signed __int32 *v21; // [rsp+40h] [rbp-38h]

  v1 = *((_QWORD *)this + 34);
  if ( v1 != *((_QWORD *)this + 35) )
  {
    v17 = (char *)this + 168;
    v2 = 0;
    v3 = &v18;
    do
    {
      RBX::constructTableFromBoundFunctionData((const RBX::BoundFunctionData *)(v1 + 24), v2);
      v4 = v20;
      v5 = v21;
      std::string::basic_string(v3, v1);
      v15 = v4;
      v16 = v5;
      if ( v5 )
        _InterlockedAdd(v5 + 2, 1u);
      v6 = v3;
      rbx::signal<void ()(std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool)>::operator()(
        v17,
        v3,
        &v15,
        0);
      v7 = v16;
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
      if ( (v18 & 1) != 0 )
        operator delete(ptr);
      v3 = v6;
      if ( v5 )
      {
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
      ++v2;
      v1 += 184;
    }
    while ( v1 != *((_QWORD *)this + 35) );
  }
  if ( *((_QWORD *)this + 30) )
  {
    v8 = *((_QWORD *)this + 29);
    v9 = *((_QWORD *)this + 33);
    v10 = *(void ***)(v9 + 8 * v8);
    do
    {
      *(_QWORD *)(v9 + 8 * v8) = *v10;
      RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v10 + 5));
      if ( ((_BYTE)v10[2] & 1) != 0 )
        operator delete(v10[4]);
      operator delete(v10);
      --*((_QWORD *)this + 30);
      v10 = *(void ***)(v9 + 8 * v8);
    }
    while ( v10 );
    v11 = *((_QWORD *)this + 29);
    if ( v11 )
      memset(*((void **)this + 33), 0, 8 * v11);
  }
  v12 = *((_QWORD *)this + 34);
  v13 = *((_QWORD *)this + 35);
  if ( v13 != v12 )
  {
    do
    {
      v14 = v13 - 184;
      RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v13 - 160));
      if ( (*(_BYTE *)(v13 - 184) & 1) != 0 )
        operator delete(*(void **)(v13 - 168));
      v13 -= 184;
    }
    while ( v12 != v14 );
  }
  *((_QWORD *)this + 35) = v12;
}


// Address: 0x15b6c20 | Name: _ZN3RBX20ContextActionService18getBoundActionDataENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_OWORD *__fastcall RBX::ContextActionService::getBoundActionData(_OWORD *a1, __int64 a2, char *a3)
{
  unsigned __int64 v4; // rcx
  char *v5; // r10
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  const RBX::BoundFunctionData *v12; // rbx
  int ActionStackOrder; // eax
  __int128 v15; // [rsp+0h] [rbp-38h]

  v4 = (unsigned __int8)*a3;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)a3 + 2);
    v6 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v5 = a3 + 1;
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
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 224),
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)a3,
                (const std::equal_to<std::string > *)(a2 + *(unsigned __int8 *)(a2 + 224) + 225)).node_;
  if ( v11.node_ )
  {
    v12 = (const RBX::BoundFunctionData *)(&v11.node_->value_base_.data_.data_.align_ + 3);
    ActionStackOrder = RBX::getActionStackOrder((RBX::FunctionVector *)(a2 + 272), (const std::string *)a3);
    RBX::constructTableFromBoundFunctionData(v12, ActionStackOrder);
  }
  else
  {
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  }
  *a1 = v15;
  return a1;
}


// Address: 0x15b6db0 | Name: _ZN3RBX20ContextActionService21getAllBoundActionDataEv
_OWORD *__fastcall RBX::ContextActionService::getAllBoundActionData(_OWORD *a1, RBX::ContextActionService *this)
{
  _QWORD *v2; // r15
  __int128 v3; // kr00_16
  _QWORD *v4; // rbp
  __int64 v5; // rax
  void (__fastcall **v6)(_OWORD *, __int64); // rax
  volatile signed __int32 *v7; // rbp
  _OWORD *result; // rax
  __int128 v9; // [rsp+0h] [rbp-F8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v10[2]; // [rsp+10h] [rbp-E8h]
  _OWORD *v11; // [rsp+20h] [rbp-D8h]
  char v12[16]; // [rsp+28h] [rbp-D0h] BYREF
  void *ptr; // [rsp+38h] [rbp-C0h]
  __m128i v14; // [rsp+40h] [rbp-B8h] BYREF
  const RBX::Reflection::Type *v15; // [rsp+50h] [rbp-A8h] BYREF
  void (__fastcall **v16)(_OWORD *, __int64); // [rsp+58h] [rbp-A0h]
  _OWORD v17[6]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v18; // [rsp+C0h] [rbp-38h]

  v11 = a1;
  v18 = __readfsqword(0x28u);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  if ( *((_QWORD *)this + 30) )
  {
    v2 = *(_QWORD **)(*((_QWORD *)this + 33) + 8LL * *((_QWORD *)this + 29));
    if ( v2 )
    {
      v14 = _mm_unpacklo_epi64(
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
      do
      {
        std::string::basic_string(v12, v2 + 2);
        RBX::ContextActionService::getBoundActionData(&v9, (__int64)this, v12);
        if ( (v12[0] & 1) != 0 )
          operator delete(ptr);
        v3 = v9;
        if ( *((_QWORD *)&v9 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL), 1u);
        v15 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        v16 = 0;
        v17[0] = v3;
        if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
        {
          *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v14);
          qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
          __cxa_guard_release(&byte_29F1538);
        }
        v16 = (void (__fastcall **)(_OWORD *, __int64))&xmmword_29F1520;
        v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
               v10[0],
               v2 + 2);
        v4[3] = v15;
        if ( &v15 == v4 + 3 )
        {
          v6 = v16;
          if ( !v16 )
            goto LABEL_19;
        }
        else
        {
          v5 = v4[4];
          if ( v5 )
          {
            (*(void (__fastcall **)(_QWORD *))(v5 + 16))(v4 + 5);
            v4[4] = 0;
          }
          if ( !v16 )
            goto LABEL_19;
          (*v16)(v17, (__int64)(v4 + 5));
          v6 = v16;
          v4[4] = v16;
          if ( !v6 )
            goto LABEL_19;
        }
        ((void (__fastcall *)(_OWORD *))v6[2])(v17);
LABEL_19:
        v7 = (volatile signed __int32 *)*((_QWORD *)&v9 + 1);
        if ( *((_QWORD *)&v9 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v2 = (_QWORD *)*v2;
      }
      while ( v2 );
    }
  }
  result = v11;
  *v11 = *(_OWORD *)v10;
  return result;
}


// Address: 0x15b70e0 | Name: _ZN3RBX20ContextActionService22getBoundCoreActionDataENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_OWORD *__fastcall RBX::ContextActionService::getBoundCoreActionData(_OWORD *a1, __int64 a2, char *a3)
{
  unsigned __int64 v4; // rcx
  char *v5; // r10
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  const RBX::BoundFunctionData *v12; // rbx
  int ActionStackOrder; // eax
  __int128 v15; // [rsp+0h] [rbp-38h]

  v4 = (unsigned __int8)*a3;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)a3 + 2);
    v6 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v5 = a3 + 1;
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
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 296),
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)a3,
                (const std::equal_to<std::string > *)(a2 + *(unsigned __int8 *)(a2 + 296) + 297)).node_;
  if ( v11.node_ )
  {
    v12 = (const RBX::BoundFunctionData *)(&v11.node_->value_base_.data_.data_.align_ + 3);
    ActionStackOrder = RBX::getActionStackOrder((RBX::FunctionVector *)(a2 + 344), (const std::string *)a3);
    RBX::constructTableFromBoundFunctionData(v12, ActionStackOrder);
  }
  else
  {
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  }
  *a1 = v15;
  return a1;
}


// Address: 0x15b7270 | Name: _ZN3RBX20ContextActionService25getAllBoundCoreActionDataEv
_OWORD *__fastcall RBX::ContextActionService::getAllBoundCoreActionData(_OWORD *a1, RBX::ContextActionService *this)
{
  _QWORD *v2; // r15
  __int128 v3; // kr00_16
  _QWORD *v4; // rbp
  __int64 v5; // rax
  void (__fastcall **v6)(_OWORD *, __int64); // rax
  volatile signed __int32 *v7; // rbp
  _OWORD *result; // rax
  __int128 v9; // [rsp+0h] [rbp-F8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v10[2]; // [rsp+10h] [rbp-E8h]
  _OWORD *v11; // [rsp+20h] [rbp-D8h]
  char v12[16]; // [rsp+28h] [rbp-D0h] BYREF
  void *ptr; // [rsp+38h] [rbp-C0h]
  __m128i v14; // [rsp+40h] [rbp-B8h] BYREF
  const RBX::Reflection::Type *v15; // [rsp+50h] [rbp-A8h] BYREF
  void (__fastcall **v16)(_OWORD *, __int64); // [rsp+58h] [rbp-A0h]
  _OWORD v17[6]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v18; // [rsp+C0h] [rbp-38h]

  v11 = a1;
  v18 = __readfsqword(0x28u);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  if ( *((_QWORD *)this + 39) )
  {
    v2 = *(_QWORD **)(*((_QWORD *)this + 42) + 8LL * *((_QWORD *)this + 38));
    if ( v2 )
    {
      v14 = _mm_unpacklo_epi64(
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
      do
      {
        std::string::basic_string(v12, v2 + 2);
        RBX::ContextActionService::getBoundCoreActionData(&v9, (__int64)this, v12);
        if ( (v12[0] & 1) != 0 )
          operator delete(ptr);
        v3 = v9;
        if ( *((_QWORD *)&v9 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL), 1u);
        v15 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        v16 = 0;
        v17[0] = v3;
        if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
        {
          *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v14);
          qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
          __cxa_guard_release(&byte_29F1538);
        }
        v16 = (void (__fastcall **)(_OWORD *, __int64))&xmmword_29F1520;
        v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
               v10[0],
               v2 + 2);
        v4[3] = v15;
        if ( &v15 == v4 + 3 )
        {
          v6 = v16;
          if ( !v16 )
            goto LABEL_19;
        }
        else
        {
          v5 = v4[4];
          if ( v5 )
          {
            (*(void (__fastcall **)(_QWORD *))(v5 + 16))(v4 + 5);
            v4[4] = 0;
          }
          if ( !v16 )
            goto LABEL_19;
          (*v16)(v17, (__int64)(v4 + 5));
          v6 = v16;
          v4[4] = v16;
          if ( !v6 )
            goto LABEL_19;
        }
        ((void (__fastcall *)(_OWORD *))v6[2])(v17);
LABEL_19:
        v7 = (volatile signed __int32 *)*((_QWORD *)&v9 + 1);
        if ( *((_QWORD *)&v9 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v2 = (_QWORD *)*v2;
      }
      while ( v2 );
    }
  }
  result = v11;
  *v11 = *(_OWORD *)v10;
  return result;
}


// Address: 0x15b75a0 | Name: _ZN3RBX20ContextActionService27fireActionButtonFoundSignalENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEE
boost::detail::function::vtable_base *__fastcall RBX::ContextActionService::fireActionButtonFoundSignal(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > > >,std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *a2,
        __int64 *a3)
{
  char *v4; // rax
  unsigned __int64 v5; // rdx
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *result; // rax
  __int64 v10; // [rsp+0h] [rbp-68h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-60h]
  std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > v12; // [rsp+10h] [rbp-58h] BYREF

  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>>>,std::string,std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>,boost::hash<std::string>,std::equal_to<std::string>>>::at(
    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > > >,std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 368),
    a2);
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>>>,std::string,std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > > >,std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 368),
                 a2);
  std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>::pair(
    &v12,
    (const std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > *)(v4 + 24));
  v10 = *a3;
  v6 = (volatile signed __int32 *)a3[1];
  v11 = v6;
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
    &v12.first,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v5, &v10));
  v7 = v11;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( v12.second.vtable )
  {
    if ( ((__int64)v12.second.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.second.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v12.second.functor, &v12.second.functor, 2);
    }
    v12.second.vtable = 0;
  }
  result = v12.first.vtable;
  if ( v12.first.vtable && ((__int64)v12.first.vtable & 1) == 0 )
  {
    result = *(boost::detail::function::vtable_base **)((unsigned __int64)v12.first.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (boost::detail::function::vtable_base *)((__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))result)(
                                                       &v12.first.functor,
                                                       &v12.first.functor,
                                                       2);
  }
  return result;
}


// Address: 0x15b77b0 | Name: _ZN3RBX20ContextActionService12callFunctionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_11InputObject14UserInputStateEN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::ContextActionService::callFunction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 Action; // rbp
  __int64 v9; // rax
  const char *v10; // r13
  volatile signed __int32 *v11; // rbp
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int64 v14; // [rsp+8h] [rbp-90h] BYREF
  __int128 v15; // [rsp+10h] [rbp-88h] BYREF
  __int64 v16; // [rsp+20h] [rbp-78h]
  _BYTE v17[16]; // [rsp+28h] [rbp-70h] BYREF
  void *v18; // [rsp+38h] [rbp-60h]
  _BYTE v19[16]; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  _QWORD v21[8]; // [rsp+58h] [rbp-40h] BYREF

  std::string::basic_string(v19, a3);
  Action = RBX::ContextActionService::findAction(a2, v19);
  if ( (v19[0] & 1) != 0 )
    operator delete(ptr);
  if ( Action )
  {
    v14 = 0;
    v9 = *(_QWORD *)(Action + 152);
    if ( v9 )
    {
      v14 = *(_QWORD *)(Action + 152);
      if ( (v9 & 1) != 0 )
      {
        v16 = *(_QWORD *)(Action + 176);
        v15 = *(_OWORD *)(Action + 160);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(Action + 160, &v15, 0);
      }
    }
    std::string::basic_string(v17, a3);
    v21[0] = *a5;
    v11 = (volatile signed __int32 *)a5[1];
    v21[1] = v11;
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    RBX::ContextActionService::callFunction(a1, a3, &v14, v17, a4, v21);
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    if ( (v17[0] & 1) != 0 )
      operator delete(v18);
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
  }
  else
  {
    if ( (*(_BYTE *)a3 & 1) != 0 )
      v10 = *(const char **)(a3 + 16);
    else
      v10 = (const char *)(a3 + 1);
    RBX::StandardOut::printf(MESSAGE_ERROR, "ContextActionService::CallFunction does have a function for %s", v10);
    boost::make_shared<RBX::Reflection::Tuple const>();
  }
  return a1;
}


// Address: 0x15b7a00 | Name: _ZN3RBX20ContextActionServiceC2Ev
void __fastcall RBX::ContextActionService::ContextActionService(RBX::ContextActionService *this)
{
  void *v1[9]; // [rsp+10h] [rbp-48h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28C87A8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28C7CB0;
  *(_OWORD *)((char *)this + 209) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 232) = 0x10u;
  *((_DWORD *)this + 62) = 1065353216;
  *(_OWORD *)((char *)this + 281) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 19) = 0x10u;
  *((_DWORD *)this + 80) = 1065353216;
  *(_OWORD *)((char *)this + 353) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 376) = 0x10u;
  *((_DWORD *)this + 98) = 1065353216;
  *(_OWORD *)((char *)this + 425) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_OWORD *)this + 28) = 0x10u;
  *((_DWORD *)this + 116) = 1065353216;
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  strcpy((char *)&v1[2] + 1, "vice");
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "(ContextActionSe");
  (*(void (__fastcall **)(RBX::ContextActionService *, void **))(*(_QWORD *)this + 112LL))(this, v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
  RBX::Guid::generateRBXGUID((RBX::ContextActionService *)((char *)this + 416));
}


// Address: 0x15b8000 | Name: _ZN3RBX20ContextActionService19getCurrentLocalToolEv
RBX::Tool *__fastcall RBX::ContextActionService::getCurrentLocalTool(RBX::ContextActionService *this)
{
  RBX::ContextActionService *v1; // rax
  RBX::ContextActionService *v2; // rbx
  RBX::Tool *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rax
  RBX::Tool ***v6; // rax
  RBX::Tool **v7; // rbx
  RBX::Tool **v8; // r15
  RBX::Tool *v9; // r12
  __int64 v10; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (RBX::ContextActionService *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::ContextActionService *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = 0;
  Class_getDescriptorPtr(0);
  v4 = *((_QWORD *)RBX::ServiceProvider::create<RBX::Players>(v2) + 44);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 160);
    if ( v5 && (v6 = *(RBX::Tool ****)(v5 + 72)) != 0 )
    {
      v7 = *v6;
      v8 = v6[1];
      v3 = 0;
      if ( *v6 != v8 )
      {
        while ( 1 )
        {
          v9 = *v7;
          if ( *v7 )
          {
            v10 = *((_QWORD *)v9 + 3);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v7 += 2;
          if ( v8 == v7 )
            return v3;
        }
        return v9;
      }
    }
    else
    {
      return 0;
    }
  }
  return v3;
}


// Address: 0x15b80d0 | Name: _ZN3RBX20ContextActionService33disconnectAllCharacterConnectionsEv
void __fastcall RBX::ContextActionService::disconnectAllCharacterConnections(RBX::ContextActionService *this)
{
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 24);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 25);
}


// Address: 0x15b80f0 | Name: _ZN3RBX20ContextActionService6isToolEN5boost10shared_ptrINS_8InstanceEEE
int (**__fastcall RBX::ContextActionService::isTool(
        RBX::ContextActionService *this,
        boost::shared_ptr<RBX::Instance> instance))(void)
{
  int (**v2)(void); // rbx
  int (*v3)(void); // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = instance.px->_vptr$EventSource;
  if ( !instance.px->_vptr$EventSource )
    return 0;
  v3 = v2[3];
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v3 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v2 = 0;
  if ( !v2 )
    return 0;
  return v2;
}


// Address: 0x15b8140 | Name: _ZN3RBX20ContextActionService15checkForNewToolEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ContextActionService::checkForNewTool(
        rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *this,
        boost::shared_ptr<RBX::Instance> newChildOfCharacter)
{
  int (**v2)(void); // rbx
  volatile signed __int32 *px; // r15
  int (*v4)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v6; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Instance> v9; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-38h] BYREF

  v2 = newChildOfCharacter.px->_vptr$EventSource;
  px = (volatile signed __int32 *)newChildOfCharacter.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v2 )
    goto LABEL_11;
  v4 = v2[3];
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v2 = 0;
  if ( v2 )
  {
    if ( !px )
      goto LABEL_12;
  }
  else
  {
LABEL_11:
    v2 = 0;
    if ( !px )
      goto LABEL_12;
  }
  if ( !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
LABEL_12:
  if ( v2 )
  {
    RBX::shared_from<RBX::Tool>(&v9, (RBX::Tool *)v2);
    args = v9;
    v9 = 0;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      this + 17,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &args));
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
    v8 = (volatile signed __int32 *)v9.pn.pi_;
    if ( v9.pn.pi_ && !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
}


// Address: 0x15b8320 | Name: _ZN3RBX20ContextActionService19checkForToolRemovalEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ContextActionService::checkForToolRemoval(
        rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *this,
        boost::shared_ptr<RBX::Instance> removedChildOfCharacter)
{
  int (**v2)(void); // rbx
  volatile signed __int32 *px; // r15
  int (*v4)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v6; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Instance> v9; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-38h] BYREF

  v2 = removedChildOfCharacter.px->_vptr$EventSource;
  px = (volatile signed __int32 *)removedChildOfCharacter.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v2 )
    goto LABEL_11;
  v4 = v2[3];
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v2 = 0;
  if ( v2 )
  {
    if ( !px )
      goto LABEL_12;
  }
  else
  {
LABEL_11:
    v2 = 0;
    if ( !px )
      goto LABEL_12;
  }
  if ( !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
LABEL_12:
  if ( v2 )
  {
    RBX::shared_from<RBX::Tool>(&v9, (RBX::Tool *)v2);
    args = v9;
    v9 = 0;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      this + 18,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &args));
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
    v8 = (volatile signed __int32 *)v9.pn.pi_;
    if ( v9.pn.pi_ && !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
}


// Address: 0x15b8500 | Name: _ZN3RBX20ContextActionService30setupLocalCharacterConnectionsEPNS_13ModelInstanceE
void __fastcall RBX::ContextActionService::setupLocalCharacterConnections(
        RBX::ContextActionService *this,
        RBX::ModelInstance *character)
{
  rbx::signals::signal_base *v3; // rbp
  unsigned int v4; // r15d
  unsigned int v5; // r12d
  void *v6; // rbx
  void *v7; // rdi
  rbx::signals::signal_base *v8; // rbp
  unsigned int v9; // r14d
  void *v10; // rbx
  rbx::signals::connection *v11; // r13
  void *v12; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  v3 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite((RBX::Instance *)character);
  v4 = dword_2CE45C8;
  v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v6 = operator new(0x30u);
  ++v3;
  *(_QWORD *)v6 = 0x100000000LL;
  *((_QWORD *)v6 + 1) = rbx::signals::slot_with_functor<RBX::ContextActionService::setupLocalCharacterConnections(RBX::ModelInstance *)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v6 + 2) = rbx::signals::slot_with_functor<RBX::ContextActionService::setupLocalCharacterConnections(RBX::ModelInstance *)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v6 + 3) = 0;
  *((_QWORD *)v6 + 4) = v3;
  *((_QWORD *)v6 + 5) = this;
  rbx::signals::signal_base::insert(v3, (rbx::signals::slot_base *)v6);
  ptr[0] = v6;
  _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
  RBX::Memory::setCurrentCategory(v5);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 24,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 24);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 24, (const rbx::signals::connection *)ptr);
  }
  v7 = ptr[0];
  if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
    operator delete(v7);
  v8 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite((RBX::Instance *)character);
  v9 = RBX::Memory::setCurrentCategory(v4);
  v10 = operator new(0x30u);
  v8 += 2;
  *(_QWORD *)v10 = 0x100000000LL;
  *((_QWORD *)v10 + 1) = rbx::signals::slot_with_functor<RBX::ContextActionService::setupLocalCharacterConnections(RBX::ModelInstance *)::$_1,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v10 + 2) = rbx::signals::slot_with_functor<RBX::ContextActionService::setupLocalCharacterConnections(RBX::ModelInstance *)::$_1,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v10 + 3) = 0;
  *((_QWORD *)v10 + 4) = v8;
  *((_QWORD *)v10 + 5) = this;
  rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v10);
  ptr[0] = v10;
  _InterlockedAdd((volatile signed __int32 *)v10 + 1, 1u);
  RBX::Memory::setCurrentCategory(v9);
  v11 = (rbx::signals::connection *)((char *)this + 200);
  if ( rbx::signals::connection::operator!=(v11, (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(v11);
    rbx::signals::connection::operator=(v11, (const rbx::signals::connection *)ptr);
  }
  v12 = ptr[0];
  if ( ptr[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v12);
  }
}


// Address: 0x15b8700 | Name: _ZN3RBX20ContextActionService19localCharacterAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ContextActionService::localCharacterAdded(
        rbx::signals::connection *this,
        boost::shared_ptr<RBX::Instance> character)
{
  int (**v2)(void); // rbx
  int (*v3)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  rbx::signals::connection::disconnect(this + 24);
  rbx::signals::connection::disconnect(this + 25);
  v2 = character.px->_vptr$EventSource;
  if ( character.px->_vptr$EventSource )
  {
    v3 = v2[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v3 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::ContextActionService::setupLocalCharacterConnections(
        (RBX::ContextActionService *)this,
        (RBX::ModelInstance *)v2);
  }
}


// Address: 0x15b8770 | Name: _ZN3RBX20ContextActionService19checkForLocalPlayerEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ContextActionService::checkForLocalPlayer(
        rbx::signals::connection *this,
        boost::shared_ptr<RBX::Instance> newPlayer)
{
  rbx::signals::connection *p; // rax
  rbx::signals::connection *v3; // rbx
  rbx::signals::slot_base *v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v6; // rax
  int (**v7)(void); // r14
  RBX::Players *v8; // rbx
  int (*v9)(void); // r12
  RBX::Reflection::ClassDescriptor *v10; // rax

  if ( this )
  {
    p = (rbx::signals::connection *)*((_QWORD *)this + 11);
    if ( p )
    {
      do
      {
        v3 = p;
        p = (rbx::signals::connection *)p[11].weak_slot.p_;
      }
      while ( p );
    }
    else
    {
      v3 = this;
    }
    v4 = v3[3].weak_slot.p_;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( HIWORD(v4[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                             + 364) )
    {
      v6 = RBX::ServiceProvider::create<RBX::Players>((const RBX::ServiceProvider *)v3);
      if ( v6 )
      {
        v7 = newPlayer.px->_vptr$EventSource;
        if ( newPlayer.px->_vptr$EventSource )
        {
          v8 = v6;
          v9 = v7[3];
          v10 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364)
            && *((int (***)(void))v8 + 44) == v7 )
          {
            rbx::signals::connection::disconnect(this + 26);
            RBX::ContextActionService::setupLocalPlayerConnections((RBX::ContextActionService *)this, (RBX::Player *)v7);
          }
        }
      }
    }
  }
}


// Address: 0x15b8850 | Name: _ZN3RBX20ContextActionService27setupLocalPlayerConnectionsEPNS_6PlayerE
void __fastcall RBX::ContextActionService::setupLocalPlayerConnections(
        RBX::ContextActionService *this,
        RBX::Player *localPlayer)
{
  RBX::ModelInstance *v3; // rsi
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v6; // r14d
  void *v7; // rbp
  rbx::signals::signal_base *v8; // rbx
  RBX::ModelInstance *v9; // [rsp+0h] [rbp-38h]
  volatile signed __int32 *v10; // [rsp+8h] [rbp-30h]

  v3 = (RBX::ModelInstance *)*((_QWORD *)localPlayer + 20);
  if ( v3 )
  {
    RBX::shared_from<RBX::ModelInstance>(v3);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 24);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 25);
    if ( v9 )
    {
      v4 = *((_QWORD *)v9 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::ContextActionService::setupLocalCharacterConnections(this, v9);
    }
    if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v10 + 16LL))();
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v10 + 24LL))();
    }
  }
  else
  {
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)localPlayer + 152);
    v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v7 = operator new(0x30u);
    v8 = (rbx::signals::signal_base *)((char *)localPlayer + 1208);
    *(_QWORD *)v7 = 0x100000000LL;
    *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::ContextActionService::setupLocalPlayerConnections(RBX::Player *)::$_2,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::ContextActionService::setupLocalPlayerConnections(RBX::Player *)::$_2,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v7 + 3) = 0;
    *((_QWORD *)v7 + 4) = v8;
    *((_QWORD *)v7 + 5) = this;
    rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v7);
    _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
    RBX::Memory::setCurrentCategory(v6);
    if ( !_InterlockedSub((volatile signed __int32 *)v7 + 1, 1u) )
      operator delete(v7);
  }
}


// Address: 0x15b8a80 | Name: _ZN3RBX20ContextActionService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ContextActionService::onServiceProvider(
        RBX::ContextActionService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance *v5; // rax
  RBX::Player *px; // rsi
  RBX::ContextActionService *v7; // rax
  RBX::ContextActionService *v8; // rbp
  rbx::signals::signal_base *v9; // rbp
  unsigned int v10; // r14d
  void *v11; // rbx
  void *v12; // rdi
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v15; // rbp
  unsigned int v16; // r14d
  void *v17; // rbx
  rbx::signals::signal_base *v18; // rbp
  void *v19; // rdi
  boost::shared_ptr<RBX::InputObject> v20; // rax
  __int128 v21; // xmm0
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  RBX::InputObject::UserInputState v25; // [rsp+18h] [rbp-50h] BYREF
  RBX::InputObject::UserInputType v26; // [rsp+1Ch] [rbp-4Ch] BYREF
  RBX::DataModel *args; // [rsp+20h] [rbp-48h] BYREF
  G3D::Vector3 v28; // [rsp+28h] [rbp-40h] BYREF
  G3D::Vector3 v29; // [rsp+38h] [rbp-30h] BYREF

  if ( oldProvider )
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 27);
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    v5 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::Players>(newProvider);
    px = v5[2].onDemandPtr.px;
    if ( px )
    {
      RBX::ContextActionService::setupLocalPlayerConnections(this, px);
    }
    else
    {
      v9 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(v5);
      v10 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v11 = operator new(0x30u);
      ++v9;
      *(_QWORD *)v11 = 0x100000000LL;
      *((_QWORD *)v11 + 1) = rbx::signals::slot_with_functor<RBX::ContextActionService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3,boost::shared_ptr<RBX::Instance>>::do_call;
      *((_QWORD *)v11 + 2) = rbx::signals::slot_with_functor<RBX::ContextActionService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3,boost::shared_ptr<RBX::Instance>>::do_dtor;
      *((_QWORD *)v11 + 3) = 0;
      *((_QWORD *)v11 + 4) = v9;
      *((_QWORD *)v11 + 5) = this;
      rbx::signals::signal_base::insert(v9, (rbx::signals::slot_base *)v11);
      ptr[0] = v11;
      _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
      RBX::Memory::setCurrentCategory(v10);
      if ( rbx::signals::connection::operator!=(
             (const rbx::signals::connection *)this + 26,
             (const rbx::signals::connection *)ptr) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 26);
        rbx::signals::connection::operator=(
          (rbx::signals::connection *)this + 26,
          (const rbx::signals::connection *)ptr);
      }
      v12 = ptr[0];
      if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      {
        operator delete(v12);
        if ( this )
        {
LABEL_7:
          v7 = (RBX::ContextActionService *)*((_QWORD *)this + 11);
          if ( v7 )
          {
            do
            {
              v8 = v7;
              v7 = (RBX::ContextActionService *)*((_QWORD *)v7 + 11);
            }
            while ( v7 );
          }
          else
          {
            v8 = this;
          }
          v13 = *((_QWORD *)v8 + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v15 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v8)->px;
            if ( v15 )
            {
              v16 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
              v17 = operator new(0x30u);
              v18 = (rbx::signals::signal_base *)&v15[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
              *(_QWORD *)v17 = 0x100000000LL;
              *((_QWORD *)v17 + 1) = rbx::signals::slot_with_functor<RBX::ContextActionService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_4,boost::weak_ptr<RBX::GuiObject>,boost::weak_ptr<RBX::GuiObject>,bool>::do_call;
              *((_QWORD *)v17 + 2) = rbx::signals::slot_with_functor<RBX::ContextActionService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_4,boost::weak_ptr<RBX::GuiObject>,boost::weak_ptr<RBX::GuiObject>,bool>::do_dtor;
              *((_QWORD *)v17 + 3) = 0;
              *((_QWORD *)v17 + 4) = v18;
              *((_QWORD *)v17 + 5) = this;
              rbx::signals::signal_base::insert(v18, (rbx::signals::slot_base *)v17);
              ptr[0] = v17;
              _InterlockedAdd((volatile signed __int32 *)v17 + 1, 1u);
              RBX::Memory::setCurrentCategory(v16);
              if ( rbx::signals::connection::operator!=(
                     (const rbx::signals::connection *)this + 27,
                     (const rbx::signals::connection *)ptr) )
              {
                rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 27);
                rbx::signals::connection::operator=(
                  (rbx::signals::connection *)this + 27,
                  (const rbx::signals::connection *)ptr);
              }
              v19 = ptr[0];
              if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
                operator delete(v19);
            }
          }
        }
LABEL_24:
        v26 = RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON1;
        v25 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
        _mm_storel_ps((double *)&v29.x, (__m128)0LL);
        v29.z = 0.0;
        _mm_storel_ps((double *)&v28.x, (__m128)0LL);
        v28.z = 0.0;
        args = RBX::DataModel::get((RBX::Instance *)this);
        v20 = RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
                &v26,
                &v25,
                &v29,
                &v28,
                &args);
        v21 = *(_OWORD *)ptr;
        *(_OWORD *)ptr = 0;
        v22 = (volatile signed __int32 *)*((_QWORD *)this + 62);
        *(_OWORD *)((char *)this + 488) = v21;
        if ( v22 )
        {
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
              v22,
              &v26,
              v20.pn.pi_);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
        v23 = (volatile signed __int32 *)ptr[1];
        if ( ptr[1] && !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
            v23,
            &v26,
            v20.pn.pi_);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
        return;
      }
    }
    if ( this )
      goto LABEL_7;
    goto LABEL_24;
  }
}


// Address: 0x15b8e30 | Name: _ZN3RBX20ContextActionService26onSelectedGuiObjectChangedEN5boost8weak_ptrIKNS_9GuiObjectEEES5_b
void __fastcall RBX::ContextActionService::onSelectedGuiObjectChanged(
        RBX::ContextActionService *this,
        boost::weak_ptr<const RBX::GuiObject> previousGuiObject,
        boost::weak_ptr<const RBX::GuiObject> currentGuiObject,
        bool isCore)
{
  char px; // r15
  boost::detail::sp_counted_base *pi; // r13
  RBX::ContextActionService *v6; // rax
  RBX::ContextActionService *v7; // rbx
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rax
  __int64 v11; // rdx
  char v12; // bp
  volatile signed __int32 *v13; // r15
  signed __int32 v14; // eax
  size_t size; // rcx
  signed __int32 v16; // ett
  volatile signed __int32 *v17; // r12
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  __m128i v21; // [rsp+10h] [rbp-B8h] BYREF
  RBX::Reflection::Variant newInputType; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v23; // [rsp+90h] [rbp-38h]

  v23 = __readfsqword(0x28u);
  if ( this )
  {
    px = (char)currentGuiObject.px;
    pi = previousGuiObject.pn.pi_;
    v6 = (RBX::ContextActionService *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      do
      {
        v7 = v6;
        v6 = (RBX::ContextActionService *)*((_QWORD *)v6 + 11);
      }
      while ( v6 );
    }
    else
    {
      v7 = this;
    }
    v8 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v10 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v7)->px;
      if ( v10 )
      {
        if ( px )
        {
          if ( !BYTE1(v10[4].registry.px) )
            return;
        }
        else if ( !LOBYTE(v10[4].registry.px) )
        {
          return;
        }
        v12 = px;
        v13 = (volatile signed __int32 *)*((_QWORD *)previousGuiObject.px + 1);
        if ( v13 )
        {
          v14 = *((_DWORD *)v13 + 2);
          size = 0;
          while ( v14 )
          {
            v11 = (unsigned int)(v14 + 1);
            v16 = v14;
            v14 = _InterlockedCompareExchange(v13 + 2, v11, v14);
            if ( v16 == v14 )
            {
              size = *(_QWORD *)previousGuiObject.px;
              goto LABEL_19;
            }
          }
        }
        else
        {
          size = 0;
        }
        v13 = 0;
LABEL_19:
        v17 = *(volatile signed __int32 **)&pi->use_count_;
        if ( v17 )
        {
          v18 = *((_DWORD *)v17 + 2);
          while ( v18 )
          {
            v11 = (unsigned int)(v18 + 1);
            v19 = v18;
            v18 = _InterlockedCompareExchange(v17 + 2, v11, v18);
            if ( v19 == v18 )
            {
              if ( !size )
              {
                if ( pi->_vptr$sp_counted_base )
                {
                  size = stru_2A50F38.table_.size_;
                  if ( size )
                  {
                    size = stru_2A50F38.table_.bucket_count_;
                    next = stru_2A50F38.table_.buckets_[size].next_;
                    if ( next )
                    {
                      v21 = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::construct_func,
                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::moveConstruct_func);
                      do
                      {
                        if ( v12 )
                        {
                          newInputType._type = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
                          newInputType.value.holder = 0;
                          *(_DWORD *)newInputType.value.data = next[2].next_;
                          if ( !(_BYTE)byte_2A30538 && __cxa_guard_acquire(&byte_2A30538) )
                          {
                            xmmword_2A30520 = (__int128)_mm_load_si128(&v21);
                            qword_2A30530 = (__int64)rbx::implementation::typed_holder<RBX::KeyCode>::destruct_func;
                            __cxa_guard_release(&byte_2A30538);
                          }
                          newInputType.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30520;
                          RBX::ContextActionService::checkForInputOverride(this, &newInputType, (char *)this + 344);
                          if ( newInputType.value.holder )
                            newInputType.value.holder->destruct(newInputType.value.data);
                        }
                        newInputType._type = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
                        newInputType.value.holder = 0;
                        *(_DWORD *)newInputType.value.data = next[2].next_;
                        if ( !(_BYTE)byte_2A30538 && __cxa_guard_acquire(&byte_2A30538) )
                        {
                          xmmword_2A30520 = (__int128)_mm_load_si128(&v21);
                          qword_2A30530 = (__int64)rbx::implementation::typed_holder<RBX::KeyCode>::destruct_func;
                          __cxa_guard_release(&byte_2A30538);
                        }
                        newInputType.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30520;
                        previousGuiObject.px = &newInputType;
                        RBX::ContextActionService::checkForInputOverride(this, &newInputType, (char *)this + 272);
                        if ( newInputType.value.holder )
                          newInputType.value.holder->destruct(newInputType.value.data);
                        next = next->next_;
                      }
                      while ( next );
                    }
                  }
                }
              }
              if ( !_InterlockedSub(v17 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                if ( !_InterlockedSub(v17 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              }
              break;
            }
          }
        }
        if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<const RBX::GuiObject>::element_type *, __int64, size_t))(*(_QWORD *)v13 + 16LL))(
            v13,
            previousGuiObject.px,
            v11,
            size);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
    }
  }
}


// Address: 0x15b9250 | Name: _ZN3RBX20ContextActionService21checkForInputOverrideERKNS_10Reflection7VariantERKNSt3__16vectorINS5_4pairINS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_17BoundFunctionDataEEENSB_ISF_EEEE
void __fastcall RBX::ContextActionService::checkForInputOverride(
        RBX::ContextActionService *this,
        const RBX::Reflection::Variant *newInputType,
        const RBX::FunctionVector *funcVector)
{
  __int64 v3; // rax
  __int64 v4; // r12
  char *data; // r13
  std::vector<RBX::Reflection::Variant>::const_iterator *p_oldInputType; // rdi
  const std::vector<RBX::Reflection::Variant> *v9; // rsi
  std::__wrap_iter<const RBX::Reflection::Variant *>::iterator_type i; // r14
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v12; // rbx
  const RBX::Reflection::Type *v13; // rbx
  const RBX::Reflection::Type *v14; // rbx
  const RBX::Reflection::Type *v15; // rbx
  const RBX::Reflection::Type *v16; // rbx
  const RBX::Reflection::Type *v17; // rbx
  int v18; // ebp
  const RBX::Reflection::Type *v19; // rbx
  const RBX::Reflection::Type *v20; // rbx
  const RBX::Reflection::Type *v21; // rax
  const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *v22; // rbp
  const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *v23; // rbx
  const rbx::implementation::type_holder *holder; // rbp
  const RBX::Reflection::Type *v25; // rbx
  int v26; // eax
  const RBX::Reflection::Type *v27; // rbx
  const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *v28; // rax
  const RBX::Reflection::Type *v29; // rbp
  const RBX::Reflection::Type *v30; // rbx
  const RBX::Reflection::Type *v31; // rbx
  const RBX::Reflection::Type *v32; // rbx
  const RBX::Reflection::Type *v33; // rbx
  const RBX::Reflection::Type *v34; // rbx
  char *v35; // rbp
  const RBX::Reflection::Type *v36; // rbx
  const rbx::implementation::type_holder *v37; // rsi
  size_t v38; // rdx
  unsigned __int64 construct_low; // rbx
  void (*v40)(char *); // rsi
  __int64 v41; // rcx
  volatile signed __int32 *v42; // r14
  signed __int32 v43; // eax
  RBX::Instance *v44; // rdi
  signed __int32 v45; // ett
  __int64 v46; // r13
  RBX::InputObject::UserInputState v47; // ebp
  int v48; // r13d
  boost::shared_ptr<RBX::InputObject> v49; // rax
  volatile signed __int32 *v50; // rbx
  volatile signed __int32 *v51; // rbp
  __int64 v52; // rbx
  RBX::Reflection::ClassDescriptor *v53; // rax
  RBX::Instance *v54; // rsi
  __int64 v55; // rax
  volatile signed __int32 *v56; // rbp
  volatile signed __int32 *v57; // rbp
  void (__fastcall *v58)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v59; // rbp
  const RBX::Reflection::Variant *v60; // rbp
  const rbx::implementation::type_holder *v61; // rax
  RBX::Reflection::Variant *v62; // rdi
  bool v63; // zf
  __int128 v64; // [rsp+0h] [rbp-108h] BYREF
  RBX::Instance *context; // [rsp+18h] [rbp-F0h]
  std::vector<RBX::Reflection::Variant>::const_iterator oldInputType; // [rsp+20h] [rbp-E8h] BYREF
  const RBX::Reflection::Variant *v67; // [rsp+28h] [rbp-E0h]
  RBX::InputObject::UserInputState newInputState; // [rsp+3Ch] [rbp-CCh]
  RBX::InputObject::UserInputState v69; // [rsp+40h] [rbp-C8h] BYREF
  RBX::InputObject::UserInputType v70; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v71; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v72; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v73; // [rsp+60h] [rbp-A8h]
  char *v74; // [rsp+68h] [rbp-A0h]
  __int64 *v75; // [rsp+70h] [rbp-98h]
  __int128 v76; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v77[16]; // [rsp+88h] [rbp-80h] BYREF
  void *ptr; // [rsp+98h] [rbp-70h]
  RBX::DataModel *args; // [rsp+A0h] [rbp-68h] BYREF
  G3D::Vector3 v80; // [rsp+A8h] [rbp-60h] BYREF
  G3D::Vector3 v81; // [rsp+B8h] [rbp-50h] BYREF
  char v82[8]; // [rsp+C8h] [rbp-40h] BYREF
  volatile signed __int32 *v83; // [rsp+D0h] [rbp-38h]

  v3 = *(_QWORD *)funcVector;
  v4 = *((_QWORD *)funcVector + 1);
  if ( v4 == *(_QWORD *)funcVector )
    return;
  data = newInputType->value.data;
  p_oldInputType = &oldInputType;
  do
  {
    while ( 1 )
    {
      v9 = *(const std::vector<RBX::Reflection::Variant> **)(v4 - 64);
      if ( v9 )
      {
        if ( *((_QWORD *)v9 + 1) != *(_QWORD *)v9 )
          break;
      }
      v4 -= 184;
      if ( v3 == v4 )
        return;
    }
    v75 = (__int64 *)funcVector;
    std::vector<RBX::Reflection::Variant>::vector((std::vector<RBX::Reflection::Variant> *)&oldInputType, v9);
    i = oldInputType.__i;
    v74 = data;
    if ( oldInputType.__i == v67 )
    {
      v48 = 0;
      if ( oldInputType.__i )
        goto LABEL_136;
      goto LABEL_143;
    }
    context = (RBX::Instance *)this;
    while ( 1 )
    {
      if ( stru_2A2F450.value )
      {
        if ( RBX::ContextActionService::isInputOverride(
               (RBX::ContextActionService *)p_oldInputType,
               newInputType,
               (std::vector<RBX::Reflection::Variant>::const_iterator)i) )
        {
          goto LABEL_82;
        }
        goto LABEL_11;
      }
      type = newInputType->_type;
      if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() == type )
      {
        v20 = i->_type;
        v21 = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
        v22 = (const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *)i->_type;
        if ( v21 != v20 )
        {
          if ( v22 != RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
            goto LABEL_11;
          v23 = (const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *)i->_type;
          if ( v23 != RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
            RBX::throw_runtime_error("Variant cast failed");
          holder = (const rbx::implementation::type_holder *)i->value.data;
          if ( !i->value.holder )
            holder = 0;
          v25 = newInputType->_type;
          if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v25 )
            RBX::throw_runtime_error("Variant cast failed");
          v26 = *(_DWORD *)data;
          if ( *(int *)data <= 272 )
          {
            switch ( v26 )
            {
              case 'a':
LABEL_38:
                if ( LODWORD(holder->construct) == 2 )
                  goto LABEL_82;
                goto LABEL_11;
              case 'b':
              case 'c':
              case 'e':
              case 'f':
              case 'g':
              case 'h':
              case 'i':
              case 'j':
              case 'k':
              case 'l':
              case 'm':
              case 'n':
              case 'o':
              case 'p':
              case 'q':
              case 'r':
              case 't':
              case 'u':
              case 'v':
                goto LABEL_11;
              case 'd':
LABEL_70:
                if ( LODWORD(holder->construct) == 3 )
                  goto LABEL_82;
                goto LABEL_11;
              case 's':
                goto LABEL_61;
              case 'w':
                goto LABEL_63;
              default:
LABEL_67:
                if ( v26 == 32 && LODWORD(holder->construct) == 4 )
                  goto LABEL_82;
                goto LABEL_11;
            }
          }
          goto LABEL_59;
        }
        if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != (const RBX::Reflection::Type *)v22 )
          RBX::throw_runtime_error("Variant cast failed");
        v18 = *(_DWORD *)i->value.data;
        v32 = newInputType->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v32 )
          RBX::throw_runtime_error("Variant cast failed");
LABEL_45:
        if ( v18 == *(_DWORD *)data )
          goto LABEL_82;
        goto LABEL_11;
      }
      v12 = newInputType->_type;
      if ( v12 == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
      {
        v27 = i->_type;
        v28 = RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton();
        v29 = i->_type;
        if ( v27 != (const RBX::Reflection::Type *)v28 )
        {
          if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v29 )
            goto LABEL_11;
          v30 = newInputType->_type;
          if ( v30 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
            RBX::throw_runtime_error("Variant cast failed");
          holder = newInputType->value.holder;
          if ( holder )
            holder = (const rbx::implementation::type_holder *)data;
          v31 = i->_type;
          if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v31 )
            RBX::throw_runtime_error("Variant cast failed");
          v26 = *(_DWORD *)i->value.data;
          if ( v26 <= 272 )
          {
            switch ( v26 )
            {
              case 'a':
                goto LABEL_38;
              case 'b':
              case 'c':
              case 'e':
              case 'f':
              case 'g':
              case 'h':
              case 'i':
              case 'j':
              case 'k':
              case 'l':
              case 'm':
              case 'n':
              case 'o':
              case 'p':
              case 'q':
              case 'r':
              case 't':
              case 'u':
              case 'v':
                goto LABEL_11;
              case 'd':
                goto LABEL_70;
              case 's':
                goto LABEL_61;
              case 'w':
                goto LABEL_63;
              default:
                goto LABEL_67;
            }
          }
LABEL_59:
          if ( v26 == 273 )
          {
LABEL_63:
            if ( !LODWORD(holder->construct) )
              goto LABEL_82;
          }
          else if ( v26 == 274 )
          {
LABEL_61:
            if ( LODWORD(holder->construct) == 1 )
              goto LABEL_82;
          }
          goto LABEL_11;
        }
        if ( v29 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
          RBX::throw_runtime_error("Variant cast failed");
        v18 = *(_DWORD *)i->value.data;
        v33 = newInputType->_type;
        if ( v33 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
          RBX::throw_runtime_error("Variant cast failed");
        goto LABEL_45;
      }
      v13 = newInputType->_type;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v13
        || (v14 = i->_type, RBX::Reflection::Type::getSingleton<std::string>() != v14) )
      {
        v15 = newInputType->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v15 )
          goto LABEL_11;
        v16 = i->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v16 )
          goto LABEL_11;
        v17 = i->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v17 )
          RBX::throw_runtime_error("Variant cast failed");
        v18 = *(_DWORD *)i->value.data;
        v19 = newInputType->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v19 )
          RBX::throw_runtime_error("Variant cast failed");
        goto LABEL_45;
      }
      v34 = i->_type;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v34 )
        RBX::throw_runtime_error("Variant cast failed");
      v35 = i->value.data;
      if ( !i->value.holder )
        v35 = 0;
      v36 = newInputType->_type;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v36 )
        RBX::throw_runtime_error("Variant cast failed");
      v37 = newInputType->value.holder;
      if ( v37 )
        v37 = (const rbx::implementation::type_holder *)data;
      v38 = (unsigned __int64)(unsigned __int8)*v35 >> 1;
      if ( (*v35 & 1) != 0 )
        v38 = *((_QWORD *)v35 + 1);
      construct_low = LOBYTE(v37->construct);
      if ( (construct_low & 1) != 0 )
      {
        p_oldInputType = (std::vector<RBX::Reflection::Variant>::const_iterator *)v37->moveConstruct;
        if ( (std::vector<RBX::Reflection::Variant>::const_iterator *)v38 != p_oldInputType )
          goto LABEL_11;
      }
      else
      {
        p_oldInputType = (std::vector<RBX::Reflection::Variant>::const_iterator *)(construct_low >> 1);
        if ( v38 != construct_low >> 1 )
          goto LABEL_11;
      }
      v40 = (construct_low & 1) != 0 ? v37->destruct : (void (*)(char *))((char *)&v37->construct + 1);
      p_oldInputType = (std::vector<RBX::Reflection::Variant>::const_iterator *)(v35 + 1);
      if ( (*v35 & 1) != 0 )
        break;
      if ( !v38 )
        goto LABEL_82;
      v41 = 0;
      while ( v35[v41 + 1] == *((_BYTE *)v40 + v41) )
      {
        if ( (unsigned __int64)(unsigned __int8)*v35 >> 1 == ++v41 )
          goto LABEL_82;
      }
LABEL_11:
      if ( ++i == v67 )
      {
        v48 = 0;
        this = (RBX::ContextActionService *)context;
        goto LABEL_135;
      }
    }
    p_oldInputType = (std::vector<RBX::Reflection::Variant>::const_iterator *)*((_QWORD *)v35 + 2);
    if ( v38 && memcmp(p_oldInputType, v40, v38) )
      goto LABEL_11;
LABEL_82:
    v42 = *(volatile signed __int32 **)(v4 - 8);
    if ( v42 )
    {
      v43 = *((_DWORD *)v42 + 2);
      v44 = context;
      do
      {
        if ( !v43 )
        {
          v42 = 0;
          goto LABEL_92;
        }
        v45 = v43;
        v43 = _InterlockedCompareExchange(v42 + 2, v43 + 1, v43);
      }
      while ( v45 != v43 );
      v46 = *(_QWORD *)(v4 - 16);
      if ( !v46 )
        goto LABEL_92;
      v47 = *(_DWORD *)(v46 + 136);
      RBX::InputObject::setInputState(
        *(RBX::InputObject **)(v4 - 16),
        RBX::InputObject::UserInputState::INPUT_STATE_CANCEL,
        1);
LABEL_101:
      v52 = *(_QWORD *)(v46 + 24);
      v53 = RBX::Instance::classDescriptor();
      v54 = (RBX::Instance *)v46;
      if ( *(unsigned __int16 *)(v52 + 726) - (unsigned int)*((unsigned __int16 *)v53 + 363) > *((unsigned __int16 *)v53
                                                                                               + 364) )
        v54 = 0;
    }
    else
    {
      v44 = context;
LABEL_92:
      v70 = RBX::InputObject::UserInputType::TYPE_NONE;
      v69 = RBX::InputObject::UserInputState::INPUT_STATE_CANCEL;
      _mm_storel_ps((double *)&v81.x, (__m128)0LL);
      v81.z = 0.0;
      _mm_storel_ps((double *)&v80.x, (__m128)0LL);
      v80.z = 0.0;
      args = RBX::DataModel::get(v44);
      v49 = RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
              &v70,
              &v69,
              &v81,
              &v80,
              &args);
      v50 = (volatile signed __int32 *)*((_QWORD *)&v64 + 1);
      v46 = v64;
      v64 = 0;
      if ( v42 )
      {
        if ( !_InterlockedSub(v42 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v42 + 16LL))(
            v42,
            &v70,
            v49.pn.pi_);
          if ( !_InterlockedSub(v42 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
        }
      }
      v51 = (volatile signed __int32 *)*((_QWORD *)&v64 + 1);
      if ( *((_QWORD *)&v64 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v51 + 16LL))(
            v51,
            &v70,
            v49.pn.pi_);
          if ( !_InterlockedSub(v51 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
        }
      }
      v47 = RBX::InputObject::UserInputState::INPUT_STATE_NONE;
      v42 = v50;
      if ( v46 )
        goto LABEL_101;
      v54 = 0;
    }
    RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v64, v54);
    newInputState = v47;
    this = (RBX::ContextActionService *)context;
    if ( (_QWORD)v64 )
    {
      v71 = 0;
      v55 = *(_QWORD *)(v4 - 48);
      if ( v55 )
      {
        v71 = *(_QWORD *)(v4 - 48);
        if ( (v55 & 1) != 0 )
        {
          v73 = *(_QWORD *)(v4 - 24);
          v72 = *(_OWORD *)(v4 - 40);
        }
        else
        {
          (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(v4 - 40, &v72, 0);
        }
      }
      std::string::basic_string(v77, v4 - 184);
      v76 = v64;
      if ( *((_QWORD *)&v64 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 8LL), 1u);
      RBX::ContextActionService::callFunction(v82, v4 - 184, &v71, v77, 3, &v76);
      v56 = v83;
      if ( v83 )
      {
        if ( !_InterlockedSub(v83 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
          if ( !_InterlockedSub(v56 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
        }
      }
      v57 = (volatile signed __int32 *)*((_QWORD *)&v76 + 1);
      if ( *((_QWORD *)&v76 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
          if ( !_InterlockedSub(v57 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
        }
      }
      if ( (v77[0] & 1) != 0 )
        operator delete(ptr);
      if ( v71 )
      {
        if ( (v71 & 1) == 0 )
        {
          v58 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
          if ( v58 )
            v58(&v72, &v72, 2);
        }
        v71 = 0;
      }
    }
    v59 = (volatile signed __int32 *)*((_QWORD *)&v64 + 1);
    if ( *((_QWORD *)&v64 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
        if ( !_InterlockedSub(v59 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
      }
    }
    RBX::InputObject::setInputState((RBX::InputObject *)v46, newInputState, 1);
    v48 = 1;
    if ( v42 )
    {
      if ( !_InterlockedSub(v42 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
LABEL_135:
    i = oldInputType.__i;
    if ( oldInputType.__i )
    {
LABEL_136:
      v60 = v67;
      if ( v67 == i )
      {
        v62 = (RBX::Reflection::Variant *)i;
      }
      else
      {
        do
        {
          v61 = v60[-1].value.holder;
          if ( v61 )
            v61->destruct(v60[-1].value.data);
          --v60;
        }
        while ( i != v60 );
        v62 = (RBX::Reflection::Variant *)oldInputType.__i;
      }
      v67 = i;
      operator delete(v62);
    }
LABEL_143:
    v63 = v48 == 0;
    funcVector = v75;
    data = v74;
    p_oldInputType = &oldInputType;
    if ( !v63 )
      break;
    v3 = *v75;
    v63 = *v75 + 184 == v4;
    v4 -= 184;
  }
  while ( !v63 );
}


// Address: 0x15b9c30 | Name: _ZN3RBX32processKeyInputForPlayerMovementERKNS_16PlayerActionTypeENS_7KeyCodeE
bool __fastcall RBX::processKeyInputForPlayerMovement(
        const RBX::PlayerActionType *playerMovement,
        RBX::KeyCode keyCode)
{
  bool result; // al

  if ( keyCode > RBX::KeyCode::SDLK_KP_EQUALS )
  {
    if ( keyCode == RBX::KeyCode::SDLK_UP )
    {
      if ( *playerMovement == RBX::PlayerActionType::CHARACTER_FORWARD )
        return 1;
    }
    else if ( keyCode == RBX::KeyCode::SDLK_DOWN )
    {
LABEL_7:
      result = 1;
      if ( *playerMovement == RBX::PlayerActionType::CHARACTER_BACKWARD )
        return result;
    }
    return 0;
  }
  switch ( keyCode )
  {
    case RBX::KeyCode::SDLK_a:
      result = 1;
      if ( *playerMovement != RBX::PlayerActionType::CHARACTER_LEFT )
        return 0;
      break;
    case RBX::KeyCode::SDLK_b:
    case RBX::KeyCode::SDLK_c:
    case RBX::KeyCode::SDLK_e:
    case RBX::KeyCode::SDLK_f:
    case RBX::KeyCode::SDLK_g:
    case RBX::KeyCode::SDLK_h:
    case RBX::KeyCode::SDLK_i:
    case RBX::KeyCode::SDLK_j:
    case RBX::KeyCode::SDLK_k:
    case RBX::KeyCode::SDLK_l:
    case RBX::KeyCode::SDLK_m:
    case RBX::KeyCode::SDLK_n:
    case RBX::KeyCode::SDLK_o:
    case RBX::KeyCode::SDLK_p:
    case RBX::KeyCode::SDLK_q:
    case RBX::KeyCode::SDLK_r:
    case RBX::KeyCode::SDLK_t:
    case RBX::KeyCode::SDLK_u:
    case RBX::KeyCode::SDLK_v:
      return 0;
    case RBX::KeyCode::SDLK_d:
      result = 1;
      if ( *playerMovement != RBX::PlayerActionType::CHARACTER_RIGHT )
        return 0;
      break;
    case RBX::KeyCode::SDLK_s:
      goto LABEL_7;
    case RBX::KeyCode::SDLK_w:
      if ( *playerMovement )
        return 0;
      result = 1;
      break;
    default:
      if ( keyCode != RBX::KeyCode::SDLK_SPACE )
        return 0;
      result = 1;
      if ( *playerMovement != RBX::PlayerActionType::CHARACTER_JUMP )
        return 0;
      break;
  }
  return result;
}


// Address: 0x15b9d20 | Name: _ZN3RBX24tupleContainsInputObjectEN5boost10shared_ptrIKNS_10Reflection5TupleEEERKNS1_INS_11InputObjectEEERb
char __fastcall RBX::tupleContainsInputObject(
        boost::shared_ptr<const RBX::Reflection::Tuple> inputBindings,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        bool *sinkInput)
{
  const RBX::InputObject **pi; // r15
  const std::vector<RBX::Reflection::Variant> *v5; // rsi
  bool isGamepadEvent; // r12
  const RBX::Reflection::Type **v7; // rbx
  const RBX::Reflection::Type *v8; // rbp
  const RBX::Reflection::Type *v9; // rax
  const RBX::Reflection::Type *v10; // r13
  unsigned __int64 v11; // rcx
  const RBX::Reflection::Type *v12; // rbp
  int v13; // r13d
  char *v14; // rcx
  const RBX::Reflection::Type *v15; // rbp
  const RBX::Reflection::Type *v16; // rax
  const RBX::Reflection::Type *v17; // r13
  const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *v18; // rbp
  int v19; // eax
  int v20; // ecx
  int v21; // r15d
  const RBX::Reflection::Type **v22; // rbp
  __int64 v23; // rax
  void *v24; // rdi
  char result; // al
  void *v26; // [rsp+8h] [rbp-60h] BYREF
  const RBX::Reflection::Type **v27; // [rsp+10h] [rbp-58h]
  unsigned __int8 v28; // [rsp+20h] [rbp-48h] BYREF
  char v29; // [rsp+21h] [rbp-47h] BYREF
  unsigned __int64 v30; // [rsp+28h] [rbp-40h]
  void *ptr; // [rsp+30h] [rbp-38h]

  pi = (const RBX::InputObject **)inputBindings.pn.pi_;
  LOBYTE(inputObject->px) = 1;
  v5 = *(const std::vector<RBX::Reflection::Variant> **)inputBindings.px;
  if ( !*(_QWORD *)inputBindings.px || *((_QWORD *)v5 + 1) == *(_QWORD *)v5 )
  {
LABEL_62:
    LOBYTE(inputObject->px) = 0;
    return 0;
  }
  isGamepadEvent = 1;
  if ( *((_DWORD *)*pi + 32) != 8 )
  {
    isGamepadEvent = RBX::InputObject::isGamepadEvent(*pi);
    v5 = *(const std::vector<RBX::Reflection::Variant> **)inputBindings.px;
  }
  std::vector<RBX::Reflection::Variant>::vector((std::vector<RBX::Reflection::Variant> *)&v26, v5);
  v7 = (const RBX::Reflection::Type **)v26;
  if ( v26 == v27 )
  {
    v21 = 0;
    if ( !v26 )
      goto LABEL_61;
    goto LABEL_54;
  }
  while ( 1 )
  {
    v8 = *v7;
    if ( !isGamepadEvent )
    {
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v8 )
        goto LABEL_37;
      v12 = *v7;
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v12 )
        RBX::throw_runtime_error("Variant cast failed");
      goto LABEL_36;
    }
    v9 = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
    v10 = *v7;
    if ( v9 == v8 )
    {
      if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v10 )
        RBX::throw_runtime_error("Variant cast failed");
      v13 = *((_DWORD *)v7 + 4);
      if ( !v13 )
        goto LABEL_27;
      goto LABEL_26;
    }
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v10 )
      goto LABEL_27;
    RBX::Reflection::Variant::get<std::string>((__int64)&v28, (__int64)v7);
    v11 = (v28 & 1) != 0 ? v30 : (unsigned __int64)v28 >> 1;
    v13 = 0;
    if ( v11 == 1 )
    {
      v14 = &v29;
      if ( (v28 & 1) != 0 )
        v14 = (char *)ptr;
      v13 = *v14;
      if ( (v28 & 1) != 0 )
      {
LABEL_22:
        operator delete(ptr);
        if ( !v13 )
          goto LABEL_27;
        goto LABEL_26;
      }
    }
    else if ( (v28 & 1) != 0 )
    {
      goto LABEL_22;
    }
    if ( !v13 )
      goto LABEL_27;
LABEL_26:
    if ( *((_DWORD *)*pi + 56) == v13 )
      goto LABEL_50;
LABEL_27:
    v15 = *v7;
    v16 = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>();
    v17 = *v7;
    if ( v16 == v15 )
    {
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v17 )
        RBX::throw_runtime_error("Variant cast failed");
LABEL_36:
      if ( *((_DWORD *)v7 + 4) == *((_DWORD *)*pi + 32) )
        goto LABEL_50;
      goto LABEL_37;
    }
    if ( v17 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
      goto LABEL_37;
    v18 = (const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *)*v7;
    if ( v18 != RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
      RBX::throw_runtime_error("Variant cast failed");
    if ( *((_DWORD *)*pi + 32) != 8 )
      goto LABEL_37;
    v19 = *((_DWORD *)v7 + 4);
    v20 = *((_DWORD *)*pi + 56);
    if ( v20 <= 272 )
    {
      switch ( v20 )
      {
        case 'a':
          if ( v19 == 2 )
            goto LABEL_49;
          goto LABEL_37;
        case 'b':
        case 'c':
        case 'e':
        case 'f':
        case 'g':
        case 'h':
        case 'i':
        case 'j':
        case 'k':
        case 'l':
        case 'm':
        case 'n':
        case 'o':
        case 'p':
        case 'q':
        case 'r':
        case 't':
        case 'u':
        case 'v':
          goto LABEL_37;
        case 'd':
          if ( v19 == 3 )
            goto LABEL_49;
          goto LABEL_37;
        case 's':
          goto LABEL_41;
        case 'w':
          goto LABEL_43;
        default:
          if ( v20 == 32 && v19 == 4 )
            goto LABEL_49;
          goto LABEL_37;
      }
    }
    if ( v20 == 273 )
      break;
    if ( v20 == 274 )
    {
LABEL_41:
      if ( v19 == 1 )
        goto LABEL_49;
    }
LABEL_37:
    v7 += 14;
    if ( v7 == v27 )
    {
      v21 = 0;
      goto LABEL_51;
    }
  }
LABEL_43:
  if ( v19 )
    goto LABEL_37;
LABEL_49:
  LOBYTE(inputObject->px) = 0;
LABEL_50:
  v21 = 1;
LABEL_51:
  v7 = (const RBX::Reflection::Type **)v26;
  if ( v26 )
  {
LABEL_54:
    v22 = v27;
    if ( v27 == v7 )
    {
      v24 = v7;
    }
    else
    {
      do
      {
        v23 = (__int64)*(v22 - 13);
        if ( v23 )
          (*(void (__fastcall **)(const RBX::Reflection::Type **))(v23 + 16))(v22 - 12);
        v22 -= 14;
      }
      while ( v7 != v22 );
      v24 = v26;
    }
    v27 = v7;
    operator delete(v24);
  }
LABEL_61:
  result = 1;
  if ( !v21 )
    goto LABEL_62;
  return result;
}


// Address: 0x15ba060 | Name: _ZN3RBX20ContextActionService12callFunctionEN5boost8functionIFNS1_10shared_ptrIKNS_10Reflection5TupleEEENS3_IS5_EEEEENSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEENS_11InputObject14UserInputStateENS3_INS_8InstanceEEE
__m128i *__fastcall RBX::ContextActionService::callFunction(
        __m128i *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  __m128i *v10; // rbp
  _QWORD *v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rsi
  boost::function1<boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<RBX::Reflection::Tuple> >::result_type v19; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  std::vector<RBX::Reflection::Variant> *v25; // [rsp+0h] [rbp-D8h]
  volatile signed __int32 *v26; // [rsp+8h] [rbp-D0h]
  std::vector<RBX::Reflection::Variant> *v27; // [rsp+18h] [rbp-C0h] BYREF
  volatile signed __int32 *v28; // [rsp+20h] [rbp-B8h]
  _QWORD a0[22]; // [rsp+28h] [rbp-B0h] BYREF

  v10 = a1;
  a0[15] = __readfsqword(0x28u);
  boost::make_shared<RBX::Reflection::Tuple>();
  *a1 = _mm_load_si128((const __m128i *)&a0[1]);
  if ( *a3 )
  {
    boost::make_shared<RBX::Reflection::Tuple>();
    a0[1] = RBX::Reflection::Type::getSingleton<std::string>();
    a0[2] = 0;
    std::string::basic_string(&a0[3], a4);
    a0[0] = a3;
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    a0[2] = &xmmword_29F1EE8;
    v11 = (_QWORD *)*((_QWORD *)v25 + 1);
    if ( (unsigned __int64)v11 >= *((_QWORD *)v25 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
        v25,
        (RBX::Reflection::Variant *)&a0[1]);
      if ( a0[2] )
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
    }
    else
    {
      *v11 = a0[1];
      v11[1] = 0;
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(a0[2] + 8LL))(&a0[3], v11 + 2);
        v12 = a0[2];
      }
      else
      {
        v12 = 0;
      }
      v11[1] = v12;
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
        a0[2] = 0;
      }
      a0[1] = RBX::Reflection::Type::getSingleton<void>();
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
        a0[2] = 0;
      }
      *((_QWORD *)v25 + 1) += 112LL;
    }
    a0[1] = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>();
    a0[2] = 0;
    LODWORD(a0[3]) = a5;
    if ( !(_BYTE)byte_2A30618 && __cxa_guard_acquire(&byte_2A30618) )
    {
      xmmword_2A30600 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::moveConstruct_func);
      qword_2A30610 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::destruct_func;
      __cxa_guard_release(&byte_2A30618);
    }
    a0[2] = &xmmword_2A30600;
    v13 = (_QWORD *)*((_QWORD *)v25 + 1);
    if ( (unsigned __int64)v13 >= *((_QWORD *)v25 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
        v25,
        (RBX::Reflection::Variant *)&a0[1]);
      if ( a0[2] )
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
    }
    else
    {
      *v13 = a0[1];
      v13[1] = 0;
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(a0[2] + 8LL))(&a0[3], v13 + 2);
        v14 = a0[2];
      }
      else
      {
        v14 = 0;
      }
      v13[1] = v14;
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
        a0[2] = 0;
      }
      a0[1] = RBX::Reflection::Type::getSingleton<void>();
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
        a0[2] = 0;
      }
      *((_QWORD *)v25 + 1) += 112LL;
    }
    a0[1] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
    a0[2] = 0;
    a0[3] = *a6;
    v15 = a6[1];
    a0[4] = v15;
    if ( v15 )
      _InterlockedAdd((volatile signed __int32 *)(v15 + 8), 1u);
    if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
    {
      *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
      qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
      __cxa_guard_release(&byte_29FB3C8);
    }
    a0[2] = &xmmword_29FB3B0;
    v16 = (_QWORD *)*((_QWORD *)v25 + 1);
    if ( (unsigned __int64)v16 >= *((_QWORD *)v25 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
        v25,
        (RBX::Reflection::Variant *)&a0[1]);
      if ( a0[2] )
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
    }
    else
    {
      *v16 = a0[1];
      v16[1] = 0;
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(a0[2] + 8LL))(&a0[3], v16 + 2);
        v17 = a0[2];
      }
      else
      {
        v17 = 0;
      }
      v16[1] = v17;
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
        a0[2] = 0;
      }
      a0[1] = RBX::Reflection::Type::getSingleton<void>();
      if ( a0[2] )
      {
        (*(void (__fastcall **)(_QWORD *))(a0[2] + 16LL))(&a0[3]);
        a0[2] = 0;
      }
      *((_QWORD *)v25 + 1) += 112LL;
    }
    v27 = v25;
    v28 = v26;
    if ( v26 )
      _InterlockedAdd(v26 + 2, 1u);
    v18 = a0[0];
    v10 = a1;
    v19 = boost::function1<boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple>>::operator()(
            (const boost::function1<boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<RBX::Reflection::Tuple> > *)&a0[1],
            (boost::shared_ptr<RBX::Reflection::Tuple>)__PAIR128__(&v27, a0[0]));
    si128 = _mm_load_si128((const __m128i *)&a0[1]);
    *(_OWORD *)&a0[1] = 0;
    v21 = (volatile signed __int32 *)a1->m128i_i64[1];
    *a1 = si128;
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
          v21,
          v18,
          v19.pn.pi_);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v22 = (volatile signed __int32 *)a0[2];
    if ( a0[2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(a0[2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
          v22,
          v18,
          v19.pn.pi_);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    v23 = v28;
    if ( v28 )
    {
      if ( !_InterlockedSub(v28 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
          v23,
          v18,
          v19.pn.pi_);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
          v26,
          v18,
          v19.pn.pi_);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v26 + 24LL))();
      }
    }
  }
  return v10;
}


// Address: 0x15ba750 | Name: _ZN3RBX20ContextActionService10findActionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::BoundFunctionData> > >::node_pointer __fastcall RBX::ContextActionService::findAction(
        __int64 a1,
        char *a2)
{
  unsigned __int64 v2; // rax
  char *v3; // r14
  unsigned __int64 v4; // rax
  __int64 v5; // r10
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rbx

  v2 = (unsigned __int8)*a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)a2 + 2);
    v4 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v3 = a2 + 1;
    v4 = v2 >> 1;
  }
  if ( !v4 )
  {
    v6 = 0;
    goto LABEL_12;
  }
  v5 = v4 & 1;
  if ( v4 == 1 )
  {
    v6 = 0;
LABEL_11:
    v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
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
    goto LABEL_11;
LABEL_12:
  v9 = ~v6 + (v6 << 21);
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 224),
                2147483649u
              * ((21 * ((265 * (v9 ^ (v9 >> 24))) ^ ((265 * (v9 ^ (v9 >> 24))) >> 14)))
               ^ ((21 * ((265 * (v9 ^ (v9 >> 24))) ^ ((265 * (v9 ^ (v9 >> 24))) >> 14))) >> 28)),
                (const std::string *)a2,
                (const std::equal_to<std::string > *)(a1 + *(unsigned __int8 *)(a1 + 224) + 225)).node_;
  if ( !v10.node_ )
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "ContextActionService could not find the function passed in, doing nothing.");
  return v10.node_;
}


// Address: 0x15ba8b0 | Name: _ZN3RBX20ContextActionService10tryProcessEN5boost10shared_ptrINS_11InputObjectEEENSt3__16vectorINS5_4pairINS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_17BoundFunctionDataEEENSB_ISF_EEEEb
RBX::GuiResponse *__fastcall RBX::ContextActionService::tryProcess(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::ContextActionService *this,
        boost::shared_ptr<RBX::InputObject> inputObject,
        RBX::FunctionVector *p_funcVector,
        bool menuIsOpen,
        __m128 a6)
{
  int v6; // r13d
  unsigned __int8 *v7; // rax
  unsigned __int8 *v8; // r14
  __m128 *v9; // r15
  _QWORD *v10; // rcx
  boost::detail::sp_counted_base *v11; // rbp
  boost::shared_ptr<const RBX::Reflection::Tuple> v12; // rdi
  char v13; // r12
  RBX::Instance *v14; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Instance *v17; // rsi
  unsigned __int64 v18; // rbp
  void *v19; // rsi
  size_t v20; // rbp
  __int64 v21; // rsi
  boost::weak_ptr<RBX::InputObject> v22; // rax
  volatile signed __int32 *v23; // rdi
  RBX::Reflection::Variant *v24; // rdi
  __int64 v25; // rax
  bool v26; // r15
  unsigned __int64 v27; // r12
  size_t v28; // r13
  const void *v29; // rdi
  size_t v30; // rdx
  int v31; // eax
  RBX::Reflection::Variant *v32; // rbp
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v34; // rax
  RBX::InputObject::UserInputType v35; // eax
  int v36; // r8d
  volatile signed __int32 *v37; // rbp
  void (__fastcall *v38)(__m128 *, __m128 *, __int64); // rax
  RBX::Reflection::Variant **v39; // rbx
  RBX::Reflection::Variant *v40; // rbp
  RBX::Reflection::Variant *v41; // rax
  RBX::Reflection::Variant *v42; // rax
  volatile signed __int32 *v43; // rbp
  volatile signed __int32 *v44; // rbp
  const RBX::Reflection::Type *v45; // rbx
  RBX::KeyCode v46; // eax
  const RBX::ServiceProvider *v47; // rbp
  const RBX::ServiceProvider *i; // rax
  __int64 v49; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::InputObject *v52; // rdi
  volatile signed __int32 *v53; // r15
  const RBX::ServiceProvider *v54; // rbp
  const RBX::ServiceProvider *j; // rax
  __int64 v56; // rbx
  RBX::Reflection::ClassDescriptor *v57; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v58; // rdi
  RBX::GuiObject *SelectedGuiObject; // rbp
  __int64 v60; // rbx
  float z; // xmm2_4
  unsigned __int64 v62; // rax
  float second; // xmm0_4
  bool v64; // zf
  unsigned __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  _QWORD *v68; // rdi
  __int64 v69; // rbp
  __int64 v70; // rbx
  RBX::DataModel *v71; // rax
  unsigned __int64 v72; // rdx
  boost::detail::sp_counted_base *v73; // rcx
  boost::detail::sp_counted_base *v74; // rbp
  RBX::DataModel *v75; // rax
  unsigned __int64 v76; // rdx
  boost::detail::sp_counted_base *v77; // rcx
  boost::detail::sp_counted_base *v78; // rbp
  RBX::DataModel *v79; // rax
  unsigned __int64 v80; // rdx
  boost::detail::sp_counted_base *v81; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject *const,float> >,RBX::InputObject *,float,boost::hash<RBX::InputObject *>,std::equal_to<RBX::InputObject *> > >::value_type *v82; // rax
  RBX::Reflection::Variant *v83; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::Reflection::Variant *v85; // rdi
  RBX::GuiResponse *result; // rax
  const char *v87; // r14
  _BYTE inputObjecta[18]; // [rsp+6h] [rbp-1A2h] BYREF
  int v89; // [rsp+1Ch] [rbp-18Ch]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject *const,float> >,RBX::InputObject *,float,boost::hash<RBX::InputObject *>,std::equal_to<RBX::InputObject *> > >::key_type k; // [rsp+20h] [rbp-188h] BYREF
  volatile signed __int32 *v91; // [rsp+28h] [rbp-180h]
  __m128 newPosition; // [rsp+30h] [rbp-178h]
  RBX::GuiResponse *v93; // [rsp+48h] [rbp-160h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject *const,float> >,RBX::InputObject *,float,boost::hash<RBX::InputObject *>,std::equal_to<RBX::InputObject *> > > *v94; // [rsp+50h] [rbp-158h]
  boost::detail::sp_counted_base *pi; // [rsp+58h] [rbp-150h]
  __int64 v96; // [rsp+60h] [rbp-148h] BYREF
  __m128 v97; // [rsp+68h] [rbp-140h] BYREF
  __int64 v98; // [rsp+78h] [rbp-130h]
  boost::shared_ptr<RBX::InputObject> event; // [rsp+80h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::InputObject> v100; // [rsp+90h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::InputObject> v101; // [rsp+A0h] [rbp-108h] BYREF
  void *s2; // [rsp+B0h] [rbp-F8h]
  __m128i v103; // [rsp+B8h] [rbp-F0h] BYREF
  _BYTE v104[16]; // [rsp+C8h] [rbp-E0h] BYREF
  void *ptr; // [rsp+D8h] [rbp-D0h]
  _QWORD v106[2]; // [rsp+E0h] [rbp-C8h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> inputBindings; // [rsp+F0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant *v108[2]; // [rsp+100h] [rbp-A8h] BYREF
  _DWORD v109[24]; // [rsp+110h] [rbp-98h] BYREF
  unsigned __int64 v110; // [rsp+170h] [rbp-38h]
  G3D::Vector3 v111; // 0:kr14_12.12

  pi = inputObject.pn.pi_;
  v110 = __readfsqword(0x28u);
  *(_QWORD *)&inputObjecta[10] = inputObject.px;
  if ( *(_QWORD *)inputObject.px
    && (v6 = (int)p_funcVector, RBX::InputObject::isPublicEvent(*(RBX::InputObject **)inputObject.px)) )
  {
    *(_QWORD *)&inputObjecta[2] = this;
    v93 = retstr;
    v7 = (unsigned __int8 *)pi->_vptr$sp_counted_base;
    v8 = *(unsigned __int8 **)&pi->use_count_;
    if ( v8 != (unsigned __int8 *)pi->_vptr$sp_counted_base )
    {
      s2 = (void *)(*(_QWORD *)&inputObjecta[2] + 417LL);
      v94 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject *const,float> >,RBX::InputObject *,float,boost::hash<RBX::InputObject *>,std::equal_to<RBX::InputObject *> > > *)(*(_QWORD *)&inputObjecta[2] + 440LL);
      inputObjecta[1] = v6 | (*(_QWORD *)&inputObjecta[2] == 0);
      v89 = v6;
      while ( 1 )
      {
        v9 = (__m128 *)v8;
        v8 -= 184;
        v10 = (_QWORD *)v9[-4].m128_u64[0];
        if ( !v10 || v10[1] == *v10 )
          goto LABEL_154;
        inputObjecta[0] = 0;
        inputBindings.px = v10;
        v11 = (boost::detail::sp_counted_base *)v9[-4].m128_u64[1];
        inputBindings.pn.pi_ = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        v12.px = &inputBindings;
        v12.pn.pi_ = *(boost::detail::sp_counted_base **)&inputObjecta[10];
        v13 = RBX::tupleContainsInputObject(v12, (const boost::shared_ptr<RBX::InputObject> *)inputObjecta, (bool *)v10);
        if ( v11 )
        {
          if ( !_InterlockedSub(&v11->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
            if ( !_InterlockedSub(&v11->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          }
        }
        if ( !v13 )
          goto LABEL_153;
        if ( v9[-3].m128_u64[0] )
        {
          v14 = **(RBX::Instance ***)&inputObjecta[10];
          if ( **(_QWORD **)&inputObjecta[10] )
          {
            descriptor = v14->descriptor;
            v16 = RBX::Instance::classDescriptor();
            v17 = 0;
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16 + 364) )
              v17 = v14;
          }
          else
          {
            v17 = 0;
          }
          RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&k, v17);
          if ( k )
          {
            v21 = **(_QWORD **)&inputObjecta[10];
            v22 = RBX::weak_from<RBX::InputObject>((RBX::InputObject *)**(_QWORD **)&inputObjecta[10]);
            a6 = *(__m128 *)v108;
            *(_OWORD *)v108 = 0;
            v23 = (volatile signed __int32 *)v9[-1].m128_u64[1];
            v9[-1] = a6;
            if ( v23 && !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 24LL))(
                v23,
                v21,
                v22.pn.pi_);
            v24 = v108[1];
            if ( v108[1] && !_InterlockedSub((volatile signed __int32 *)&v108[1]->value.holder + 1, 1u) )
              ((void (__fastcall *)(RBX::Reflection::Variant *, __int64, boost::detail::sp_counted_base *))v24->_type->attributes.preferred)(
                v24,
                v21,
                v22.pn.pi_);
            v96 = 0;
            v25 = v9[-3].m128_i64[0];
            if ( v25 )
            {
              v96 = v9[-3].m128_i64[0];
              if ( (v25 & 1) != 0 )
              {
                v98 = v9[-2].m128_i64[1];
                a6 = *(__m128 *)((char *)v9 - 40);
                v97 = a6;
              }
              else
              {
                (*(void (__fastcall **)(unsigned __int8 *, __m128 *, _QWORD))(v25 & 0xFFFFFFFFFFFFFFFELL))(
                  &v9[-3].m128_u8[8],
                  &v97,
                  0);
              }
            }
            std::string::basic_string(v104, v8);
            v36 = 3;
            if ( !(_BYTE)v6 )
              v36 = *(_DWORD *)(**(_QWORD **)&inputObjecta[10] + 136LL);
            v37 = v91;
            v106[0] = k;
            v106[1] = v91;
            if ( v91 )
              _InterlockedAdd(v91 + 2, 1u);
            RBX::ContextActionService::callFunction(&v103, (__int64)v8, &v96, (__int64)v104, v36, v106);
            if ( v37 )
            {
              if ( !_InterlockedSub(v37 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
                if ( !_InterlockedSub(v37 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
              }
            }
            if ( (v104[0] & 1) != 0 )
              operator delete(ptr);
            if ( v96 )
            {
              if ( (v96 & 1) == 0 )
              {
                v38 = *(void (__fastcall **)(__m128 *, __m128 *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
                if ( v38 )
                  v38(&v97, &v97, 2);
              }
              v96 = 0;
            }
            v39 = *(RBX::Reflection::Variant ***)v103.m128i_i64[0];
            v26 = 1;
            if ( *(_QWORD *)(v103.m128i_i64[0] + 8) != *(_QWORD *)v103.m128i_i64[0] )
            {
              v40 = *v39;
              v108[0] = *v39;
              v108[1] = 0;
              v41 = v39[1];
              if ( v41 )
              {
                ((void (__fastcall *)(RBX::Reflection::Variant **, _DWORD *))v41->_type)(v39 + 2, v109);
                v42 = v39[1];
                v40 = v108[0];
              }
              else
              {
                v42 = 0;
              }
              v108[1] = v42;
              v26 = 1;
              if ( v40 == (RBX::Reflection::Variant *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton()
                && v108[1] )
              {
                if ( v109[0] )
                {
                  v26 = v109[0] != 1;
                  goto LABEL_77;
                }
                inputObjecta[0] = 1;
LABEL_78:
                (*(void (__fastcall **)(_DWORD *))v108[1]->value.data)(v109);
              }
              else
              {
LABEL_77:
                if ( v108[1] )
                  goto LABEL_78;
              }
            }
            v43 = (volatile signed __int32 *)v103.m128i_i64[1];
            if ( v103.m128i_i64[1] )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(v103.m128i_i64[1] + 8), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
                if ( !_InterlockedSub(v43 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
              }
            }
          }
          else
          {
            v26 = 1;
          }
          v44 = v91;
          if ( v91 )
          {
            if ( !_InterlockedSub(v91 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
              if ( !_InterlockedSub(v44 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
            }
          }
          if ( inputObjecta[0] && v26 )
          {
            result = v93;
            *(_QWORD *)&v93->response = 1;
            goto LABEL_156;
          }
          goto LABEL_153;
        }
        v18 = *(unsigned __int8 *)(*(_QWORD *)&inputObjecta[2] + 416LL);
        if ( (v18 & 1) != 0 )
        {
          v19 = *(void **)(*(_QWORD *)&inputObjecta[2] + 432LL);
          v20 = *(_QWORD *)(*(_QWORD *)&inputObjecta[2] + 424LL);
        }
        else
        {
          v20 = v18 >> 1;
          v19 = s2;
        }
        v27 = *v8;
        if ( (v27 & 1) != 0 )
        {
          v28 = v9[-11].m128_u64[0];
          v29 = (const void *)v9[-11].m128_u64[1];
        }
        else
        {
          v28 = v27 >> 1;
          v29 = v8 + 1;
        }
        v30 = v28;
        if ( v28 > v20 )
          v30 = v20;
        if ( v30 )
        {
          v31 = memcmp(v29, v19, v30);
          if ( v28 != v20 || v31 )
          {
LABEL_158:
            if ( (v27 & 1) != 0 )
              v87 = (const char *)v9[-11].m128_u64[1];
            else
              v87 = (const char *)(v8 + 1);
            RBX::StandardOut::printf(
              MESSAGE_ERROR,
              "ContextActionService::CallFunction does have a function for %s",
              v87);
            goto LABEL_155;
          }
        }
        else if ( v28 != v20 )
        {
          goto LABEL_158;
        }
        std::vector<RBX::Reflection::Variant>::vector(
          (std::vector<RBX::Reflection::Variant> *)v108,
          (const std::vector<RBX::Reflection::Variant> *)v9[-4].m128_u64[0]);
        v32 = v108[0];
        if ( v108[0] == v108[1] )
        {
          LOBYTE(v6) = v89;
LABEL_51:
          if ( v32 )
            goto LABEL_146;
          goto LABEL_153;
        }
        type = v108[0]->_type;
        v34 = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>();
        LOBYTE(v6) = v89;
        if ( v34 == type )
        {
          v35 = RBX::Reflection::Variant::get<RBX::InputObject::UserInputType>(v108[0]);
          if ( v35 == *(_DWORD *)(**(_QWORD **)&inputObjecta[10] + 128LL) )
          {
            v32 = v108[0];
            if ( (RBX::Reflection::Variant *)((char *)v108[1] - (char *)v108[0]) == (RBX::Reflection::Variant *)&inputbuff.encodingTable[4].bitLength )
            {
              if ( inputObjecta[1] )
                goto LABEL_51;
            }
            else
            {
              v45 = v108[1][-1]._type;
              if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v45 )
                goto LABEL_145;
              v46 = RBX::Reflection::Variant::get<RBX::KeyCode>(v108[1] - 1);
              if ( v46 != *(_DWORD *)(**(_QWORD **)&inputObjecta[10] + 224LL)
                || (_BYTE)v6
                || !*(_QWORD *)&inputObjecta[2] )
              {
                goto LABEL_145;
              }
            }
            v47 = *(const RBX::ServiceProvider **)&inputObjecta[2];
            for ( i = *(const RBX::ServiceProvider **)(*(_QWORD *)&inputObjecta[2] + 88LL);
                  i;
                  i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
            {
              v47 = i;
            }
            v49 = *((_QWORD *)v47 + 3);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v49 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v47)->px;
              if ( px )
                break;
            }
          }
        }
LABEL_145:
        v32 = v108[0];
        if ( v108[0] )
        {
LABEL_146:
          v83 = v108[1];
          if ( v108[1] == v32 )
          {
            v85 = v32;
          }
          else
          {
            do
            {
              holder = v83[-1].value.holder;
              if ( holder )
                holder->destruct(v83[-1].value.data);
              --v83;
            }
            while ( v32 != v83 );
            v85 = v108[0];
          }
          v108[1] = v32;
          operator delete(v85);
        }
LABEL_153:
        v7 = (unsigned __int8 *)pi->_vptr$sp_counted_base;
LABEL_154:
        if ( v8 == v7 )
          goto LABEL_155;
      }
      v52 = px[1].descriptor;
      v53 = (volatile signed __int32 *)px[1].xmlId.px;
      if ( v53 )
        _InterlockedAdd(v53 + 2, 1u);
      if ( !v52 )
      {
LABEL_141:
        if ( v53 )
        {
          if ( !_InterlockedSub(v53 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
            if ( !_InterlockedSub(v53 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          }
        }
        goto LABEL_145;
      }
      *(G3D::Vector2 *)a6.m128_f32 = RBX::InputObject::get2DPosition(v52);
      v54 = *(const RBX::ServiceProvider **)&inputObjecta[2];
      newPosition = a6;
      if ( *(_QWORD *)&inputObjecta[2] )
      {
        for ( j = *(const RBX::ServiceProvider **)(*(_QWORD *)&inputObjecta[2] + 88LL);
              j;
              j = (const RBX::ServiceProvider *)*((_QWORD *)j + 11) )
        {
          v54 = j;
        }
        v56 = *((_QWORD *)v54 + 3);
        v57 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v56 + 726) - (unsigned int)*((unsigned __int16 *)v57 + 363) <= *((unsigned __int16 *)v57
                                                                                                  + 364) )
        {
          v58 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v54)->px;
          if ( v58 )
          {
            SelectedGuiObject = RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)v58);
            if ( SelectedGuiObject )
            {
              *(double *)a6.m128_u64 = (*((double (__fastcall **)(RBX::GuiObject *))SelectedGuiObject->_vptr$EventSource
                                        + 44))(SelectedGuiObject);
              newPosition = a6;
              *(RBX::Vector2 *)a6.m128_f32 = RBX::GuiBase2d::getAbsoluteSize(SelectedGuiObject);
              newPosition = _mm_add_ps(newPosition, _mm_mul_ps(a6, *(__m128 *)&stru_3EB1B0.x));
            }
          }
        }
      }
      v60 = *(_QWORD *)&inputObjecta[2];
      RBX::InputObject::setInputState(
        *(RBX::InputObject **)(*(_QWORD *)&inputObjecta[2] + 488LL),
        (RBX::InputObject::UserInputState)(2 * (*(_DWORD *)(**(_QWORD **)&inputObjecta[10] + 136LL) != 0)),
        1);
      a6.m128_u64[1] = newPosition.m128_u64[1];
      *(_QWORD *)&v111.x = newPosition.m128_u64[0];
      v111.z = 0.0;
      RBX::InputObject::setPosition(*(RBX::InputObject **)(v60 + 488), v111);
      if ( (*(_DWORD *)(**(_QWORD **)&inputObjecta[10] + 224LL) & 0xFFFFFFFE) != 0x3EE )
      {
        v70 = *(_QWORD *)&inputObjecta[2];
        v71 = RBX::DataModel::get(*(RBX::Instance **)&inputObjecta[2]);
        event.px = *(boost::shared_ptr<RBX::InputObject>::element_type **)(v70 + 488);
        v73 = *(boost::detail::sp_counted_base **)(v70 + 496);
        event.pn.pi_ = v73;
        if ( v73 )
          _InterlockedAdd(&v73->use_count_, 1u);
        RBX::DataModel::processInputObject(v71, (boost::shared_ptr<RBX::InputObject>)__PAIR128__(v72, &event));
        v74 = event.pn.pi_;
        if ( event.pn.pi_ )
        {
          if ( !_InterlockedSub(&event.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 2))(v74);
            if ( !_InterlockedSub(&v74->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 3))(v74);
          }
        }
        goto LABEL_141;
      }
      z = RBX::InputObject::getPosition((const RBX::InputObject *)**(_QWORD **)&inputObjecta[10]).z;
      v62 = **(_QWORD **)&inputObjecta[10];
      k = **(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject *const,float> >,RBX::InputObject *,float,boost::hash<RBX::InputObject *>,std::equal_to<RBX::InputObject *> > >::key_type **)&inputObjecta[10];
      second = 0.0;
      v64 = *(_QWORD *)(*(_QWORD *)&inputObjecta[2] + 456LL) == 0;
      newPosition.m128_f32[0] = z;
      if ( !v64 )
      {
        v65 = (21
             * ((265
               * ((~(v62 + (v62 >> 3)) + ((v62 + (v62 >> 3)) << 21))
                ^ ((~(v62 + (v62 >> 3)) + ((v62 + (v62 >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(v62 + (v62 >> 3)) + ((v62 + (v62 >> 3)) << 21))
                 ^ ((~(v62 + (v62 >> 3)) + ((v62 + (v62 >> 3)) << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~(v62 + (v62 >> 3)) + ((v62 + (v62 >> 3)) << 21))
                 ^ ((~(v62 + (v62 >> 3)) + ((v62 + (v62 >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~(v62 + (v62 >> 3)) + ((v62 + (v62 >> 3)) << 21))
                  ^ ((~(v62 + (v62 >> 3)) + ((v62 + (v62 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v66 = 2147483649u * v65;
        v67 = *(_QWORD *)(*(_QWORD *)&inputObjecta[2] + 448LL) - 1LL;
        v68 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)&inputObjecta[2] + 480LL) + 8 * (v67 & v66));
        if ( v68 )
        {
          while ( 1 )
          {
            v68 = (_QWORD *)*v68;
            if ( !v68 )
              break;
            v69 = v68[1];
            if ( v69 == v66 )
            {
              if ( v68[2] == v62 )
              {
                second = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject * const,float>>,RBX::InputObject *,float,boost::hash<RBX::InputObject *>,std::equal_to<RBX::InputObject *>>>::operator[](
                           v94,
                           &k)->second;
                z = newPosition.m128_f32[0];
                break;
              }
            }
            else if ( (v67 & v69) != (v67 & v66) )
            {
              break;
            }
          }
        }
      }
      if ( z < 0.5 || second >= 0.5 )
      {
        if ( z > 0.2 || second <= 0.2 )
          goto LABEL_140;
        RBX::InputObject::setInputState(
          *(RBX::InputObject **)(*(_QWORD *)&inputObjecta[2] + 488LL),
          RBX::InputObject::UserInputState::INPUT_STATE_END,
          1);
        v79 = RBX::DataModel::get(*(RBX::Instance **)&inputObjecta[2]);
        v80 = *(_QWORD *)&inputObjecta[2];
        v100.px = *(boost::shared_ptr<RBX::InputObject>::element_type **)(*(_QWORD *)&inputObjecta[2] + 488LL);
        v81 = *(boost::detail::sp_counted_base **)(*(_QWORD *)&inputObjecta[2] + 496LL);
        v100.pn.pi_ = v81;
        if ( v81 )
          _InterlockedAdd(&v81->use_count_, 1u);
        RBX::DataModel::processInputObject(v79, (boost::shared_ptr<RBX::InputObject>)__PAIR128__(v80, &v100));
        v78 = v100.pn.pi_;
        if ( !v100.pn.pi_ )
          goto LABEL_140;
        if ( _InterlockedSub(&v100.pn.pi_->use_count_, 1u) )
          goto LABEL_140;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v78->_vptr$sp_counted_base + 2))(v78);
        if ( _InterlockedSub(&v78->weak_count_, 1u) )
          goto LABEL_140;
      }
      else
      {
        RBX::InputObject::setInputState(
          *(RBX::InputObject **)(*(_QWORD *)&inputObjecta[2] + 488LL),
          RBX::InputObject::UserInputState::INPUT_STATE_BEGIN,
          1);
        v75 = RBX::DataModel::get(*(RBX::Instance **)&inputObjecta[2]);
        v76 = *(_QWORD *)&inputObjecta[2];
        v101.px = *(boost::shared_ptr<RBX::InputObject>::element_type **)(*(_QWORD *)&inputObjecta[2] + 488LL);
        v77 = *(boost::detail::sp_counted_base **)(*(_QWORD *)&inputObjecta[2] + 496LL);
        v101.pn.pi_ = v77;
        if ( v77 )
          _InterlockedAdd(&v77->use_count_, 1u);
        RBX::DataModel::processInputObject(v75, (boost::shared_ptr<RBX::InputObject>)__PAIR128__(v76, &v101));
        v78 = v101.pn.pi_;
        if ( !v101.pn.pi_ )
          goto LABEL_140;
        if ( _InterlockedSub(&v101.pn.pi_->use_count_, 1u) )
          goto LABEL_140;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v78->_vptr$sp_counted_base + 2))(v78);
        if ( _InterlockedSub(&v78->weak_count_, 1u) )
          goto LABEL_140;
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v78->_vptr$sp_counted_base + 3))(v78);
LABEL_140:
      v82 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject * const,float>>,RBX::InputObject *,float,boost::hash<RBX::InputObject *>,std::equal_to<RBX::InputObject *>>>::operator[](
              v94,
              &k);
      a6 = (__m128)newPosition.m128_u32[0];
      LODWORD(v82->second) = newPosition.m128_i32[0];
      goto LABEL_141;
    }
LABEL_155:
    result = v93;
    *(_QWORD *)&v93->response = 0;
LABEL_156:
    result->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    result->target = 0;
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    return retstr;
  }
  return result;
}


// Address: 0x15bb7a0 | Name: _ZN3RBX20ContextActionService19processCoreBindingsERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::ContextActionService::processCoreBindings(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::ContextActionService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v3; // xmm0
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::InputObject> v6; // rdx
  bool v7; // r9
  void **v8; // r12
  void **v9; // rbx
  void **v10; // r13
  void *v11; // rdi
  void *ptr; // [rsp+8h] [rbp-50h] BYREF
  void **v14; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::InputObject> v15; // [rsp+20h] [rbp-38h] BYREF

  v15.px = inputObject->px;
  pi = inputObject->pn.pi_;
  v15.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  std::vector<std::pair<std::string,RBX::BoundFunctionData>>::vector(
    (std::vector<std::pair<std::string,RBX::BoundFunctionData>> *)&ptr,
    (RBX::ContextActionService *)((char *)this + 344));
  v6.px = &v15;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)&ptr;
  RBX::ContextActionService::tryProcess(retstr, this, v6, 0, v7, v3);
  v8 = (void **)ptr;
  if ( ptr )
  {
    v9 = v14;
    if ( v14 == ptr )
    {
      v11 = ptr;
    }
    else
    {
      do
      {
        v10 = v9 - 23;
        RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v9 - 20));
        if ( (*(_BYTE *)(v9 - 23) & 1) != 0 )
          operator delete(*(v9 - 21));
        v9 -= 23;
      }
      while ( v8 != v10 );
      v11 = ptr;
    }
    v14 = v8;
    operator delete(v11);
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
  return retstr;
}


// Address: 0x15bb940 | Name: _ZN3RBX20ContextActionService18processDevBindingsERKN5boost10shared_ptrINS_11InputObjectEEEb
RBX::GuiResponse *__fastcall RBX::ContextActionService::processDevBindings(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::ContextActionService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        bool menuIsOpen)
{
  __m128 v4; // xmm0
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::InputObject> v8; // rdx
  bool v9; // r9
  void **v10; // r12
  void **v11; // rbp
  void **v12; // rbx
  void *v13; // rdi
  void *ptr; // [rsp+8h] [rbp-50h] BYREF
  void **v16; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::InputObject> v17; // [rsp+20h] [rbp-38h] BYREF

  v17.px = inputObject->px;
  pi = inputObject->pn.pi_;
  v17.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  std::vector<std::pair<std::string,RBX::BoundFunctionData>>::vector(
    (std::vector<std::pair<std::string,RBX::BoundFunctionData>> *)&ptr,
    (RBX::ContextActionService *)((char *)this + 272));
  v8.px = &v17;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)&ptr;
  RBX::ContextActionService::tryProcess(retstr, this, v8, (RBX::FunctionVector *)menuIsOpen, v9, v4);
  v10 = (void **)ptr;
  if ( ptr )
  {
    v11 = v16;
    if ( v16 == ptr )
    {
      v13 = ptr;
    }
    else
    {
      do
      {
        v12 = v11 - 23;
        RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v11 - 20));
        if ( (*(_BYTE *)(v11 - 23) & 1) != 0 )
          operator delete(*(v11 - 21));
        v11 -= 23;
      }
      while ( v10 != v12 );
      v13 = ptr;
    }
    v16 = v10;
    operator delete(v13);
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
  return retstr;
}


// Address: 0x15bbae0 | Name: _ZN3RBX20unbindActionInternalENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERN5boost9unordered13unordered_mapIS6_NS_17BoundFunctionDataENS7_4hashIS6_EENS0_8equal_toIS6_EENS4_INS0_4pairIKS6_SA_EEEEEERNS0_6vectorINSF_IS6_SA_EENS4_ISM_EEEERN3rbx6signalIFvS6_NS7_10shared_ptrIKNS9_IS6_NS_10Reflection7VariantESC_SE_NS4_INSF_ISG_SU_EEEEEEEEbEEEb
void __fastcall RBX::unbindActionInternal(
        char *k,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *this,
        _QWORD *funcVector,
        __int64 a4,
        unsigned __int8 a5)
{
  _QWORD *v6; // rbp
  unsigned __int64 v8; // rcx
  char *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbp
  char *v15; // rax
  int ActionStackOrder; // eax
  _QWORD *v17; // rax
  unsigned __int8 *v18; // rbp
  unsigned __int8 *v19; // r12
  char *v20; // r8
  unsigned __int64 v21; // rbx
  size_t v22; // r14
  unsigned __int8 v23; // r13
  unsigned __int64 v24; // rax
  _BYTE *v25; // rsi
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  unsigned __int8 *v29; // r12
  unsigned __int8 v30; // r13
  bool v31; // zf
  unsigned __int8 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // [rsp+0h] [rbp-138h]
  _QWORD *v36; // [rsp+10h] [rbp-128h]
  char *v37; // [rsp+18h] [rbp-120h]
  __int64 v38; // [rsp+20h] [rbp-118h] BYREF
  volatile signed __int32 *v39; // [rsp+28h] [rbp-110h]
  __int64 v40; // [rsp+30h] [rbp-108h]
  __int64 v41; // [rsp+38h] [rbp-100h]
  _BYTE v42[16]; // [rsp+40h] [rbp-F8h] BYREF
  void *ptr; // [rsp+50h] [rbp-E8h]
  __int64 v44; // [rsp+58h] [rbp-E0h]
  volatile signed __int32 *v45; // [rsp+60h] [rbp-D8h]
  _BYTE v46[208]; // [rsp+68h] [rbp-D0h] BYREF

  v6 = funcVector;
  v8 = (unsigned __int8)*k;
  if ( (v8 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)k + 2);
    v10 = *((_QWORD *)k + 1);
  }
  else
  {
    v10 = v8 >> 1;
    v9 = k + 1;
  }
  v37 = k + 1;
  if ( v10 )
  {
    v11 = v10 & 1;
    if ( v10 == 1 )
    {
      v12 = 0;
      if ( !v11 )
        goto LABEL_13;
    }
    else
    {
      v13 = v11 - v10;
      v12 = 0;
      do
      {
        v14 = v12 ^ (*v9 + (v12 >> 2) + (v12 << 6) + 2654435769u);
        v12 = v14 ^ (v9[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
        v9 += 2;
        v13 += 2LL;
      }
      while ( v13 );
      v6 = funcVector;
      if ( !v11 )
        goto LABEL_13;
    }
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v9;
  }
  else
  {
    v12 = 0;
  }
LABEL_13:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          this,
          2147483649u
        * ((21
          * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
           ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
            ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)k,
          (const std::equal_to<std::string > *)&this->funcs_[(unsigned __int8)this->current_]).node_ )
    return;
  v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  this,
                  k);
  RBX::BoundFunctionData::BoundFunctionData((RBX::BoundFunctionData *)v46, (const RBX::BoundFunctionData *)(v15 + 24));
  ActionStackOrder = RBX::getActionStackOrder(v6, (const std::string *)k);
  RBX::constructTableFromBoundFunctionData((const RBX::BoundFunctionData *)v46, ActionStackOrder);
  v41 = a4;
  v40 = v44;
  v34 = v45;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
    this,
    k);
  v17 = v6;
  v18 = (unsigned __int8 *)*v6;
  v36 = v17;
  v19 = (unsigned __int8 *)v17[1];
  v20 = v37;
  if ( v18 == v19 )
    goto LABEL_46;
  v21 = (unsigned __int8)*k;
  if ( (v21 & 1) != 0 )
    v22 = *((_QWORD *)k + 1);
  else
    v22 = v21 >> 1;
  while ( 1 )
  {
    v23 = *v18;
    v24 = *v18;
    if ( (v24 & 1) != 0 )
    {
      if ( *((_QWORD *)v18 + 1) != v22 )
        goto LABEL_32;
    }
    else if ( v24 >> 1 != v22 )
    {
      goto LABEL_32;
    }
    v25 = v20;
    if ( (v21 & 1) != 0 )
      v25 = (_BYTE *)*((_QWORD *)k + 2);
    if ( (v23 & 1) != 0 )
      break;
    if ( !v22 )
      goto LABEL_34;
    v26 = v24 >> 1;
    v27 = 0;
    while ( v18[v27 + 1] == v25[v27] )
    {
      if ( v26 == ++v27 )
        goto LABEL_34;
    }
LABEL_32:
    v18 += 184;
    if ( v18 == v19 )
      goto LABEL_46;
  }
  if ( v22 )
  {
    v28 = memcmp(*((const void **)v18 + 2), v25, v22);
    v20 = v37;
    if ( v28 )
      goto LABEL_32;
  }
LABEL_34:
  if ( v18 + 184 == v19 )
    goto LABEL_61;
  v29 = v19 - 368;
  if ( (v23 & 1) == 0 )
    goto LABEL_38;
LABEL_39:
  **((_BYTE **)v18 + 2) = 0;
  *((_QWORD *)v18 + 1) = 0;
  while ( 1 )
  {
    std::string::reserve(v18, 0);
    *((_QWORD *)v18 + 2) = *((_QWORD *)v18 + 25);
    *(_OWORD *)v18 = *(_OWORD *)(v18 + 184);
    *(_OWORD *)(v18 + 184) = 0;
    *((_QWORD *)v18 + 25) = 0;
    RBX::BoundFunctionData::operator=((RBX::BoundFunctionData *)(v18 + 24), (RBX::BoundFunctionData *)(v18 + 208));
    if ( v29 == v18 )
      break;
    v30 = v18[184];
    v18 += 184;
    if ( (v30 & 1) != 0 )
      goto LABEL_39;
LABEL_38:
    *(_WORD *)v18 = 0;
  }
  v19 = (unsigned __int8 *)v36[1];
  v31 = v19 - 184 == v18;
  v18 += 184;
  if ( !v31 )
  {
LABEL_61:
    do
    {
      v32 = v19 - 184;
      RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v19 - 160));
      if ( (*(v19 - 184) & 1) != 0 )
        operator delete(*((void **)v19 - 21));
      v19 -= 184;
    }
    while ( v18 != v32 );
  }
  v36[1] = v18;
LABEL_46:
  std::string::basic_string(v42, k);
  v38 = v40;
  v39 = v34;
  if ( v34 )
    _InterlockedAdd(v34 + 2, 1u);
  rbx::signal<void ()(std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool)>::operator()(
    v41,
    v42,
    &v38,
    a5);
  v33 = v39;
  if ( v39 )
  {
    if ( !_InterlockedSub(v39 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(ptr);
  if ( v34 && !_InterlockedSub(v34 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
    if ( !_InterlockedSub(v34 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
  }
  RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)v46);
}


// Address: 0x15bc000 | Name: _ZN3RBXL35constructTableFromBoundFunctionDataERKNS_17BoundFunctionDataEi
boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **__fastcall RBX::constructTableFromBoundFunctionData(
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **a1,
        const RBX::BoundFunctionData *functionData,
        int stackOrder)
{
  unsigned __int64 v5; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // rdi
  char *v7; // rbx
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v14; // rdi
  char *v15; // rbx
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v22; // rdi
  char *v23; // rbx
  int v24; // edx
  void *v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  __int64 v28; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v29; // rdi
  _QWORD *v30; // rbx
  __int64 v31; // rax
  const std::vector<RBX::Reflection::Variant> *v32; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v33; // rdi
  _QWORD *v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rax
  volatile signed __int32 *v37; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v38; // rdi
  _QWORD *v39; // rbx
  __int64 v40; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v41; // rdi
  _QWORD *v42; // rbx
  int v43; // r14d
  __int64 v44; // rax
  char v47; // [rsp+10h] [rbp-D8h] BYREF
  char v48[11]; // [rsp+11h] [rbp-D7h] BYREF
  int v49; // [rsp+1Ch] [rbp-CCh]
  void *v50; // [rsp+20h] [rbp-C8h]
  __int64 v51; // [rsp+30h] [rbp-B8h]
  volatile signed __int32 *v52; // [rsp+38h] [rbp-B0h]
  _BYTE k[24]; // [rsp+40h] [rbp-A8h] BYREF
  volatile signed __int32 *v54; // [rsp+58h] [rbp-90h]
  unsigned __int64 v55; // [rsp+B0h] [rbp-38h]

  v55 = __readfsqword(0x28u);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  v5 = *(unsigned __int8 *)functionData;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)functionData + 1) )
      goto LABEL_13;
  }
  else if ( !(v5 >> 1) )
  {
    goto LABEL_13;
  }
  v6 = *a1;
  memset(k, 0, sizeof(k));
  strcpy(k, "\ntitle");
  v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 v6,
                 k);
  *((_QWORD *)v7 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v12 = *((_QWORD *)v7 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v12 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v7 + 40), (int)functionData, v8, v9, v10, v11);
    if ( (k[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(char *))(v12 + 16))(v7 + 40);
    *((_QWORD *)v7 + 4) = 0;
  }
  std::string::basic_string(v7 + 40, functionData);
  *((_QWORD *)v7 + 4) = &xmmword_29F1EE8;
  if ( (k[0] & 1) != 0 )
LABEL_12:
    operator delete(*(void **)&k[16]);
LABEL_13:
  v13 = *((unsigned __int8 *)functionData + 48);
  if ( (v13 & 1) != 0 )
  {
    if ( !*((_QWORD *)functionData + 7) )
      goto LABEL_25;
  }
  else if ( !(v13 >> 1) )
  {
    goto LABEL_25;
  }
  v14 = *a1;
  memset(k, 0, sizeof(k));
  strcpy(k, "\nimage");
  v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v14,
                  k);
  *((_QWORD *)v15 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v20 = *((_QWORD *)v15 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v20 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v15 + 40), (_DWORD)functionData + 48, v16, v17, v18, v19);
    if ( (k[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(char *))(v20 + 16))(v15 + 40);
    *((_QWORD *)v15 + 4) = 0;
  }
  std::string::basic_string(v15 + 40, (char *)functionData + 48);
  *((_QWORD *)v15 + 4) = &xmmword_29F1EE8;
  if ( (k[0] & 1) != 0 )
LABEL_24:
    operator delete(*(void **)&k[16]);
LABEL_25:
  v21 = *((unsigned __int8 *)functionData + 24);
  if ( (v21 & 1) != 0 )
  {
    if ( !*((_QWORD *)functionData + 4) )
      goto LABEL_37;
  }
  else if ( !(v21 >> 1) )
  {
    goto LABEL_37;
  }
  v22 = *a1;
  *(_DWORD *)&k[12] = 0;
  *(_QWORD *)&k[16] = 0;
  k[0] = 22;
  *(_QWORD *)&k[1] = 0x7470697263736564LL;
  *(_DWORD *)&k[9] = (_DWORD)&unk_6E6F69;
  v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v22,
                  k);
  *((_QWORD *)v23 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v28 = *((_QWORD *)v23 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v28 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v23 + 40), (_DWORD)functionData + 24, v24, v25, v26, v27);
    if ( (k[0] & 1) == 0 )
      goto LABEL_37;
    goto LABEL_36;
  }
  if ( v28 )
  {
    (*(void (__fastcall **)(char *))(v28 + 16))(v23 + 40);
    *((_QWORD *)v23 + 4) = 0;
  }
  std::string::basic_string(v23 + 40, (char *)functionData + 24);
  *((_QWORD *)v23 + 4) = &xmmword_29F1EE8;
  if ( (k[0] & 1) != 0 )
LABEL_36:
    operator delete(*(void **)&k[16]);
LABEL_37:
  if ( !*((_BYTE *)functionData + 92) )
    goto LABEL_44;
  v29 = *a1;
  *(_QWORD *)&k[16] = 28160;
  k[0] = 34;
  *(__m128i *)&k[1] = _mm_loadu_si128((const __m128i *)xmmword_44BAC7);
  v30 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          v29,
          k);
  v30[3] = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v31 = v30[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v31 == &xmmword_29F1F08 )
  {
    *((_BYTE *)v30 + 40) = *((_BYTE *)functionData + 92);
    if ( (k[0] & 1) != 0 )
LABEL_43:
      operator delete(*(void **)&k[16]);
  }
  else
  {
    if ( v31 )
    {
      (*(void (__fastcall **)(_QWORD *))(v31 + 16))(v30 + 5);
      v30[4] = 0;
    }
    *((_BYTE *)v30 + 40) = *((_BYTE *)functionData + 92);
    v30[4] = &xmmword_29F1F08;
    if ( (k[0] & 1) != 0 )
      goto LABEL_43;
  }
LABEL_44:
  v32 = (const std::vector<RBX::Reflection::Variant> *)*((_QWORD *)functionData + 12);
  if ( v32 )
  {
    boost::make_shared<std::vector<RBX::Reflection::Variant>,std::vector<RBX::Reflection::Variant> const&>(v32);
    if ( v52 )
      _InterlockedAdd(v52 + 2, 1u);
    *(_OWORD *)k = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    *(_QWORD *)&k[16] = v51;
    v54 = v52;
    if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
    {
      *(__m128i *)&xmmword_29F1F28 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
      qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
      __cxa_guard_release(&byte_29F1F40);
    }
    *(_QWORD *)&k[8] = &xmmword_29F1F28;
    v33 = *a1;
    v49 = 0;
    v50 = 0;
    v47 = 20;
    strcpy(v48, "inputTypes");
    v34 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            v33,
            &v47);
    v34[3] = *(_QWORD *)k;
    if ( k != (_BYTE *)(v34 + 3) )
    {
      v35 = v34[4];
      if ( v35 )
      {
        (*(void (__fastcall **)(_QWORD *))(v35 + 16))(v34 + 5);
        v34[4] = 0;
      }
      if ( *(_QWORD *)&k[8] )
      {
        (*(void (__fastcall **)(_BYTE *, _QWORD *))(*(_QWORD *)&k[8] + 8LL))(&k[16], v34 + 5);
        v36 = *(_QWORD *)&k[8];
        v34[4] = *(_QWORD *)&k[8];
        if ( v36 )
        {
          (*(void (__fastcall **)(_BYTE *))(v36 + 16))(&k[16]);
          *(_QWORD *)&k[8] = 0;
        }
      }
    }
    *(_QWORD *)k = RBX::Reflection::Type::getSingleton<void>();
    if ( *(_QWORD *)&k[8] )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&k[8] + 16LL))(&k[16]);
      *(_QWORD *)&k[8] = 0;
    }
    if ( (v47 & 1) != 0 )
    {
      operator delete(v50);
      if ( *(_QWORD *)&k[8] )
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&k[8] + 16LL))(&k[16]);
    }
    v37 = v52;
    if ( v52 )
    {
      if ( !_InterlockedSub(v52 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
      }
    }
  }
  v38 = *a1;
  *(_QWORD *)&k[16] = 0;
  k[0] = 26;
  strcpy(&k[1], "priorityLevel");
  k[15] = 0;
  v39 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          v38,
          k);
  v39[3] = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v40 = v39[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v40 == &xmmword_29F1EB0 )
  {
    *((_DWORD *)v39 + 10) = *((_DWORD *)functionData + 18);
  }
  else
  {
    if ( v40 )
    {
      (*(void (__fastcall **)(_QWORD *))(v40 + 16))(v39 + 5);
      v39[4] = 0;
    }
    *((_DWORD *)v39 + 10) = *((_DWORD *)functionData + 18);
    v39[4] = &xmmword_29F1EB0;
  }
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  v41 = *a1;
  *(_DWORD *)&k[12] = 0;
  *(_QWORD *)&k[16] = 0;
  k[0] = 20;
  strcpy(&k[1], "stackOrder");
  v42 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          v41,
          k);
  v42[3] = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v43 = stackOrder + 1;
  v44 = v42[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v44 == &xmmword_29F1EB0 )
  {
    *((_DWORD *)v42 + 10) = v43;
    if ( (k[0] & 1) == 0 )
      return a1;
    goto LABEL_76;
  }
  if ( v44 )
  {
    (*(void (__fastcall **)(_QWORD *))(v44 + 16))(v42 + 5);
    v42[4] = 0;
  }
  *((_DWORD *)v42 + 10) = v43;
  v42[4] = &xmmword_29F1EB0;
  if ( (k[0] & 1) != 0 )
LABEL_76:
    operator delete(*(void **)&k[16]);
  return a1;
}


// Address: 0x15bc9f0 | Name: _ZN3RBXL19getActionStackOrderERNSt3__16vectorINS0_4pairINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS_17BoundFunctionDataEEENS6_ISA_EEEERKS8_
int __fastcall RBX::getActionStackOrder(RBX::FunctionVector *funcVector, const std::string *actionName)
{
  __int64 v2; // r12
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // r14
  size_t v6; // r14
  char *v7; // r15
  unsigned __int64 v8; // r13
  __int64 v9; // rbp
  __int64 v10; // rcx
  unsigned __int8 v11; // dl
  unsigned __int64 v12; // rsi
  __int64 v13; // rcx

  v2 = *(_QWORD *)funcVector;
  LODWORD(v3) = 0;
  v4 = *((_QWORD *)funcVector + 1) - *(_QWORD *)funcVector;
  if ( v4 )
  {
    v5 = *(unsigned __int8 *)actionName;
    if ( (v5 & 1) != 0 )
    {
      v6 = *((_QWORD *)actionName + 1);
      v7 = (char *)*((_QWORD *)actionName + 2);
    }
    else
    {
      v6 = v5 >> 1;
      v7 = (char *)actionName + 1;
    }
    v8 = 0xD37A6F4DE9BD37A7LL * (v4 >> 3);
    v9 = v2 + 1;
    v3 = 0;
    do
    {
      v10 = 184 * v3;
      v11 = *(_BYTE *)(v2 + 184 * v3);
      v12 = (unsigned __int64)v11 >> 1;
      if ( (v11 & 1) != 0 )
        v12 = *(_QWORD *)(v2 + v10 + 8);
      if ( v12 == v6 )
      {
        if ( (v11 & 1) != 0 )
        {
          if ( !v6 || !memcmp(*(const void **)(v2 + v10 + 16), v7, v6) )
            return v3;
        }
        else
        {
          if ( !v6 )
            return v3;
          v13 = 0;
          while ( *(_BYTE *)(v9 + v13) == v7[v13] )
          {
            if ( (unsigned __int64)*(unsigned __int8 *)(v2 + 184 * v3) >> 1 == ++v13 )
              return v3;
          }
        }
      }
      ++v3;
      v9 += 184;
    }
    while ( v3 < v8 );
    LODWORD(v3) = 0;
  }
  return v3;
}


// Address: 0x15bcaf0 | Name: _ZN3RBX20ContextActionService15isInputOverrideERKNS_10Reflection7VariantENSt3__111__wrap_iterIPS3_EE
bool __fastcall RBX::ContextActionService::isInputOverride(
        RBX::ContextActionService *this,
        const RBX::Reflection::Variant *newInputType,
        std::vector<RBX::Reflection::Variant>::const_iterator oldInputType)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const RBX::Reflection::Type *v6; // rbx
  const RBX::Reflection::Type *v7; // rbx
  const RBX::Reflection::Type *v8; // rbx
  const RBX::Reflection::Type *v9; // rbp
  const RBX::Reflection::Type *v10; // rax
  const RBX::Reflection::Type *v11; // rbx
  const RBX::Reflection::Type *v12; // rbx
  int v13; // eax
  const RBX::Reflection::Type *v14; // rbx
  unsigned int v15; // eax
  const RBX::Reflection::Type *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  const RBX::Reflection::Type *v18; // r13
  const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *v19; // rax
  const RBX::Reflection::Type *v20; // r12
  const RBX::Reflection::Type *v21; // rbx
  int v22; // eax
  const RBX::Reflection::Type *v23; // rbx
  bool result; // al
  const RBX::Reflection::Type *v25; // rbp
  const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *v26; // rax
  const RBX::Reflection::Type *v27; // rbx
  int v28; // ebp
  const RBX::Reflection::Type *v29; // rbx
  const rbx::implementation::type_holder *holder; // rax
  char *data; // r14
  const RBX::Reflection::Type *v32; // rbx
  int v33; // eax
  int v34; // ebx
  const RBX::Reflection::Type *v35; // rbp
  const RBX::Reflection::Type *v36; // rbx
  const rbx::implementation::type_holder *v37; // rax
  char *v38; // r14
  const RBX::Reflection::Type *v39; // rbx
  char *v40; // r15
  size_t v41; // rdx
  unsigned __int64 v42; // rsi
  const RBX::Reflection::Type *v43; // rbx
  char *v44; // r15
  const RBX::Reflection::Type *v45; // rbx
  int v46; // eax
  const RBX::Reflection::Type *v47; // rbp
  const RBX::Reflection::Type *v48; // rbx
  unsigned int v49; // eax
  _BYTE *v50; // r15
  const RBX::Reflection::Type *v51; // rbx
  __int64 v52; // rdx

  type = newInputType->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() == type )
  {
    v16 = oldInputType.__i->_type;
    v17 = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
    v18 = oldInputType.__i->_type;
    if ( v17 == v16 )
    {
      if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v18 )
        goto LABEL_102;
      v28 = *(_DWORD *)oldInputType.__i->value.data;
      v29 = newInputType->_type;
      if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v29 )
        goto LABEL_102;
      return v28 == *(_DWORD *)newInputType->value.data;
    }
    v19 = RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton();
    v20 = oldInputType.__i->_type;
    if ( v18 != (const RBX::Reflection::Type *)v19 )
    {
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() == v20 )
      {
        v21 = oldInputType.__i->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v21 )
          goto LABEL_102;
        v22 = *(_DWORD *)oldInputType.__i->value.data;
        if ( v22 == 8 )
        {
          v23 = newInputType->_type;
          if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() == v23 )
          {
            v15 = *(_DWORD *)newInputType->value.data - 1000;
            return v15 > 0x11;
          }
LABEL_102:
          RBX::throw_runtime_error("Variant cast failed");
        }
        if ( (unsigned int)(v22 - 12) <= 7 )
        {
          v48 = newInputType->_type;
          if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v48 )
            goto LABEL_102;
          v49 = *(_DWORD *)newInputType->value.data - 1000;
          return v49 < 0x12;
        }
      }
      return 0;
    }
    if ( v20 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
      goto LABEL_102;
    holder = oldInputType.__i->value.holder;
    data = oldInputType.__i->value.data;
    if ( !holder )
      data = 0;
    v32 = newInputType->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v32 )
      goto LABEL_102;
    v33 = *(_DWORD *)newInputType->value.data;
    if ( v33 <= 272 )
    {
      switch ( v33 )
      {
        case 'a':
          result = 1;
          if ( *(_DWORD *)data != 2 )
            return 0;
          break;
        case 'b':
        case 'c':
        case 'e':
        case 'f':
        case 'g':
        case 'h':
        case 'i':
        case 'j':
        case 'k':
        case 'l':
        case 'm':
        case 'n':
        case 'o':
        case 'p':
        case 'q':
        case 'r':
        case 't':
        case 'u':
        case 'v':
          return 0;
        case 'd':
          result = 1;
          if ( *(_DWORD *)data != 3 )
            return 0;
          break;
        case 's':
          goto LABEL_65;
        case 'w':
          return !*(_DWORD *)data;
        default:
          if ( v33 != 32 )
            return 0;
          result = 1;
          if ( *(_DWORD *)data != 4 )
            return 0;
          break;
      }
      return result;
    }
    if ( v33 == 273 )
      return !*(_DWORD *)data;
    if ( v33 != 274 )
      return 0;
LABEL_65:
    result = 1;
    if ( *(_DWORD *)data != 1 )
      return 0;
  }
  else
  {
    v5 = newInputType->_type;
    if ( v5 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
    {
      v6 = newInputType->_type;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v6
        || (v7 = oldInputType.__i->_type, RBX::Reflection::Type::getSingleton<std::string>() != v7) )
      {
        v8 = newInputType->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() == v8 )
        {
          v9 = oldInputType.__i->_type;
          v10 = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>();
          v11 = oldInputType.__i->_type;
          if ( v10 != v9 )
          {
            if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() == v11 )
            {
              v12 = newInputType->_type;
              if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v12 )
                goto LABEL_102;
              v13 = *(_DWORD *)newInputType->value.data;
              if ( v13 == 8 )
              {
                v14 = oldInputType.__i->_type;
                if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() == v14 )
                {
                  v15 = *(_DWORD *)oldInputType.__i->value.data - 1000;
                  return v15 > 0x11;
                }
                goto LABEL_102;
              }
              if ( (unsigned int)(v13 - 12) <= 7 )
              {
                v51 = oldInputType.__i->_type;
                if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v51 )
                  goto LABEL_102;
                v49 = *(_DWORD *)oldInputType.__i->value.data - 1000;
                return v49 < 0x12;
              }
            }
            return 0;
          }
          if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v11 )
            goto LABEL_102;
          v34 = *(_DWORD *)oldInputType.__i->value.data;
          v47 = newInputType->_type;
          if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v47 )
            goto LABEL_102;
          return v34 == *(_DWORD *)newInputType->value.data;
        }
        return 0;
      }
      v36 = oldInputType.__i->_type;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v36 )
        goto LABEL_102;
      v37 = oldInputType.__i->value.holder;
      v38 = oldInputType.__i->value.data;
      if ( !v37 )
        v38 = 0;
      v39 = newInputType->_type;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v39 )
        goto LABEL_102;
      v40 = newInputType->value.data;
      if ( !newInputType->value.holder )
        v40 = 0;
      v41 = (unsigned __int64)(unsigned __int8)*v38 >> 1;
      if ( (*v38 & 1) != 0 )
        v41 = *((_QWORD *)v38 + 1);
      v42 = (unsigned __int8)*v40;
      if ( (v42 & 1) != 0 )
      {
        if ( v41 != *((_QWORD *)v40 + 1) )
          return 0;
      }
      else if ( v41 != v42 >> 1 )
      {
        return 0;
      }
      if ( (v42 & 1) != 0 )
        v50 = (_BYTE *)*((_QWORD *)v40 + 2);
      else
        v50 = v40 + 1;
      if ( (*v38 & 1) == 0 )
      {
        result = 1;
        if ( v41 )
        {
          v52 = 0;
          while ( v38[v52 + 1] == v50[v52] )
          {
            if ( (unsigned __int64)(unsigned __int8)*v38 >> 1 == ++v52 )
              return result;
          }
          return 0;
        }
        return result;
      }
      if ( v41 )
        return memcmp(*((const void **)v38 + 2), v50, v41) == 0;
      return 1;
    }
    v25 = oldInputType.__i->_type;
    v26 = RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton();
    v27 = oldInputType.__i->_type;
    if ( v25 == (const RBX::Reflection::Type *)v26 )
    {
      if ( v27 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
        goto LABEL_102;
      v34 = *(_DWORD *)oldInputType.__i->value.data;
      v35 = newInputType->_type;
      if ( v35 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
        goto LABEL_102;
      return v34 == *(_DWORD *)newInputType->value.data;
    }
    if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v27 )
      return 0;
    v43 = newInputType->_type;
    if ( v43 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
      goto LABEL_102;
    v44 = newInputType->value.data;
    if ( !newInputType->value.holder )
      v44 = 0;
    v45 = oldInputType.__i->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v45 )
      goto LABEL_102;
    v46 = *(_DWORD *)oldInputType.__i->value.data;
    if ( v46 <= 272 )
    {
      switch ( v46 )
      {
        case 'a':
          result = 1;
          if ( *(_DWORD *)v44 != 2 )
            return 0;
          break;
        case 'b':
        case 'c':
        case 'e':
        case 'f':
        case 'g':
        case 'h':
        case 'i':
        case 'j':
        case 'k':
        case 'l':
        case 'm':
        case 'n':
        case 'o':
        case 'p':
        case 'q':
        case 'r':
        case 't':
        case 'u':
        case 'v':
          return 0;
        case 'd':
          result = 1;
          if ( *(_DWORD *)v44 != 3 )
            return 0;
          break;
        case 's':
          goto LABEL_74;
        case 'w':
          return !*(_DWORD *)v44;
        default:
          if ( v46 != 32 )
            return 0;
          result = 1;
          if ( *(_DWORD *)v44 != 4 )
            return 0;
          break;
      }
      return result;
    }
    if ( v46 == 273 )
      return !*(_DWORD *)v44;
    if ( v46 != 274 )
      return 0;
LABEL_74:
    result = 1;
    if ( *(_DWORD *)v44 != 1 )
      return 0;
  }
  return result;
}


// Address: 0x15bcfc0 | Name: _ZN3RBX20ContextActionService18bindActionInternalENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEbiN5boost10shared_ptrIKNS_10Reflection5TupleEEERNSA_9unordered13unordered_mapIS7_NS_17BoundFunctionDataENSA_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SI_EEEEEERNS1_6vectorINSN_IS7_SI_EENS5_ISU_EEEE
unsigned __int64 __fastcall RBX::ContextActionService::bindActionInternal(
        RBX::ContextActionService *r,
        std::string *k,
        RBX::Lua::WeakFunctionRef *a3,
        _BOOL4 a4,
        int a5,
        boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **a6,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *a7,
        _QWORD *a8)
{
  std::string *v12; // r15
  unsigned __int8 v14; // cl
  char v15; // al
  const RBX::Reflection::Variant **v16; // rdx
  bool v17; // zf
  const RBX::Reflection::Variant *v18; // rbp
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v20; // rbx
  const RBX::Reflection::Type *v21; // rbx
  const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *v22; // rbx
  unsigned __int8 *v23; // rbx
  unsigned __int8 *v24; // r14
  _QWORD *v25; // r13
  unsigned __int64 v26; // rax
  size_t v27; // rdx
  unsigned __int64 v28; // rcx
  char *v29; // rsi
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  char *v32; // rax
  __int64 v33; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *v34; // rbp
  __int64 v35; // r8
  unsigned __int64 v36; // rcx
  __int64 v37; // rdi
  unsigned __int64 v38; // rbx
  void *v39; // rdi
  char *v40; // rbx
  __int64 v41; // rax
  volatile signed __int32 *v42; // rbx
  volatile signed __int32 *v43; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *v44; // rbp
  volatile signed __int32 *obj_ptr; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v47; // rbx
  boost::detail::sp_counted_base *v48; // rax
  void (__fastcall *v49)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *v50; // rbx
  void (__fastcall *v51)(__m128i *, __m128i *, __int64); // rax
  char *v52; // rax
  _QWORD *v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rax
  _QWORD *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rax
  _QWORD *v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rax
  _QWORD *v62; // rbx
  __int64 v63; // rax
  __int64 v64; // rax
  const std::vector<RBX::Reflection::Variant> *v65; // rsi
  char *v66; // rbx
  boost::detail::sp_counted_base *v67; // rbx
  volatile signed __int32 *v68; // rbx
  _QWORD *v69; // rbx
  __int64 v70; // rax
  __int64 v71; // rax
  const std::string *v72; // r15
  int ActionStackOrder; // r14d
  _QWORD *v74; // rbx
  int v75; // r14d
  __int64 v76; // rax
  unsigned __int8 *v77; // rbp
  unsigned __int8 *v78; // r15
  _QWORD *v79; // rbx
  unsigned __int8 v80; // r14
  unsigned __int64 v81; // rax
  size_t v82; // rdx
  unsigned __int64 v83; // rcx
  const void *v84; // rsi
  unsigned __int64 v85; // rax
  __int64 v86; // rcx
  volatile signed __int32 *v87; // rbx
  volatile signed __int32 *v88; // rbx
  void (__fastcall *v89)(__m128i *, __m128i *, __int64); // rax
  RBX *exception; // rbx
  boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Reflection::Tuple>)> newFunction; // [rsp+0h] [rbp-398h] BYREF
  _BOOL4 v93; // [rsp+54h] [rbp-344h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *ka; // [rsp+58h] [rbp-340h]
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **v95; // [rsp+60h] [rbp-338h]
  int v96; // [rsp+6Ch] [rbp-32Ch]
  unsigned __int64 v97; // [rsp+70h] [rbp-328h]
  __m128i v98; // [rsp+78h] [rbp-320h] BYREF
  __int64 v99; // [rsp+88h] [rbp-310h]
  bool touchButton[8]; // [rsp+90h] [rbp-308h] BYREF
  __m128i v101; // [rsp+98h] [rbp-300h] BYREF
  __int64 v102; // [rsp+A8h] [rbp-2F0h]
  unsigned __int64 newInputTypes; // [rsp+B0h] [rbp-2E8h] BYREF
  __m128i v104; // [rsp+B8h] [rbp-2E0h] BYREF
  __int64 v105; // [rsp+C8h] [rbp-2D0h]
  boost::detail::function::vtable_base *vtable; // [rsp+D0h] [rbp-2C8h] BYREF
  volatile signed __int32 *v107; // [rsp+D8h] [rbp-2C0h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v108; // [rsp+E0h] [rbp-2B8h] BYREF
  boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Reflection::Tuple>)> v109; // [rsp+F0h] [rbp-2A8h] BYREF
  RBX::Lua::WeakFunctionRef *other; // [rsp+138h] [rbp-260h]
  RBX::FunctionVector *funcVector; // [rsp+140h] [rbp-258h]
  _BYTE v112[16]; // [rsp+148h] [rbp-250h] BYREF
  void *v113; // [rsp+158h] [rbp-240h]
  __int128 v114; // [rsp+160h] [rbp-238h] BYREF
  RBX::Lua::WeakFunctionRef ptr; // [rsp+170h] [rbp-228h] BYREF
  int v116; // [rsp+1A8h] [rbp-1F0h]
  __int128 v117; // [rsp+1ACh] [rbp-1ECh]
  char v118; // [rsp+1BCh] [rbp-1DCh]
  __int128 v119; // [rsp+1C0h] [rbp-1D8h]
  __int64 v120; // [rsp+1D0h] [rbp-1C8h]
  __int128 v121; // [rsp+1F0h] [rbp-1A8h]
  _BYTE v122[16]; // [rsp+200h] [rbp-198h] BYREF
  void *v123; // [rsp+210h] [rbp-188h]
  _BYTE v124[16]; // [rsp+218h] [rbp-180h] BYREF
  void *v125; // [rsp+228h] [rbp-170h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > rhs; // [rsp+230h] [rbp-168h] BYREF
  RBX::Lua::WeakFunctionRef v127; // [rsp+240h] [rbp-158h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v128; // [rsp+278h] [rbp-120h] BYREF
  RBX::Lua::WeakFunctionRef v129; // [rsp+288h] [rbp-110h] BYREF
  __int128 v130; // [rsp+2C0h] [rbp-D8h] BYREF
  RBX::Lua::WeakFunctionRef v131; // [rsp+2D0h] [rbp-C8h] BYREF
  unsigned __int64 v132; // [rsp+360h] [rbp-38h]

  v12 = k;
  v132 = __readfsqword(0x28u);
  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)r, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "ContextActionService:BindAction can only be called from a local script");
    goto LABEL_255;
  }
  v14 = *(_BYTE *)k;
  v15 = *(_BYTE *)k & 1;
  if ( v15 )
  {
    if ( !*((_QWORD *)k + 1) )
    {
LABEL_254:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "ContextActionService:BindAction called with an empty actionName");
LABEL_255:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( !((unsigned __int64)v14 >> 1) )
  {
    goto LABEL_254;
  }
  other = a3;
  v95 = a6;
  v16 = (const RBX::Reflection::Variant **)*a6;
  v17 = *a6 == 0;
  ka = k;
  v93 = a4;
  if ( v17 )
    goto LABEL_40;
  v18 = *v16;
  if ( *v16 == v16[1] )
    goto LABEL_40;
  v96 = a5;
  funcVector = (char *)r + 344;
  do
  {
    type = v18->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != type )
    {
      v20 = v18->_type;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v20 )
      {
        v21 = v18->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v21 )
        {
          v22 = (const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *)v18->_type;
          if ( v22 != RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
          {
            exception = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(
              exception,
              "ContextActionService:BindAction called with an invalid hotkey (should be either Enum.KeyCode, Enum.UserInp"
              "utType or string)");
            goto LABEL_255;
          }
        }
      }
    }
    v23 = (unsigned __int8 *)*a8;
    v24 = (unsigned __int8 *)a8[1];
    v25 = (_QWORD *)*((_QWORD *)r + 43);
    if ( &v24[-*a8] != (unsigned __int8 *)(*((_QWORD *)r + 44) - (_QWORD)v25) )
      goto LABEL_38;
    while ( 1 )
    {
      if ( v23 == v24 )
      {
        RBX::ContextActionService::checkForInputOverride(r, v18, funcVector);
        goto LABEL_38;
      }
      v26 = *v23;
      v27 = (v26 & 1) != 0 ? *((_QWORD *)v23 + 1) : v26 >> 1;
      v28 = *(unsigned __int8 *)v25;
      if ( (v28 & 1) != 0 )
      {
        if ( v27 != v25[1] )
          goto LABEL_38;
      }
      else if ( v27 != v28 >> 1 )
      {
        goto LABEL_38;
      }
      v29 = (v28 & 1) != 0 ? (char *)v25[2] : (char *)v25 + 1;
      if ( (v26 & 1) == 0 )
        break;
      if ( v27 && memcmp(*((const void **)v23 + 2), v29, v27) )
        goto LABEL_38;
LABEL_35:
      if ( !RBX::operator==((const RBX::BoundFunctionData *)(v23 + 24), (const RBX::BoundFunctionData *)(v25 + 3)) )
        goto LABEL_38;
      v23 += 184;
      v25 += 23;
    }
    if ( !v27 )
      goto LABEL_35;
    v30 = v26 >> 1;
    v31 = 0;
    while ( v23[v31 + 1] == v29[v31] )
    {
      if ( v30 == ++v31 )
        goto LABEL_35;
    }
LABEL_38:
    RBX::ContextActionService::checkForInputOverride(r, v18++, (char *)r + 272);
  }
  while ( v18 != *((const RBX::Reflection::Variant **)*v95 + 1) );
  v12 = (std::string *)ka;
  v14 = *(_BYTE *)ka;
  v15 = *(_BYTE *)ka & 1;
  LOBYTE(a4) = v93;
  a5 = v96;
LABEL_40:
  if ( v15 )
  {
    v32 = (char *)*((_QWORD *)v12 + 2);
    v33 = *((_QWORD *)v12 + 1);
  }
  else
  {
    v32 = (char *)v12 + 1;
    v33 = v14 >> 1;
  }
  v34 = a7;
  if ( !v33 )
  {
    v36 = 0;
    goto LABEL_52;
  }
  v35 = v33 & 1;
  if ( v33 == 1 )
  {
    v36 = 0;
    if ( !v35 )
      goto LABEL_52;
LABEL_51:
    v36 ^= (v36 << 6) + 2654435769u + (v36 >> 2) + *v32;
    goto LABEL_52;
  }
  v37 = v35 - v33;
  v36 = 0;
  do
  {
    v38 = v36 ^ (*v32 + (v36 >> 2) + (v36 << 6) + 2654435769u);
    v36 = v38 ^ (v32[1] + (v38 >> 2) + (v38 << 6) + 2654435769u);
    v32 += 2;
    v37 += 2;
  }
  while ( v37 );
  v34 = a7;
  if ( v35 )
    goto LABEL_51;
LABEL_52:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         v34,
         2147483649u
       * ((21
         * ((265 * ((~v36 + (v36 << 21)) ^ ((~v36 + (v36 << 21)) >> 24)))
          ^ ((265 * ((~v36 + (v36 << 21)) ^ ((~v36 + (v36 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v36 + (v36 << 21)) ^ ((~v36 + (v36 << 21)) >> 24)))
           ^ ((265 * ((~v36 + (v36 << 21)) ^ ((~v36 + (v36 << 21)) >> 24))) >> 14))) >> 28)),
         v12,
         (const std::equal_to<std::string > *)&v34->funcs_[(unsigned __int8)v34->current_]).node_ )
  {
    if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::equals(
           v34,
           (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)r + 296)) )
    {
      std::string::basic_string(v124, v12);
      std::string::basic_string(&v114, v124);
      RBX::unbindActionInternal(
        (char *)&v114,
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)r + 296),
        (_QWORD *)r + 43,
        (__int64)r + 168,
        1u);
      if ( (v114 & 1) != 0 )
        operator delete(ptr._vptr$WeakThreadRef);
      if ( (v124[0] & 1) != 0 )
      {
        v39 = v125;
        goto LABEL_62;
      }
    }
    else
    {
      std::string::basic_string(v122, v12);
      std::string::basic_string(&v114, v122);
      RBX::unbindActionInternal(
        (char *)&v114,
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BoundFunctionData> >,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)r + 224),
        (_QWORD *)r + 34,
        (__int64)r + 168,
        0);
      if ( (v114 & 1) != 0 )
        operator delete(ptr._vptr$WeakThreadRef);
      if ( (v122[0] & 1) != 0 )
      {
        v39 = v123;
LABEL_62:
        operator delete(v39);
      }
    }
  }
  RBX::shared_from<RBX::ContextActionService>(&v128, r);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v129, other);
  rhs = v128;
  if ( v128.pn.pi_ )
    _InterlockedAdd(&v128.pn.pi_->use_count_, 1u);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v127, &v129);
  v97 = 0;
  v109.vtable = (boost::detail::function::vtable_base *)rhs.px;
  v109.functor.obj_ptr = rhs.pn.pi_;
  if ( rhs.pn.pi_ )
    _InterlockedAdd(&rhs.pn.pi_->use_count_, 1u);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(&v109.functor.data + 8), &v127);
  newFunction.vtable = v109.vtable;
  newFunction.functor.obj_ptr = v109.functor.obj_ptr;
  if ( v109.functor.obj_ptr )
    _InterlockedAdd((volatile signed __int32 *)v109.functor.obj_ptr + 2, 1u);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    (RBX::Lua::WeakFunctionRef *)(&newFunction.functor.data + 8),
    (const RBX::Lua::WeakFunctionRef *)(&v109.functor.data + 8));
  v130 = *(_OWORD *)&newFunction.vtable;
  if ( newFunction.functor.obj_ptr )
    _InterlockedAdd((volatile signed __int32 *)newFunction.functor.obj_ptr + 2, 1u);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v131, (const RBX::Lua::WeakFunctionRef *)(&newFunction.functor.data + 8));
  v114 = v130;
  if ( *((_QWORD *)&v130 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v130 + 1) + 8LL), 1u);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&ptr, &v131);
  v40 = (char *)operator new(0x48u);
  *(_QWORD *)v40 = v114;
  v41 = *((_QWORD *)&v114 + 1);
  *((_QWORD *)v40 + 1) = *((_QWORD *)&v114 + 1);
  if ( v41 )
    _InterlockedAdd((volatile signed __int32 *)(v41 + 8), 1u);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(v40 + 16), &ptr);
  v98.m128i_i64[0] = (__int64)v40;
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&ptr);
  v42 = (volatile signed __int32 *)*((_QWORD *)&v114 + 1);
  if ( *((_QWORD *)&v114 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v114 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
      if ( !_InterlockedSub(v42 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v131);
  v43 = (volatile signed __int32 *)*((_QWORD *)&v130 + 1);
  if ( *((_QWORD *)&v130 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v130 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
      if ( !_InterlockedSub(v43 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(&newFunction.functor.data + 8));
  v44 = ka;
  if ( newFunction.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)newFunction.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)newFunction.functor.obj_ptr + 16LL))(newFunction.functor.obj_ptr);
      if ( !_InterlockedSub((volatile signed __int32 *)newFunction.functor.obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(void *))(*(_QWORD *)newFunction.functor.obj_ptr + 24LL))(newFunction.functor.obj_ptr);
    }
  }
  v97 = (unsigned __int64)off_28C7E48;
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(&v109.functor.data + 8));
  obj_ptr = (volatile signed __int32 *)v109.functor.obj_ptr;
  if ( v109.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v109.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v127);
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
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v129);
  v47 = v128.pn.pi_;
  if ( v128.pn.pi_ )
  {
    if ( !_InterlockedSub(&v128.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
      if ( !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
    }
  }
  memset(&ptr, 0, sizeof(ptr));
  v114 = 0;
  BYTE1(ptr.refs.v) = 0;
  BYTE1(ptr.liveThreadRef.px) = 0;
  v116 = 2000;
  v121 = 0;
  v117 = 0;
  v118 = 0;
  v119 = 0;
  v120 = 0;
  if ( *v95 )
  {
    v108.px = *v95;
    v48 = (boost::detail::sp_counted_base *)v95[1];
    v108.pn.pi_ = v48;
    if ( v48 )
      _InterlockedAdd(&v48->use_count_, 1u);
    newInputTypes = 0;
    if ( v97 )
    {
      newInputTypes = v97;
      if ( (v97 & 1) != 0 )
      {
        v105 = v99;
        v104 = _mm_loadu_si128(&v98);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v97 & 0xFFFFFFFFFFFFFFFELL))(&v98, &v104, 0);
      }
    }
    RBX::BoundFunctionData::BoundFunctionData(
      (RBX::BoundFunctionData *)&v130,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&newInputTypes, &v108),
      newFunction,
      a4,
      a5);
    RBX::BoundFunctionData::operator=((RBX::BoundFunctionData *)&v114, (RBX::BoundFunctionData *)&v130);
    RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)&v130);
    if ( newInputTypes )
    {
      if ( (newInputTypes & 1) == 0 )
      {
        v49 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(newInputTypes & 0xFFFFFFFFFFFFFFFELL);
        if ( v49 )
          v49(&v104, &v104, 2);
      }
      newInputTypes = 0;
    }
    v50 = v108.pn.pi_;
    if ( v108.pn.pi_ )
    {
      if ( !_InterlockedSub(&v108.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 2))(v50);
        if ( !_InterlockedSub(&v50->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
      }
    }
  }
  else
  {
    *(_QWORD *)touchButton = 0;
    if ( v97 )
    {
      *(_QWORD *)touchButton = v97;
      if ( (v97 & 1) != 0 )
      {
        v102 = v99;
        v101 = _mm_loadu_si128(&v98);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v97 & 0xFFFFFFFFFFFFFFFELL))(&v98, &v101, 0);
      }
    }
    RBX::BoundFunctionData::BoundFunctionData((RBX::BoundFunctionData *)&v130, newFunction, (bool)touchButton, a4);
    RBX::BoundFunctionData::operator=((RBX::BoundFunctionData *)&v114, (RBX::BoundFunctionData *)&v130);
    RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)&v130);
    if ( *(_QWORD *)touchButton )
    {
      if ( !touchButton[0] )
      {
        v51 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)touchButton & 0xFFFFFFFFFFFFFFFELL);
        if ( v51 )
          v51(&v101, &v101, 2);
      }
      *(_QWORD *)touchButton = 0;
    }
  }
  v52 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BoundFunctionData>>,std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  a7,
                  v44);
  RBX::BoundFunctionData::operator=((RBX::BoundFunctionData *)(v52 + 24), (const RBX::BoundFunctionData *)&v114);
  RBX::doSortedInsertion(a8, (const std::string *)v44, (const RBX::BoundFunctionData *)&v114);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  v130 = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
  memset(&newFunction, 0, 24);
  strcpy((char *)&newFunction, "\ntitle");
  v53 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v109.vtable,
          &newFunction);
  v53[3] = v130;
  if ( &v130 != (__int128 *)(v53 + 3) )
  {
    v54 = v53[4];
    if ( v54 )
    {
      (*(void (__fastcall **)(_QWORD *))(v54 + 16))(v53 + 5);
      v53[4] = 0;
    }
    if ( *((_QWORD *)&v130 + 1) )
    {
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *, _QWORD *))(*((_QWORD *)&v130 + 1) + 8LL))(&v131, v53 + 5);
      v55 = *((_QWORD *)&v130 + 1);
      v53[4] = *((_QWORD *)&v130 + 1);
      if ( v55 )
      {
        (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(v55 + 16))(&v131);
        *((_QWORD *)&v130 + 1) = 0;
      }
    }
  }
  *(_QWORD *)&v130 = RBX::Reflection::Type::getSingleton<void>();
  if ( *((_QWORD *)&v130 + 1) )
  {
    (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
    *((_QWORD *)&v130 + 1) = 0;
  }
  if ( ((__int64)newFunction.vtable & 1) != 0 )
  {
    operator delete(*((void **)&newFunction.functor.data + 1));
    if ( *((_QWORD *)&v130 + 1) )
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
  }
  v130 = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
  memset(&newFunction, 0, 24);
  strcpy((char *)&newFunction, "\nimage");
  v56 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v109.vtable,
          &newFunction);
  v56[3] = v130;
  if ( &v130 != (__int128 *)(v56 + 3) )
  {
    v57 = v56[4];
    if ( v57 )
    {
      (*(void (__fastcall **)(_QWORD *))(v57 + 16))(v56 + 5);
      v56[4] = 0;
    }
    if ( *((_QWORD *)&v130 + 1) )
    {
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *, _QWORD *))(*((_QWORD *)&v130 + 1) + 8LL))(&v131, v56 + 5);
      v58 = *((_QWORD *)&v130 + 1);
      v56[4] = *((_QWORD *)&v130 + 1);
      if ( v58 )
      {
        (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(v58 + 16))(&v131);
        *((_QWORD *)&v130 + 1) = 0;
      }
    }
  }
  *(_QWORD *)&v130 = RBX::Reflection::Type::getSingleton<void>();
  if ( *((_QWORD *)&v130 + 1) )
  {
    (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
    *((_QWORD *)&v130 + 1) = 0;
  }
  if ( ((__int64)newFunction.vtable & 1) != 0 )
  {
    operator delete(*((void **)&newFunction.functor.data + 1));
    if ( *((_QWORD *)&v130 + 1) )
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
  }
  v130 = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
  HIDWORD(newFunction.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
  *((_QWORD *)&newFunction.functor.data + 1) = 0;
  LOBYTE(newFunction.vtable) = 22;
  *(boost::detail::function::vtable_base **)((char *)&newFunction.vtable + 1) = (boost::detail::function::vtable_base *)0x7470697263736564LL;
  *(_DWORD *)((char *)&newFunction.functor.obj_ptr + 1) = (_DWORD)&unk_6E6F69;
  v59 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v109.vtable,
          &newFunction);
  v59[3] = v130;
  if ( &v130 != (__int128 *)(v59 + 3) )
  {
    v60 = v59[4];
    if ( v60 )
    {
      (*(void (__fastcall **)(_QWORD *))(v60 + 16))(v59 + 5);
      v59[4] = 0;
    }
    if ( *((_QWORD *)&v130 + 1) )
    {
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *, _QWORD *))(*((_QWORD *)&v130 + 1) + 8LL))(&v131, v59 + 5);
      v61 = *((_QWORD *)&v130 + 1);
      v59[4] = *((_QWORD *)&v130 + 1);
      if ( v61 )
      {
        (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(v61 + 16))(&v131);
        *((_QWORD *)&v130 + 1) = 0;
      }
    }
  }
  *(_QWORD *)&v130 = RBX::Reflection::Type::getSingleton<void>();
  if ( *((_QWORD *)&v130 + 1) )
  {
    (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
    *((_QWORD *)&v130 + 1) = 0;
  }
  if ( ((__int64)newFunction.vtable & 1) != 0 )
  {
    operator delete(*((void **)&newFunction.functor.data + 1));
    if ( *((_QWORD *)&v130 + 1) )
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
  }
  v130 = (unsigned __int64)RBX::Reflection::Type::getSingleton<bool>();
  LOBYTE(v131._vptr$WeakThreadRef) = a4;
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  *((_QWORD *)&v130 + 1) = &xmmword_29F1F08;
  *((_QWORD *)&newFunction.functor.data + 1) = 28160;
  LOBYTE(newFunction.vtable) = 34;
  *(__m128i *)((char *)&newFunction.vtable + 1) = _mm_loadu_si128((const __m128i *)xmmword_44BAC7);
  v62 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v109.vtable,
          &newFunction);
  v62[3] = v130;
  if ( &v130 != (__int128 *)(v62 + 3) )
  {
    v63 = v62[4];
    if ( v63 )
    {
      (*(void (__fastcall **)(_QWORD *))(v63 + 16))(v62 + 5);
      v62[4] = 0;
    }
    if ( *((_QWORD *)&v130 + 1) )
    {
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *, _QWORD *))(*((_QWORD *)&v130 + 1) + 8LL))(&v131, v62 + 5);
      v64 = *((_QWORD *)&v130 + 1);
      v62[4] = *((_QWORD *)&v130 + 1);
      if ( v64 )
      {
        (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(v64 + 16))(&v131);
        *((_QWORD *)&v130 + 1) = 0;
      }
    }
  }
  *(_QWORD *)&v130 = RBX::Reflection::Type::getSingleton<void>();
  if ( *((_QWORD *)&v130 + 1) )
  {
    (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
    *((_QWORD *)&v130 + 1) = 0;
  }
  if ( ((__int64)newFunction.vtable & 1) != 0 )
  {
    operator delete(*((void **)&newFunction.functor.data + 1));
    if ( *((_QWORD *)&v130 + 1) )
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
  }
  v65 = (const std::vector<RBX::Reflection::Variant> *)*v95;
  if ( *v95 && *(_QWORD *)v65 != *((_QWORD *)v65 + 1) )
  {
    boost::make_shared<std::vector<RBX::Reflection::Variant>,std::vector<RBX::Reflection::Variant> const&>(v65);
    rhs.px = newFunction.vtable;
    rhs.pn.pi_ = (boost::detail::sp_counted_base *)newFunction.functor.obj_ptr;
    if ( newFunction.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)newFunction.functor.obj_ptr + 2, 1u);
    HIDWORD(v130) = 0;
    v131._vptr$WeakThreadRef = 0;
    LOBYTE(v130) = 20;
    *(_QWORD *)((char *)&v130 + 1) = 0x7079547475706E69LL;
    *(_WORD *)((char *)&v130 + 9) = 29541;
    BYTE11(v130) = 0;
    v66 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v109.vtable,
                    &v130);
    *((_QWORD *)v66 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v66 + 32),
      &rhs);
    if ( (v130 & 1) != 0 )
      operator delete(v131._vptr$WeakThreadRef);
    v67 = rhs.pn.pi_;
    if ( rhs.pn.pi_ )
    {
      if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 2))(v67);
        if ( !_InterlockedSub(&v67->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
      }
    }
    v68 = (volatile signed __int32 *)newFunction.functor.obj_ptr;
    if ( newFunction.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)newFunction.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
        if ( !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
      }
    }
  }
  v130 = (unsigned __int64)RBX::Reflection::Type::getSingleton<int>();
  LODWORD(v131._vptr$WeakThreadRef) = a5;
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  *((_QWORD *)&v130 + 1) = &xmmword_29F1EB0;
  *((_QWORD *)&newFunction.functor.data + 1) = 0;
  LOBYTE(newFunction.vtable) = 26;
  strcpy((char *)&newFunction.vtable + 1, "priorityLevel");
  *(&newFunction.functor.data + 7) = 0;
  v69 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v109.vtable,
          &newFunction);
  v69[3] = v130;
  if ( &v130 != (__int128 *)(v69 + 3) )
  {
    v70 = v69[4];
    if ( v70 )
    {
      (*(void (__fastcall **)(_QWORD *))(v70 + 16))(v69 + 5);
      v69[4] = 0;
    }
    if ( *((_QWORD *)&v130 + 1) )
    {
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *, _QWORD *))(*((_QWORD *)&v130 + 1) + 8LL))(&v131, v69 + 5);
      v71 = *((_QWORD *)&v130 + 1);
      v69[4] = *((_QWORD *)&v130 + 1);
      if ( v71 )
      {
        (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(v71 + 16))(&v131);
        *((_QWORD *)&v130 + 1) = 0;
      }
    }
  }
  *(_QWORD *)&v130 = RBX::Reflection::Type::getSingleton<void>();
  if ( *((_QWORD *)&v130 + 1) )
  {
    (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
    *((_QWORD *)&v130 + 1) = 0;
  }
  if ( ((__int64)newFunction.vtable & 1) != 0 )
  {
    operator delete(*((void **)&newFunction.functor.data + 1));
    v72 = (const std::string *)ka;
    if ( *((_QWORD *)&v130 + 1) )
      (*(void (__fastcall **)(RBX::Lua::WeakFunctionRef *))(*((_QWORD *)&v130 + 1) + 16LL))(&v131);
  }
  else
  {
    v72 = (const std::string *)ka;
  }
  ActionStackOrder = RBX::getActionStackOrder(a8, v72);
  HIDWORD(v130) = 0;
  v131._vptr$WeakThreadRef = 0;
  LOBYTE(v130) = 20;
  *(_QWORD *)((char *)&v130 + 1) = 0x64724F6B63617473LL;
  *(_WORD *)((char *)&v130 + 9) = 29285;
  BYTE11(v130) = 0;
  v74 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v109.vtable,
          &v130);
  v74[3] = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v75 = ActionStackOrder + 1;
  v76 = v74[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v76 == &xmmword_29F1EB0 )
  {
    *((_DWORD *)v74 + 10) = v75;
    if ( (v130 & 1) != 0 )
      goto LABEL_201;
  }
  else
  {
    if ( v76 )
    {
      (*(void (__fastcall **)(_QWORD *))(v76 + 16))(v74 + 5);
      v74[4] = 0;
    }
    *((_DWORD *)v74 + 10) = v75;
    v74[4] = &xmmword_29F1EB0;
    if ( (v130 & 1) != 0 )
LABEL_201:
      operator delete(v131._vptr$WeakThreadRef);
  }
  std::string::basic_string(v112, v72);
  vtable = v109.vtable;
  v107 = (volatile signed __int32 *)v109.functor.obj_ptr;
  if ( v109.functor.obj_ptr )
    _InterlockedAdd((volatile signed __int32 *)v109.functor.obj_ptr + 2, 1u);
  v77 = (unsigned __int8 *)*a8;
  v78 = (unsigned __int8 *)a8[1];
  v79 = (_QWORD *)*((_QWORD *)r + 43);
  if ( &v78[-*a8] != (unsigned __int8 *)(*((_QWORD *)r + 44) - (_QWORD)v79) )
    goto LABEL_227;
  v80 = 1;
  while ( v77 != v78 )
  {
    v81 = *v77;
    if ( (v81 & 1) != 0 )
      v82 = *((_QWORD *)v77 + 1);
    else
      v82 = v81 >> 1;
    v83 = *(unsigned __int8 *)v79;
    if ( (v83 & 1) != 0 )
    {
      if ( v82 != v79[1] )
        goto LABEL_227;
    }
    else if ( v82 != v83 >> 1 )
    {
      goto LABEL_227;
    }
    if ( (v83 & 1) != 0 )
      v84 = (const void *)v79[2];
    else
      v84 = (char *)v79 + 1;
    if ( (v81 & 1) != 0 )
    {
      if ( v82 && memcmp(*((const void **)v77 + 2), v84, v82) )
        goto LABEL_227;
    }
    else if ( v82 )
    {
      v85 = v81 >> 1;
      v86 = 0;
      while ( v77[v86 + 1] == *((_BYTE *)v84 + v86) )
      {
        if ( v85 == ++v86 )
          goto LABEL_226;
      }
LABEL_227:
      v80 = 0;
      break;
    }
LABEL_226:
    if ( !RBX::operator==((const RBX::BoundFunctionData *)(v77 + 24), (const RBX::BoundFunctionData *)(v79 + 3)) )
      goto LABEL_227;
    v77 += 184;
    v79 += 23;
  }
  rbx::signal<void ()(std::string,bool,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool)>::operator()(
    (char *)r + 160,
    v112,
    v93,
    &vtable,
    v80);
  v87 = v107;
  if ( v107 )
  {
    if ( !_InterlockedSub(v107 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 16LL))(v87);
      if ( !_InterlockedSub(v87 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 24LL))(v87);
    }
  }
  if ( (v112[0] & 1) != 0 )
    operator delete(v113);
  v88 = (volatile signed __int32 *)v109.functor.obj_ptr;
  if ( v109.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v109.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 16LL))(v88);
      if ( !_InterlockedSub(v88 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
    }
  }
  RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)&v114);
  if ( v97 )
  {
    if ( (v97 & 1) == 0 )
    {
      v89 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v97 & 0xFFFFFFFFFFFFFFFELL);
      if ( v89 )
        v89(&v98, &v98, 2);
    }
    v97 = 0;
  }
  return __readfsqword(0x28u);
}


// Address: 0x15beea0 | Name: _ZN3RBXL17doSortedInsertionERNSt3__16vectorINS0_4pairINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS_17BoundFunctionDataEEENS6_ISA_EEEERKS8_RKS9_
void __fastcall RBX::doSortedInsertion(
        RBX::FunctionVector *funcVector,
        const std::string *actionName,
        const RBX::BoundFunctionData *data)
{
  const std::pair<std::string,RBX::BoundFunctionData> *v4; // rcx
  unsigned __int64 v5; // rbx
  int v6; // edx
  std::vector<std::pair<std::string,RBX::BoundFunctionData>>::const_iterator v7; // rbx
  __int128 v8; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-C8h]
  _BYTE v10[192]; // [rsp+18h] [rbp-C0h] BYREF

  v4 = (const std::pair<std::string,RBX::BoundFunctionData> *)*((_QWORD *)funcVector + 1);
  if ( v4 == *(const std::pair<std::string,RBX::BoundFunctionData> **)funcVector )
  {
    std::string::basic_string(&v8, actionName);
    RBX::BoundFunctionData::BoundFunctionData((RBX::BoundFunctionData *)v10, data);
    v5 = *((_QWORD *)funcVector + 1);
    if ( v5 >= *((_QWORD *)funcVector + 2) )
    {
      std::vector<std::pair<std::string,RBX::BoundFunctionData>>::__push_back_slow_path<std::pair<std::string,RBX::BoundFunctionData>>(
        (std::vector<std::pair<std::string,RBX::BoundFunctionData>> *)funcVector,
        (std::pair<std::string,RBX::BoundFunctionData> *)&v8);
    }
    else
    {
      *(_QWORD *)(v5 + 16) = ptr;
      *(_OWORD *)v5 = v8;
      v8 = 0;
      ptr = 0;
      RBX::BoundFunctionData::BoundFunctionData((RBX::BoundFunctionData *)(v5 + 24), (RBX::BoundFunctionData *)v10);
      *((_QWORD *)funcVector + 1) += 184LL;
    }
  }
  else
  {
    v6 = *((_DWORD *)data + 18);
    do
    {
      v7.__i = v4;
      if ( *(const std::pair<std::string,RBX::BoundFunctionData> **)funcVector == v4 )
        break;
      v4 = (const std::pair<std::string,RBX::BoundFunctionData> *)((char *)v4 - 184);
    }
    while ( *((_DWORD *)v7.__i - 22) > v6 );
    std::string::basic_string(&v8, actionName);
    RBX::BoundFunctionData::BoundFunctionData((RBX::BoundFunctionData *)v10, data);
    std::vector<std::pair<std::string,RBX::BoundFunctionData>>::insert(
      (std::vector<std::pair<std::string,RBX::BoundFunctionData>> *)funcVector,
      v7,
      &v8);
  }
  RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)v10);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15befe0 | Name: _ZN3RBX20ContextActionService28fireBoundActionChangedSignalEN5boost9unordered15iterator_detail8iteratorINS2_6detail8ptr_nodeINSt3__14pairIKNS7_12basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_17BoundFunctionDataEEEEEEERSF_
void __fastcall RBX::ContextActionService::fireBoundActionChangedSignal(
        RBX::ContextActionService *this,
        boost::unordered::unordered_map<std::string,RBX::BoundFunctionData,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::BoundFunctionData> > >::iterator iter,
        const std::string *changeName)
{
  int ActionStackOrder; // eax
  char *v5; // r12
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  char v9; // [rsp+0h] [rbp-98h] BYREF
  char v10[9]; // [rsp+1h] [rbp-97h] BYREF
  __int16 v11; // [rsp+Ah] [rbp-8Eh]
  int v12; // [rsp+Ch] [rbp-8Ch]
  void *ptr; // [rsp+10h] [rbp-88h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v14; // [rsp+18h] [rbp-80h] BYREF
  volatile signed __int32 *v15; // [rsp+20h] [rbp-78h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v16; // [rsp+28h] [rbp-70h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-68h]
  _BYTE v18[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v19; // [rsp+48h] [rbp-50h]
  _BYTE v20[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v21; // [rsp+60h] [rbp-38h]

  if ( iter.node_ )
  {
    ActionStackOrder = RBX::getActionStackOrder((char *)this + 272, changeName);
    RBX::constructTableFromBoundFunctionData(
      &v14,
      (const RBX::BoundFunctionData *)(&iter.node_->value_base_.data_.data_.align_ + 3),
      ActionStackOrder);
    v10[8] = 0;
    v11 = 0;
    v12 = 0;
    ptr = 0;
    v9 = 16;
    strcpy(v10, "positio");
    v5 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   v14,
                   &v9);
    *((_QWORD *)v5 + 3) = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
    if ( !(_BYTE)byte_29FE1C8 && __cxa_guard_acquire(&byte_29FE1C8) )
    {
      xmmword_29FE1B0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::moveConstruct_func);
      qword_29FE1C0 = (__int64)rbx::implementation::typed_holder<RBX::UDim2>::destruct_func;
      __cxa_guard_release(&byte_29FE1C8);
    }
    v6 = *((_QWORD *)v5 + 4);
    if ( (__int128 *)v6 == &xmmword_29FE1B0 )
    {
      *((_DWORD *)v5 + 10) = *((_DWORD *)&iter.node_->value_base_.data_.data_.align_ + 25);
      *((_DWORD *)v5 + 11) = *((_DWORD *)&iter.node_->value_base_.data_.data_.align_ + 26);
      *((_DWORD *)v5 + 12) = *((_DWORD *)&iter.node_->value_base_.data_.data_.align_ + 27);
      *((_DWORD *)v5 + 13) = *((_DWORD *)&iter.node_->value_base_.data_.data_.align_ + 28);
    }
    else
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(char *))(v6 + 16))(v5 + 40);
        *((_QWORD *)v5 + 4) = 0;
      }
      *(__m128i *)(v5 + 40) = _mm_loadu_si128((const __m128i *)((char *)&iter.node_->value_base_.data_.data_.align_ + 100));
      *((_QWORD *)v5 + 4) = &xmmword_29FE1B0;
    }
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
    std::string::basic_string(v20, &iter.node_->value_base_);
    std::string::basic_string(v18, changeName);
    v16 = v14;
    v17 = v15;
    if ( v15 )
      _InterlockedAdd(v15 + 2, 1u);
    rbx::signal<void ()(std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>::operator()(
      (char *)this + 152,
      v20,
      v18,
      &v16);
    v7 = v17;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    if ( (v18[0] & 1) != 0 )
      operator delete(v19);
    if ( (v20[0] & 1) != 0 )
      operator delete(v21);
    v8 = v15;
    if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
}


// Address: 0x15bf2f0 | Name: _ZN3RBX10Reflection8EnumDescINS_16PlayerActionTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlayerActionType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlayerActionType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "PlayerActions");
  *(_QWORD *)this = &off_28C7EB8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C7DE0, 5);
}


// Address: 0x15bf340 | Name: _Z22Class_getDescriptorPtrPN3RBX20ContextActionServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ContextActionService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A30010;
  if ( !qword_2A30010 )
  {
    if ( !(_BYTE)byte_2A30350 )
    {
      if ( __cxa_guard_acquire(&byte_2A30350) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A30018,
          v2,
          "ContextActionService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A30018, &dso_handle);
        __cxa_guard_release(&byte_2A30350);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A30018;
    qword_2A30010 = (RBX::Reflection::ClassDescriptor *)&unk_2A30018;
  }
  return result;
}


// Address: 0x15bf430 | Name: _Z16Class_getNamePtrPN3RBX20ContextActionServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ContextActionService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A30358;
  if ( !qword_2A30358 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A30358 = result;
  }
  return result;
}


// Address: 0x15bf460 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20ContextActionService19ContextActionResultEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ContextActionService::ContextActionResult>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton();
}


// Address: 0x15bf470 | Name: j__ZN3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEE9singletonEv();
}


// Address: 0x15bf480 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20ContextActionService21ContextActionPriorityEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ContextActionService::ContextActionPriority>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton();
}


// Address: 0x15bf490 | Name: j__ZN3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEE9singletonEv();
}


// Address: 0x15bf4a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_16PlayerActionTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PlayerActionType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton();
}


// Address: 0x15bf4b0 | Name: j__ZN3RBX10Reflection8EnumDescINS_16PlayerActionTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_16PlayerActionTypeEE9singletonEv();
}


// Address: 0x15cdc80 | Name: _GLOBAL__sub_I_ContextActionService.cpp
void __cdecl GLOBAL__sub_I_ContextActionService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v1; // r9
  __int64 v2; // r9
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  __int64 v6; // r9
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8a; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8b; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes v15; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes v16; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes v17; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes v18; // [rsp+18h] [rbp-60h]
  RBX::Reflection::Descriptor::Attributes v19; // [rsp+18h] [rbp-60h]
  const RBX::Reflection::Descriptor *v20; // [rsp+38h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v24; // 0:r8.1,8:r9.8

  qword_2A2F438 = (__int64)boost::system::generic_category();
  qword_2A2F440 = (__int64)boost::system::generic_category();
  qword_2A2F448 = (__int64)boost::system::system_category();
  stru_2A2F450.value = 0;
  stru_2A2F450.name = "FixGamepadContextActionServiceOverride";
  dword_2A2F460 = FLog::RegisterFlag(
                    "FixGamepadContextActionServiceOverride",
                    &stru_2A2F450,
                    FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ContextActionService *)"FixGamepadContextActionServiceOverride");
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2F468,
    DescriptorPtr,
    "GetCurrentLocalToolIcon",
    RBX::Security::Permissions::None,
    v21);
  qword_2A2F468[0] = &off_28C83E8;
  xmmword_2A2F4D0 = (unsigned __int64)RBX::ContextActionService::getCurrentLocalToolIcon;
  qword_2A2F4A8 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2F468, &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ContextActionService,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ContextActionService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ContextActionService,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ContextActionService::*> *)&unk_285DA18,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6],
    "LocalToolEquipped",
    "toolEquipped",
    RBX::Security::Permissions::None,
    v1,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285DA18, &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ContextActionService,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ContextActionService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ContextActionService,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ContextActionService::*> *)&unk_285DA80,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6].bitLength,
    "LocalToolUnequipped",
    "toolUnequipped",
    RBX::Security::Permissions::None,
    v2,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285DA80, &dso_handle);
  LOBYTE(v20) = 0;
  v15.preferred = v20;
  *(_DWORD *)&v15.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<RBX::Reflection::Tuple const>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<const RBX::Reflection::Tuple>),4> *)&unk_2A2F4E0,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<const RBX::Reflection::Tuple>),4>::FunctionPtr)RBX::ContextActionService::bindCoreActionForInputTypes,
    0,
    "BindCoreAction",
    "actionName",
    "functionToBind",
    xmmword_44BAC7,
    "inputTypes",
    v15,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<RBX::Reflection::Tuple const>),4>::~BoundFuncDesc,
    &unk_2A2F4E0,
    &dso_handle);
  LOBYTE(v20) = 0;
  v18.preferred = v20;
  *(_DWORD *)&v18.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,int,boost::shared_ptr<RBX::Reflection::Tuple const>),5>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,int,boost::shared_ptr<const RBX::Reflection::Tuple>),5> *)&unk_2A2F578,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,int,boost::shared_ptr<const RBX::Reflection::Tuple>),5>::FunctionPtr)RBX::ContextActionService::bindCoreActionAtPriority,
    0,
    "BindCoreActionAtPriority",
    "actionName",
    "functionToBind",
    xmmword_44BAC7,
    "priorityLevel",
    "inputTypes",
    v18,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,int,boost::shared_ptr<RBX::Reflection::Tuple const>),5>::~BoundFuncDesc,
    &unk_2A2F578,
    &dso_handle);
  LOBYTE(v20) = 0;
  v16.preferred = v20;
  *(_DWORD *)&v16.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<RBX::Reflection::Tuple const>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<const RBX::Reflection::Tuple>),4> *)&unk_2A2F618,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<const RBX::Reflection::Tuple>),4>::FunctionPtr)RBX::ContextActionService::bindActionForInputTypes,
    0,
    "BindAction",
    "actionName",
    "functionToBind",
    xmmword_44BAC7,
    "inputTypes",
    v16,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<RBX::Reflection::Tuple const>),4>::~BoundFuncDesc,
    &unk_2A2F618,
    &dso_handle);
  LOBYTE(v20) = 1;
  v17.preferred = v20;
  *(_DWORD *)&v17.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<RBX::Reflection::Tuple const>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<const RBX::Reflection::Tuple>),4> *)&unk_2A2F6B0,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<const RBX::Reflection::Tuple>),4>::FunctionPtr)RBX::ContextActionService::bindActionForInputTypes,
    0,
    "BindActionToInputTypes",
    "actionName",
    "functionToBind",
    xmmword_44BAC7,
    "inputTypes",
    v17,
    (const RBX::Reflection::Descriptor *)&unk_2A2F618);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,boost::shared_ptr<RBX::Reflection::Tuple const>),4>::~BoundFuncDesc,
    &unk_2A2F6B0,
    &dso_handle);
  LOBYTE(v20) = 0;
  v19.preferred = v20;
  *(_DWORD *)&v19.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,int,boost::shared_ptr<RBX::Reflection::Tuple const>),5>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,int,boost::shared_ptr<const RBX::Reflection::Tuple>),5> *)&unk_2A2F748,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::Lua::WeakFunctionRef,bool,int,boost::shared_ptr<const RBX::Reflection::Tuple>),5>::FunctionPtr)RBX::ContextActionService::bindActionAtPriority,
    0,
    "BindActionAtPriority",
    "actionName",
    "functionToBind",
    xmmword_44BAC7,
    "priorityLevel",
    "inputTypes",
    v19,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::Lua::WeakFunctionRef,bool,int,boost::shared_ptr<RBX::Reflection::Tuple const>),5>::~BoundFuncDesc,
    &unk_2A2F748,
    &dso_handle);
  LOBYTE(v20) = 0;
  attributes_8.preferred = v20;
  *(_DWORD *)&attributes_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (RBX::InputObject::UserInputType,RBX::KeyCode),2> *)&unk_2A2F7E8,
    RBX::ContextActionService::bindActivate,
    0,
    "BindActivate",
    "userInputTypeForActivation",
    (const char *)&stru_3FE40F,
    RBX::Security::Permissions::None,
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::~BoundFuncDesc,
    &unk_2A2F7E8,
    &dso_handle);
  LOBYTE(v20) = 0;
  attributes_8a.preferred = v20;
  *(_DWORD *)&attributes_8a.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (RBX::InputObject::UserInputType,RBX::KeyCode),2> *)&unk_2A2F870,
    RBX::ContextActionService::unbindActivate,
    0,
    "UnbindActivate",
    "userInputTypeForActivation",
    (const char *)&stru_3FE40F,
    RBX::Security::Permissions::None,
    attributes_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::~BoundFuncDesc,
    &unk_2A2F870,
    &dso_handle);
  LOBYTE(v20) = 0;
  attributes.preferred = v20;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,std::string),2> *)&unk_2A2F8F8,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,std::string),2>::FunctionPtr)RBX::ContextActionService::setTitleForAction,
    0,
    "SetTitle",
    "actionName",
    "title",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A2F8F8,
    &dso_handle);
  LOBYTE(v20) = 0;
  attributesa.preferred = v20;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,std::string),2> *)&unk_2A2F980,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,std::string),2>::FunctionPtr)RBX::ContextActionService::setDescForAction,
    0,
    "SetDescription",
    "actionName",
    "description",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A2F980,
    &dso_handle);
  LOBYTE(v20) = 0;
  attributesb.preferred = v20;
  *(_DWORD *)&attributesb.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,std::string),2> *)&unk_2A2FA08,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,std::string),2>::FunctionPtr)RBX::ContextActionService::setImageForAction,
    0,
    "SetImage",
    "actionName",
    "image",
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A2FA08,
    &dso_handle);
  LOBYTE(v20) = 0;
  attributesc.preferred = v20;
  *(_DWORD *)&attributesc.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::UDim2),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::UDim2),2> *)&unk_2A2FA90,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,RBX::UDim2),2>::FunctionPtr)RBX::ContextActionService::setPositionForAction,
    0,
    "SetPosition",
    "actionName",
    "position",
    attributesc,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,RBX::UDim2),2>::~BoundFuncDesc,
    &unk_2A2FA90,
    &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ContextActionService,boost::shared_ptr<RBX::Instance> ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ContextActionService,boost::shared_ptr<RBX::Instance> (std::string),1> *)&unk_2A2FB18,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ContextActionService,boost::shared_ptr<RBX::Instance> (std::string),1>::YieldFunctionPtr)RBX::ContextActionService::getButton,
    0,
    "GetButton",
    (RBX::Security::Permissions)"actionName",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ContextActionService,boost::shared_ptr<RBX::Instance> ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2A2FB18,
    &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string),1> *)&unk_2A2FB90,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string),1>::FunctionPtr)RBX::ContextActionService::unbindCoreAction,
    0,
    "UnbindCoreAction",
    (RBX::Security::Permissions)"actionName",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2FB90,
    &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string),1> *)&unk_2A2FC10,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string),1>::FunctionPtr)RBX::ContextActionService::unbindAction,
    0,
    "UnbindAction",
    (RBX::Security::Permissions)"actionName",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2FC10,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::ContextActionService *)RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string),1>::~BoundFuncDesc);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2FC90,
    v3,
    "UnbindAllActions",
    RBX::Security::Permissions::None,
    v22);
  qword_2A2FC90[0] = &off_28C84C8;
  xmmword_2A2FCF8 = (unsigned __int64)RBX::ContextActionService::unbindAll;
  qword_2A2FCD0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2FC90, &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (std::string),1> *)&unk_2A2FD08,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (std::string),1>::FunctionPtr)RBX::ContextActionService::getBoundActionData,
    0,
    "GetBoundActionInfo",
    (RBX::Security::Permissions)"actionName",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2FD08,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ContextActionService *)RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string),1>::~BoundFuncDesc);
  v23.isDeprecated = 0;
  v23.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2FD88,
    v4,
    "GetAllBoundActionInfo",
    RBX::Security::Permissions::None,
    v23);
  qword_2A2FD88[0] = &off_28C8518;
  xmmword_2A2FDF0 = (unsigned __int64)RBX::ContextActionService::getAllBoundActionData;
  qword_2A2FDC8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2FD88, &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (std::string),1> *)&unk_2A2FE00,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (std::string),1>::FunctionPtr)RBX::ContextActionService::getBoundCoreActionData,
    0,
    "GetBoundCoreActionInfo",
    (RBX::Security::Permissions)"actionName",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2FE00,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::ContextActionService *)RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string),1>::~BoundFuncDesc);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A2FE80,
    v5,
    "GetAllBoundCoreActionInfo",
    RBX::Security::Permissions::RobloxScript,
    v24);
  qword_2A2FE80 = &off_28C8518;
  xmmword_2A2FEE8 = (unsigned __int64)RBX::ContextActionService::getAllBoundCoreActionData;
  qword_2A2FEC0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A2FE80, &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ContextActionService,void ()(std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::signal<void ()(std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::signal<void ()(std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::ContextActionService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ContextActionService,void (std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::signal<void (std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::signal<void (std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::ContextActionService::*> *)&unk_285DAE8,
    (rbx::signal<void (std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&inputbuff.encodingTable[7],
    "BoundActionChanged",
    "actionChanged",
    "changeName",
    "changeTable",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285DAE8, &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ContextActionService,void ()(std::string,bool,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool),rbx::signal<void ()(std::string,bool,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool)>,rbx::signal<void ()(std::string,bool,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool)> RBX::ContextActionService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ContextActionService,void (std::string,bool,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,bool),rbx::signal<void (std::string,bool,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,bool)>,rbx::signal<void (std::string,bool,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,bool)> RBX::ContextActionService::*> *)&unk_285DB50,
    (rbx::signal<void (std::string,bool,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,bool)> *)&inputbuff.encodingTable[7].bitLength,
    "BoundActionAdded",
    "actionAdded",
    xmmword_44BAC7,
    "functionInfoTable",
    "isCore",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285DB50, &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ContextActionService,void ()(std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool),rbx::signal<void ()(std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool)>,rbx::signal<void ()(std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,bool)> RBX::ContextActionService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ContextActionService,void (std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,bool),rbx::signal<void (std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,bool)>,rbx::signal<void (std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,bool)> RBX::ContextActionService::*> *)&unk_285DBB8,
    (rbx::signal<void (std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,bool)> *)&inputbuff.encodingTable[8],
    "BoundActionRemoved",
    "actionRemoved",
    "functionInfoTable",
    "isCore",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285DBB8, &dso_handle);
  LOBYTE(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ContextActionService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::ContextActionService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ContextActionService,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::ContextActionService::*> *)&unk_285DC20,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[8].bitLength,
    "GetActionButtonEvent",
    "actionName",
    RBX::Security::Permissions::RobloxScript,
    v6,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v20);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285DC20, &dso_handle);
  LOBYTE(v20) = 0;
  attributesd.preferred = v20;
  *(_DWORD *)&attributesd.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,boost::shared_ptr<RBX::Instance>),2> *)&unk_2A2FEF8,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void (std::string,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::ContextActionService::fireActionButtonFoundSignal,
    0,
    "FireActionButtonFoundSignal",
    "actionName",
    "actionButton",
    attributesd,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &unk_2A2FEF8,
    &dso_handle);
  LOBYTE(v20) = 0;
  attributes_8b.preferred = v20;
  *(_DWORD *)&attributes_8b.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(std::string,RBX::InputObject::UserInputState,boost::shared_ptr<RBX::Instance>),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<const RBX::Reflection::Tuple> (std::string,RBX::InputObject::UserInputState,boost::shared_ptr<RBX::Instance>),3> *)&unk_2A2FF80,
    (RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<const RBX::Reflection::Tuple> (std::string,RBX::InputObject::UserInputState,boost::shared_ptr<RBX::Instance>),3>::FunctionPtr)RBX::ContextActionService::callFunction,
    0,
    "CallFunction",
    "actionName",
    (const char *)&stru_4213CC,
    "inputObject",
    attributes_8b,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContextActionService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(std::string,RBX::InputObject::UserInputState,boost::shared_ptr<RBX::Instance>),3>::~BoundFuncDesc,
    &unk_2A2FF80,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A30364 = 0;
  RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton();
  dword_2A30368 = 0;
  RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton();
  dword_2A3036C = 0;
  RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton();
  dword_2A30370 = 0;
  RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton();
  dword_2A30374 = 0;
  RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton();
  dword_2A30378 = 0;
  RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton();
}


