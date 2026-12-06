// Address: 0xf6c350 | Name: _ZN3RBX7Network19InstanceValueSetter17getPendingRefInfoEPPKNS_10Reflection21RefPropertyDescriptorEPN5boost10shared_ptrINS_8InstanceEEEPPNS_4GuidE
void __fastcall RBX::Network::InstanceValueSetter::getPendingRefInfo(
        RBX::Network::InstanceValueSetter *this,
        const RBX::Reflection::RefPropertyDescriptor **propDescOut,
        boost::shared_ptr<RBX::Instance> *instanceOut,
        RBX::Guid **guid)
{
  boost::shared_ptr<RBX::Instance> v5; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Instance> v8; // [rsp+0h] [rbp-28h] BYREF

  *propDescOut = (const RBX::Reflection::RefPropertyDescriptor *)this->desc;
  RBX::shared_from<RBX::Instance>(&v8.px, this->instance);
  v5 = v8;
  v8 = 0;
  pi = instanceOut->pn.pi_;
  *instanceOut = v5;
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
  if ( v8.pn.pi_ && !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0xf6e970 | Name: _ZN3RBX7Network18VariantValueSetter11assignValueINS_15ProtectedStringEEEvRKT_
void __fastcall RBX::Network::VariantValueSetter::assignValue<RBX::ProtectedString>(
        RBX::Network::VariantValueSetter_1 *this,
        const RBX::ProtectedString *value)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax

  variant = this->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::ProtectedString>();
  if ( !(_BYTE)byte_29FC6F8 && __cxa_guard_acquire(&byte_29FC6F8) )
  {
    xmmword_29FC6E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::moveConstruct_func);
    qword_29FC6F0 = (__int64)rbx::implementation::typed_holder<RBX::ProtectedString>::destruct_func;
    __cxa_guard_release(&byte_29FC6F8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FC6E0 )
  {
    RBX::ProtectedString::operator=((RBX::ProtectedString *)variant->value.data, value);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)variant->value.data, value);
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FC6E0;
  }
}


// Address: 0xf6ea40 | Name: _ZN3RBX7Network18VariantValueSetter11assignValueINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEvRKT_
void __fastcall RBX::Network::VariantValueSetter::assignValue<std::string>(
        RBX::Network::VariantValueSetter_1 *this,
        const std::string *value)
{
  RBX::Reflection::Variant *variant; // rbx
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  const rbx::implementation::type_holder *holder; // rax

  variant = this->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)variant->value.data, (int)value, v3, v4, v5, v6);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    std::string::basic_string(variant->value.data, value);
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  }
}


// Address: 0xf6eb10 | Name: _ZN3RBX7Network18VariantValueSetter11assignValueINS_12BinaryStringEEEvRKT_
void __fastcall RBX::Network::VariantValueSetter::assignValue<RBX::BinaryString>(
        RBX::Network::VariantValueSetter_1 *this,
        const RBX::BinaryString *value)
{
  RBX::Reflection::Variant *variant; // rbx
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  const rbx::implementation::type_holder *holder; // rax

  variant = this->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  if ( !(_BYTE)byte_29FBDD0 && __cxa_guard_acquire(&byte_29FBDD0) )
  {
    xmmword_29FBDB8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BinaryString>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BinaryString>::moveConstruct_func);
    qword_29FBDC8 = (__int64)rbx::implementation::typed_holder<RBX::BinaryString>::destruct_func;
    __cxa_guard_release(&byte_29FBDD0);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FBDB8 )
  {
    std::string::operator=((soap *)variant->value.data, (int)value, v3, v4, v5, v6);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    std::string::basic_string(variant->value.data, value);
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FBDB8;
  }
}


// Address: 0xf6f920 | Name: _ZN3RBX7Network18VariantValueSetter17getPendingRefInfoEPPKNS_10Reflection21RefPropertyDescriptorEPN5boost10shared_ptrINS_8InstanceEEEPPNS_4GuidE
void __fastcall RBX::Network::VariantValueSetter::getPendingRefInfo(
        RBX::Network::VariantValueSetter_1 *this,
        const RBX::Reflection::RefPropertyDescriptor **propDescOut,
        boost::shared_ptr<RBX::Instance> *instanceOut,
        RBX::Guid **guid)
{
  boost::shared_ptr<RBX::Instance> v6; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Instance> v9; // [rsp+0h] [rbp-38h] BYREF

  *propDescOut = (const RBX::Reflection::RefPropertyDescriptor *)this->optionalPropertyDesc;
  RBX::shared_from<RBX::Instance>(&v9.px, this->optionalInstance);
  v6 = v9;
  v9 = 0;
  pi = instanceOut->pn.pi_;
  *instanceOut = v6;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = (volatile signed __int32 *)v9.pn.pi_;
  if ( v9.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *guid = this->optionalUnresolvedGuid;
}


// Address: 0xf6f9d0 | Name: _ZN3RBX7Network18VariantValueSetter21assignContentIdStringERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::VariantValueSetter::assignContentIdString(
        RBX::Network::VariantValueSetter_1 *this,
        const std::string *value)
{
  RBX::Reflection::Variant *variant; // rbx
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v3, value);
  RBX::ContentId::CorrectBackslash((std::string *)v3);
  variant = this->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ContentId,(RBX::ContentId*)0>(
    &variant->value,
    (RBX::ContentId *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xf733c0 | Name: _ZNK3RBX7Network18VariantValueGetter10getRefGuidEv
RBX::Guid __fastcall RBX::Network::VariantValueGetter::getRefGuid(const RBX::Network::VariantValueGetter *this)
{
  const RBX::Reflection::Variant *variant; // rbx
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  char *data; // rbx
  __int64 v5; // rax
  volatile signed __int32 *v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // r15

  variant = this->variant;
  type = this->variant->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  holder = variant->value.holder;
  data = variant->value.data;
  if ( !holder )
    data = 0;
  v5 = *(_QWORD *)data;
  v6 = (volatile signed __int32 *)*((_QWORD *)data + 1);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 48);
    v8 = v7 & 0xFFFFFFFF00000000LL;
    v9 = (unsigned int)v7;
    if ( !v6 )
      return (RBX::Guid)(v9 | v8);
  }
  else
  {
    v8 = 0;
    v9 = 0xFFFFFFFFLL;
    if ( !v6 )
      return (RBX::Guid)(v9 | v8);
  }
  if ( !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  return (RBX::Guid)(v9 | v8);
}


// Address: 0xf74cf0 | Name: _ZN3RBX7Network13NetworkSchemaD2Ev
void __fastcall RBX::Network::NetworkSchema::~NetworkSchema(RBX::Network::NetworkSchema *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rbx
  void *v10; // rdi
  __int64 v11; // r12
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  void *v15; // rdi
  void *v16; // rdi
  void *v17; // rdi

  v2 = *((_QWORD *)this + 28);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 29);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 28);
    }
    else
    {
      do
      {
        v4 = v3 - 40;
        v5 = *(void **)(v3 - 32);
        if ( v5 )
        {
          *(_QWORD *)(v3 - 24) = v5;
          operator delete(v5);
        }
        v3 = v4;
      }
      while ( v2 != v4 );
      v6 = (void *)*((_QWORD *)this + 28);
    }
    *((_QWORD *)this + 29) = v2;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 25);
  if ( v7 )
  {
    *((_QWORD *)this + 26) = v7;
    operator delete(v7);
  }
  v8 = *((_QWORD *)this + 22);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 23);
    if ( v9 == v8 )
    {
      v13 = (void *)*((_QWORD *)this + 22);
    }
    else
    {
      do
      {
        v10 = *(void **)(v9 - 48);
        if ( v10 )
        {
          *(_QWORD *)(v9 - 40) = v10;
          operator delete(v10);
        }
        v11 = v9 - 112;
        v12 = *(void **)(v9 - 96);
        if ( v12 )
        {
          *(_QWORD *)(v9 - 88) = v12;
          operator delete(v12);
        }
        v9 -= 112;
      }
      while ( v8 != v11 );
      v13 = (void *)*((_QWORD *)this + 22);
    }
    *((_QWORD *)this + 23) = v8;
    operator delete(v13);
  }
  v14 = (void *)*((_QWORD *)this + 19);
  if ( v14 )
  {
    *((_QWORD *)this + 20) = v14;
    operator delete(v14);
  }
  v15 = (void *)*((_QWORD *)this + 13);
  if ( v15 )
  {
    *((_QWORD *)this + 14) = v15;
    operator delete(v15);
  }
  v16 = (void *)*((_QWORD *)this + 7);
  if ( v16 )
  {
    *((_QWORD *)this + 8) = v16;
    operator delete(v16);
  }
  v17 = (void *)*((_QWORD *)this + 1);
  if ( v17 )
  {
    *((_QWORD *)this + 2) = v17;
    operator delete(v17);
  }
}


// Address: 0xf75ca0 | Name: _ZN3RBX7Network18VariantValueSetter14forTrueVariantERKNS0_13NetworkSchema4TypeEPNS_10Reflection7VariantE
RBX::Network::VariantValueSetter_1 *__fastcall RBX::Network::VariantValueSetter::forTrueVariant(
        RBX::Network::VariantValueSetter_1 *__return_ptr retstr,
        const RBX::Network::NetworkSchema::Type *valueType,
        RBX::Reflection::Variant *variant)
{
  _QWORD *exception; // rbx
  _WORD v5[28]; // [rsp+0h] [rbp-38h] BYREF

  if ( valueType->valueFormat == RBX::Network::NetworkValueFormat::NetworkValueFormat_ProtectedStringServerIndexString )
  {
    exception = __cxa_allocate_exception(0x20u);
    strcpy((char *)&v5[8] + 1, "type");
    v5[11] = 0;
    strcpy((char *)v5, "(Invalid variant");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, v5);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  retstr->valueType = valueType;
  retstr->variant = variant;
  *(_OWORD *)&retstr->optionalPropertyDesc = 0;
  retstr->optionalUnresolvedGuid = 0;
  return retstr;
}


