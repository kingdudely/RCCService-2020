// Address: 0xdb14a0 | Name: _ZNK3RBX10Reflection7Variant3getINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<std::string>(__int64 a1, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  __int64 v6; // rbx
  std::string *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = a2 + 16;
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    std::string::basic_string(a1, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<std::string>(&v9);
    std::string::basic_string(a1, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return a1;
}


// Address: 0xdb3ba0 | Name: _ZNK3RBX10Reflection7Variant3getIlEET_v
__int64 __fastcall RBX::Reflection::Variant::get<long>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  __int64 v5; // rbx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<long>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<long>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_QWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<long>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0xe4b1e0 | Name: _ZNK3RBX10Reflection7Variant3getIN3G3D7Vector3EEET_v
G3D::Vector3 __fastcall RBX::Reflection::Variant::get<G3D::Vector3>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  G3D::Vector3 *v8; // rax
  RBX::Reflection::Variant v9; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v10; // [rsp+90h] [rbp-18h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v10 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *(_QWORD *)&result.x = *(_QWORD *)data;
    result.z = *((float *)data + 2);
  }
  else
  {
    v9._type = this->_type;
    v9.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v9.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v9.value.holder = v3;
    v8 = RBX::Reflection::Variant::convert<G3D::Vector3>(&v9);
    *(_QWORD *)&result.x = *(_QWORD *)&v8->x;
    result.z = v8->z;
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return result;
}


// Address: 0xe4c470 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0xe4c630 | Name: _ZNK3RBX10Reflection7Variant3getIiEET_v
int __fastcall RBX::Reflection::Variant::get<int>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  int v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<int>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<int>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_DWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<int>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0xeb6ca0 | Name: _ZN3RBX10Reflection7VariantaSIR14PacketPriorityLPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<PacketPriority &,(void *)0>(
        RBX::Reflection::Variant *this,
        PacketPriority *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FAA18 && __cxa_guard_acquire(&byte_29FAA18) )
  {
    RBX::Reflection::EnumDesc<PacketPriority>::EnumDesc((RBX::Reflection::EnumDesc<PacketPriority> *)qword_29FA960);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc, qword_29FA960, &dso_handle);
    __cxa_guard_release(&byte_29FAA18);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FA960;
  if ( !(_BYTE)byte_29FAA38 && __cxa_guard_acquire(&byte_29FAA38) )
  {
    xmmword_29FAA20 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<PacketPriority>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<PacketPriority>::moveConstruct_func);
    qword_29FAA30 = (__int64)rbx::implementation::typed_holder<PacketPriority>::destruct_func;
    __cxa_guard_release(&byte_29FAA38);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FAA20 )
  {
    *(PacketPriority *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(PacketPriority *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FAA20;
  }
  return this;
}


// Address: 0xeb6fd0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_7Network12FilterResultELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Network::FilterResult &,(void *)0>(
        RBX::Reflection::Variant *this,
        enum : __int32 {Accept = 0x0,
        Reject = 0x1,} *rhs)
        } *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FAAF8 && __cxa_guard_acquire(&byte_29FAAF8) )
  {
    RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *)qword_29FAA40);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc,
      qword_29FAA40,
      &dso_handle);
    __cxa_guard_release(&byte_29FAAF8);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FAA40;
  if ( !(_BYTE)byte_29FAB18 && __cxa_guard_acquire(&byte_29FAB18) )
  {
    xmmword_29FAB00 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Network::FilterResult>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Network::FilterResult>::moveConstruct_func);
    qword_29FAB10 = (__int64)rbx::implementation::typed_holder<RBX::Network::FilterResult>::destruct_func;
    __cxa_guard_release(&byte_29FAB18);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FAB00 )
  {
    *(_DWORD *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FAB00;
  }
  return this;
}


// Address: 0xeb7300 | Name: _ZN3RBX10Reflection7VariantaSIRNS_14MembershipTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::MembershipType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::MembershipType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FABD8 && __cxa_guard_acquire(&byte_29FABD8) )
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_29FAB20;
  if ( !(_BYTE)byte_29FABF8 && __cxa_guard_acquire(&byte_29FABF8) )
  {
    xmmword_29FABE0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MembershipType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MembershipType>::moveConstruct_func);
    qword_29FABF0 = (__int64)rbx::implementation::typed_holder<RBX::MembershipType>::destruct_func;
    __cxa_guard_release(&byte_29FABF8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FABE0 )
  {
    *(RBX::MembershipType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::MembershipType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FABE0;
  }
  return this;
}


// Address: 0xeb7630 | Name: _ZN3RBX10Reflection7VariantaSIRNS_6Player8ChatModeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Player::ChatMode &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Player::ChatMode *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FACB8 && __cxa_guard_acquire(&byte_29FACB8) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *)qword_29FAC00);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc,
      qword_29FAC00,
      &dso_handle);
    __cxa_guard_release(&byte_29FACB8);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FAC00;
  if ( !(_BYTE)byte_29FACD8 && __cxa_guard_acquire(&byte_29FACD8) )
  {
    xmmword_29FACC0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Player::ChatMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Player::ChatMode>::moveConstruct_func);
    qword_29FACD0 = (__int64)rbx::implementation::typed_holder<RBX::Player::ChatMode>::destruct_func;
    __cxa_guard_release(&byte_29FACD8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FACC0 )
  {
    *(RBX::Player::ChatMode *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Player::ChatMode *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FACC0;
  }
  return this;
}


// Address: 0xeb7960 | Name: _ZN3RBX10Reflection7VariantaSIRNS_6Player15ChatPrivacyModeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Player::ChatPrivacyMode &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Player::ChatPrivacyMode *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FACE0;
  if ( !(_BYTE)byte_29FADB8 && __cxa_guard_acquire(&byte_29FADB8) )
  {
    xmmword_29FADA0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Player::ChatPrivacyMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Player::ChatPrivacyMode>::moveConstruct_func);
    qword_29FADB0 = (__int64)rbx::implementation::typed_holder<RBX::Player::ChatPrivacyMode>::destruct_func;
    __cxa_guard_release(&byte_29FADB8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FADA0 )
  {
    *(RBX::Player::ChatPrivacyMode *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Player::ChatPrivacyMode *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FADA0;
  }
  return this;
}


// Address: 0xeb7c90 | Name: _ZN3RBX10Reflection7VariantaSIRNS_7Players14PlayerChatTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Players::PlayerChatType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Players::PlayerChatType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FAE78 && __cxa_guard_acquire(&byte_29FAE78) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *)qword_29FADC0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc,
      qword_29FADC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAE78);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FADC0;
  if ( !(_BYTE)byte_29FAE98 && __cxa_guard_acquire(&byte_29FAE98) )
  {
    xmmword_29FAE80 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::moveConstruct_func);
    qword_29FAE90 = (__int64)rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::destruct_func;
    __cxa_guard_release(&byte_29FAE98);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FAE80 )
  {
    *(RBX::Players::PlayerChatType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Players::PlayerChatType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FAE80;
  }
  return this;
}


// Address: 0xeb7fc0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_7Players10ChatOptionELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Players::ChatOption &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Players::ChatOption *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FAF58 && __cxa_guard_acquire(&byte_29FAF58) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *)qword_29FAEA0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc,
      qword_29FAEA0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAF58);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FAEA0;
  if ( !(_BYTE)byte_29FAF78 && __cxa_guard_acquire(&byte_29FAF78) )
  {
    xmmword_29FAF60 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ChatOption>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ChatOption>::moveConstruct_func);
    qword_29FAF70 = (__int64)rbx::implementation::typed_holder<RBX::Players::ChatOption>::destruct_func;
    __cxa_guard_release(&byte_29FAF78);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FAF60 )
  {
    *(RBX::Players::ChatOption *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Players::ChatOption *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FAF60;
  }
  return this;
}


// Address: 0xeb82f0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_7Players13ThumbnailTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Players::ThumbnailType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Players::ThumbnailType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FB038 && __cxa_guard_acquire(&byte_29FB038) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *)qword_29FAF80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc,
      qword_29FAF80,
      &dso_handle);
    __cxa_guard_release(&byte_29FB038);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FAF80;
  if ( !(_BYTE)byte_29FB058 && __cxa_guard_acquire(&byte_29FB058) )
  {
    xmmword_29FB040 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::moveConstruct_func);
    qword_29FB050 = (__int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::destruct_func;
    __cxa_guard_release(&byte_29FB058);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB040 )
  {
    *(RBX::Players::ThumbnailType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Players::ThumbnailType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB040;
  }
  return this;
}


// Address: 0xeb8620 | Name: _ZN3RBX10Reflection7VariantaSIRNS_7Players13ThumbnailSizeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Players::ThumbnailSize &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Players::ThumbnailSize *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FB118 && __cxa_guard_acquire(&byte_29FB118) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *)qword_29FB060);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc,
      qword_29FB060,
      &dso_handle);
    __cxa_guard_release(&byte_29FB118);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FB060;
  if ( !(_BYTE)byte_29FB138 && __cxa_guard_acquire(&byte_29FB138) )
  {
    xmmword_29FB120 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::moveConstruct_func);
    qword_29FB130 = (__int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::destruct_func;
    __cxa_guard_release(&byte_29FB138);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB120 )
  {
    *(RBX::Players::ThumbnailSize *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Players::ThumbnailSize *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB120;
  }
  return this;
}


// Address: 0xeb8950 | Name: _ZN3RBX10Reflection7VariantaSIRNS_6Memory12DeveloperTagELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Memory::DeveloperTag &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Memory::DeveloperTag *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FB1F8 && __cxa_guard_acquire(&byte_29FB1F8) )
  {
    RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *)qword_29FB140);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc,
      qword_29FB140,
      &dso_handle);
    __cxa_guard_release(&byte_29FB1F8);
  }
  this->_type = (const RBX::Reflection::Type *)qword_29FB140;
  if ( !(_BYTE)byte_29FB218 && __cxa_guard_acquire(&byte_29FB218) )
  {
    xmmword_29FB200 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::moveConstruct_func);
    qword_29FB210 = (__int64)rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::destruct_func;
    __cxa_guard_release(&byte_29FB218);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB200 )
  {
    *(RBX::Memory::DeveloperTag *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Memory::DeveloperTag *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB200;
  }
  return this;
}


// Address: 0xec0570 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0xef8d00 | Name: _ZNK3RBX10Reflection7Variant3getIbEET_v
bool __fastcall RBX::Reflection::Variant::get<bool>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char v5; // bl
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<bool>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<bool>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    v5 = this->value.data[0];
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<bool>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5 != 0;
}


// Address: 0xf28040 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7Network12FilterResultEEERT_v
enum : __int32 {Accept = 0x0,Reject = 0x1,} *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Network::FilterResult>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  enum : __int32 {Accept = 0x0,Reject = 0x1,} *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Network::FilterResult>() == type && this->value.holder )
    return (enum : __int32 {Accept = 0x0,Reject = 0x1,} *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (enum : __int32 {Accept = 0x0,Reject = 0x1,} *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Network::FilterResult>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_29FAB18 && __cxa_guard_acquire(&byte_29FAB18) )
  {
    xmmword_29FAB00 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Network::FilterResult>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Network::FilterResult>::moveConstruct_func);
    qword_29FAB10 = (__int64)rbx::implementation::typed_holder<RBX::Network::FilterResult>::destruct_func;
    __cxa_guard_release(&byte_29FAB18);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FAB00 )
  {
    *data = value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FAB00;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Network::FilterResult>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Network::FilterResult>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0xf31420 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0xf315b0 | Name: _ZNK3RBX10Reflection7Variant3getIfEET_v
float __fastcall RBX::Reflection::Variant::get<float>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  float result; // xmm0_4
  RBX::Reflection::Variant v6; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-18h]

  v7 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<float>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<float>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(float *)this->value.data;
  }
  else
  {
    v6._type = this->_type;
    v6.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v6.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v6.value.holder = v3;
    result = *RBX::Reflection::Variant::convert<float>(&v6);
    if ( v6.value.holder )
      v6.value.holder->destruct(v6.value.data);
  }
  return result;
}


// Address: 0xf316f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0xf31870 | Name: _ZNK3RBX10Reflection7Variant3getIdEET_v
double __fastcall RBX::Reflection::Variant::get<double>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  double result; // xmm0_8
  RBX::Reflection::Variant v6; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-18h]

  v7 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<double>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<double>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(double *)this->value.data;
  }
  else
  {
    v6._type = this->_type;
    v6.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v6.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v6.value.holder = v3;
    result = *RBX::Reflection::Variant::convert<double>(&v6);
    if ( v6.value.holder )
      v6.value.holder->destruct(v6.value.data);
  }
  return result;
}


// Address: 0xf319b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x10462e0 | Name: _ZNK3RBX10Reflection7Variant3getIN5boost10shared_ptrINS0_13DescribedBaseEEEEET_v
boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Reflection::DescribedBase>>(
        boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int64 v7; // rax
  boost::shared_ptr<RBX::Reflection::DescribedBase> *v8; // rax
  boost::detail::sp_counted_base *pi; // rax
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::DescribedBase>>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::DescribedBase>>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *a1 = *(boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type **)data;
    v7 = *((_QWORD *)data + 1);
    a1[1] = (boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *)v7;
    if ( v7 )
      _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<boost::shared_ptr<RBX::Reflection::DescribedBase>>(&v11);
    *a1 = v8->px;
    pi = v8->pn.pi_;
    a1[1] = (boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return a1;
}


// Address: 0x1049e10 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11AnimationIdEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x104a110 | Name: _ZNK3RBX10Reflection7Variant3getINS_11AnimationIdEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::AnimationId>(__int64 a1, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  __int64 v6; // rbx
  RBX::AnimationId *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::AnimationId>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::AnimationId>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = a2 + 16;
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    std::string::basic_string(a1, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::AnimationId>(&v9);
    std::string::basic_string(a1, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return a1;
}


// Address: 0x106b810 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x106b9e0 | Name: _ZNK3RBX10Reflection7Variant3getIN3G3D15CoordinateFrameEEET_v
G3D::CoordinateFrame *__fastcall RBX::Reflection::Variant::get<G3D::CoordinateFrame>(
        G3D::CoordinateFrame *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  G3D::CoordinateFrame *v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  RBX::Reflection::Variant v13; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp-20h]

  v14 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    v7 = *(_OWORD *)data;
    v8 = *((_OWORD *)data + 1);
    *(_OWORD *)&retstr->rotation.elt[2][2] = *((_OWORD *)data + 2);
    *(_OWORD *)&retstr->rotation.elt[1][1] = v8;
    *(_OWORD *)&retstr->rotation.elt[0][0] = v7;
  }
  else
  {
    v13._type = this->_type;
    v13.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v13.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v13.value.holder = v4;
    v9 = RBX::Reflection::Variant::convert<G3D::CoordinateFrame>(&v13);
    v10 = *(_OWORD *)&v9->rotation.elt[0][0];
    v11 = *(_OWORD *)&v9->rotation.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&v9->rotation.elt[2][2];
    *(_OWORD *)&retstr->rotation.elt[1][1] = v11;
    *(_OWORD *)&retstr->rotation.elt[0][0] = v10;
    if ( v13.value.holder )
      v13.value.holder->destruct(v13.value.data);
  }
  return retstr;
}


// Address: 0x10a5440 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_8Humanoid11R15PartTypeEEERT_v
RBX::Humanoid::R15PartType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Humanoid::R15PartType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Humanoid::R15PartType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton()
    && this->value.holder )
  {
    return (RBX::Humanoid::R15PartType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Humanoid::R15PartType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A08208 && __cxa_guard_acquire(&byte_2A08208) )
  {
    xmmword_2A081F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::moveConstruct_func);
    qword_2A08200 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::destruct_func;
    __cxa_guard_release(&byte_2A08208);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A081F0 )
  {
    *data = (RBX::Humanoid::R15PartType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A081F0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x10a55f0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5HUMAN9StateTypeEEERT_v
RBX::HUMAN::StateType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::HUMAN::StateType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const std::string *holder; // rdi
  RBX::HUMAN::StateType *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // r15
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  const RBX::Name *v13; // rdx
  const char *v14; // rdx
  RBX::HUMAN::StateType value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::HUMAN::StateType>() == type && this->value.holder )
    return (RBX::HUMAN::StateType *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_22;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    goto LABEL_24;
  holder = (const std::string *)this->value.holder;
  data = (RBX::HUMAN::StateType *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::HUMAN::StateType>::convertToValue(holder, value) )
  {
LABEL_22:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = RBX::Reflection::Type::getSingleton<RBX::HUMAN::StateType>()->tag;
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v13 + 2);
    else
      v14 = (char *)v13 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_2A081C8 && __cxa_guard_acquire(&byte_2A081C8) )
  {
    xmmword_2A081B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::moveConstruct_func);
    qword_2A081C0 = (__int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::destruct_func;
    __cxa_guard_release(&byte_2A081C8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A081B0 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::HUMAN::StateType *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A081B0;
  }
  v9 = RBX::Reflection::Type::getSingleton<RBX::HUMAN::StateType>();
  this->_type = v9;
  if ( RBX::Reflection::Type::getSingleton<RBX::HUMAN::StateType>() != v9 )
LABEL_24:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x10ae8b0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_15HumanoidRigTypeEEERT_v
RBX::HumanoidRigType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::HumanoidRigType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::HumanoidRigType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton()
    && this->value.holder )
  {
    return (RBX::HumanoidRigType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::HumanoidRigType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A07C70 && __cxa_guard_acquire(&byte_2A07C70) )
  {
    xmmword_2A07C58 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HumanoidRigType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HumanoidRigType>::moveConstruct_func);
    qword_2A07C68 = (__int64)rbx::implementation::typed_holder<RBX::HumanoidRigType>::destruct_func;
    __cxa_guard_release(&byte_2A07C70);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07C58 )
  {
    *data = (RBX::HumanoidRigType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07C58;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x10aea60 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_8Humanoid13NameOcclusionEEERT_v
RBX::Humanoid::NameOcclusion *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Humanoid::NameOcclusion>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const std::string *holder; // rdi
  RBX::Humanoid::NameOcclusion *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // r15
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  __int64 v13; // rdx
  const char *v14; // rdx
  RBX::Humanoid::NameOcclusion value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton()
    && this->value.holder )
  {
    return (RBX::Humanoid::NameOcclusion *)this->value.data;
  }
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_22;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    goto LABEL_24;
  holder = (const std::string *)this->value.holder;
  data = (RBX::Humanoid::NameOcclusion *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::Humanoid::NameOcclusion>::convertToValue(holder, value) )
  {
LABEL_22:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton() + 5);
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = *(const char **)(v13 + 16);
    else
      v14 = (const char *)(v13 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_2A07D90 && __cxa_guard_acquire(&byte_2A07D90) )
  {
    xmmword_2A07D78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::moveConstruct_func);
    qword_2A07D88 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::destruct_func;
    __cxa_guard_release(&byte_2A07D90);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A07D78 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Humanoid::NameOcclusion *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07D78;
  }
  v9 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton();
  this->_type = v9;
  if ( v9 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton() )
LABEL_24:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x10aebf0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_8Humanoid4LimbEEERT_v
RBX::Humanoid::Limb *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Humanoid::Limb>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Humanoid::Limb *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton()
    && this->value.holder )
  {
    return (RBX::Humanoid::Limb *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Humanoid::Limb *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A08308 && __cxa_guard_acquire(&byte_2A08308) )
  {
    xmmword_2A082F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::Limb>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::Limb>::moveConstruct_func);
    qword_2A08300 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::Limb>::destruct_func;
    __cxa_guard_release(&byte_2A08308);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A082F0 )
  {
    *data = (RBX::Humanoid::Limb)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A082F0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x10aeda0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_8Humanoid6StatusEEERT_v
RBX::Humanoid::Status *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Humanoid::Status>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const std::string *holder; // rdi
  RBX::Humanoid::Status *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // r15
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  __int64 v13; // rdx
  const char *v14; // rdx
  RBX::Humanoid::Status value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton()
    && this->value.holder )
  {
    return (RBX::Humanoid::Status *)this->value.data;
  }
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_22;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    goto LABEL_24;
  holder = (const std::string *)this->value.holder;
  data = (RBX::Humanoid::Status *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::Humanoid::Status>::convertToValue(holder, value) )
  {
LABEL_22:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton() + 5);
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = *(const char **)(v13 + 16);
    else
      v14 = (const char *)(v13 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_2A081E8 && __cxa_guard_acquire(&byte_2A081E8) )
  {
    xmmword_2A081D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::Status>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::Status>::moveConstruct_func);
    qword_2A081E0 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::Status>::destruct_func;
    __cxa_guard_release(&byte_2A081E8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A081D0 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Humanoid::Status *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A081D0;
  }
  v9 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton();
  this->_type = v9;
  if ( v9 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton() )
LABEL_24:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x10b2090 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x10e50e0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_5HUMAN9StateTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::HUMAN::StateType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::HUMAN::StateType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A07D70 && __cxa_guard_acquire(&byte_2A07D70) )
  {
    RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HUMAN::StateType> *)&unk_2A07CB8);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::~EnumDesc,
      &unk_2A07CB8,
      &dso_handle);
    __cxa_guard_release(&byte_2A07D70);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A07CB8;
  if ( !(_BYTE)byte_2A081C8 && __cxa_guard_acquire(&byte_2A081C8) )
  {
    xmmword_2A081B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::moveConstruct_func);
    qword_2A081C0 = (__int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::destruct_func;
    __cxa_guard_release(&byte_2A081C8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A081B0 )
  {
    *(RBX::HUMAN::StateType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::HUMAN::StateType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A081B0;
  }
  return this;
}


// Address: 0x10fa260 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x10fa410 | Name: _ZNK3RBX10Reflection7Variant3getIN3G3D6Color3EEET_v
G3D::Color3 __fastcall RBX::Reflection::Variant::get<G3D::Color3>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  G3D::Color3 *v8; // rax
  RBX::Reflection::Variant v9; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v10; // [rsp+90h] [rbp-18h]
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v10 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Color3>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::Color3>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *(_QWORD *)&result.r = *(_QWORD *)data;
    result.b = *((float *)data + 2);
  }
  else
  {
    v9._type = this->_type;
    v9.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v9.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v9.value.holder = v3;
    v8 = RBX::Reflection::Variant::convert<G3D::Color3>(&v9);
    *(_QWORD *)&result.r = *(_QWORD *)&v8->r;
    result.b = v8->b;
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return result;
}


// Address: 0x10fa570 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1106f50 | Name: _ZN3RBX10Reflection5TTypeIPKNS0_18PropertyDescriptorEED0Ev
void __fastcall RBX::Reflection::TType<RBX::Reflection::PropertyDescriptor const*>::~TType(
        RBX::Reflection::TType<const RBX::Reflection::PropertyDescriptor *> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1113640 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrIKNSt3__16vectorINS0_7VariantENS4_9allocatorIS6_EEEEEEED0Ev
// Alternative name is 'j__ZdlPv_375'
// attributes: thunk
void __fastcall RBX::Reflection::TType<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > *this)
{
  operator delete(this);
}


// Address: 0x1113650 | Name: _ZN3RBX10Reflection5TTypeINS0_7VariantEED0Ev
// Alternative name is 'j__ZdlPv_376'
// attributes: thunk
void __fastcall RBX::Reflection::TType<RBX::Reflection::Variant>::~TType(
        RBX::Reflection::TType<RBX::Reflection::Variant> *this)
{
  operator delete(this);
}


// Address: 0x1113660 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS0_7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SD_EEEEEEEEED0Ev
// Alternative name is 'j__ZdlPv_377'
// attributes: thunk
void __fastcall RBX::Reflection::TType<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *this)
{
  operator delete(this);
}


// Address: 0x1113670 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrIKNSt3__13mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS0_7VariantENS4_4lessISB_EENS9_INS4_4pairIKSB_SC_EEEEEEEEED0Ev
// Alternative name is 'j__ZdlPv_378'
// attributes: thunk
void __fastcall RBX::Reflection::TType<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > > *this)
{
  operator delete(this);
}


// Address: 0x1113680 | Name: _ZN3RBX10Reflection5TTypeIvED0Ev
// Alternative name is 'j__ZdlPv_379'
// attributes: thunk
void __fastcall RBX::Reflection::TType<void>::~TType(RBX::Reflection::TType<void> *this)
{
  operator delete(this);
}


// Address: 0x1121b70 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9Scripting14ScriptDebugger11BreakReasonEEERT_v
RBX::Scripting::ScriptDebugger::BreakReason *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Scripting::ScriptDebugger::BreakReason>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Scripting::ScriptDebugger::BreakReason *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton()
    && this->value.holder )
  {
    return (RBX::Scripting::ScriptDebugger::BreakReason *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Scripting::ScriptDebugger::BreakReason *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A0C1B0 && __cxa_guard_acquire(&byte_2A0C1B0) )
  {
    xmmword_2A0C198 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::moveConstruct_func);
    qword_2A0C1A8 = (__int64)rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::destruct_func;
    __cxa_guard_release(&byte_2A0C1B0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0C198 )
  {
    *data = (RBX::Scripting::ScriptDebugger::BreakReason)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0C198;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1124150 | Name: _ZNK3RBX10Reflection7Variant3getIN5boost10shared_ptrINS_8InstanceEEEEET_v
boost::shared_ptr<RBX::Instance>::element_type **__fastcall RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Instance>>(
        boost::shared_ptr<RBX::Instance>::element_type **a1,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int64 v7; // rax
  boost::shared_ptr<RBX::Instance> *v8; // rax
  boost::detail::sp_counted_base *pi; // rax
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *a1 = *(boost::shared_ptr<RBX::Instance>::element_type **)data;
    v7 = *((_QWORD *)data + 1);
    a1[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v7;
    if ( v7 )
      _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<boost::shared_ptr<RBX::Instance>>(&v11);
    *a1 = v8->px;
    pi = v8->pn.pi_;
    a1[1] = (boost::shared_ptr<RBX::Instance>::element_type *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return a1;
}


// Address: 0x11a8ee0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x11a9210 | Name: _ZNK3RBX10Reflection7Variant3getINS_15ProtectedStringEEET_v
RBX::ProtectedString *__fastcall RBX::Reflection::Variant::get<RBX::ProtectedString>(
        RBX::ProtectedString *this,
        __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  const RBX::ProtectedString *v6; // rbx
  RBX::ProtectedString *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::ProtectedString>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::ProtectedString>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = (const RBX::ProtectedString *)(a2 + 16);
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    RBX::ProtectedString::ProtectedString(this, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::ProtectedString>(&v9);
    RBX::ProtectedString::ProtectedString(this, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return this;
}


// Address: 0x11aec80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x11aee10 | Name: _ZNK3RBX10Reflection7Variant3getINS_9ContentIdEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::ContentId>(__int64 a1, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  __int64 v6; // rbx
  RBX::ContentId *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = a2 + 16;
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    std::string::basic_string(a1, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::ContentId>(&v9);
    std::string::basic_string(a1, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return a1;
}


// Address: 0x11cc2d0 | Name: _ZNK3RBX10Reflection7Variant3getINS_7Region3EEET_v
RBX::Region3 *__fastcall RBX::Reflection::Variant::get<RBX::Region3>(
        RBX::Region3 *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  RBX::Region3 *v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  RBX::Reflection::Variant v15; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-20h]

  v16 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Region3>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::Region3>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    v7 = *(_OWORD *)data;
    v8 = *((_OWORD *)data + 1);
    v9 = *((_OWORD *)data + 2);
    *(_OWORD *)&retstr->cframe.translation.z = *(_OWORD *)(data + 44);
    *(_OWORD *)&retstr->cframe.rotation.elt[2][2] = v9;
    *(_OWORD *)&retstr->cframe.rotation.elt[1][1] = v8;
    *(_OWORD *)&retstr->cframe.rotation.elt[0][0] = v7;
  }
  else
  {
    v15._type = this->_type;
    v15.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v15.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v15.value.holder = v4;
    v10 = RBX::Reflection::Variant::convert<RBX::Region3>(&v15);
    v11 = *(_OWORD *)&v10->cframe.rotation.elt[0][0];
    v12 = *(_OWORD *)&v10->cframe.rotation.elt[1][1];
    v13 = *(_OWORD *)&v10->cframe.rotation.elt[2][2];
    *(_OWORD *)&retstr->cframe.translation.z = *(_OWORD *)&v10->cframe.translation.z;
    *(_OWORD *)&retstr->cframe.rotation.elt[2][2] = v13;
    *(_OWORD *)&retstr->cframe.rotation.elt[1][1] = v12;
    *(_OWORD *)&retstr->cframe.rotation.elt[0][0] = v11;
    if ( v15.value.holder )
      v15.value.holder->destruct(v15.value.data);
  }
  return retstr;
}


// Address: 0x11cc420 | Name: _ZNK3RBX10Reflection7Variant3getINS_12Region3int16EEET_v
RBX::Region3int16 __fastcall RBX::Reflection::Variant::get<RBX::Region3int16>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  __int64 v6; // r14
  int v7; // ebx
  RBX::Region3int16 *v8; // rax
  RBX::Reflection::Variant v10; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp-18h]
  RBX::Region3int16 result; // 0:rax.12

  v11 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Region3int16>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::Region3int16>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    v6 = *(_QWORD *)data;
    v7 = *((_DWORD *)data + 2);
  }
  else
  {
    v10._type = this->_type;
    v10.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v10.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v10.value.holder = v3;
    v8 = RBX::Reflection::Variant::convert<RBX::Region3int16>(&v10);
    v6 = *(_QWORD *)&v8->minPos.x;
    v7 = *(_DWORD *)&v8->maxPos.y;
    if ( v10.value.holder )
      v10.value.holder->destruct(v10.value.data);
  }
  *(_QWORD *)&result.minPos.x = v6;
  *(_DWORD *)&result.maxPos.y = v7;
  return result;
}


// Address: 0x11cc520 | Name: _ZNK3RBX10Reflection7Variant3getIN3G3D12Vector3int16EEET_v
G3D::Vector3int16 __fastcall RBX::Reflection::Variant::get<G3D::Vector3int16>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  G3D::Vector3int16 *v6; // rax
  __int64 v7; // r14
  __int64 z; // rbx
  RBX::Reflection::Variant v10; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp-18h]

  v11 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3int16>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::Vector3int16>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return (G3D::Vector3int16)(*(unsigned int *)this->value.data
                             | ((unsigned __int64)*(unsigned __int16 *)&this->value.data[4] << 32));
  }
  else
  {
    v10._type = this->_type;
    v10.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v10.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v10.value.holder = v3;
    v6 = RBX::Reflection::Variant::convert<G3D::Vector3int16>(&v10);
    v7 = *(unsigned int *)&v6->x;
    z = (unsigned __int16)v6->z;
    if ( v10.value.holder )
      v10.value.holder->destruct(v10.value.data);
    return (G3D::Vector3int16)(v7 | (z << 32));
  }
}


// Address: 0x11cc620 | Name: _ZNK3RBX10Reflection7Variant3getIN3G3D12Vector2int16EEET_v
G3D::Vector2int16 __fastcall RBX::Reflection::Variant::get<G3D::Vector2int16>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  G3D::Vector2int16 v5; // ebx
  RBX::Reflection::Variant v6; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+70h] [rbp-18h]

  v7 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(G3D::Vector2int16 *)this->value.data;
  }
  else
  {
    v6._type = this->_type;
    v6.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v6.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v6.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<G3D::Vector2int16>(&v6);
    if ( v6.value.holder )
      v6.value.holder->destruct(v6.value.data);
  }
  return v5;
}


// Address: 0x11cc700 | Name: _ZNK3RBX10Reflection7Variant3getIN3G3D6Rect2DEEET_v
G3D::Rect2D __fastcall RBX::Reflection::Variant::get<G3D::Rect2D>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  G3D::Vector2 *data; // rbx
  G3D::Rect2D *v8; // rax
  RBX::Reflection::Variant v9; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v10; // [rsp+90h] [rbp-18h]
  G3D::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v10 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Rect2D>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::Rect2D>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = (G3D::Vector2 *)this->value.data;
    if ( !this->value.holder )
      data = 0;
    result.min = *data;
    result.max = data[1];
  }
  else
  {
    v9._type = this->_type;
    v9.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v9.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v9.value.holder = v3;
    v8 = RBX::Reflection::Variant::convert<G3D::Rect2D>(&v9);
    result.min = v8->min;
    result.max = v8->max;
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return result;
}


// Address: 0x11cc820 | Name: _ZNK3RBX10Reflection7Variant3getIN3G3D7Vector2EEET_v
G3D::Vector2 __fastcall RBX::Reflection::Variant::get<G3D::Vector2>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::Reflection::Variant v6; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-18h]
  G3D::Vector2 result; // 0:xmm0_8.8

  v7 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(G3D::Vector2 *)this->value.data;
  }
  else
  {
    v6._type = this->_type;
    v6.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v6.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v6.value.holder = v3;
    result = *RBX::Reflection::Variant::convert<G3D::Vector2>(&v6);
    if ( v6.value.holder )
      v6.value.holder->destruct(v6.value.data);
  }
  return result;
}


// Address: 0x11cc920 | Name: _ZNK3RBX10Reflection7Variant3getINS_6RbxRayEEET_v
RBX::RbxRay *__fastcall RBX::Reflection::Variant::get<RBX::RbxRay>(
        RBX::RbxRay *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  RBX::Reflection::Variant v8; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::RbxRay>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::RbxRay>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *retstr = *(RBX::RbxRay *)data;
  }
  else
  {
    v8._type = this->_type;
    v8.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v8.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v8.value.holder = v4;
    *retstr = *RBX::Reflection::Variant::convert<RBX::RbxRay>(&v8);
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
  }
  return retstr;
}


// Address: 0x11cca40 | Name: _ZNK3RBX10Reflection7Variant3getINS_10BrickColorEEET_v
RBX::BrickColor __fastcall RBX::Reflection::Variant::get<RBX::BrickColor>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  RBX::BrickColor::Number number; // ebx
  RBX::Reflection::Variant v8; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+70h] [rbp-18h]

  v9 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::BrickColor>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::BrickColor>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    return *(RBX::BrickColor *)data;
  }
  else
  {
    v8._type = this->_type;
    v8.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v8.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v8.value.holder = v3;
    number = RBX::Reflection::Variant::convert<RBX::BrickColor>(&v8)->number;
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
  }
  return (RBX::BrickColor)number;
}


// Address: 0x11ccb30 | Name: _ZNK3RBX10Reflection7Variant3getINS_4UDimEEET_v
RBX::UDim __fastcall RBX::Reflection::Variant::get<RBX::UDim>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::UDim v5; // rbx
  RBX::Reflection::Variant v6; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+70h] [rbp-18h]

  v7 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::UDim>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::UDim>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(RBX::UDim *)this->value.data;
  }
  else
  {
    v6._type = this->_type;
    v6.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v6.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v6.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<RBX::UDim>(&v6);
    if ( v6.value.holder )
      v6.value.holder->destruct(v6.value.data);
  }
  return v5;
}


// Address: 0x11ccc20 | Name: _ZNK3RBX10Reflection7Variant3getINS_5UDim2EEET_v
RBX::UDim2 __fastcall RBX::Reflection::Variant::get<RBX::UDim2>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  RBX::UDim x; // r14
  RBX::UDim y; // rbx
  RBX::UDim2 *v8; // rax
  RBX::Reflection::Variant v10; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp-18h]
  RBX::UDim2 result; // 0:rax.16

  v11 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::UDim2>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::UDim2>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    x = *(RBX::UDim *)data;
    y = (RBX::UDim)*((_QWORD *)data + 1);
  }
  else
  {
    v10._type = this->_type;
    v10.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v10.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v10.value.holder = v3;
    v8 = RBX::Reflection::Variant::convert<RBX::UDim2>(&v10);
    x = v8->x;
    y = v8->y;
    if ( v10.value.holder )
      v10.value.holder->destruct(v10.value.data);
  }
  result.x = x;
  result.y = y;
  return result;
}


// Address: 0x11ccd20 | Name: _ZNK3RBX10Reflection7Variant3getINS_5FacesEEET_v
RBX::Faces __fastcall RBX::Reflection::Variant::get<RBX::Faces>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  int normalIdMask; // ebx
  RBX::Reflection::Variant v8; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+70h] [rbp-18h]

  v9 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Faces>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::Faces>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    return *(RBX::Faces *)data;
  }
  else
  {
    v8._type = this->_type;
    v8.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v8.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v8.value.holder = v3;
    normalIdMask = RBX::Reflection::Variant::convert<RBX::Faces>(&v8)->normalIdMask;
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
  }
  return (RBX::Faces)normalIdMask;
}


// Address: 0x11cce10 | Name: _ZNK3RBX10Reflection7Variant3getINS_4AxesEEET_v
RBX::Axes __fastcall RBX::Reflection::Variant::get<RBX::Axes>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  int axisMask; // ebx
  RBX::Reflection::Variant v8; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+70h] [rbp-18h]

  v9 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Axes>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::Axes>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    return *(RBX::Axes *)data;
  }
  else
  {
    v8._type = this->_type;
    v8.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v8.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v8.value.holder = v3;
    axisMask = RBX::Reflection::Variant::convert<RBX::Axes>(&v8)->axisMask;
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
  }
  return (RBX::Axes)axisMask;
}


// Address: 0x11ccf00 | Name: _ZNK3RBX10Reflection7Variant3getINS_14NumberSequenceEEET_v
RBX::NumberSequence *__fastcall RBX::Reflection::Variant::get<RBX::NumberSequence>(
        RBX::NumberSequence *this,
        __int64 a2,
        double a3,
        double a4,
        float a5)
{
  const RBX::Reflection::Type *v5; // r15
  void (__fastcall **v6)(__int64, char *); // rax
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v8; // r15
  const RBX::NumberSequence *v9; // rbx
  RBX::NumberSequence *v10; // rsi
  RBX::Reflection::Variant v12; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp-20h]

  v13 = __readfsqword(0x28u);
  v5 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequence>() == v5 )
  {
    v8 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequence>() != v8 )
      RBX::throw_runtime_error("Variant cast failed");
    v9 = (const RBX::NumberSequence *)(a2 + 16);
    if ( !*(_QWORD *)(a2 + 8) )
      v9 = 0;
    RBX::NumberSequence::NumberSequence(this, v9, 9.9999998e21, a5);
  }
  else
  {
    v12._type = *(const RBX::Reflection::Type **)a2;
    v12.value.holder = 0;
    v6 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v6 )
    {
      (*v6)(a2 + 16, v12.value.data);
      v7 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v7 = 0;
    }
    v12.value.holder = v7;
    v10 = RBX::Reflection::Variant::convert<RBX::NumberSequence>(&v12);
    RBX::NumberSequence::NumberSequence(this, v10, 9.9999998e21, a5);
    if ( v12.value.holder )
      ((void (__fastcall *)(char *, float))v12.value.holder->destruct)(v12.value.data, -9.9999998e21);
  }
  return this;
}


// Address: 0x11cd040 | Name: _ZNK3RBX10Reflection7Variant3getINS_13ColorSequenceEEET_v
RBX::ColorSequence *__fastcall RBX::Reflection::Variant::get<RBX::ColorSequence>(RBX::ColorSequence *this, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  const RBX::ColorSequence *v6; // rbx
  RBX::ColorSequence *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequence>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequence>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = (const RBX::ColorSequence *)(a2 + 16);
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    RBX::ColorSequence::ColorSequence(this, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::ColorSequence>(&v9);
    RBX::ColorSequence::ColorSequence(this, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return this;
}


// Address: 0x11cd150 | Name: _ZNK3RBX10Reflection7Variant3getINS_11NumberRangeEEET_v
RBX::NumberRange __fastcall RBX::Reflection::Variant::get<RBX::NumberRange>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::Reflection::Variant v6; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-18h]
  RBX::NumberRange result; // 0:xmm0_8.8

  v7 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::NumberRange>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::NumberRange>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(RBX::NumberRange *)this->value.data;
  }
  else
  {
    v6._type = this->_type;
    v6.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v6.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v6.value.holder = v3;
    result = *RBX::Reflection::Variant::convert<RBX::NumberRange>(&v6);
    if ( v6.value.holder )
      v6.value.holder->destruct(v6.value.data);
  }
  return result;
}


// Address: 0x11cd250 | Name: _ZNK3RBX10Reflection7Variant3getINS_22NumberSequenceKeypointEEET_v
RBX::NumberSequenceKeypoint __fastcall RBX::Reflection::Variant::get<RBX::NumberSequenceKeypoint>(
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  RBX::NumberSequenceKeypoint *v8; // rax
  RBX::Reflection::Variant v9; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v10; // [rsp+90h] [rbp-18h]
  RBX::NumberSequenceKeypoint result; // 0:xmm0_8.8,8:xmm1_4.4

  v10 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *(_QWORD *)&result.time = *(_QWORD *)data;
    result.envelope = *((float *)data + 2);
  }
  else
  {
    v9._type = this->_type;
    v9.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v9.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v9.value.holder = v3;
    v8 = RBX::Reflection::Variant::convert<RBX::NumberSequenceKeypoint>(&v9);
    *(_QWORD *)&result.time = *(_QWORD *)&v8->time;
    result.envelope = v8->envelope;
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return result;
}


// Address: 0x11cd370 | Name: _ZNK3RBX10Reflection7Variant3getINS_21ColorSequenceKeypointEEET_v
RBX::ColorSequenceKeypoint *__fastcall RBX::Reflection::Variant::get<RBX::ColorSequenceKeypoint>(
        RBX::ColorSequenceKeypoint *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  RBX::Reflection::Variant v8; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *retstr = *(RBX::ColorSequenceKeypoint *)data;
  }
  else
  {
    v8._type = this->_type;
    v8.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v8.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v8.value.holder = v4;
    *retstr = *RBX::Reflection::Variant::convert<RBX::ColorSequenceKeypoint>(&v8);
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
  }
  return retstr;
}


// Address: 0x11cd490 | Name: _ZNK3RBX10Reflection7Variant3getINS_9TweenInfoEEET_v
RBX::TweenInfo *__fastcall RBX::Reflection::Variant::get<RBX::TweenInfo>(
        RBX::TweenInfo *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int128 v7; // xmm0
  RBX::TweenInfo *v8; // rax
  __int128 v9; // xmm0
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TweenInfo>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::TweenInfo>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    v7 = *(_OWORD *)data;
    *(_OWORD *)&retstr->reverses = *(_OWORD *)(data + 12);
    *(_OWORD *)&retstr->time = v7;
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<RBX::TweenInfo>(&v11);
    v9 = *(_OWORD *)&v8->time;
    *(_OWORD *)&retstr->reverses = *(_OWORD *)&v8->reverses;
    *(_OWORD *)&retstr->time = v9;
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return retstr;
}


// Address: 0x11cd5b0 | Name: _ZNK3RBX10Reflection7Variant3getINS_23DockWidgetPluginGuiInfoEEET_v
RBX::DockWidgetPluginGuiInfo *__fastcall RBX::Reflection::Variant::get<RBX::DockWidgetPluginGuiInfo>(
        RBX::DockWidgetPluginGuiInfo *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  RBX::Reflection::Variant v8; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *retstr = *(RBX::DockWidgetPluginGuiInfo *)data;
  }
  else
  {
    v8._type = this->_type;
    v8.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v8.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v8.value.holder = v4;
    *retstr = *RBX::Reflection::Variant::convert<RBX::DockWidgetPluginGuiInfo>(&v8);
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
  }
  return retstr;
}


// Address: 0x11cd6d0 | Name: _ZNK3RBX10Reflection7Variant3getINS_10PluginDragEEET_v
std::shared_ptr<const RBX::PluginDragImpl>::element_type **__fastcall RBX::Reflection::Variant::get<RBX::PluginDrag>(
        std::shared_ptr<const RBX::PluginDragImpl>::element_type **a1,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int64 v7; // rax
  RBX::PluginDrag *v8; // rax
  std::__shared_weak_count *cntrl; // rax
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PluginDrag>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::PluginDrag>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *a1 = *(std::shared_ptr<const RBX::PluginDragImpl>::element_type **)data;
    v7 = *((_QWORD *)data + 1);
    a1[1] = (std::shared_ptr<const RBX::PluginDragImpl>::element_type *)v7;
    if ( v7 )
      _InterlockedAdd64((volatile signed __int64 *)(v7 + 8), 1u);
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<RBX::PluginDrag>(&v11);
    *a1 = v8->impl.__ptr_;
    cntrl = v8->impl.__cntrl_;
    a1[1] = cntrl;
    if ( cntrl )
      _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return a1;
}


// Address: 0x11cd810 | Name: _ZNK3RBX10Reflection7Variant3getINS_6RandomEEET_v
RBX::Random __fastcall RBX::Reflection::Variant::get<RBX::Random>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  char *data; // rbx
  uint64_t state; // rbx
  RBX::Reflection::Variant v8; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+70h] [rbp-18h]

  v9 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Random>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::Random>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    return *(RBX::Random *)data;
  }
  else
  {
    v8._type = this->_type;
    v8.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v8.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v8.value.holder = v3;
    state = RBX::Reflection::Variant::convert<RBX::Random>(&v8)->state;
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
  }
  return (RBX::Random)state;
}


// Address: 0x11cd900 | Name: _ZNK3RBX10Reflection7Variant3getINS_3Lua13EventInstanceEEET_v
RBX::Lua::EventInstance *__fastcall RBX::Reflection::Variant::get<RBX::Lua::EventInstance>(
        RBX::Lua::EventInstance *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // rax
  RBX::Lua::EventInstance *v9; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v11; // rcx
  RBX::Reflection::Variant v13; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp-20h]

  v14 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Lua::EventInstance>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::Lua::EventInstance>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *(_OWORD *)&retstr->descriptor = *(_OWORD *)data;
    v7 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 2);
    retstr->signalWrapper.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    retstr->source.px = (boost::weak_ptr<RBX::Instance>::element_type *)*((_QWORD *)data + 3);
    v8 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 4);
    retstr->source.pn.pi_ = v8;
    if ( v8 )
      _InterlockedAdd(&v8->weak_count_, 1u);
    retstr->eventInfo = *(RBX::Lua::EventInfo *)(data + 40);
  }
  else
  {
    v13._type = this->_type;
    v13.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v13.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v13.value.holder = v4;
    v9 = RBX::Reflection::Variant::convert<RBX::Lua::EventInstance>(&v13);
    *(_OWORD *)&retstr->descriptor = *(_OWORD *)&v9->descriptor;
    pi = v9->signalWrapper.pn.pi_;
    retstr->signalWrapper.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    retstr->source.px = v9->source.px;
    v11 = v9->source.pn.pi_;
    retstr->source.pn.pi_ = v11;
    if ( v11 )
      _InterlockedAdd(&v11->weak_count_, 1u);
    retstr->eventInfo = v9->eventInfo;
    if ( v13.value.holder )
      v13.value.holder->destruct(v13.value.data);
  }
  return retstr;
}


// Address: 0x11cda90 | Name: _ZNK3RBX10Reflection7Variant3getINS_12PathWaypointEEET_v
RBX::PathWaypoint *__fastcall RBX::Reflection::Variant::get<RBX::PathWaypoint>(
        RBX::PathWaypoint *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int128 v7; // xmm0
  RBX::PathWaypoint *v8; // rax
  __int128 v9; // xmm0
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PathWaypoint>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::PathWaypoint>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    v7 = *(_OWORD *)data;
    retstr->polyRef = (dtTilePolyRef)*((_OWORD *)data + 1);
    *(_OWORD *)&retstr->position.x = v7;
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<RBX::PathWaypoint>(&v11);
    v9 = *(_OWORD *)&v8->position.x;
    retstr->polyRef = v8->polyRef;
    *(_OWORD *)&retstr->position.x = v9;
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return retstr;
}


// Address: 0x11cdbb0 | Name: _ZNK3RBX10Reflection7Variant3getINS_8DateTimeEEET_v
RBX::DateTime *__fastcall RBX::Reflection::Variant::get<RBX::DateTime>(
        RBX::DateTime *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  RBX::DateTime *v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  RBX::Reflection::Variant v13; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp-20h]

  v14 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DateTime>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::DateTime>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    retstr->unixTimestamp = *(_QWORD *)data;
    retstr->kind = *((_DWORD *)data + 2);
    retstr->timeInfo.tm_zone = (const char *)*((_QWORD *)data + 8);
    v7 = *((_OWORD *)data + 1);
    v8 = *((_OWORD *)data + 2);
    *(_OWORD *)&retstr->timeInfo.tm_isdst = *((_OWORD *)data + 3);
    *(_OWORD *)&retstr->timeInfo.tm_mon = v8;
    *(_OWORD *)&retstr->timeInfo.tm_sec = v7;
  }
  else
  {
    v13._type = this->_type;
    v13.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v13.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v13.value.holder = v4;
    v9 = RBX::Reflection::Variant::convert<RBX::DateTime>(&v13);
    retstr->unixTimestamp = v9->unixTimestamp;
    retstr->kind = v9->kind;
    retstr->timeInfo.tm_zone = v9->timeInfo.tm_zone;
    v10 = *(_OWORD *)&v9->timeInfo.tm_sec;
    v11 = *(_OWORD *)&v9->timeInfo.tm_mon;
    *(_OWORD *)&retstr->timeInfo.tm_isdst = *(_OWORD *)&v9->timeInfo.tm_isdst;
    *(_OWORD *)&retstr->timeInfo.tm_mon = v11;
    *(_OWORD *)&retstr->timeInfo.tm_sec = v10;
    if ( v13.value.holder )
      v13.value.holder->destruct(v13.value.data);
  }
  return retstr;
}


// Address: 0x11e5ce0 | Name: _ZN3RBX10Reflection5TTypeINS_3Lua15WeakFunctionRefEED0Ev
void __fastcall RBX::Reflection::TType<RBX::Lua::WeakFunctionRef>::~TType(
        RBX::Reflection::TType<RBX::Lua::WeakFunctionRef> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x11e5d00 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrINS2_8functionIFNS3_IKNS0_5TupleEEES7_EEEEEED0Ev
void __fastcall RBX::Reflection::TType<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > > *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x120b8e0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11AnimationIdEEERT_v
RBX::AnimationId *__fastcall RBX::Reflection::Variant::genericConvert<RBX::AnimationId>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  const rbx::implementation::type_holder *v11; // rax
  const RBX::Reflection::Type *v12; // rbx
  const RBX::Name *tag; // rbx
  const char *v15; // rbx
  const RBX::Name *v16; // rdx
  const char *v17; // rdx
  __int128 v18; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() == type && this->value.holder )
    return (RBX::AnimationId *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
  {
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v15 = (const char *)*((_QWORD *)tag + 2);
    else
      v15 = (char *)tag + 1;
    v16 = RBX::Reflection::Type::getSingleton<RBX::ContentId>()->tag;
    if ( (*(_BYTE *)v16 & 1) != 0 )
      v17 = (const char *)*((_QWORD *)v16 + 2);
    else
      v17 = (char *)v16 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v15, v17);
  }
  v18 = 0;
  ptr = 0;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  RBX::StringConverter<RBX::AnimationId>::convertToValue(holder, (RBX::AnimationId *)&v18);
  if ( !(_BYTE)byte_2A02A50 && __cxa_guard_acquire(&byte_2A02A50) )
  {
    xmmword_2A02A38 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AnimationId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AnimationId>::moveConstruct_func);
    qword_2A02A48 = (__int64)rbx::implementation::typed_holder<RBX::AnimationId>::destruct_func;
    __cxa_guard_release(&byte_2A02A50);
  }
  v11 = this->value.holder;
  if ( v11 == (const rbx::implementation::type_holder *)&xmmword_2A02A38 )
  {
    std::string::operator=((soap *)this->value.data, (int)&v18, v7, v8, v9, v10);
  }
  else
  {
    if ( v11 )
    {
      v11->destruct(this->value.data);
      this->value.holder = 0;
    }
    std::string::basic_string(this->value.data, &v18);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A02A38;
  }
  v12 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  this->_type = v12;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() != v12 )
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    data = 0;
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  return (RBX::AnimationId *)data;
}


// Address: 0x1217c50 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D7Vector34AxisEEERT_v
G3D::Vector3::Axis *__fastcall RBX::Reflection::Variant::genericConvert<G3D::Vector3::Axis>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  G3D::Vector3::Axis *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>() == type && this->value.holder )
    return (G3D::Vector3::Axis *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (G3D::Vector3::Axis *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A0DA98 && __cxa_guard_acquire(&byte_2A0DA98) )
  {
    xmmword_2A0DA80 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::moveConstruct_func);
    qword_2A0DA90 = (__int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::destruct_func;
    __cxa_guard_release(&byte_2A0DA98);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DA80 )
  {
    *data = (G3D::Vector3::Axis)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DA80;
  }
  v10 = RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x122b800 | Name: _ZN3RBX10Reflection5TTypeINS_6CellIDEED0Ev
void __fastcall RBX::Reflection::TType<RBX::CellID>::~TType(RBX::Reflection::TType<RBX::CellID> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1252860 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_15ContentProvider16AssetFetchStatusEEERT_v
RBX::ContentProvider::AssetFetchStatus *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ContentProvider::AssetFetchStatus>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::ContentProvider::AssetFetchStatus *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton()
    && this->value.holder )
  {
    return (RBX::ContentProvider::AssetFetchStatus *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::ContentProvider::AssetFetchStatus *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A12518 && __cxa_guard_acquire(&byte_2A12518) )
  {
    xmmword_2A12500 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::moveConstruct_func);
    qword_2A12510 = (__int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::destruct_func;
    __cxa_guard_release(&byte_2A12518);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A12500 )
  {
    *data = (RBX::ContentProvider::AssetFetchStatus)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A12500;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x12716e0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_8DateTimeEEERT_v
RBX::DateTime *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DateTime>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::DateTime> *type; // r14
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  const RBX::Name *tag; // rbx
  const char *v14; // rbx
  const char *v15; // rdx
  time_t timer; // [rsp+8h] [rbp-80h] BYREF
  RBX::DateTime value; // [rsp+10h] [rbp-78h] BYREF

  type = (RBX::Reflection::TType<RBX::DateTime> *)this->_type;
  if ( !(_BYTE)byte_2A12750 && __cxa_guard_acquire(&byte_2A12750) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A12718,
      "DateTime",
      RBX::Reflection::ReflectionType::ReflectionType_DateTime,
      0,
      0,
      0);
    stru_2A12718._vptr$Descriptor = (int (**)(void))&off_28A49C8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A12718, &dso_handle);
    __cxa_guard_release(&byte_2A12750);
  }
  if ( type == &stru_2A12718 && this->value.holder )
    return (RBX::DateTime *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_30;
  value.unixTimestamp = 0;
  value.kind = RBX::DateTime::Kind::UTC;
  timer = 0;
  if ( !gmtime_r(&timer, &value.timeInfo) )
    RBX::throw_runtime_error("Error interpreting timestamp as a date/time (%ld)\n", 0);
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::DateTime>::convertToValue(holder, &value) )
  {
LABEL_30:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v14 = (const char *)*((_QWORD *)tag + 2);
    else
      v14 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A12750 && __cxa_guard_acquire(&byte_2A12750) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A12718,
        "DateTime",
        RBX::Reflection::ReflectionType::ReflectionType_DateTime,
        0,
        0,
        0);
      stru_2A12718._vptr$Descriptor = (int (**)(void))&off_28A49C8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A12718, &dso_handle);
      __cxa_guard_release(&byte_2A12750);
    }
    if ( (*(_BYTE *)stru_2A12718.tag & 1) != 0 )
      v15 = (const char *)*((_QWORD *)stru_2A12718.tag + 2);
    else
      v15 = (char *)stru_2A12718.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v14, v15);
  }
  if ( !(_BYTE)byte_2A12850 && __cxa_guard_acquire(&byte_2A12850) )
  {
    xmmword_2A12838 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DateTime>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DateTime>::moveConstruct_func);
    qword_2A12848 = (__int64)rbx::implementation::typed_holder<RBX::DateTime>::destruct_func;
    __cxa_guard_release(&byte_2A12850);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A12838 )
  {
    *(_QWORD *)this->value.data = value.unixTimestamp;
    *(_DWORD *)&this->value.data[8] = value.kind;
    *(_QWORD *)&this->value.data[64] = value.timeInfo.tm_zone;
    v10 = *(_OWORD *)&value.timeInfo.tm_sec;
    v11 = *(_OWORD *)&value.timeInfo.tm_mon;
    *(_OWORD *)&this->value.data[48] = *(_OWORD *)&value.timeInfo.tm_isdst;
    *(_OWORD *)&this->value.data[32] = v11;
    *(_OWORD *)&this->value.data[16] = v10;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_QWORD *)this->value.data = value.unixTimestamp;
    *(_DWORD *)&this->value.data[8] = value.kind;
    *(_QWORD *)&this->value.data[64] = value.timeInfo.tm_zone;
    v8 = *(_OWORD *)&value.timeInfo.tm_sec;
    v9 = *(_OWORD *)&value.timeInfo.tm_mon;
    *(_OWORD *)&this->value.data[48] = *(_OWORD *)&value.timeInfo.tm_isdst;
    *(_OWORD *)&this->value.data[32] = v9;
    *(_OWORD *)&this->value.data[16] = v8;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A12838;
  }
  if ( !(_BYTE)byte_2A12750 && __cxa_guard_acquire(&byte_2A12750) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A12718,
      "DateTime",
      RBX::Reflection::ReflectionType::ReflectionType_DateTime,
      0,
      0,
      0);
    stru_2A12718._vptr$Descriptor = (int (**)(void))&off_28A49C8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A12718, &dso_handle);
    __cxa_guard_release(&byte_2A12750);
  }
  this->_type = &stru_2A12718;
  if ( !(_BYTE)byte_2A12750 && __cxa_guard_acquire(&byte_2A12750) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A12718,
      "DateTime",
      RBX::Reflection::ReflectionType::ReflectionType_DateTime,
      0,
      0,
      0);
    stru_2A12718._vptr$Descriptor = (int (**)(void))&off_28A49C8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A12718, &dso_handle);
    __cxa_guard_release(&byte_2A12750);
  }
  if ( !this->value.holder )
    return 0;
  return (RBX::DateTime *)data;
}


// Address: 0x1271b00 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_8DateTime4KindEEERT_v
RBX::DateTime::Kind *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DateTime::Kind>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::DateTime::Kind *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton()
    && this->value.holder )
  {
    return (RBX::DateTime::Kind *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::DateTime::Kind *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A0DB88 && __cxa_guard_acquire(&byte_2A0DB88) )
  {
    xmmword_2A0DB70 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DateTime::Kind>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DateTime::Kind>::moveConstruct_func);
    qword_2A0DB80 = (__int64)rbx::implementation::typed_holder<RBX::DateTime::Kind>::destruct_func;
    __cxa_guard_release(&byte_2A0DB88);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DB70 )
  {
    *data = (RBX::DateTime::Kind)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DB70;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1273c30 | Name: _ZN3RBX10Reflection5TTypeINS_8DateTimeEED0Ev
void __fastcall RBX::Reflection::TType<RBX::DateTime>::~TType(RBX::Reflection::TType<RBX::DateTime> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x12832b0 | Name: _ZN3RBX10Reflection5TTypeINS_4GuidEED0Ev
void __fastcall RBX::Reflection::TType<RBX::Guid>::~TType(RBX::Reflection::TType<RBX::Guid> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x12d6600 | Name: _ZNK3RBX10Reflection7Variant3getIN5boost10shared_ptrIKNS3_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEES1_NS3_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_S1_EEEEEEEEEET_v
boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **__fastcall RBX::Reflection::Variant::get<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **a1,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int64 v7; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v8; // rax
  boost::detail::sp_counted_base *pi; // rax
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *a1 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)data;
    v7 = *((_QWORD *)data + 1);
    a1[1] = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v7;
    if ( v7 )
      _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(&v11);
    *a1 = v8->px;
    pi = v8->pn.pi_;
    a1[1] = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return a1;
}


// Address: 0x12d6730 | Name: _ZNK3RBX10Reflection7Variant3getIN5boost10shared_ptrIKNSt3__16vectorIS1_NS5_9allocatorIS1_EEEEEEEET_v
boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **__fastcall RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **a1,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  volatile signed __int32 *v7; // rax
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v8; // rax
  boost::detail::sp_counted_base *pi; // rax
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *a1 = *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)data;
    v7 = (volatile signed __int32 *)*((_QWORD *)data + 1);
    a1[1] = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)v7;
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(&v11);
    *a1 = v8->px;
    pi = v8->pn.pi_;
    a1[1] = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return a1;
}


// Address: 0x13072e0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_8NormalIdELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::NormalId &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::NormalId *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A0D998 && __cxa_guard_acquire(&byte_2A0D998) )
  {
    RBX::Reflection::EnumDesc<RBX::NormalId>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NormalId> *)qword_2A0D8E0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc, qword_2A0D8E0, &dso_handle);
    __cxa_guard_release(&byte_2A0D998);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A0D8E0;
  if ( !(_BYTE)byte_2A0D9B8 && __cxa_guard_acquire(&byte_2A0D9B8) )
  {
    xmmword_2A0D9A0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NormalId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NormalId>::moveConstruct_func);
    qword_2A0D9B0 = (__int64)rbx::implementation::typed_holder<RBX::NormalId>::destruct_func;
    __cxa_guard_release(&byte_2A0D9B8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0D9A0 )
  {
    *(RBX::NormalId *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::NormalId *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D9A0;
  }
  return this;
}


// Address: 0x1308b50 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_15ProtectedStringEEERT_v
RBX::ProtectedString *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ProtectedString>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::ProtectedString> *type; // r14
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  const RBX::Name *tag; // rbx
  const char *v9; // rbx
  const char *v10; // rdx
  _BYTE v11[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v12; // [rsp+18h] [rbp-50h]
  char v13; // [rsp+20h] [rbp-48h]
  void *ptr; // [rsp+30h] [rbp-38h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v15; // [rsp+38h] [rbp-30h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v16; // [rsp+40h] [rbp-28h] BYREF

  type = (RBX::Reflection::TType<RBX::ProtectedString> *)this->_type;
  if ( !(_BYTE)byte_2A152B0 && __cxa_guard_acquire(&byte_2A152B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A15278,
      "ProtectedString",
      RBX::Reflection::ReflectionType::ReflectionType_ProtectedString,
      0,
      0,
      0);
    stru_2A15278._vptr$Descriptor = (int (**)(void))&off_28A79B0;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A15278, &dso_handle);
    __cxa_guard_release(&byte_2A152B0);
  }
  if ( type == &stru_2A15278 && this->value.holder )
    return (RBX::ProtectedString *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
  {
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v9 = (const char *)*((_QWORD *)tag + 2);
    else
      v9 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A152B0 && __cxa_guard_acquire(&byte_2A152B0) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A15278,
        "ProtectedString",
        RBX::Reflection::ReflectionType::ReflectionType_ProtectedString,
        0,
        0,
        0);
      stru_2A15278._vptr$Descriptor = (int (**)(void))&off_28A79B0;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A15278, &dso_handle);
      __cxa_guard_release(&byte_2A152B0);
    }
    if ( (*(_BYTE *)stru_2A15278.tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)stru_2A15278.tag + 2);
    else
      v10 = (char *)stru_2A15278.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v9, v10);
  }
  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)v11);
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  RBX::StringConverter<RBX::ProtectedString>::convertToValue(holder, (RBX::ProtectedString *)v11);
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ProtectedString>(
    &this->value,
    (const RBX::ProtectedString *)v11);
  if ( !(_BYTE)byte_2A152B0 && __cxa_guard_acquire(&byte_2A152B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A15278,
      "ProtectedString",
      RBX::Reflection::ReflectionType::ReflectionType_ProtectedString,
      0,
      0,
      0);
    stru_2A15278._vptr$Descriptor = (int (**)(void))&off_28A79B0;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A15278, &dso_handle);
    __cxa_guard_release(&byte_2A152B0);
  }
  this->_type = &stru_2A15278;
  if ( !(_BYTE)byte_2A152B0 && __cxa_guard_acquire(&byte_2A152B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A15278,
      "ProtectedString",
      RBX::Reflection::ReflectionType::ReflectionType_ProtectedString,
      0,
      0,
      0);
    stru_2A15278._vptr$Descriptor = (int (**)(void))&off_28A79B0;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A15278, &dso_handle);
    __cxa_guard_release(&byte_2A152B0);
  }
  if ( !this->value.holder )
    data = 0;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v16);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v15);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  return (RBX::ProtectedString *)data;
}


// Address: 0x1308ee0 | Name: _ZN3RBX10Reflection5TTypeINS_15ProtectedStringEED0Ev
void __fastcall RBX::Reflection::TType<RBX::ProtectedString>::~TType(
        RBX::Reflection::TType<RBX::ProtectedString> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1309a00 | Name: _ZN3RBX10Reflection5TTypeINS_7Region3EED0Ev
void __fastcall RBX::Reflection::TType<RBX::Region3>::~TType(RBX::Reflection::TType<RBX::Region3> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1309af0 | Name: _ZN3RBX10Reflection5TTypeINS_12Region3int16EED0Ev
void __fastcall RBX::Reflection::TType<RBX::Region3int16>::~TType(RBX::Reflection::TType<RBX::Region3int16> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1319c20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1319f20 | Name: _ZNK3RBX10Reflection7Variant3getINS_10Soundscape7SoundIdEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::Soundscape::SoundId>(__int64 a1, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  __int64 v6; // rbx
  RBX::Soundscape::SoundId *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::Soundscape::SoundId>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::Soundscape::SoundId>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = a2 + 16;
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    std::string::basic_string(a1, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::Soundscape::SoundId>(&v9);
    std::string::basic_string(a1, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return a1;
}


// Address: 0x131faa0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10Soundscape7SoundIdEEERT_v
RBX::Soundscape::SoundId *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Soundscape::SoundId>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  const rbx::implementation::type_holder *v11; // rax
  const RBX::Reflection::Type *v12; // rbx
  const RBX::Name *tag; // rbx
  const char *v15; // rbx
  const RBX::Name *v16; // rdx
  const char *v17; // rdx
  __int128 v18; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() == type && this->value.holder )
    return (RBX::Soundscape::SoundId *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
  {
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v15 = (const char *)*((_QWORD *)tag + 2);
    else
      v15 = (char *)tag + 1;
    v16 = RBX::Reflection::Type::getSingleton<RBX::ContentId>()->tag;
    if ( (*(_BYTE *)v16 & 1) != 0 )
      v17 = (const char *)*((_QWORD *)v16 + 2);
    else
      v17 = (char *)v16 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v15, v17);
  }
  v18 = 0;
  ptr = 0;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  RBX::StringConverter<RBX::Soundscape::SoundId>::convertToValue(holder, (RBX::Soundscape::SoundId *)&v18);
  if ( !(_BYTE)byte_2A170B0 && __cxa_guard_acquire(&byte_2A170B0) )
  {
    xmmword_2A17098 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::SoundId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::SoundId>::moveConstruct_func);
    qword_2A170A8 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::SoundId>::destruct_func;
    __cxa_guard_release(&byte_2A170B0);
  }
  v11 = this->value.holder;
  if ( v11 == (const rbx::implementation::type_holder *)&xmmword_2A17098 )
  {
    std::string::operator=((soap *)this->value.data, (int)&v18, v7, v8, v9, v10);
  }
  else
  {
    if ( v11 )
    {
      v11->destruct(this->value.data);
      this->value.holder = 0;
    }
    std::string::basic_string(this->value.data, &v18);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A17098;
  }
  v12 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  this->_type = v12;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() != v12 )
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    data = 0;
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  return (RBX::Soundscape::SoundId *)data;
}


// Address: 0x13218e0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10Soundscape11RollOffModeEEERT_v
RBX::Soundscape::RollOffMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Soundscape::RollOffMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Soundscape::RollOffMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Soundscape::RollOffMode>() == type && this->value.holder )
    return (RBX::Soundscape::RollOffMode *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Soundscape::RollOffMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Soundscape::RollOffMode>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A170D0 && __cxa_guard_acquire(&byte_2A170D0) )
  {
    xmmword_2A170B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::moveConstruct_func);
    qword_2A170C8 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::destruct_func;
    __cxa_guard_release(&byte_2A170D0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A170B8 )
  {
    *data = (RBX::Soundscape::RollOffMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A170B8;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Soundscape::RollOffMode>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Soundscape::RollOffMode>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1340f30 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10Soundscape12ListenerTypeEEERT_v
RBX::Soundscape::ListenerType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Soundscape::ListenerType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Soundscape::ListenerType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton()
    && this->value.holder )
  {
    return (RBX::Soundscape::ListenerType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Soundscape::ListenerType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A1B4E8 && __cxa_guard_acquire(&byte_2A1B4E8) )
  {
    xmmword_2A1B4D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::moveConstruct_func);
    qword_2A1B4E0 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::destruct_func;
    __cxa_guard_release(&byte_2A1B4E8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1B4D0 )
  {
    *data = (RBX::Soundscape::ListenerType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1B4D0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x134ce20 | Name: _ZN3RBX10Reflection7VariantaSIRNS_10Soundscape11RollOffModeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Soundscape::RollOffMode &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Soundscape::RollOffMode *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A17190 && __cxa_guard_acquire(&byte_2A17190) )
  {
    RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *)qword_2A170D8);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::~EnumDesc,
      qword_2A170D8,
      &dso_handle);
    __cxa_guard_release(&byte_2A17190);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A170D8;
  if ( !(_BYTE)byte_2A170D0 && __cxa_guard_acquire(&byte_2A170D0) )
  {
    xmmword_2A170B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::moveConstruct_func);
    qword_2A170C8 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::destruct_func;
    __cxa_guard_release(&byte_2A170D0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A170B8 )
  {
    *(RBX::Soundscape::RollOffMode *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Soundscape::RollOffMode *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A170B8;
  }
  return this;
}


// Address: 0x134e170 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9SoundTypeEEERT_v
RBX::SoundType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::SoundType>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::SoundType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::SoundType>() == type && this->value.holder )
    return (RBX::SoundType *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::SoundType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::SoundType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::SoundType>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A1B4C8 && __cxa_guard_acquire(&byte_2A1B4C8) )
  {
    xmmword_2A1B4B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SoundType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SoundType>::moveConstruct_func);
    qword_2A1B4C0 = (__int64)rbx::implementation::typed_holder<RBX::SoundType>::destruct_func;
    __cxa_guard_release(&byte_2A1B4C8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1B4B0 )
  {
    *data = (RBX::SoundType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1B4B0;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::SoundType>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::SoundType>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1363640 | Name: _ZN3RBX10Reflection7VariantaSIRNS_11MessageTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::MessageType &,(void *)0>(
        RBX::Reflection::Variant *this,
        enum : __int32 {MESSAGE_OUTPUT = 0x0,
        MESSAGE_INFO = 0x1,MESSAGE_WARNING = 0x2,MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *rhs)
        MESSAGE_WARNING = 0x2,MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *rhs)
        MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *rhs)
        MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *rhs)
        MESSAGE_TYPE_MAX = 0x5,} *rhs)
        } *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A1BC08 && __cxa_guard_acquire(&byte_2A1BC08) )
  {
    RBX::Reflection::EnumDesc<RBX::MessageType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MessageType> *)qword_2A1BB50);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc, qword_2A1BB50, &dso_handle);
    __cxa_guard_release(&byte_2A1BC08);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A1BB50;
  if ( !(_BYTE)byte_2A1BC28 && __cxa_guard_acquire(&byte_2A1BC28) )
  {
    xmmword_2A1BC10 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MessageType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MessageType>::moveConstruct_func);
    qword_2A1BC20 = (__int64)rbx::implementation::typed_holder<RBX::MessageType>::destruct_func;
    __cxa_guard_release(&byte_2A1BC28);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1BC10 )
  {
    *(_DWORD *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1BC10;
  }
  return this;
}


// Address: 0x13d2ff0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x13f1b00 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_29AdvArrowToolJointCreationModeEEERT_v
RBX::AdvArrowToolJointCreationMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::AdvArrowToolJointCreationMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::AdvArrowToolJointCreationMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton()
    && this->value.holder )
  {
    return (RBX::AdvArrowToolJointCreationMode *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::AdvArrowToolJointCreationMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A1EA40 && __cxa_guard_acquire(&byte_2A1EA40) )
  {
    xmmword_2A1EA28 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::moveConstruct_func);
    qword_2A1EA38 = (__int64)rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::destruct_func;
    __cxa_guard_release(&byte_2A1EA40);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1EA28 )
  {
    *data = (RBX::AdvArrowToolJointCreationMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1EA28;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x14369f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x144f9a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_12AssetService9AssetTypeEEERT_v
RBX::AssetService::AssetType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::AssetService::AssetType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::AssetService::AssetType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton()
    && this->value.holder )
  {
    return (RBX::AssetService::AssetType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::AssetService::AssetType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A21AF8 && __cxa_guard_acquire(&byte_2A21AF8) )
  {
    xmmword_2A21AE0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AssetService::AssetType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AssetService::AssetType>::moveConstruct_func);
    qword_2A21AF0 = (__int64)rbx::implementation::typed_holder<RBX::AssetService::AssetType>::destruct_func;
    __cxa_guard_release(&byte_2A21AF8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A21AE0 )
  {
    *data = (RBX::AssetService::AssetType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A21AE0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x14a8010 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_6Camera13CameraPanModeEEERT_v
RBX::Camera::CameraPanMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Camera::CameraPanMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const std::string *holder; // rdi
  RBX::Camera::CameraPanMode *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // r15
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  __int64 v13; // rdx
  const char *v14; // rdx
  RBX::Camera::CameraPanMode value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton()
    && this->value.holder )
  {
    return (RBX::Camera::CameraPanMode *)this->value.data;
  }
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_22;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    goto LABEL_24;
  holder = (const std::string *)this->value.holder;
  data = (RBX::Camera::CameraPanMode *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::Camera::CameraPanMode>::convertToValue(holder, value) )
  {
LABEL_22:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton() + 5);
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = *(const char **)(v13 + 16);
    else
      v14 = (const char *)(v13 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_2A23F20 && __cxa_guard_acquire(&byte_2A23F20) )
  {
    xmmword_2A23F08 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::moveConstruct_func);
    qword_2A23F18 = (__int64)rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::destruct_func;
    __cxa_guard_release(&byte_2A23F20);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A23F08 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Camera::CameraPanMode *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A23F08;
  }
  v9 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton();
  this->_type = v9;
  if ( v9 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton() )
LABEL_24:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x14a9700 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x14c2a40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x14c2d40 | Name: _ZNK3RBX10Reflection7Variant3getINS_9TextureIdEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::TextureId>(__int64 a1, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  __int64 v6; // rbx
  RBX::TextureId *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextureId>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::TextureId>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = a2 + 16;
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    std::string::basic_string(a1, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::TextureId>(&v9);
    std::string::basic_string(a1, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return a1;
}


// Address: 0x14d6a90 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11ChatService9ChatColorEEERT_v
RBX::ChatService::ChatColor *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ChatService::ChatColor>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::ChatService::ChatColor *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton()
    && this->value.holder )
  {
    return (RBX::ChatService::ChatColor *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::ChatService::ChatColor *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A274A0 && __cxa_guard_acquire(&byte_2A274A0) )
  {
    xmmword_2A27488 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::moveConstruct_func);
    qword_2A27498 = (__int64)rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::destruct_func;
    __cxa_guard_release(&byte_2A274A0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A27488 )
  {
    *data = (RBX::ChatService::ChatColor)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A27488;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x14d6c40 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11ChatService17TextFilterContextEEERT_v
RBX::ChatService::TextFilterContext *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ChatService::TextFilterContext>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::ChatService::TextFilterContext *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton()
    && this->value.holder )
  {
    return (RBX::ChatService::TextFilterContext *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::ChatService::TextFilterContext *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A274E0 && __cxa_guard_acquire(&byte_2A274E0) )
  {
    xmmword_2A274C8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::moveConstruct_func);
    qword_2A274D8 = (__int64)rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::destruct_func;
    __cxa_guard_release(&byte_2A274E0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A274C8 )
  {
    *data = (RBX::ChatService::TextFilterContext)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A274C8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x14d6df0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11ChatService16ChatCallbackTypeEEERT_v
RBX::ChatService::ChatCallbackType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ChatService::ChatCallbackType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::ChatService::ChatCallbackType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton()
    && this->value.holder )
  {
    return (RBX::ChatService::ChatCallbackType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::ChatService::ChatCallbackType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A274C0 && __cxa_guard_acquire(&byte_2A274C0) )
  {
    xmmword_2A274A8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::moveConstruct_func);
    qword_2A274B8 = (__int64)rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::destruct_func;
    __cxa_guard_release(&byte_2A274C0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A274A8 )
  {
    *data = (RBX::ChatService::ChatCallbackType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A274A8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1508960 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_19LocalizationService8LanguageEEERT_v
RBX::LocalizationService::Language *__fastcall RBX::Reflection::Variant::genericConvert<RBX::LocalizationService::Language>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::LocalizationService::Language *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton()
    && this->value.holder )
  {
    return (RBX::LocalizationService::Language *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::LocalizationService::Language *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A28B08 && __cxa_guard_acquire(&byte_2A28B08) )
  {
    xmmword_2A28AF0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LocalizationService::Language>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LocalizationService::Language>::moveConstruct_func);
    qword_2A28B00 = (__int64)rbx::implementation::typed_holder<RBX::LocalizationService::Language>::destruct_func;
    __cxa_guard_release(&byte_2A28B08);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A28AF0 )
  {
    *data = (RBX::LocalizationService::Language)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A28AF0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x150ac80 | Name: _ZNK3RBX10Reflection7Variant3getIN5boost10shared_ptrIKNS0_5TupleEEEEET_v
boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **__fastcall RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Reflection::Tuple const>>(
        boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **a1,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  volatile signed __int32 *v7; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> *v8; // rax
  boost::detail::sp_counted_base *pi; // rax
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *a1 = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)data;
    v7 = (volatile signed __int32 *)*((_QWORD *)data + 1);
    a1[1] = (boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *)v7;
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<boost::shared_ptr<RBX::Reflection::Tuple const>>(&v11);
    *a1 = v8->px;
    pi = v8->pn.pi_;
    a1[1] = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return a1;
}


// Address: 0x1547d50 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_13ColorSequenceEEERT_v
RBX::ColorSequence *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ColorSequence>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::ColorSequence> *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  char *v4; // rax
  const RBX::Reflection::Type *v5; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  char v8; // bl
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v12; // rdx
  void *ptr; // [rsp+0h] [rbp-38h] BYREF
  void *v14; // [rsp+8h] [rbp-30h]
  char *v15; // [rsp+10h] [rbp-28h]

  type = (RBX::Reflection::TType<RBX::ColorSequence> *)this->_type;
  if ( !(_BYTE)byte_2A2A870 && __cxa_guard_acquire(&byte_2A2A870) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A2A838,
      "ColorSequence",
      RBX::Reflection::ReflectionType::ReflectionType_ColorSequence,
      0,
      0,
      0);
    stru_2A2A838._vptr$Descriptor = (int (**)(void))&off_28C1678;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A838, &dso_handle);
    __cxa_guard_release(&byte_2A2A870);
  }
  if ( type == &stru_2A2A838 && this->value.holder )
    return (RBX::ColorSequence *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_17;
  v4 = (char *)operator new(0x28u);
  ptr = v4;
  v15 = v4 + 40;
  v14 = v4 + 40;
  *(_OWORD *)v4 = xmmword_3E8280;
  *((_OWORD *)v4 + 1) = xmmword_3E8280;
  *((_QWORD *)v4 + 4) = 1065353216;
  v5 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v5 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( RBX::StringConverter<RBX::ColorSequence>::convertToValue(holder, (RBX::ColorSequence *)&ptr) )
  {
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ColorSequence>(
      &this->value,
      (const RBX::ColorSequence *)&ptr);
    if ( !(_BYTE)byte_2A2A870 && __cxa_guard_acquire(&byte_2A2A870) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A2A838,
        "ColorSequence",
        RBX::Reflection::ReflectionType::ReflectionType_ColorSequence,
        0,
        0,
        0);
      stru_2A2A838._vptr$Descriptor = (int (**)(void))&off_28C1678;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A838, &dso_handle);
      __cxa_guard_release(&byte_2A2A870);
    }
    this->_type = &stru_2A2A838;
    if ( !(_BYTE)byte_2A2A870 && __cxa_guard_acquire(&byte_2A2A870) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A2A838,
        "ColorSequence",
        RBX::Reflection::ReflectionType::ReflectionType_ColorSequence,
        0,
        0,
        0);
      stru_2A2A838._vptr$Descriptor = (int (**)(void))&off_28C1678;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A838, &dso_handle);
      __cxa_guard_release(&byte_2A2A870);
    }
    if ( !this->value.holder )
      data = 0;
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( ptr )
  {
    v14 = ptr;
    operator delete(ptr);
  }
  if ( v8 )
  {
LABEL_17:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A2A870 && __cxa_guard_acquire(&byte_2A2A870) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A2A838,
        "ColorSequence",
        RBX::Reflection::ReflectionType::ReflectionType_ColorSequence,
        0,
        0,
        0);
      stru_2A2A838._vptr$Descriptor = (int (**)(void))&off_28C1678;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A838, &dso_handle);
      __cxa_guard_release(&byte_2A2A870);
    }
    if ( (*(_BYTE *)stru_2A2A838.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2A2A838.tag + 2);
    else
      v12 = (char *)stru_2A2A838.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v12);
  }
  return (RBX::ColorSequence *)data;
}


// Address: 0x15480d0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_21ColorSequenceKeypointEEERT_v
RBX::ColorSequenceKeypoint *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ColorSequenceKeypoint>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::ColorSequenceKeypoint> *type; // r14
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  RBX::ColorSequenceKeypoint *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::ColorSequenceKeypoint v12[3]; // [rsp+0h] [rbp-48h] BYREF

  type = (RBX::Reflection::TType<RBX::ColorSequenceKeypoint> *)this->_type;
  if ( !(_BYTE)byte_2A2A8B0 && __cxa_guard_acquire(&byte_2A2A8B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A2A878,
      "ColorSequenceKeypoint",
      RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint,
      0,
      0,
      0);
    stru_2A2A878._vptr$Descriptor = (int (**)(void))&off_28C16B8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A878, &dso_handle);
    __cxa_guard_release(&byte_2A2A8B0);
  }
  if ( type == &stru_2A2A878 && this->value.holder )
    return (RBX::ColorSequenceKeypoint *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_29;
  memset(v12, 0, 20);
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = (RBX::ColorSequenceKeypoint *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::ColorSequenceKeypoint>::convertToValue(holder, v12) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A2A8B0 && __cxa_guard_acquire(&byte_2A2A8B0) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A2A878,
        "ColorSequenceKeypoint",
        RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint,
        0,
        0,
        0);
      stru_2A2A878._vptr$Descriptor = (int (**)(void))&off_28C16B8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A878, &dso_handle);
      __cxa_guard_release(&byte_2A2A8B0);
    }
    if ( (*(_BYTE *)stru_2A2A878.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2A2A878.tag + 2);
    else
      v11 = (char *)stru_2A2A878.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_29FE408 && __cxa_guard_acquire(&byte_29FE408) )
  {
    xmmword_29FE3F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::moveConstruct_func);
    qword_29FE400 = (__int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::destruct_func;
    __cxa_guard_release(&byte_29FE408);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE3F0 )
  {
    *(__m128i *)this->value.data = _mm_load_si128((const __m128i *)v12);
    *(float *)&this->value.data[16] = v12[0].envelope;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(float *)&this->value.data[16] = v12[0].envelope;
    *(__m128i *)&data->time = _mm_load_si128((const __m128i *)v12);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE3F0;
  }
  if ( !(_BYTE)byte_2A2A8B0 && __cxa_guard_acquire(&byte_2A2A8B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A2A878,
      "ColorSequenceKeypoint",
      RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint,
      0,
      0,
      0);
    stru_2A2A878._vptr$Descriptor = (int (**)(void))&off_28C16B8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A878, &dso_handle);
    __cxa_guard_release(&byte_2A2A8B0);
  }
  this->_type = &stru_2A2A878;
  if ( !(_BYTE)byte_2A2A8B0 && __cxa_guard_acquire(&byte_2A2A8B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A2A878,
      "ColorSequenceKeypoint",
      RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint,
      0,
      0,
      0);
    stru_2A2A878._vptr$Descriptor = (int (**)(void))&off_28C16B8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A2A878, &dso_handle);
    __cxa_guard_release(&byte_2A2A8B0);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1548480 | Name: _ZN3RBX10Reflection5TTypeINS_13ColorSequenceEED0Ev
void __fastcall RBX::Reflection::TType<RBX::ColorSequence>::~TType(RBX::Reflection::TType<RBX::ColorSequence> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x15484a0 | Name: _ZN3RBX10Reflection5TTypeINS_21ColorSequenceKeypointEED0Ev
void __fastcall RBX::Reflection::TType<RBX::ColorSequenceKeypoint>::~TType(
        RBX::Reflection::TType<RBX::ColorSequenceKeypoint> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x15568c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1556b70 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1556e60 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x15822a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9DataModel11CreatorTypeEEERT_v
RBX::DataModel::CreatorType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DataModel::CreatorType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::DataModel::CreatorType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton()
    && this->value.holder )
  {
    return (RBX::DataModel::CreatorType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::DataModel::CreatorType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_29FBD98 && __cxa_guard_acquire(&byte_29FBD98) )
  {
    xmmword_29FBD80 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::moveConstruct_func);
    qword_29FBD90 = (__int64)rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::destruct_func;
    __cxa_guard_release(&byte_29FBD98);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FBD80 )
  {
    *data = (RBX::DataModel::CreatorType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FBD80;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1582450 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9DataModel5GenreEEERT_v
RBX::DataModel::Genre *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DataModel::Genre>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::DataModel::Genre *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton()
    && this->value.holder )
  {
    return (RBX::DataModel::Genre *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::DataModel::Genre *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A2E308 && __cxa_guard_acquire(&byte_2A2E308) )
  {
    xmmword_2A2E2F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::Genre>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::Genre>::moveConstruct_func);
    qword_2A2E300 = (__int64)rbx::implementation::typed_holder<RBX::DataModel::Genre>::destruct_func;
    __cxa_guard_release(&byte_2A2E308);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E2F0 )
  {
    *data = (RBX::DataModel::Genre)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E2F0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1582600 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9DataModel16GearGenreSettingEEERT_v
RBX::DataModel::GearGenreSetting *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DataModel::GearGenreSetting>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::DataModel::GearGenreSetting *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton()
    && this->value.holder )
  {
    return (RBX::DataModel::GearGenreSetting *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::DataModel::GearGenreSetting *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A2E328 && __cxa_guard_acquire(&byte_2A2E328) )
  {
    xmmword_2A2E310 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::moveConstruct_func);
    qword_2A2E320 = (__int64)rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::destruct_func;
    __cxa_guard_release(&byte_2A2E328);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E310 )
  {
    *data = (RBX::DataModel::GearGenreSetting)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E310;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x15827b0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9DataModel8GearTypeEEERT_v
RBX::DataModel::GearType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DataModel::GearType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::DataModel::GearType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton()
    && this->value.holder )
  {
    return (RBX::DataModel::GearType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::DataModel::GearType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A2E430 && __cxa_guard_acquire(&byte_2A2E430) )
  {
    xmmword_2A2E418 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::GearType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::GearType>::moveConstruct_func);
    qword_2A2E428 = (__int64)rbx::implementation::typed_holder<RBX::DataModel::GearType>::destruct_func;
    __cxa_guard_release(&byte_2A2E430);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E418 )
  {
    *data = (RBX::DataModel::GearType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E418;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1582960 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_8Instance21SaveFilter_DEPRECATEDEEERT_v
RBX::Instance::SaveFilter_DEPRECATED *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Instance::SaveFilter_DEPRECATED>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Instance::SaveFilter_DEPRECATED *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Instance::SaveFilter_DEPRECATED>() == type && this->value.holder )
    return (RBX::Instance::SaveFilter_DEPRECATED *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Instance::SaveFilter_DEPRECATED *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Instance::SaveFilter_DEPRECATED>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A2E3D0 && __cxa_guard_acquire(&byte_2A2E3D0) )
  {
    xmmword_2A2E3B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::moveConstruct_func);
    qword_2A2E3C8 = (__int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::destruct_func;
    __cxa_guard_release(&byte_2A2E3D0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E3B8 )
  {
    *data = (RBX::Instance::SaveFilter_DEPRECATED)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E3B8;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Instance::SaveFilter_DEPRECATED>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Instance::SaveFilter_DEPRECATED>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1582b10 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_14GameAvatarTypeEEERT_v
RBX::GameAvatarType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GameAvatarType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GameAvatarType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton()
    && this->value.holder )
  {
    return (RBX::GameAvatarType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GameAvatarType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A2E2A8 && __cxa_guard_acquire(&byte_2A2E2A8) )
  {
    xmmword_2A2E290 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameAvatarType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameAvatarType>::moveConstruct_func);
    qword_2A2E2A0 = (__int64)rbx::implementation::typed_holder<RBX::GameAvatarType>::destruct_func;
    __cxa_guard_release(&byte_2A2E2A8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E290 )
  {
    *data = (RBX::GameAvatarType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E290;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1582cc0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_16R15CollisionTypeEEERT_v
RBX::R15CollisionType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::R15CollisionType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::R15CollisionType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton()
    && this->value.holder )
  {
    return (RBX::R15CollisionType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::R15CollisionType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A2E2C8 && __cxa_guard_acquire(&byte_2A2E2C8) )
  {
    xmmword_2A2E2B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::R15CollisionType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::R15CollisionType>::moveConstruct_func);
    qword_2A2E2C0 = (__int64)rbx::implementation::typed_holder<RBX::R15CollisionType>::destruct_func;
    __cxa_guard_release(&byte_2A2E2C8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E2B0 )
  {
    *data = (RBX::R15CollisionType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E2B0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1582e70 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_23AvatarJointPositionTypeEEERT_v
RBX::AvatarJointPositionType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::AvatarJointPositionType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::AvatarJointPositionType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton()
    && this->value.holder )
  {
    return (RBX::AvatarJointPositionType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::AvatarJointPositionType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A2E2E8 && __cxa_guard_acquire(&byte_2A2E2E8) )
  {
    xmmword_2A2E2D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::moveConstruct_func);
    qword_2A2E2E0 = (__int64)rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::destruct_func;
    __cxa_guard_release(&byte_2A2E2E8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E2D0 )
  {
    *data = (RBX::AvatarJointPositionType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E2D0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x15c0030 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_20ContextActionService19ContextActionResultEEERT_v
RBX::ContextActionService::ContextActionResult *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ContextActionService::ContextActionResult>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::ContextActionService::ContextActionResult *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton()
    && this->value.holder )
  {
    return (RBX::ContextActionService::ContextActionResult *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::ContextActionService::ContextActionResult *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A30638 && __cxa_guard_acquire(&byte_2A30638) )
  {
    xmmword_2A30620 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::moveConstruct_func);
    qword_2A30630 = (__int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::destruct_func;
    __cxa_guard_release(&byte_2A30638);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30620 )
  {
    *data = (RBX::ContextActionService::ContextActionResult)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30620;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x15c01e0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_20ContextActionService21ContextActionPriorityEEERT_v
RBX::ContextActionService::ContextActionPriority *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ContextActionService::ContextActionPriority>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::ContextActionService::ContextActionPriority *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton()
    && this->value.holder )
  {
    return (RBX::ContextActionService::ContextActionPriority *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::ContextActionService::ContextActionPriority *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A30658 && __cxa_guard_acquire(&byte_2A30658) )
  {
    xmmword_2A30640 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::moveConstruct_func);
    qword_2A30650 = (__int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::destruct_func;
    __cxa_guard_release(&byte_2A30658);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30640 )
  {
    *data = (RBX::ContextActionService::ContextActionPriority)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30640;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x15c1680 | Name: _ZNK3RBX10Reflection7Variant3getINS_11InputObject13UserInputTypeEEET_v
RBX::InputObject::UserInputType __fastcall RBX::Reflection::Variant::get<RBX::InputObject::UserInputType>(
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::InputObject::UserInputType v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_DWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<RBX::InputObject::UserInputType>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0x15c1760 | Name: _ZNK3RBX10Reflection7Variant3getINS_7KeyCodeEEET_v
RBX::KeyCode __fastcall RBX::Reflection::Variant::get<RBX::KeyCode>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::KeyCode v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_DWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<RBX::KeyCode>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0x15ce9b0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7KeyCodeEEERT_v
RBX::KeyCode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::KeyCode>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const std::string *holder; // rdi
  RBX::KeyCode *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // r15
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  const RBX::Name *v13; // rdx
  const char *v14; // rdx
  RBX::KeyCode value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() == type && this->value.holder )
    return (RBX::KeyCode *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_22;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    goto LABEL_24;
  holder = (const std::string *)this->value.holder;
  data = (RBX::KeyCode *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::KeyCode>::convertToValue(holder, value) )
  {
LABEL_22:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = RBX::Reflection::Type::getSingleton<RBX::KeyCode>()->tag;
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v13 + 2);
    else
      v14 = (char *)v13 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_2A30538 && __cxa_guard_acquire(&byte_2A30538) )
  {
    xmmword_2A30520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::moveConstruct_func);
    qword_2A30530 = (__int64)rbx::implementation::typed_holder<RBX::KeyCode>::destruct_func;
    __cxa_guard_release(&byte_2A30538);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A30520 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::KeyCode *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30520;
  }
  v9 = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
  this->_type = v9;
  if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v9 )
LABEL_24:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x15dbc80 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_16DataStoreService20DataStoreRequestTypeEEERT_v
RBX::DataStoreService::DataStoreRequestType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DataStoreService::DataStoreRequestType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const std::string *holder; // rdi
  RBX::DataStoreService::DataStoreRequestType *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // r15
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  const RBX::Name *v13; // rdx
  const char *v14; // rdx
  RBX::DataStoreService::DataStoreRequestType value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DataStoreService::DataStoreRequestType>() == type && this->value.holder )
    return (RBX::DataStoreService::DataStoreRequestType *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_22;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    goto LABEL_24;
  holder = (const std::string *)this->value.holder;
  data = (RBX::DataStoreService::DataStoreRequestType *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::DataStoreService::DataStoreRequestType>::convertToValue(holder, value) )
  {
LABEL_22:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = RBX::Reflection::Type::getSingleton<RBX::DataStoreService::DataStoreRequestType>()->tag;
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v13 + 2);
    else
      v14 = (char *)v13 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_2A31898 && __cxa_guard_acquire(&byte_2A31898) )
  {
    xmmword_2A31880 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::moveConstruct_func);
    qword_2A31890 = (__int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::destruct_func;
    __cxa_guard_release(&byte_2A31898);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A31880 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::DataStoreService::DataStoreRequestType *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A31880;
  }
  v9 = RBX::Reflection::Type::getSingleton<RBX::DataStoreService::DataStoreRequestType>();
  this->_type = v9;
  if ( RBX::Reflection::Type::getSingleton<RBX::DataStoreService::DataStoreRequestType>() != v9 )
LABEL_24:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x160b750 | Name: _ZNK3RBX10Reflection7Variant3getINS_12BinaryStringEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::BinaryString>(__int64 a1, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  __int64 v6; // rbx
  RBX::BinaryString *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::BinaryString>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::BinaryString>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = a2 + 16;
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    std::string::basic_string(a1, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::BinaryString>(&v9);
    std::string::basic_string(a1, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return a1;
}


// Address: 0x161b840 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9TextureIdEEERT_v
RBX::TextureId *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TextureId>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  const rbx::implementation::type_holder *v11; // rax
  const RBX::Reflection::Type *v12; // rbx
  const RBX::Name *tag; // rbx
  const char *v15; // rbx
  const RBX::Name *v16; // rdx
  const char *v17; // rdx
  __int128 v18; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() == type && this->value.holder )
    return (RBX::TextureId *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
  {
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v15 = (const char *)*((_QWORD *)tag + 2);
    else
      v15 = (char *)tag + 1;
    v16 = RBX::Reflection::Type::getSingleton<RBX::ContentId>()->tag;
    if ( (*(_BYTE *)v16 & 1) != 0 )
      v17 = (const char *)*((_QWORD *)v16 + 2);
    else
      v17 = (char *)v16 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v15, v17);
  }
  v18 = 0;
  ptr = 0;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  RBX::StringConverter<RBX::TextureId>::convertToValue(holder, (RBX::TextureId *)&v18);
  if ( !(_BYTE)byte_2A269A8 && __cxa_guard_acquire(&byte_2A269A8) )
  {
    xmmword_2A26990 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextureId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextureId>::moveConstruct_func);
    qword_2A269A0 = (__int64)rbx::implementation::typed_holder<RBX::TextureId>::destruct_func;
    __cxa_guard_release(&byte_2A269A8);
  }
  v11 = this->value.holder;
  if ( v11 == (const rbx::implementation::type_holder *)&xmmword_2A26990 )
  {
    std::string::operator=((soap *)this->value.data, (int)&v18, v7, v8, v9, v10);
  }
  else
  {
    if ( v11 )
    {
      v11->destruct(this->value.data);
      this->value.holder = 0;
    }
    std::string::basic_string(this->value.data, &v18);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A26990;
  }
  v12 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  this->_type = v12;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() != v12 )
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    data = 0;
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  return (RBX::TextureId *)data;
}


// Address: 0x1623340 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1623640 | Name: _ZNK3RBX10Reflection7Variant3getINS_6MeshIdEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::MeshId>(__int64 a1, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  __int64 v6; // rbx
  RBX::MeshId *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::MeshId>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::MeshId>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = a2 + 16;
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    std::string::basic_string(a1, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::MeshId>(&v9);
    std::string::basic_string(a1, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return a1;
}


// Address: 0x1624390 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_6MeshIdEEERT_v
RBX::MeshId *__fastcall RBX::Reflection::Variant::genericConvert<RBX::MeshId>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  const rbx::implementation::type_holder *v11; // rax
  const RBX::Reflection::Type *v12; // rbx
  const RBX::Name *tag; // rbx
  const char *v15; // rbx
  const RBX::Name *v16; // rdx
  const char *v17; // rdx
  __int128 v18; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() == type && this->value.holder )
    return (RBX::MeshId *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
  {
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v15 = (const char *)*((_QWORD *)tag + 2);
    else
      v15 = (char *)tag + 1;
    v16 = RBX::Reflection::Type::getSingleton<RBX::ContentId>()->tag;
    if ( (*(_BYTE *)v16 & 1) != 0 )
      v17 = (const char *)*((_QWORD *)v16 + 2);
    else
      v17 = (char *)v16 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v15, v17);
  }
  v18 = 0;
  ptr = 0;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  RBX::StringConverter<RBX::MeshId>::convertToValue(holder, (RBX::MeshId *)&v18);
  if ( !(_BYTE)byte_2A35100 && __cxa_guard_acquire(&byte_2A35100) )
  {
    xmmword_2A350E8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MeshId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MeshId>::moveConstruct_func);
    qword_2A350F8 = (__int64)rbx::implementation::typed_holder<RBX::MeshId>::destruct_func;
    __cxa_guard_release(&byte_2A35100);
  }
  v11 = this->value.holder;
  if ( v11 == (const rbx::implementation::type_holder *)&xmmword_2A350E8 )
  {
    std::string::operator=((soap *)this->value.data, (int)&v18, v7, v8, v9, v10);
  }
  else
  {
    if ( v11 )
    {
      v11->destruct(this->value.data);
      this->value.holder = 0;
    }
    std::string::basic_string(this->value.data, &v18);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A350E8;
  }
  v12 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  this->_type = v12;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() != v12 )
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    data = 0;
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  return (RBX::MeshId *)data;
}


// Address: 0x16430e0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_26FriendService_FriendStatusEEERT_v
RBX::FriendService_FriendStatus *__fastcall RBX::Reflection::Variant::genericConvert<RBX::FriendService_FriendStatus>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::FriendService_FriendStatus *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton()
    && this->value.holder )
  {
    return (RBX::FriendService_FriendStatus *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::FriendService_FriendStatus *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A36728 && __cxa_guard_acquire(&byte_2A36728) )
  {
    xmmword_2A36710 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::moveConstruct_func);
    qword_2A36720 = (__int64)rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::destruct_func;
    __cxa_guard_release(&byte_2A36728);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A36710 )
  {
    *data = (RBX::FriendService_FriendStatus)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A36710;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1643290 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_29FriendService_FriendEventTypeEEERT_v
RBX::FriendService_FriendEventType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::FriendService_FriendEventType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::FriendService_FriendEventType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton()
    && this->value.holder )
  {
    return (RBX::FriendService_FriendEventType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::FriendService_FriendEventType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A36708 && __cxa_guard_acquire(&byte_2A36708) )
  {
    xmmword_2A366F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::moveConstruct_func);
    qword_2A36700 = (__int64)rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::destruct_func;
    __cxa_guard_release(&byte_2A36708);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A366F0 )
  {
    *data = (RBX::FriendService_FriendEventType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A366F0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1663680 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_20IkDragCollisionsModeEEERT_v
RBX::IkDragCollisionsMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::IkDragCollisionsMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::IkDragCollisionsMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton()
    && this->value.holder )
  {
    return (RBX::IkDragCollisionsMode *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::IkDragCollisionsMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A36A80 && __cxa_guard_acquire(&byte_2A36A80) )
  {
    xmmword_2A36A68 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::moveConstruct_func);
    qword_2A36A78 = (__int64)rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::destruct_func;
    __cxa_guard_release(&byte_2A36A80);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A36A68 )
  {
    *data = (RBX::IkDragCollisionsMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A36A68;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x171e9a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17GameBasicSettings20ComputerMovementModeEEERT_v
RBX::GameBasicSettings::ComputerMovementMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GameBasicSettings::ComputerMovementMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GameBasicSettings::ComputerMovementMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton()
    && this->value.holder )
  {
    return (RBX::GameBasicSettings::ComputerMovementMode *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GameBasicSettings::ComputerMovementMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A3BD10 && __cxa_guard_acquire(&byte_2A3BD10) )
  {
    xmmword_2A3BCF8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::moveConstruct_func);
    qword_2A3BD08 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::destruct_func;
    __cxa_guard_release(&byte_2A3BD10);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BCF8 )
  {
    *data = (RBX::GameBasicSettings::ComputerMovementMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCF8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x171eb50 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17GameBasicSettings17TouchMovementModeEEERT_v
RBX::GameBasicSettings::TouchMovementMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GameBasicSettings::TouchMovementMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GameBasicSettings::TouchMovementMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton()
    && this->value.holder )
  {
    return (RBX::GameBasicSettings::TouchMovementMode *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GameBasicSettings::TouchMovementMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A3BCF0 && __cxa_guard_acquire(&byte_2A3BCF0) )
  {
    xmmword_2A3BCD8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::moveConstruct_func);
    qword_2A3BCE8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::destruct_func;
    __cxa_guard_release(&byte_2A3BCF0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BCD8 )
  {
    *data = (RBX::GameBasicSettings::TouchMovementMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCD8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x171ed00 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17GameBasicSettings26ComputerCameraMovementModeEEERT_v
RBX::GameBasicSettings::ComputerCameraMovementMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GameBasicSettings::ComputerCameraMovementMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GameBasicSettings::ComputerCameraMovementMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton()
    && this->value.holder )
  {
    return (RBX::GameBasicSettings::ComputerCameraMovementMode *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GameBasicSettings::ComputerCameraMovementMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A3BCD0 && __cxa_guard_acquire(&byte_2A3BCD0) )
  {
    xmmword_2A3BCB8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::moveConstruct_func);
    qword_2A3BCC8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::destruct_func;
    __cxa_guard_release(&byte_2A3BCD0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BCB8 )
  {
    *data = (RBX::GameBasicSettings::ComputerCameraMovementMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCB8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x171eeb0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17GameBasicSettings23TouchCameraMovementModeEEERT_v
RBX::GameBasicSettings::TouchCameraMovementMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GameBasicSettings::TouchCameraMovementMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GameBasicSettings::TouchCameraMovementMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton()
    && this->value.holder )
  {
    return (RBX::GameBasicSettings::TouchCameraMovementMode *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GameBasicSettings::TouchCameraMovementMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A3BCB0 && __cxa_guard_acquire(&byte_2A3BCB0) )
  {
    xmmword_2A3BC98 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::moveConstruct_func);
    qword_2A3BCA8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::destruct_func;
    __cxa_guard_release(&byte_2A3BCB0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BC98 )
  {
    *data = (RBX::GameBasicSettings::TouchCameraMovementMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BC98;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1790540 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17GuiLayerCollector14ZIndexBehaviorEEERT_v
RBX::GuiLayerCollector::ZIndexBehavior *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GuiLayerCollector::ZIndexBehavior>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GuiLayerCollector::ZIndexBehavior *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton()
    && this->value.holder )
  {
    return (RBX::GuiLayerCollector::ZIndexBehavior *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GuiLayerCollector::ZIndexBehavior *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A41990 && __cxa_guard_acquire(&byte_2A41990) )
  {
    xmmword_2A41978 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::moveConstruct_func);
    qword_2A41988 = (__int64)rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::destruct_func;
    __cxa_guard_release(&byte_2A41990);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A41978 )
  {
    *data = (RBX::GuiLayerCollector::ZIndexBehavior)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A41978;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x17abf50 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x17ac660 | Name: _ZN3RBX10Reflection7VariantaSINS_9GuiObject14SizeConstraintELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::GuiObject::SizeConstraint,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::GuiObject::SizeConstraint *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A439A8 && __cxa_guard_acquire(&byte_2A439A8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *)&unk_2A438F0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc,
      &unk_2A438F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A439A8);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A438F0;
  if ( !(_BYTE)byte_2A43768 && __cxa_guard_acquire(&byte_2A43768) )
  {
    xmmword_2A43750 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::moveConstruct_func);
    qword_2A43760 = (__int64)rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::destruct_func;
    __cxa_guard_release(&byte_2A43768);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43750 )
  {
    *(RBX::GuiObject::SizeConstraint *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::GuiObject::SizeConstraint *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43750;
  }
  return this;
}


// Address: 0x17acd20 | Name: _ZN3RBX10Reflection7VariantaSINS_9GuiObject10BorderModeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::GuiObject::BorderMode,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::GuiObject::BorderMode *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A438E8 && __cxa_guard_acquire(&byte_2A438E8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *)&unk_2A43830);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc,
      &unk_2A43830,
      &dso_handle);
    __cxa_guard_release(&byte_2A438E8);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A43830;
  if ( !(_BYTE)byte_2A43788 && __cxa_guard_acquire(&byte_2A43788) )
  {
    xmmword_2A43770 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::moveConstruct_func);
    qword_2A43780 = (__int64)rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::destruct_func;
    __cxa_guard_release(&byte_2A43788);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43770 )
  {
    *(RBX::GuiObject::BorderMode *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::GuiObject::BorderMode *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43770;
  }
  return this;
}


// Address: 0x17b82b0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_9GuiObject10BorderModeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::GuiObject::BorderMode &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::GuiObject::BorderMode *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A438E8 && __cxa_guard_acquire(&byte_2A438E8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *)&unk_2A43830);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc,
      &unk_2A43830,
      &dso_handle);
    __cxa_guard_release(&byte_2A438E8);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A43830;
  if ( !(_BYTE)byte_2A43788 && __cxa_guard_acquire(&byte_2A43788) )
  {
    xmmword_2A43770 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::moveConstruct_func);
    qword_2A43780 = (__int64)rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::destruct_func;
    __cxa_guard_release(&byte_2A43788);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43770 )
  {
    *(RBX::GuiObject::BorderMode *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::GuiObject::BorderMode *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43770;
  }
  return this;
}


// Address: 0x17b85b0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_9GuiObject14SizeConstraintELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::GuiObject::SizeConstraint &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::GuiObject::SizeConstraint *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A439A8 && __cxa_guard_acquire(&byte_2A439A8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *)&unk_2A438F0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc,
      &unk_2A438F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A439A8);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A438F0;
  if ( !(_BYTE)byte_2A43768 && __cxa_guard_acquire(&byte_2A43768) )
  {
    xmmword_2A43750 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::moveConstruct_func);
    qword_2A43760 = (__int64)rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::destruct_func;
    __cxa_guard_release(&byte_2A43768);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43750 )
  {
    *(RBX::GuiObject::SizeConstraint *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::GuiObject::SizeConstraint *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43750;
  }
  return this;
}


// Address: 0x17b88b0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_9GuiObject10ImageScaleELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::GuiObject::ImageScale &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::GuiObject::ImageScale *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A43A68 && __cxa_guard_acquire(&byte_2A43A68) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *)&unk_2A439B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc,
      &unk_2A439B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A43A68);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A439B0;
  if ( !(_BYTE)byte_2A43A88 && __cxa_guard_acquire(&byte_2A43A88) )
  {
    xmmword_2A43A70 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::ImageScale>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiObject::ImageScale>::moveConstruct_func);
    qword_2A43A80 = (__int64)rbx::implementation::typed_holder<RBX::GuiObject::ImageScale>::destruct_func;
    __cxa_guard_release(&byte_2A43A88);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43A70 )
  {
    *(RBX::GuiObject::ImageScale *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::GuiObject::ImageScale *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43A70;
  }
  return this;
}


// Address: 0x17bb410 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_13PrivilegeTypeEEERT_v
RBX::PrivilegeType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::PrivilegeType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::PrivilegeType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton()
    && this->value.holder )
  {
    return (RBX::PrivilegeType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::PrivilegeType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A43B88 && __cxa_guard_acquire(&byte_2A43B88) )
  {
    xmmword_2A43B70 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PrivilegeType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PrivilegeType>::moveConstruct_func);
    qword_2A43B80 = (__int64)rbx::implementation::typed_holder<RBX::PrivilegeType>::destruct_func;
    __cxa_guard_release(&byte_2A43B88);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43B70 )
  {
    *data = (RBX::PrivilegeType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43B70;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x17bd330 | Name: _ZN3RBX10Reflection7VariantaSINS_20ExtrudedPartInstance16VisualTrussStyleELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::ExtrudedPartInstance::VisualTrussStyle,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::ExtrudedPartInstance::VisualTrussStyle *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A441C8 && __cxa_guard_acquire(&byte_2A441C8) )
  {
    RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *)&unk_2A44110);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumDesc,
      &unk_2A44110,
      &dso_handle);
    __cxa_guard_release(&byte_2A441C8);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A44110;
  if ( !(_BYTE)byte_2A43C88 && __cxa_guard_acquire(&byte_2A43C88) )
  {
    xmmword_2A43C70 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::moveConstruct_func);
    qword_2A43C80 = (__int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::destruct_func;
    __cxa_guard_release(&byte_2A43C88);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43C70 )
  {
    *(RBX::ExtrudedPartInstance::VisualTrussStyle *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::ExtrudedPartInstance::VisualTrussStyle *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43C70;
  }
  return this;
}


// Address: 0x17bd770 | Name: _ZN3RBX10Reflection7VariantaSIRNS_20ExtrudedPartInstance16VisualTrussStyleELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::ExtrudedPartInstance::VisualTrussStyle &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::ExtrudedPartInstance::VisualTrussStyle *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A441C8 && __cxa_guard_acquire(&byte_2A441C8) )
  {
    RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *)&unk_2A44110);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumDesc,
      &unk_2A44110,
      &dso_handle);
    __cxa_guard_release(&byte_2A441C8);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A44110;
  if ( !(_BYTE)byte_2A43C88 && __cxa_guard_acquire(&byte_2A43C88) )
  {
    xmmword_2A43C70 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::moveConstruct_func);
    qword_2A43C80 = (__int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::destruct_func;
    __cxa_guard_release(&byte_2A43C88);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43C70 )
  {
    *(RBX::ExtrudedPartInstance::VisualTrussStyle *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::ExtrudedPartInstance::VisualTrussStyle *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43C70;
  }
  return this;
}


// Address: 0x17c9a30 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10GuiService10SpecialKeyEEERT_v
RBX::GuiService::SpecialKey *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GuiService::SpecialKey>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GuiService::SpecialKey *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton()
    && this->value.holder )
  {
    return (RBX::GuiService::SpecialKey *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GuiService::SpecialKey *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A46010 && __cxa_guard_acquire(&byte_2A46010) )
  {
    xmmword_2A45FF8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::moveConstruct_func);
    qword_2A46008 = (__int64)rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::destruct_func;
    __cxa_guard_release(&byte_2A46010);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A45FF8 )
  {
    *data = (RBX::GuiService::SpecialKey)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A45FF8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x17c9be0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10GuiService16CenterDialogTypeEEERT_v
RBX::GuiService::CenterDialogType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GuiService::CenterDialogType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GuiService::CenterDialogType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton()
    && this->value.holder )
  {
    return (RBX::GuiService::CenterDialogType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GuiService::CenterDialogType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A46030 && __cxa_guard_acquire(&byte_2A46030) )
  {
    xmmword_2A46018 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::moveConstruct_func);
    qword_2A46028 = (__int64)rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::destruct_func;
    __cxa_guard_release(&byte_2A46030);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A46018 )
  {
    *data = (RBX::GuiService::CenterDialogType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A46018;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x17c9d90 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10GuiService13UiMessageTypeEEERT_v
RBX::GuiService::UiMessageType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::GuiService::UiMessageType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::GuiService::UiMessageType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton()
    && this->value.holder )
  {
    return (RBX::GuiService::UiMessageType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::GuiService::UiMessageType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A46050 && __cxa_guard_acquire(&byte_2A46050) )
  {
    xmmword_2A46038 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::moveConstruct_func);
    qword_2A46048 = (__int64)rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::destruct_func;
    __cxa_guard_release(&byte_2A46050);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A46038 )
  {
    *data = (RBX::GuiService::UiMessageType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A46038;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x180b750 | Name: _ZN3RBX10Reflection7VariantaSINS_7Handles11VisualStyleELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Handles::VisualStyle,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Handles::VisualStyle *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A4CC30 && __cxa_guard_acquire(&byte_2A4CC30) )
  {
    RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *)&unk_2A4CB78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::~EnumDesc,
      &unk_2A4CB78,
      &dso_handle);
    __cxa_guard_release(&byte_2A4CC30);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A4CB78;
  if ( !(_BYTE)byte_2A43CA8 && __cxa_guard_acquire(&byte_2A43CA8) )
  {
    xmmword_2A43C90 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::moveConstruct_func);
    qword_2A43CA0 = (__int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::destruct_func;
    __cxa_guard_release(&byte_2A43CA8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43C90 )
  {
    *(RBX::Handles::VisualStyle *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Handles::VisualStyle *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43C90;
  }
  return this;
}


// Address: 0x180b8f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x180dd60 | Name: _ZN3RBX10Reflection7VariantaSIRNS_7Handles11VisualStyleELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Handles::VisualStyle &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Handles::VisualStyle *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A4CC30 && __cxa_guard_acquire(&byte_2A4CC30) )
  {
    RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *)&unk_2A4CB78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::~EnumDesc,
      &unk_2A4CB78,
      &dso_handle);
    __cxa_guard_release(&byte_2A4CC30);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A4CB78;
  if ( !(_BYTE)byte_2A43CA8 && __cxa_guard_acquire(&byte_2A43CA8) )
  {
    xmmword_2A43C90 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::moveConstruct_func);
    qword_2A43CA0 = (__int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::destruct_func;
    __cxa_guard_release(&byte_2A43CA8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43C90 )
  {
    *(RBX::Handles::VisualStyle *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Handles::VisualStyle *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43C90;
  }
  return this;
}


// Address: 0x1811fd0 | Name: _ZN3RBX10Reflection7VariantaSINS_9HopperBin7BinTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::HopperBin::BinType,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::HopperBin::BinType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
  {
    RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
      qword_2A4E380,
      &dso_handle);
    __cxa_guard_release(&byte_2A4E438);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A4E380;
  if ( !(_BYTE)byte_2A4E378 && __cxa_guard_acquire(&byte_2A4E378) )
  {
    xmmword_2A4E360 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HopperBin::BinType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HopperBin::BinType>::moveConstruct_func);
    qword_2A4E370 = (__int64)rbx::implementation::typed_holder<RBX::HopperBin::BinType>::destruct_func;
    __cxa_guard_release(&byte_2A4E378);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A4E360 )
  {
    *(RBX::HopperBin::BinType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::HopperBin::BinType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A4E360;
  }
  return this;
}


// Address: 0x1813810 | Name: _ZN3RBX10Reflection7VariantaSIRNS_9HopperBin7BinTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::HopperBin::BinType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::HopperBin::BinType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
  {
    RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
      qword_2A4E380,
      &dso_handle);
    __cxa_guard_release(&byte_2A4E438);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A4E380;
  if ( !(_BYTE)byte_2A4E378 && __cxa_guard_acquire(&byte_2A4E378) )
  {
    xmmword_2A4E360 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HopperBin::BinType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HopperBin::BinType>::moveConstruct_func);
    qword_2A4E370 = (__int64)rbx::implementation::typed_holder<RBX::HopperBin::BinType>::destruct_func;
    __cxa_guard_release(&byte_2A4E378);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A4E360 )
  {
    *(RBX::HopperBin::BinType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::HopperBin::BinType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A4E360;
  }
  return this;
}


// Address: 0x1824520 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11HttpService15HttpContentTypeEEERT_v
RBX::HttpService::HttpContentType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::HttpService::HttpContentType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::HttpService::HttpContentType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton()
    && this->value.holder )
  {
    return (RBX::HttpService::HttpContentType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::HttpService::HttpContentType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A4EF40 && __cxa_guard_acquire(&byte_2A4EF40) )
  {
    xmmword_2A4EF28 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::moveConstruct_func);
    qword_2A4EF38 = (__int64)rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::destruct_func;
    __cxa_guard_release(&byte_2A4EF40);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A4EF28 )
  {
    *data = (RBX::HttpService::HttpContentType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A4EF28;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1824780 | Name: _ZNK3RBX10Reflection7Variant3getINS_15HttpCachePolicyEEET_v
RBX::HttpCachePolicy __fastcall RBX::Reflection::Variant::get<RBX::HttpCachePolicy>(
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::HttpCachePolicy v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::HttpCachePolicy>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::HttpCachePolicy>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_DWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<RBX::HttpCachePolicy>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0x1824860 | Name: _ZNK3RBX10Reflection7Variant3getINS_15HttpRequestTypeEEET_v
RBX::HttpRequestType __fastcall RBX::Reflection::Variant::get<RBX::HttpRequestType>(
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::HttpRequestType v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::HttpRequestType>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::HttpRequestType>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_DWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<RBX::HttpRequestType>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0x1839460 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_18ThrottlingPriorityEEERT_v
RBX::ThrottlingPriority *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ThrottlingPriority>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::ThrottlingPriority *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton()
    && this->value.holder )
  {
    return (RBX::ThrottlingPriority *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::ThrottlingPriority *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A4F8F0 && __cxa_guard_acquire(&byte_2A4F8F0) )
  {
    xmmword_2A4F8D8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ThrottlingPriority>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ThrottlingPriority>::moveConstruct_func);
    qword_2A4F8E8 = (__int64)rbx::implementation::typed_holder<RBX::ThrottlingPriority>::destruct_func;
    __cxa_guard_release(&byte_2A4F8F0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A4F8D8 )
  {
    *data = (RBX::ThrottlingPriority)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A4F8D8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1839610 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_15HttpRequestTypeEEERT_v
RBX::HttpRequestType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::HttpRequestType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  RBX::HttpRequestType *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::HttpRequestType value[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  type = this->_type;
  if ( !(_BYTE)byte_2A2E268 && __cxa_guard_acquire(&byte_2A2E268) )
  {
    RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
      &unk_2A2E1B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E268);
  }
  if ( type == (const RBX::Reflection::Type *)&unk_2A2E1B0 && this->value.holder )
    return (RBX::HttpRequestType *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_29;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = (RBX::HttpRequestType *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::HttpRequestType>::convertToValue(holder, value) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A2E268 && __cxa_guard_acquire(&byte_2A2E268) )
    {
      RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
        &unk_2A2E1B0,
        &dso_handle);
      __cxa_guard_release(&byte_2A2E268);
    }
    if ( (*(_BYTE *)qword_2A2E1D8 & 1) != 0 )
      v11 = *(const char **)(qword_2A2E1D8 + 16);
    else
      v11 = (const char *)(qword_2A2E1D8 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_2A2E288 && __cxa_guard_acquire(&byte_2A2E288) )
  {
    xmmword_2A2E270 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::moveConstruct_func);
    qword_2A2E280 = (__int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::destruct_func;
    __cxa_guard_release(&byte_2A2E288);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A2E270 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::HttpRequestType *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E270;
  }
  if ( !(_BYTE)byte_2A2E268 && __cxa_guard_acquire(&byte_2A2E268) )
  {
    RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
      &unk_2A2E1B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E268);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A2E1B0;
  if ( !(_BYTE)byte_2A2E268 && __cxa_guard_acquire(&byte_2A2E268) )
  {
    RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
      &unk_2A2E1B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E268);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1841640 | Name: _ZN3RBX10Reflection7VariantaSIRNS_15HttpRequestTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::HttpRequestType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::HttpRequestType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A2E268 && __cxa_guard_acquire(&byte_2A2E268) )
  {
    RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
      &unk_2A2E1B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E268);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A2E1B0;
  if ( !(_BYTE)byte_2A2E288 && __cxa_guard_acquire(&byte_2A2E288) )
  {
    xmmword_2A2E270 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::moveConstruct_func);
    qword_2A2E280 = (__int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::destruct_func;
    __cxa_guard_release(&byte_2A2E288);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E270 )
  {
    *(RBX::HttpRequestType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::HttpRequestType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E270;
  }
  return this;
}


// Address: 0x1843320 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x184c050 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11InputObject13UserInputTypeEEERT_v
RBX::InputObject::UserInputType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::InputObject::UserInputType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::InputObject::UserInputType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton()
    && this->value.holder )
  {
    return (RBX::InputObject::UserInputType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::InputObject::UserInputType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A30458 && __cxa_guard_acquire(&byte_2A30458) )
  {
    xmmword_2A30440 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::moveConstruct_func);
    qword_2A30450 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::destruct_func;
    __cxa_guard_release(&byte_2A30458);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30440 )
  {
    *data = (RBX::InputObject::UserInputType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30440;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x184c200 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11InputObject14UserInputStateEEERT_v
RBX::InputObject::UserInputState *__fastcall RBX::Reflection::Variant::genericConvert<RBX::InputObject::UserInputState>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::InputObject::UserInputState *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton()
    && this->value.holder )
  {
    return (RBX::InputObject::UserInputState *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::InputObject::UserInputState *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A30618 && __cxa_guard_acquire(&byte_2A30618) )
  {
    xmmword_2A30600 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::moveConstruct_func);
    qword_2A30610 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::destruct_func;
    __cxa_guard_release(&byte_2A30618);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30600 )
  {
    *data = (RBX::InputObject::UserInputState)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30600;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x184c3b0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11InputObject11ModifierKeyEEERT_v
RBX::InputObject::ModifierKey *__fastcall RBX::Reflection::Variant::genericConvert<RBX::InputObject::ModifierKey>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::InputObject::ModifierKey *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton()
    && this->value.holder )
  {
    return (RBX::InputObject::ModifierKey *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::InputObject::ModifierKey *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A515A0 && __cxa_guard_acquire(&byte_2A515A0) )
  {
    xmmword_2A51588 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::moveConstruct_func);
    qword_2A51598 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::destruct_func;
    __cxa_guard_release(&byte_2A515A0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A51588 )
  {
    *data = (RBX::InputObject::ModifierKey)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A51588;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x184eca0 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrINS_11InputObjectEEEED0Ev
void __fastcall RBX::Reflection::TType<boost::shared_ptr<RBX::InputObject>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<RBX::InputObject> > *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1878c20 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11MessageTypeEEERT_v
enum : __int32 {MESSAGE_OUTPUT = 0x0,MESSAGE_INFO = 0x1,MESSAGE_WARNING = 0x2,MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *__fastcall RBX::Reflection::Variant::genericConvert<RBX::MessageType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  enum : __int32 {MESSAGE_OUTPUT = 0x0,MESSAGE_INFO = 0x1,MESSAGE_WARNING = 0x2,MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::MessageType>() == type && this->value.holder )
    return (enum : __int32 {MESSAGE_OUTPUT = 0x0,MESSAGE_INFO = 0x1,MESSAGE_WARNING = 0x2,MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (enum : __int32 {MESSAGE_OUTPUT = 0x0,MESSAGE_INFO = 0x1,MESSAGE_WARNING = 0x2,MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::MessageType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::MessageType>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A1BC28 && __cxa_guard_acquire(&byte_2A1BC28) )
  {
    xmmword_2A1BC10 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MessageType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MessageType>::moveConstruct_func);
    qword_2A1BC20 = (__int64)rbx::implementation::typed_holder<RBX::MessageType>::destruct_func;
    __cxa_guard_release(&byte_2A1BC28);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1BC10 )
  {
    *data = value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1BC10;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::MessageType>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::MessageType>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18a0a60 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_18MarketplaceService12CurrencyTypeEEERT_v
RBX::MarketplaceService::CurrencyType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::CurrencyType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::MarketplaceService::CurrencyType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton()
    && this->value.holder )
  {
    return (RBX::MarketplaceService::CurrencyType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::MarketplaceService::CurrencyType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A58640 && __cxa_guard_acquire(&byte_2A58640) )
  {
    xmmword_2A58628 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::moveConstruct_func);
    qword_2A58638 = (__int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::destruct_func;
    __cxa_guard_release(&byte_2A58640);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A58628 )
  {
    *data = (RBX::MarketplaceService::CurrencyType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A58628;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18a0c10 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_18MarketplaceService8InfoTypeEEERT_v
RBX::MarketplaceService::InfoType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::InfoType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::MarketplaceService::InfoType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton()
    && this->value.holder )
  {
    return (RBX::MarketplaceService::InfoType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::MarketplaceService::InfoType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A58660 && __cxa_guard_acquire(&byte_2A58660) )
  {
    xmmword_2A58648 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::moveConstruct_func);
    qword_2A58658 = (__int64)rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::destruct_func;
    __cxa_guard_release(&byte_2A58660);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A58648 )
  {
    *data = (RBX::MarketplaceService::InfoType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A58648;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18a0dc0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_18MarketplaceService23ProductPurchaseDecisionEEERT_v
RBX::MarketplaceService::ProductPurchaseDecision *__fastcall RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::ProductPurchaseDecision>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::MarketplaceService::ProductPurchaseDecision *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton()
    && this->value.holder )
  {
    return (RBX::MarketplaceService::ProductPurchaseDecision *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::MarketplaceService::ProductPurchaseDecision *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A58620 && __cxa_guard_acquire(&byte_2A58620) )
  {
    xmmword_2A58608 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::moveConstruct_func);
    qword_2A58618 = (__int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::destruct_func;
    __cxa_guard_release(&byte_2A58620);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A58608 )
  {
    *data = (RBX::MarketplaceService::ProductPurchaseDecision)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A58608;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18a4a20 | Name: _ZNK3RBX10Reflection7Variant3getINS_18MarketplaceService12CurrencyTypeEEET_v
RBX::MarketplaceService::CurrencyType __fastcall RBX::Reflection::Variant::get<RBX::MarketplaceService::CurrencyType>(
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::MarketplaceService::CurrencyType v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton() )
  {
    v4 = this->_type;
    if ( v4 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton() )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_DWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::CurrencyType>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0x18a53b0 | Name: _ZNK3RBX10Reflection7Variant3getINS_18MarketplaceService23ProductPurchaseDecisionEEET_v
RBX::MarketplaceService::ProductPurchaseDecision __fastcall RBX::Reflection::Variant::get<RBX::MarketplaceService::ProductPurchaseDecision>(
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::MarketplaceService::ProductPurchaseDecision v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton() )
  {
    v4 = this->_type;
    if ( v4 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton() )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_DWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::ProductPurchaseDecision>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0x18e19e0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5Voxel12CellMaterialEEERT_v
RBX::Voxel::CellMaterial *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellMaterial>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Voxel::CellMaterial *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton()
    && this->value.holder )
  {
    return (RBX::Voxel::CellMaterial *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Voxel::CellMaterial *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A5A1D8 && __cxa_guard_acquire(&byte_2A5A1D8) )
  {
    xmmword_2A5A1C0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::moveConstruct_func);
    qword_2A5A1D0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::destruct_func;
    __cxa_guard_release(&byte_2A5A1D8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A1C0 )
  {
    *data = (RBX::Voxel::CellMaterial)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A1C0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18e1b90 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5Voxel9CellBlockEEERT_v
RBX::Voxel::CellBlock *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellBlock>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Voxel::CellBlock *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton()
    && this->value.holder )
  {
    return (RBX::Voxel::CellBlock *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Voxel::CellBlock *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A5A1F8 && __cxa_guard_acquire(&byte_2A5A1F8) )
  {
    xmmword_2A5A1E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::moveConstruct_func);
    qword_2A5A1F0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::destruct_func;
    __cxa_guard_release(&byte_2A5A1F8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A1E0 )
  {
    *data = (RBX::Voxel::CellBlock)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A1E0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18e1d40 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5Voxel15CellOrientationEEERT_v
RBX::Voxel::CellOrientation *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellOrientation>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Voxel::CellOrientation *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton()
    && this->value.holder )
  {
    return (RBX::Voxel::CellOrientation *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Voxel::CellOrientation *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A5A218 && __cxa_guard_acquire(&byte_2A5A218) )
  {
    xmmword_2A5A200 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::moveConstruct_func);
    qword_2A5A210 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::destruct_func;
    __cxa_guard_release(&byte_2A5A218);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A200 )
  {
    *data = (RBX::Voxel::CellOrientation)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A200;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18e1ef0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5Voxel14WaterCellForceEEERT_v
RBX::Voxel::WaterCellForce *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Voxel::WaterCellForce>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Voxel::WaterCellForce *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton()
    && this->value.holder )
  {
    return (RBX::Voxel::WaterCellForce *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Voxel::WaterCellForce *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A5A238 && __cxa_guard_acquire(&byte_2A5A238) )
  {
    xmmword_2A5A220 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::moveConstruct_func);
    qword_2A5A230 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::destruct_func;
    __cxa_guard_release(&byte_2A5A238);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A220 )
  {
    *data = (RBX::Voxel::WaterCellForce)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A220;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18e20a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5Voxel18WaterCellDirectionEEERT_v
RBX::Voxel::WaterCellDirection *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Voxel::WaterCellDirection>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Voxel::WaterCellDirection *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton()
    && this->value.holder )
  {
    return (RBX::Voxel::WaterCellDirection *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Voxel::WaterCellDirection *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A5A258 && __cxa_guard_acquire(&byte_2A5A258) )
  {
    xmmword_2A5A240 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::moveConstruct_func);
    qword_2A5A250 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::destruct_func;
    __cxa_guard_release(&byte_2A5A258);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A240 )
  {
    *data = (RBX::Voxel::WaterCellDirection)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A240;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x18e4990 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x18e4b60 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1901430 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x19085a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_18AppShellActionTypeEEERT_v
RBX::AppShellActionType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::AppShellActionType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::AppShellActionType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton()
    && this->value.holder )
  {
    return (RBX::AppShellActionType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::AppShellActionType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A5D458 && __cxa_guard_acquire(&byte_2A5D458) )
  {
    xmmword_2A5D440 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AppShellActionType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AppShellActionType>::moveConstruct_func);
    qword_2A5D450 = (__int64)rbx::implementation::typed_holder<RBX::AppShellActionType>::destruct_func;
    __cxa_guard_release(&byte_2A5D458);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5D440 )
  {
    *data = (RBX::AppShellActionType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5D440;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x190f3a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11NumberRangeEEERT_v
RBX::NumberRange *__fastcall RBX::Reflection::Variant::genericConvert<RBX::NumberRange>(RBX::Reflection::Variant *this)
{
  __m128 v1; // xmm0
  RBX::Reflection::TType<RBX::NumberRange> *type; // r14
  const RBX::Reflection::Type *v4; // rbx
  const RBX::Reflection::Type *v5; // rbx
  unsigned __int8 *holder; // rdi
  double *data; // r14
  unsigned __int64 v8; // rax
  const rbx::implementation::type_holder *v9; // rax
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  const char *v13; // rdx

  type = (RBX::Reflection::TType<RBX::NumberRange> *)this->_type;
  if ( !(_BYTE)byte_2A5D650 && __cxa_guard_acquire(&byte_2A5D650) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D618,
      (const char *)&stru_42B8FD.xmlId.px + 1,
      RBX::Reflection::ReflectionType::ReflectionType_NumberRange,
      0,
      0,
      0);
    stru_2A5D618._vptr$Descriptor = (int (**)(void))&off_2909398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D618, &dso_handle);
    __cxa_guard_release(&byte_2A5D650);
  }
  if ( type == &stru_2A5D618 && this->value.holder )
    return (RBX::NumberRange *)this->value.data;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
  {
LABEL_32:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A5D650 && __cxa_guard_acquire(&byte_2A5D650) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A5D618,
        (const char *)&stru_42B8FD.xmlId.px + 1,
        RBX::Reflection::ReflectionType::ReflectionType_NumberRange,
        0,
        0,
        0);
      stru_2A5D618._vptr$Descriptor = (int (**)(void))&off_2909398;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D618, &dso_handle);
      __cxa_guard_release(&byte_2A5D650);
    }
    if ( (*(_BYTE *)stru_2A5D618.tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)stru_2A5D618.tag + 2);
    else
      v13 = (char *)stru_2A5D618.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v13);
  }
  v5 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v5 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (unsigned __int8 *)this->value.holder;
  data = (double *)this->value.data;
  if ( holder )
    holder = (unsigned __int8 *)this->value.data;
  v8 = *holder;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)holder + 1) )
      goto LABEL_32;
  }
  else if ( !(v8 >> 1) )
  {
    goto LABEL_32;
  }
  *(RBX::NumberRange *)v1.m128_f32 = RBX::fromstr((const std::string *)holder);
  if ( !(_BYTE)byte_29FE3A8 && __cxa_guard_acquire(&byte_29FE3A8) )
  {
    xmmword_29FE390 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::moveConstruct_func);
    qword_29FE3A0 = (__int64)rbx::implementation::typed_holder<RBX::NumberRange>::destruct_func;
    __cxa_guard_release(&byte_29FE3A8);
  }
  v9 = this->value.holder;
  if ( v9 == (const rbx::implementation::type_holder *)&xmmword_29FE390 )
  {
    _mm_storel_ps(data, v1);
  }
  else
  {
    if ( v9 )
    {
      v9->destruct(this->value.data);
      this->value.holder = 0;
    }
    _mm_storel_ps((double *)this->value.data, v1);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE390;
  }
  if ( !(_BYTE)byte_2A5D650 && __cxa_guard_acquire(&byte_2A5D650) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D618,
      (const char *)&stru_42B8FD.xmlId.px + 1,
      RBX::Reflection::ReflectionType::ReflectionType_NumberRange,
      0,
      0,
      0);
    stru_2A5D618._vptr$Descriptor = (int (**)(void))&off_2909398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D618, &dso_handle);
    __cxa_guard_release(&byte_2A5D650);
  }
  this->_type = &stru_2A5D618;
  if ( !(_BYTE)byte_2A5D650 && __cxa_guard_acquire(&byte_2A5D650) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D618,
      (const char *)&stru_42B8FD.xmlId.px + 1,
      RBX::Reflection::ReflectionType::ReflectionType_NumberRange,
      0,
      0,
      0);
    stru_2A5D618._vptr$Descriptor = (int (**)(void))&off_2909398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D618, &dso_handle);
    __cxa_guard_release(&byte_2A5D650);
  }
  if ( !this->value.holder )
    return 0;
  return (RBX::NumberRange *)data;
}


// Address: 0x190f750 | Name: _ZN3RBX10Reflection5TTypeINS_11NumberRangeEED0Ev
void __fastcall RBX::Reflection::TType<RBX::NumberRange>::~TType(RBX::Reflection::TType<RBX::NumberRange> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1910e30 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_14NumberSequenceEEERT_v
RBX::NumberSequence *__fastcall RBX::Reflection::Variant::genericConvert<RBX::NumberSequence>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::NumberSequence> *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _DWORD *v4; // rax
  _DWORD *v5; // rax
  const RBX::Reflection::Type *v6; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  char v9; // bl
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v13; // rdx
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v15; // [rsp+10h] [rbp-28h]

  type = (RBX::Reflection::TType<RBX::NumberSequence> *)this->_type;
  if ( !(_BYTE)byte_2A5D6A8 && __cxa_guard_acquire(&byte_2A5D6A8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D670,
      "NumberSequence",
      RBX::Reflection::ReflectionType::ReflectionType_NumberSequence,
      0,
      0,
      0);
    stru_2A5D670._vptr$Descriptor = (int (**)(void))&off_29093D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D670, &dso_handle);
    __cxa_guard_release(&byte_2A5D6A8);
  }
  if ( type == &stru_2A5D670 && this->value.holder )
    return (RBX::NumberSequence *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_17;
  *(_OWORD *)ptr = 0;
  v15 = 0;
  std::vector<RBX::NumberSequenceKeypoint>::__append((std::vector<RBX::NumberSequenceKeypoint> *)ptr, 2u);
  v4 = ptr[0];
  *(_QWORD *)ptr[0] = 0;
  v4[2] = 0;
  v5 = ptr[0];
  *(_QWORD *)((char *)ptr[0] + 12) = 1065353216;
  v5[5] = 0;
  v6 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v6 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( RBX::StringConverter<RBX::NumberSequence>::convertToValue(holder, (RBX::NumberSequence *)ptr) )
  {
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::NumberSequence>(
      &this->value,
      (const RBX::NumberSequence *)ptr);
    if ( !(_BYTE)byte_2A5D6A8 && __cxa_guard_acquire(&byte_2A5D6A8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A5D670,
        "NumberSequence",
        RBX::Reflection::ReflectionType::ReflectionType_NumberSequence,
        0,
        0,
        0);
      stru_2A5D670._vptr$Descriptor = (int (**)(void))&off_29093D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D670, &dso_handle);
      __cxa_guard_release(&byte_2A5D6A8);
    }
    this->_type = &stru_2A5D670;
    if ( !(_BYTE)byte_2A5D6A8 && __cxa_guard_acquire(&byte_2A5D6A8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A5D670,
        "NumberSequence",
        RBX::Reflection::ReflectionType::ReflectionType_NumberSequence,
        0,
        0,
        0);
      stru_2A5D670._vptr$Descriptor = (int (**)(void))&off_29093D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D670, &dso_handle);
      __cxa_guard_release(&byte_2A5D6A8);
    }
    if ( !this->value.holder )
      data = 0;
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v9 )
  {
LABEL_17:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A5D6A8 && __cxa_guard_acquire(&byte_2A5D6A8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A5D670,
        "NumberSequence",
        RBX::Reflection::ReflectionType::ReflectionType_NumberSequence,
        0,
        0,
        0);
      stru_2A5D670._vptr$Descriptor = (int (**)(void))&off_29093D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D670, &dso_handle);
      __cxa_guard_release(&byte_2A5D6A8);
    }
    if ( (*(_BYTE *)stru_2A5D670.tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)stru_2A5D670.tag + 2);
    else
      v13 = (char *)stru_2A5D670.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v13);
  }
  return (RBX::NumberSequence *)data;
}


// Address: 0x19111c0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_22NumberSequenceKeypointEEERT_v
RBX::NumberSequenceKeypoint *__fastcall RBX::Reflection::Variant::genericConvert<RBX::NumberSequenceKeypoint>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::NumberSequenceKeypoint> *type; // r14
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  RBX::NumberSequenceKeypoint *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::NumberSequenceKeypoint v12; // [rsp+0h] [rbp-38h] BYREF

  type = (RBX::Reflection::TType<RBX::NumberSequenceKeypoint> *)this->_type;
  if ( !(_BYTE)byte_2A5D6E8 && __cxa_guard_acquire(&byte_2A5D6E8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D6B0,
      "NumberSequenceKeypoint",
      RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint,
      0,
      0,
      0);
    stru_2A5D6B0._vptr$Descriptor = (int (**)(void))&off_2909418;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D6B0, &dso_handle);
    __cxa_guard_release(&byte_2A5D6E8);
  }
  if ( type == &stru_2A5D6B0 && this->value.holder )
    return (RBX::NumberSequenceKeypoint *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_29;
  *(_QWORD *)&v12.time = 0;
  v12.envelope = 0.0;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = (RBX::NumberSequenceKeypoint *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::NumberSequenceKeypoint>::convertToValue(holder, &v12) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A5D6E8 && __cxa_guard_acquire(&byte_2A5D6E8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A5D6B0,
        "NumberSequenceKeypoint",
        RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint,
        0,
        0,
        0);
      stru_2A5D6B0._vptr$Descriptor = (int (**)(void))&off_2909418;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D6B0, &dso_handle);
      __cxa_guard_release(&byte_2A5D6E8);
    }
    if ( (*(_BYTE *)stru_2A5D6B0.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2A5D6B0.tag + 2);
    else
      v11 = (char *)stru_2A5D6B0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_29FE3E8 && __cxa_guard_acquire(&byte_29FE3E8) )
  {
    xmmword_29FE3D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::moveConstruct_func);
    qword_29FE3E0 = (__int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::destruct_func;
    __cxa_guard_release(&byte_29FE3E8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE3D0 )
  {
    *(float *)&this->value.data[8] = v12.envelope;
    *(_QWORD *)&data->time = *(_QWORD *)&v12.time;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(float *)&this->value.data[8] = v12.envelope;
    *(_QWORD *)&data->time = *(_QWORD *)&v12.time;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE3D0;
  }
  if ( !(_BYTE)byte_2A5D6E8 && __cxa_guard_acquire(&byte_2A5D6E8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D6B0,
      "NumberSequenceKeypoint",
      RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint,
      0,
      0,
      0);
    stru_2A5D6B0._vptr$Descriptor = (int (**)(void))&off_2909418;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D6B0, &dso_handle);
    __cxa_guard_release(&byte_2A5D6E8);
  }
  this->_type = &stru_2A5D6B0;
  if ( !(_BYTE)byte_2A5D6E8 && __cxa_guard_acquire(&byte_2A5D6E8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D6B0,
      "NumberSequenceKeypoint",
      RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint,
      0,
      0,
      0);
    stru_2A5D6B0._vptr$Descriptor = (int (**)(void))&off_2909418;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D6B0, &dso_handle);
    __cxa_guard_release(&byte_2A5D6E8);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x19116e0 | Name: _ZN3RBX10Reflection5TTypeINS_14NumberSequenceEED0Ev
void __fastcall RBX::Reflection::TType<RBX::NumberSequence>::~TType(RBX::Reflection::TType<RBX::NumberSequence> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1911700 | Name: _ZN3RBX10Reflection5TTypeINS_22NumberSequenceKeypointEED0Ev
void __fastcall RBX::Reflection::TType<RBX::NumberSequenceKeypoint>::~TType(
        RBX::Reflection::TType<RBX::NumberSequenceKeypoint> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1921af0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_12PartMaterialEEERT_v
RBX::PartMaterial *__fastcall RBX::Reflection::Variant::genericConvert<RBX::PartMaterial>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::PartMaterial *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PartMaterial>() == type && this->value.holder )
    return (RBX::PartMaterial *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::PartMaterial *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::PartMaterial>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::PartMaterial>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A07C50 && __cxa_guard_acquire(&byte_2A07C50) )
  {
    xmmword_2A07C38 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::moveConstruct_func);
    qword_2A07C48 = (__int64)rbx::implementation::typed_holder<RBX::PartMaterial>::destruct_func;
    __cxa_guard_release(&byte_2A07C50);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07C38 )
  {
    *data = (RBX::PartMaterial)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07C38;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::PartMaterial>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::PartMaterial>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x19237f0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17CollisionFidelityEEERT_v
RBX::CollisionFidelity *__fastcall RBX::Reflection::Variant::genericConvert<RBX::CollisionFidelity>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::CollisionFidelity *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton()
    && this->value.holder )
  {
    return (RBX::CollisionFidelity *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::CollisionFidelity *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A5FAB8 && __cxa_guard_acquire(&byte_2A5FAB8) )
  {
    xmmword_2A5FAA0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CollisionFidelity>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CollisionFidelity>::moveConstruct_func);
    qword_2A5FAB0 = (__int64)rbx::implementation::typed_holder<RBX::CollisionFidelity>::destruct_func;
    __cxa_guard_release(&byte_2A5FAB8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5FAA0 )
  {
    *data = (RBX::CollisionFidelity)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5FAA0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1923a50 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_14RenderFidelityEEERT_v
RBX::RenderFidelity *__fastcall RBX::Reflection::Variant::genericConvert<RBX::RenderFidelity>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::RenderFidelity *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton()
    && this->value.holder )
  {
    return (RBX::RenderFidelity *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::RenderFidelity *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A5AC50 && __cxa_guard_acquire(&byte_2A5AC50) )
  {
    xmmword_2A5AC38 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RenderFidelity>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RenderFidelity>::moveConstruct_func);
    qword_2A5AC48 = (__int64)rbx::implementation::typed_holder<RBX::RenderFidelity>::destruct_func;
    __cxa_guard_release(&byte_2A5AC50);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5AC38 )
  {
    *data = (RBX::RenderFidelity)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5AC38;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1924400 | Name: _ZN3RBX10Reflection7VariantaSIN3G3D15CoordinateFrameELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<G3D::CoordinateFrame,(void *)0>(
        RBX::Reflection::Variant *this,
        G3D::CoordinateFrame *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0

  if ( !(_BYTE)byte_2A5F438 && __cxa_guard_acquire(&byte_2A5F438) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5F400,
      "CoordinateFrame",
      RBX::Reflection::ReflectionType::ReflectionType_CoordinateFrame,
      0,
      0,
      0);
    stru_2A5F400._vptr$Descriptor = (int (**)(void))&off_290C068;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5F400, &dso_handle);
    __cxa_guard_release(&byte_2A5F438);
  }
  this->_type = &stru_2A5F400;
  if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
  {
    xmmword_29FE2F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
    qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
    __cxa_guard_release(&byte_29FE308);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE2F0 )
  {
    *(float *)&this->value.data[32] = rhs->rotation.elt[2][2];
    v5 = *(_OWORD *)&rhs->rotation.elt[0][0];
    *(_OWORD *)&this->value.data[16] = *(_OWORD *)&rhs->rotation.elt[1][1];
    *(_OWORD *)this->value.data = v5;
    *(G3D::Vector3 *)&this->value.data[36] = rhs->translation;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    v3 = *(_OWORD *)&rhs->rotation.elt[0][0];
    v4 = *(_OWORD *)&rhs->rotation.elt[1][1];
    *(_OWORD *)&this->value.data[32] = *(_OWORD *)&rhs->rotation.elt[2][2];
    *(_OWORD *)&this->value.data[16] = v4;
    *(_OWORD *)this->value.data = v3;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2F0;
  }
  return this;
}


// Address: 0x1924950 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1924b10 | Name: _ZNK3RBX10Reflection7Variant3getINS_18PhysicalPropertiesEEET_v
RBX::PhysicalProperties *__fastcall RBX::Reflection::Variant::get<RBX::PhysicalProperties>(
        RBX::PhysicalProperties *__return_ptr retstr,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  RBX::PhysicalProperties *data; // rbx
  RBX::Reflection::Variant v8; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = (RBX::PhysicalProperties *)this->value.data;
    if ( !this->value.holder )
      data = 0;
    *retstr = *data;
  }
  else
  {
    v8._type = this->_type;
    v8.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v8.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v8.value.holder = v4;
    *retstr = *RBX::Reflection::Variant::convert<RBX::PhysicalProperties>(&v8);
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
  }
  return retstr;
}


// Address: 0x1924c70 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1924e00 | Name: _ZNK3RBX10Reflection7Variant3getIN3G3D11Color3uint8EEET_v
G3D::Color3uint8 __fastcall RBX::Reflection::Variant::get<G3D::Color3uint8>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbp
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // rbp
  G3D::Color3uint8 *v6; // rax
  int v7; // ebx
  int b; // ebp
  RBX::Reflection::Variant v10; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp-18h]

  v11 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Color3uint8>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::Color3uint8>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return (G3D::Color3uint8)(*(unsigned __int16 *)this->value.data | ((unsigned __int8)this->value.data[2] << 16));
  }
  else
  {
    v10._type = this->_type;
    v10.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v10.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v10.value.holder = v3;
    v6 = RBX::Reflection::Variant::convert<G3D::Color3uint8>(&v10);
    v7 = *(unsigned __int16 *)&v6->r;
    b = v6->b;
    if ( v10.value.holder )
      v10.value.holder->destruct(v10.value.data);
    return (G3D::Color3uint8)((b << 16) | v7);
  }
}


// Address: 0x1925c00 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1925d70 | Name: _ZNK3RBX10Reflection7Variant3getINS_13SystemAddressEEET_v
RBX::SystemAddress __fastcall RBX::Reflection::Variant::get<RBX::SystemAddress>(const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::SystemAddress v5; // rbx
  RBX::Reflection::Variant v6; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+70h] [rbp-18h]

  v7 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::SystemAddress>() == type )
  {
    v4 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::SystemAddress>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(RBX::SystemAddress *)this->value.data;
  }
  else
  {
    v6._type = this->_type;
    v6.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v6.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v6.value.holder = v3;
    v5 = *RBX::Reflection::Variant::convert<RBX::SystemAddress>(&v6);
    if ( v6.value.holder )
      v6.value.holder->destruct(v6.value.data);
  }
  return v5;
}


// Address: 0x192af70 | Name: _ZN3RBX10Reflection5TTypeIN3G3D15CoordinateFrameEED0Ev
void __fastcall RBX::Reflection::TType<G3D::CoordinateFrame>::~TType(
        RBX::Reflection::TType<G3D::CoordinateFrame> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x192b650 | Name: _ZN3RBX10Reflection7VariantaSIRNS_12PartInstance14LegacyPartTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::PartInstance::LegacyPartType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::PartInstance::LegacyPartType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A5FC38 && __cxa_guard_acquire(&byte_2A5FC38) )
  {
    RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *)&unk_2A5FB80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::~EnumDesc,
      &unk_2A5FB80,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FC38);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A5FB80;
  if ( !(_BYTE)byte_2A43C68 && __cxa_guard_acquire(&byte_2A43C68) )
  {
    xmmword_2A43C50 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::moveConstruct_func);
    qword_2A43C60 = (__int64)rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::destruct_func;
    __cxa_guard_release(&byte_2A43C68);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43C50 )
  {
    *(RBX::PartInstance::LegacyPartType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::PartInstance::LegacyPartType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43C50;
  }
  return this;
}


// Address: 0x1965470 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_14MembershipTypeEEERT_v
RBX::MembershipType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::MembershipType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const std::string *holder; // rdi
  RBX::MembershipType *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // r15
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  const RBX::Name *v13; // rdx
  const char *v14; // rdx
  RBX::MembershipType value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::MembershipType>() == type && this->value.holder )
    return (RBX::MembershipType *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_22;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    goto LABEL_24;
  holder = (const std::string *)this->value.holder;
  data = (RBX::MembershipType *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::MembershipType>::convertToValue(holder, value) )
  {
LABEL_22:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = RBX::Reflection::Type::getSingleton<RBX::MembershipType>()->tag;
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v13 + 2);
    else
      v14 = (char *)v13 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_29FABF8 && __cxa_guard_acquire(&byte_29FABF8) )
  {
    xmmword_29FABE0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MembershipType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MembershipType>::moveConstruct_func);
    qword_29FABF0 = (__int64)rbx::implementation::typed_holder<RBX::MembershipType>::destruct_func;
    __cxa_guard_release(&byte_29FABF8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FABE0 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::MembershipType *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FABE0;
  }
  v9 = RBX::Reflection::Type::getSingleton<RBX::MembershipType>();
  this->_type = v9;
  if ( RBX::Reflection::Type::getSingleton<RBX::MembershipType>() != v9 )
LABEL_24:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1965600 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_6Player8ChatModeEEERT_v
RBX::Player::ChatMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Player::ChatMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Player::ChatMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Player::ChatMode>() == type && this->value.holder )
    return (RBX::Player::ChatMode *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Player::ChatMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Player::ChatMode>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_29FACD8 && __cxa_guard_acquire(&byte_29FACD8) )
  {
    xmmword_29FACC0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Player::ChatMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Player::ChatMode>::moveConstruct_func);
    qword_29FACD0 = (__int64)rbx::implementation::typed_holder<RBX::Player::ChatMode>::destruct_func;
    __cxa_guard_release(&byte_29FACD8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FACC0 )
  {
    *data = (RBX::Player::ChatMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FACC0;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Player::ChatMode>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Player::ChatMode>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1987830 | Name: _ZNK3RBX10Reflection7Variant3getIN5boost10shared_ptrIKNSt3__13mapINS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEES1_NS5_4lessISC_EENSA_INS5_4pairIKSC_S1_EEEEEEEEEET_v
boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type **__fastcall RBX::Reflection::Variant::get<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
        boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type **a1,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  char *data; // rbx
  __int64 v7; // rax
  boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > *v8; // rax
  boost::detail::sp_counted_base *pi; // rax
  RBX::Reflection::Variant v11; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>() == type )
  {
    v5 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    *a1 = *(boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type **)data;
    v7 = *((_QWORD *)data + 1);
    a1[1] = (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type *)v7;
    if ( v7 )
      _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  }
  else
  {
    v11._type = this->_type;
    v11.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v11.value.data);
      v4 = this->value.holder;
    }
    else
    {
      v4 = 0;
    }
    v11.value.holder = v4;
    v8 = RBX::Reflection::Variant::convert<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(&v11);
    *a1 = v8->px;
    pi = v8->pn.pi_;
    a1[1] = (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( v11.value.holder )
      v11.value.holder->destruct(v11.value.data);
  }
  return a1;
}


// Address: 0x19b2060 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_13BasePlayerGui17ScreenOrientationEEERT_v
RBX::BasePlayerGui::ScreenOrientation *__fastcall RBX::Reflection::Variant::genericConvert<RBX::BasePlayerGui::ScreenOrientation>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  RBX::BasePlayerGui::ScreenOrientation *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::BasePlayerGui::ScreenOrientation value[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  type = this->_type;
  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  if ( type == (const RBX::Reflection::Type *)qword_2A68070 && this->value.holder )
    return (RBX::BasePlayerGui::ScreenOrientation *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_29;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = (RBX::BasePlayerGui::ScreenOrientation *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::BasePlayerGui::ScreenOrientation>::convertToValue(holder, value) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
    {
      RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
        qword_2A68070,
        &dso_handle);
      __cxa_guard_release(&byte_2A68128);
    }
    if ( (*(_BYTE *)qword_2A68098 & 1) != 0 )
      v11 = *(const char **)(qword_2A68098 + 16);
    else
      v11 = (const char *)(qword_2A68098 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_2A68068 && __cxa_guard_acquire(&byte_2A68068) )
  {
    xmmword_2A68050 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::moveConstruct_func);
    qword_2A68060 = (__int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::destruct_func;
    __cxa_guard_release(&byte_2A68068);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A68050 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::BasePlayerGui::ScreenOrientation *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A68050;
  }
  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A68070;
  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x19b3b60 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17StarterGuiService11CoreGuiTypeEEERT_v
RBX::StarterGuiService::CoreGuiType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::StarterGuiService::CoreGuiType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::StarterGuiService::CoreGuiType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton()
    && this->value.holder )
  {
    return (RBX::StarterGuiService::CoreGuiType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::StarterGuiService::CoreGuiType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A68148 && __cxa_guard_acquire(&byte_2A68148) )
  {
    xmmword_2A68130 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::moveConstruct_func);
    qword_2A68140 = (__int64)rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::destruct_func;
    __cxa_guard_release(&byte_2A68148);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A68130 )
  {
    *data = (RBX::StarterGuiService::CoreGuiType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A68130;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x19b58f0 | Name: _ZN3RBX10Reflection7VariantaSINS_13BasePlayerGui17ScreenOrientationELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::BasePlayerGui::ScreenOrientation,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::BasePlayerGui::ScreenOrientation *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A68070;
  if ( !(_BYTE)byte_2A68068 && __cxa_guard_acquire(&byte_2A68068) )
  {
    xmmword_2A68050 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::moveConstruct_func);
    qword_2A68060 = (__int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::destruct_func;
    __cxa_guard_release(&byte_2A68068);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A68050 )
  {
    *(RBX::BasePlayerGui::ScreenOrientation *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::BasePlayerGui::ScreenOrientation *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A68050;
  }
  return this;
}


// Address: 0x19bceb0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_13BasePlayerGui17ScreenOrientationELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::BasePlayerGui::ScreenOrientation &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::BasePlayerGui::ScreenOrientation *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A68070;
  if ( !(_BYTE)byte_2A68068 && __cxa_guard_acquire(&byte_2A68068) )
  {
    xmmword_2A68050 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::moveConstruct_func);
    qword_2A68060 = (__int64)rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::destruct_func;
    __cxa_guard_release(&byte_2A68068);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A68050 )
  {
    *(RBX::BasePlayerGui::ScreenOrientation *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::BasePlayerGui::ScreenOrientation *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A68050;
  }
  return this;
}


// Address: 0x19f8160 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7Players10ChatOptionEEERT_v
RBX::Players::ChatOption *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Players::ChatOption>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Players::ChatOption *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Players::ChatOption>() == type && this->value.holder )
    return (RBX::Players::ChatOption *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Players::ChatOption *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Players::ChatOption>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_29FAF78 && __cxa_guard_acquire(&byte_29FAF78) )
  {
    xmmword_29FAF60 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ChatOption>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ChatOption>::moveConstruct_func);
    qword_29FAF70 = (__int64)rbx::implementation::typed_holder<RBX::Players::ChatOption>::destruct_func;
    __cxa_guard_release(&byte_29FAF78);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FAF60 )
  {
    *data = (RBX::Players::ChatOption)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FAF60;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Players::ChatOption>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Players::ChatOption>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x19f8310 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7Players14PlayerChatTypeEEERT_v
RBX::Players::PlayerChatType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Players::PlayerChatType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Players::PlayerChatType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Players::PlayerChatType>() == type && this->value.holder )
    return (RBX::Players::PlayerChatType *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Players::PlayerChatType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Players::PlayerChatType>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_29FAE98 && __cxa_guard_acquire(&byte_29FAE98) )
  {
    xmmword_29FAE80 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::moveConstruct_func);
    qword_29FAE90 = (__int64)rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::destruct_func;
    __cxa_guard_release(&byte_29FAE98);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FAE80 )
  {
    *data = (RBX::Players::PlayerChatType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FAE80;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Players::PlayerChatType>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Players::PlayerChatType>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x19f84c0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7Players13ThumbnailTypeEEERT_v
RBX::Players::ThumbnailType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Players::ThumbnailType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Players::ThumbnailType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailType>() == type && this->value.holder )
    return (RBX::Players::ThumbnailType *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Players::ThumbnailType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailType>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_29FB058 && __cxa_guard_acquire(&byte_29FB058) )
  {
    xmmword_29FB040 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::moveConstruct_func);
    qword_29FB050 = (__int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::destruct_func;
    __cxa_guard_release(&byte_29FB058);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB040 )
  {
    *data = (RBX::Players::ThumbnailType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB040;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailType>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailType>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x19f8670 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7Players13ThumbnailSizeEEERT_v
RBX::Players::ThumbnailSize *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Players::ThumbnailSize>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Players::ThumbnailSize *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailSize>() == type && this->value.holder )
    return (RBX::Players::ThumbnailSize *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Players::ThumbnailSize *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailSize>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_29FB138 && __cxa_guard_acquire(&byte_29FB138) )
  {
    xmmword_29FB120 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::moveConstruct_func);
    qword_29FB130 = (__int64)rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::destruct_func;
    __cxa_guard_release(&byte_29FB138);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB120 )
  {
    *data = (RBX::Players::ThumbnailSize)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB120;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailSize>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailSize>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1a25420 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10PluginDragEEERT_v
RBX::PluginDrag *__fastcall RBX::Reflection::Variant::genericConvert<RBX::PluginDrag>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::PluginDrag> *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  char v7; // bp
  std::__shared_weak_count *cntrl; // rbx
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v12; // rdx
  RBX::PluginDrag value; // [rsp+10h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+20h] [rbp-B8h] BYREF
  void *v15; // [rsp+30h] [rbp-A8h]
  __int128 v16; // [rsp+40h] [rbp-98h] BYREF
  void *v17; // [rsp+50h] [rbp-88h]
  __int128 v18; // [rsp+60h] [rbp-78h] BYREF
  void *ptr; // [rsp+70h] [rbp-68h]
  G3D::Vector2 __args; // [rsp+78h] [rbp-60h] BYREF
  void *v21; // [rsp+88h] [rbp-50h]
  _BYTE v22[16]; // [rsp+90h] [rbp-48h] BYREF
  void *v23; // [rsp+A0h] [rbp-38h]
  double v24[6]; // [rsp+A8h] [rbp-30h] BYREF

  type = (RBX::Reflection::TType<RBX::PluginDrag> *)this->_type;
  if ( !(_BYTE)byte_2A6B418 && __cxa_guard_acquire(&byte_2A6B418) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A6B3E0,
      "PluginDrag",
      RBX::Reflection::ReflectionType::ReflectionType_PluginDrag,
      0,
      0,
      0);
    stru_2A6B3E0._vptr$Descriptor = (int (**)(void))&off_292E558;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A6B3E0, &dso_handle);
    __cxa_guard_release(&byte_2A6B418);
  }
  if ( type == &stru_2A6B3E0 && this->value.holder )
    return (RBX::PluginDrag *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A6B418 && __cxa_guard_acquire(&byte_2A6B418) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A6B3E0,
        "PluginDrag",
        RBX::Reflection::ReflectionType::ReflectionType_PluginDrag,
        0,
        0,
        0);
      stru_2A6B3E0._vptr$Descriptor = (int (**)(void))&off_292E558;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A6B3E0, &dso_handle);
      __cxa_guard_release(&byte_2A6B418);
    }
    if ( (*(_BYTE *)stru_2A6B3E0.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2A6B3E0.tag + 2);
    else
      v12 = (char *)stru_2A6B3E0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v12);
  }
  v18 = 0;
  ptr = 0;
  v16 = 0;
  v17 = 0;
  v14 = 0;
  v15 = 0;
  RBX::ContentId::ContentId((RBX::ContentId *)v22, (const char *)&uri_string);
  RBX::ContentId::ContentId((RBX::ContentId *)&__args, (const char *)&uri_string);
  _mm_storel_ps(v24, (__m128)0LL);
  std::shared_ptr<RBX::PluginDragImpl const>::make_shared<std::string &,std::string &,std::string &,RBX::ContentId &,RBX::ContentId &,G3D::Vector2 &>(
    (std::string *)&value,
    (std::string *)&v18,
    (std::string *)&v16,
    (RBX::ContentId *)&v14,
    (RBX::ContentId *)v22,
    &__args);
  if ( (LOBYTE(__args.x) & 1) != 0 )
  {
    operator delete(v21);
    if ( (v22[0] & 1) == 0 )
    {
LABEL_6:
      if ( (v14 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_21;
    }
  }
  else if ( (v22[0] & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v23);
  if ( (v14 & 1) == 0 )
  {
LABEL_7:
    if ( (v16 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v15);
  if ( (v16 & 1) == 0 )
  {
LABEL_8:
    if ( (v18 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
LABEL_22:
  operator delete(v17);
  if ( (v18 & 1) != 0 )
LABEL_9:
    operator delete(ptr);
LABEL_10:
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( RBX::StringConverter<RBX::PluginDrag>::convertToValue(holder, &value) )
  {
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::PluginDrag>(&this->value, &value);
    if ( !(_BYTE)byte_2A6B418 && __cxa_guard_acquire(&byte_2A6B418) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A6B3E0,
        "PluginDrag",
        RBX::Reflection::ReflectionType::ReflectionType_PluginDrag,
        0,
        0,
        0);
      stru_2A6B3E0._vptr$Descriptor = (int (**)(void))&off_292E558;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A6B3E0, &dso_handle);
      __cxa_guard_release(&byte_2A6B418);
    }
    this->_type = &stru_2A6B3E0;
    if ( !(_BYTE)byte_2A6B418 && __cxa_guard_acquire(&byte_2A6B418) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A6B3E0,
        "PluginDrag",
        RBX::Reflection::ReflectionType::ReflectionType_PluginDrag,
        0,
        0,
        0);
      stru_2A6B3E0._vptr$Descriptor = (int (**)(void))&off_292E558;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A6B3E0, &dso_handle);
      __cxa_guard_release(&byte_2A6B418);
    }
    if ( !this->value.holder )
      data = 0;
    v7 = 0;
  }
  else
  {
    v7 = 1;
  }
  cntrl = value.impl.__cntrl_;
  if ( value.impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)value.impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  if ( v7 )
    goto LABEL_29;
  return (RBX::PluginDrag *)data;
}


// Address: 0x1a26cf0 | Name: _ZN3RBX10Reflection5TTypeINS_10PluginDragEED0Ev
void __fastcall RBX::Reflection::TType<RBX::PluginDrag>::~TType(RBX::Reflection::TType<RBX::PluginDrag> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1ad9540 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_6Memory12DeveloperTagEEERT_v
RBX::Memory::DeveloperTag *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Memory::DeveloperTag>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Memory::DeveloperTag *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Memory::DeveloperTag>() == type && this->value.holder )
    return (RBX::Memory::DeveloperTag *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Memory::DeveloperTag *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Memory::DeveloperTag>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_29FB218 && __cxa_guard_acquire(&byte_29FB218) )
  {
    xmmword_29FB200 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::moveConstruct_func);
    qword_29FB210 = (__int64)rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::destruct_func;
    __cxa_guard_release(&byte_29FB218);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB200 )
  {
    *data = (RBX::Memory::DeveloperTag)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB200;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Memory::DeveloperTag>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Memory::DeveloperTag>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1ad96f0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5Stats16TextureQueryTypeEEERT_v
RBX::Stats::TextureQueryType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Stats::TextureQueryType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Stats::TextureQueryType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton()
    && this->value.holder )
  {
    return (RBX::Stats::TextureQueryType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Stats::TextureQueryType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A7C6C8 && __cxa_guard_acquire(&byte_2A7C6C8) )
  {
    xmmword_2A7C6B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::moveConstruct_func);
    qword_2A7C6C0 = (__int64)rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::destruct_func;
    __cxa_guard_release(&byte_2A7C6C8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7C6B0 )
  {
    *data = (RBX::Stats::TextureQueryType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7C6B0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1afc970 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_11SurfaceTypeEEERT_v
enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *__fastcall RBX::Reflection::Variant::genericConvert<RBX::SurfaceType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const RBX::Name *tag; // rbx
  const char *v6; // rbx
  const RBX::Name *v7; // rdx
  const char *v8; // rdx

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::SurfaceType>() != type || !this->value.holder )
  {
    v3 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v3
      || (v4 = this->_type, RBX::Reflection::Type::getSingleton<std::string>() == v4) )
    {
      tag = this->_type->tag;
      if ( (*(_BYTE *)tag & 1) != 0 )
        v6 = (const char *)*((_QWORD *)tag + 2);
      else
        v6 = (char *)tag + 1;
      v7 = RBX::Reflection::Type::getSingleton<RBX::SurfaceType>()->tag;
      if ( (*(_BYTE *)v7 & 1) != 0 )
        v8 = (const char *)*((_QWORD *)v7 + 2);
      else
        v8 = (char *)v7 + 1;
      RBX::throw_runtime_error("Unable to cast %s to %s", v6, v8);
    }
    RBX::throw_runtime_error("Variant cast failed");
  }
  return (enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *)this->value.data;
}


// Address: 0x1afca10 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_16LegacyController9InputTypeEEERT_v
enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *__fastcall RBX::Reflection::Variant::genericConvert<RBX::LegacyController::InputType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const RBX::Name *tag; // rbx
  const char *v6; // rbx
  const RBX::Name *v7; // rdx
  const char *v8; // rdx

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>() != type || !this->value.holder )
  {
    v3 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v3
      || (v4 = this->_type, RBX::Reflection::Type::getSingleton<std::string>() == v4) )
    {
      tag = this->_type->tag;
      if ( (*(_BYTE *)tag & 1) != 0 )
        v6 = (const char *)*((_QWORD *)tag + 2);
      else
        v6 = (char *)tag + 1;
      v7 = RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>()->tag;
      if ( (*(_BYTE *)v7 & 1) != 0 )
        v8 = (const char *)*((_QWORD *)v7 + 2);
      else
        v8 = (char *)v7 + 1;
      RBX::throw_runtime_error("Unable to cast %s to %s", v6, v8);
    }
    RBX::throw_runtime_error("Variant cast failed");
  }
  return (enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *)this->value.data;
}


// Address: 0x1aff2f0 | Name: _ZNK3RBX10Reflection7Variant3getINS_11SurfaceTypeEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::SurfaceType>(__int64 a1)
{
  const RBX::Reflection::Type *v1; // r14
  void (__fastcall **v2)(__int64, char *); // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  v1 = *(const RBX::Reflection::Type **)a1;
  if ( RBX::Reflection::Type::getSingleton<RBX::SurfaceType>() == v1 )
  {
    v4 = *(const RBX::Reflection::Type **)a1;
    if ( RBX::Reflection::Type::getSingleton<RBX::SurfaceType>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(unsigned int *)(a1 + 16);
  }
  else
  {
    v7._type = *(const RBX::Reflection::Type **)a1;
    v7.value.holder = 0;
    v2 = *(void (__fastcall ***)(__int64, char *))(a1 + 8);
    if ( v2 )
    {
      (*v2)(a1 + 16, v7.value.data);
      v3 = *(const rbx::implementation::type_holder **)(a1 + 8);
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::genericConvert<RBX::SurfaceType>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return (unsigned int)v5;
}


// Address: 0x1aff840 | Name: _ZNK3RBX10Reflection7Variant3getINS_16LegacyController9InputTypeEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::LegacyController::InputType>(__int64 a1)
{
  const RBX::Reflection::Type *v1; // r14
  void (__fastcall **v2)(__int64, char *); // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  v1 = *(const RBX::Reflection::Type **)a1;
  if ( RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>() == v1 )
  {
    v4 = *(const RBX::Reflection::Type **)a1;
    if ( RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    return *(unsigned int *)(a1 + 16);
  }
  else
  {
    v7._type = *(const RBX::Reflection::Type **)a1;
    v7.value.holder = 0;
    v2 = *(void (__fastcall ***)(__int64, char *))(a1 + 8);
    if ( v2 )
    {
      (*v2)(a1 + 16, v7.value.data);
      v3 = *(const rbx::implementation::type_holder **)(a1 + 8);
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::genericConvert<RBX::LegacyController::InputType>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return (unsigned int)v5;
}


// Address: 0x1b023a0 | Name: _ZN3RBX10Reflection5TTypeINS_7SurfaceEED0Ev
void __fastcall RBX::Reflection::TType<RBX::Surface>::~TType(RBX::Reflection::TType<RBX::Surface> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1b69250 | Name: _ZN3RBX10Reflection7VariantD2Ev
void __fastcall RBX::Reflection::Variant::~Variant(RBX::Reflection::Variant *this)
{
  const rbx::implementation::type_holder *holder; // rax

  holder = this->value.holder;
  if ( holder )
    holder->destruct(this->value.data);
}


// Address: 0x1b6a590 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_15TeleportService14TeleportResultEEERT_v
RBX::TeleportService::TeleportResult *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TeleportService::TeleportResult>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  RBX::TeleportService::TeleportResult *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::TeleportService::TeleportResult value[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  type = this->_type;
  if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      qword_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
  }
  if ( type == (const RBX::Reflection::Type *)qword_2A830D0 && this->value.holder )
    return (RBX::TeleportService::TeleportResult *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_29;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = (RBX::TeleportService::TeleportResult *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::TeleportService::TeleportResult>::convertToValue(holder, value) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
    {
      RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
        qword_2A830D0,
        &dso_handle);
      __cxa_guard_release(&byte_2A83188);
    }
    if ( (*(_BYTE *)qword_2A830F8 & 1) != 0 )
      v11 = *(const char **)(qword_2A830F8 + 16);
    else
      v11 = (const char *)(qword_2A830F8 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_2A830C8 && __cxa_guard_acquire(&byte_2A830C8) )
  {
    xmmword_2A830B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::moveConstruct_func);
    qword_2A830C0 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::destruct_func;
    __cxa_guard_release(&byte_2A830C8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A830B0 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::TeleportService::TeleportResult *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A830B0;
  }
  if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      qword_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A830D0;
  if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      qword_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1b6c850 | Name: _ZNK3RBX10Reflection7Variant3getINS_28TeleportService_TeleportTypeEEET_v
RBX::TeleportService_TeleportType __fastcall RBX::Reflection::Variant::get<RBX::TeleportService_TeleportType>(
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const RBX::Reflection::Type *v4; // r14
  RBX::TeleportService_TeleportType v5; // ebx
  RBX::Reflection::Variant v7; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton() )
  {
    v4 = this->_type;
    if ( v4 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton() )
      RBX::throw_runtime_error("Variant cast failed");
    return *(_DWORD *)this->value.data;
  }
  else
  {
    v7._type = this->_type;
    v7.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      holder->construct(this->value.data, v7.value.data);
      v3 = this->value.holder;
    }
    else
    {
      v3 = 0;
    }
    v7.value.holder = v3;
    v5 = *RBX::Reflection::Variant::genericConvert<RBX::TeleportService_TeleportType>(&v7);
    if ( v7.value.holder )
      v7.value.holder->destruct(v7.value.data);
  }
  return v5;
}


// Address: 0x1b6e330 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_29TeleportService_TeleportStateEEERT_v
RBX::TeleportService_TeleportState *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TeleportService_TeleportState>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::TeleportService_TeleportState *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton()
    && this->value.holder )
  {
    return (RBX::TeleportService_TeleportState *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::TeleportService_TeleportState *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A66618 && __cxa_guard_acquire(&byte_2A66618) )
  {
    xmmword_2A66600 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::moveConstruct_func);
    qword_2A66610 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::destruct_func;
    __cxa_guard_release(&byte_2A66618);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A66600 )
  {
    *data = (RBX::TeleportService_TeleportState)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A66600;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1b6e4e0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_28TeleportService_TeleportTypeEEERT_v
RBX::TeleportService_TeleportType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TeleportService_TeleportType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::TeleportService_TeleportType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton()
    && this->value.holder )
  {
    return (RBX::TeleportService_TeleportType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::TeleportService_TeleportType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A831A8 && __cxa_guard_acquire(&byte_2A831A8) )
  {
    xmmword_2A83190 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::moveConstruct_func);
    qword_2A831A0 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::destruct_func;
    __cxa_guard_release(&byte_2A831A8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A83190 )
  {
    *data = (RBX::TeleportService_TeleportType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A83190;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1b82d70 | Name: _ZN3RBX10Reflection7VariantaSIRNS_15TeleportService14TeleportResultELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::TeleportService::TeleportResult &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::TeleportService::TeleportResult *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      qword_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A830D0;
  if ( !(_BYTE)byte_2A830C8 && __cxa_guard_acquire(&byte_2A830C8) )
  {
    xmmword_2A830B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::moveConstruct_func);
    qword_2A830C0 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::destruct_func;
    __cxa_guard_release(&byte_2A830C8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A830B0 )
  {
    *(RBX::TeleportService::TeleportResult *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::TeleportService::TeleportResult *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A830B0;
  }
  return this;
}


// Address: 0x1b83f50 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1b89d40 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_14FunctionalTest6ResultEEERT_v
enum : __int32 {Passed = 0x0,Warning = 0x1,Error = 0x2,} *__fastcall RBX::Reflection::Variant::genericConvert<RBX::FunctionalTest::Result>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  enum : __int32 {Passed = 0x0,Warning = 0x1,Error = 0x2,} *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton()
    && this->value.holder )
  {
    return (enum : __int32 {Passed = 0x0,Warning = 0x1,Error = 0x2,} *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (enum : __int32 {Passed = 0x0,Warning = 0x1,Error = 0x2,} *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A84DE0 && __cxa_guard_acquire(&byte_2A84DE0) )
  {
    xmmword_2A84DC8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::moveConstruct_func);
    qword_2A84DD8 = (__int64)rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::destruct_func;
    __cxa_guard_release(&byte_2A84DE0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A84DC8 )
  {
    *data = value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A84DC8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1ba2db0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7TextBox13TextInputTypeEEERT_v
RBX::TextBox::TextInputType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TextBox::TextInputType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::TextBox::TextInputType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton()
    && this->value.holder )
  {
    return (RBX::TextBox::TextInputType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::TextBox::TextInputType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A86A00 && __cxa_guard_acquire(&byte_2A86A00) )
  {
    xmmword_2A869E8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::moveConstruct_func);
    qword_2A869F8 = (__int64)rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::destruct_func;
    __cxa_guard_release(&byte_2A86A00);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A869E8 )
  {
    *data = (RBX::TextBox::TextInputType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A869E8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1ba2f60 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7TextBox13ReturnKeyTypeEEERT_v
RBX::TextBox::ReturnKeyType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TextBox::ReturnKeyType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::TextBox::ReturnKeyType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton()
    && this->value.holder )
  {
    return (RBX::TextBox::ReturnKeyType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::TextBox::ReturnKeyType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A86A20 && __cxa_guard_acquire(&byte_2A86A20) )
  {
    xmmword_2A86A08 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::moveConstruct_func);
    qword_2A86A18 = (__int64)rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::destruct_func;
    __cxa_guard_release(&byte_2A86A20);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86A08 )
  {
    *data = (RBX::TextBox::ReturnKeyType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86A08;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1bd4490 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_4Text4FontEEERT_v
RBX::Text::Font *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Text::Font>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Text::Font *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const RBX::Name *v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Text::Font>() == type && this->value.holder )
    return (RBX::Text::Font *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Text::Font *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Text::Font>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = RBX::Reflection::Type::getSingleton<RBX::Text::Font>()->tag;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A86A60 && __cxa_guard_acquire(&byte_2A86A60) )
  {
    xmmword_2A86A48 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Text::Font>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Text::Font>::moveConstruct_func);
    qword_2A86A58 = (__int64)rbx::implementation::typed_holder<RBX::Text::Font>::destruct_func;
    __cxa_guard_release(&byte_2A86A60);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86A48 )
  {
    *data = (RBX::Text::Font)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86A48;
  }
  v10 = RBX::Reflection::Type::getSingleton<RBX::Text::Font>();
  this->_type = v10;
  if ( RBX::Reflection::Type::getSingleton<RBX::Text::Font>() != v10 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1be8430 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1be8640 | Name: _ZNK3RBX10Reflection7Variant3getINS_12SharedStringEEET_v
RBX::SharedString __fastcall RBX::Reflection::Variant::get<RBX::SharedString>(
        const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **a1,
        const RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Variant *v2; // rbx
  const RBX::Reflection::Type *type; // r15
  const rbx::implementation::type_holder *holder; // rax
  char *data; // rdi
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v8; // r15
  volatile signed __int32 *v9; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  RBX::Reflection::Variant v14; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp-20h]

  v2 = this;
  v15 = __readfsqword(0x28u);
  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::SharedString>() == type )
  {
    v8 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::SharedString>() != v8 )
      RBX::throw_runtime_error("Variant cast failed");
    v9 = *(volatile signed __int32 **)this->value.data;
    *a1 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v9;
    _InterlockedExchangeAdd(v9 + 10, 1u);
  }
  else
  {
    v14._type = this->_type;
    v14.value.holder = 0;
    holder = this->value.holder;
    if ( holder )
    {
      data = this->value.data;
      this = (const RBX::Reflection::Variant *)v14.value.data;
      holder->construct(data, v14.value.data);
      v7 = v2->value.holder;
    }
    else
    {
      v7 = 0;
    }
    v14.value.holder = v7;
    h = RBX::Reflection::Variant::convert<RBX::SharedString>(&v14)->flyweight.h.h;
    *a1 = h;
    v12 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)h + 10, 1u);
    if ( v14.value.holder )
      ((void (__fastcall *)(char *, const RBX::Reflection::Variant *, __int64, __int64))v14.value.holder->destruct)(
        v14.value.data,
        this,
        v11,
        v12);
  }
  return (RBX::SharedString)a1;
}


// Address: 0x1bf7230 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10Controller6ButtonEEERT_v
RBX::Controller::Button *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Controller::Button>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const std::string *holder; // rdi
  RBX::Controller::Button *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // r15
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  __int64 v13; // rdx
  const char *v14; // rdx
  RBX::Controller::Button value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton()
    && this->value.holder )
  {
    return (RBX::Controller::Button *)this->value.data;
  }
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_22;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    goto LABEL_24;
  holder = (const std::string *)this->value.holder;
  data = (RBX::Controller::Button *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::Controller::Button>::convertToValue(holder, value) )
  {
LABEL_22:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton() + 5);
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = *(const char **)(v13 + 16);
    else
      v14 = (const char *)(v13 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_2A8BF18 && __cxa_guard_acquire(&byte_2A8BF18) )
  {
    xmmword_2A8BF00 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Controller::Button>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Controller::Button>::moveConstruct_func);
    qword_2A8BF10 = (__int64)rbx::implementation::typed_holder<RBX::Controller::Button>::destruct_func;
    __cxa_guard_release(&byte_2A8BF18);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A8BF00 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Controller::Button *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A8BF00;
  }
  v9 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton();
  this->_type = v9;
  if ( v9 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton() )
LABEL_24:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1c30f00 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7VideoIdEEERT_v
RBX::VideoId *__fastcall RBX::Reflection::Variant::genericConvert<RBX::VideoId>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  const rbx::implementation::type_holder *v11; // rax
  const RBX::Reflection::Type *v12; // rbx
  const RBX::Name *tag; // rbx
  const char *v15; // rbx
  const RBX::Name *v16; // rdx
  const char *v17; // rdx
  __int128 v18; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() == type && this->value.holder )
    return (RBX::VideoId *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
  {
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v15 = (const char *)*((_QWORD *)tag + 2);
    else
      v15 = (char *)tag + 1;
    v16 = RBX::Reflection::Type::getSingleton<RBX::ContentId>()->tag;
    if ( (*(_BYTE *)v16 & 1) != 0 )
      v17 = (const char *)*((_QWORD *)v16 + 2);
    else
      v17 = (char *)v16 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v15, v17);
  }
  v18 = 0;
  ptr = 0;
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  RBX::StringConverter<RBX::VideoId>::convertToValue(holder, (RBX::VideoId *)&v18);
  if ( !(_BYTE)byte_2A92910 && __cxa_guard_acquire(&byte_2A92910) )
  {
    xmmword_2A928F8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VideoId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VideoId>::moveConstruct_func);
    qword_2A92908 = (__int64)rbx::implementation::typed_holder<RBX::VideoId>::destruct_func;
    __cxa_guard_release(&byte_2A92910);
  }
  v11 = this->value.holder;
  if ( v11 == (const rbx::implementation::type_holder *)&xmmword_2A928F8 )
  {
    std::string::operator=((soap *)this->value.data, (int)&v18, v7, v8, v9, v10);
  }
  else
  {
    if ( v11 )
    {
      v11->destruct(this->value.data);
      this->value.holder = 0;
    }
    std::string::basic_string(this->value.data, &v18);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A928F8;
  }
  v12 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  this->_type = v12;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() != v12 )
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    data = 0;
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  return (RBX::VideoId *)data;
}


// Address: 0x1c31170 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1c31300 | Name: _ZNK3RBX10Reflection7Variant3getINS_7VideoIdEEET_v
__int64 __fastcall RBX::Reflection::Variant::get<RBX::VideoId>(__int64 a1, __int64 a2)
{
  const RBX::Reflection::Type *v2; // r15
  void (__fastcall **v3)(__int64, char *); // rax
  const rbx::implementation::type_holder *v4; // rax
  const RBX::Reflection::Type *v5; // r15
  __int64 v6; // rbx
  RBX::VideoId *v7; // rsi
  RBX::Reflection::Variant v9; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *(const RBX::Reflection::Type **)a2;
  if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() == v2 )
  {
    v5 = *(const RBX::Reflection::Type **)a2;
    if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() != v5 )
      RBX::throw_runtime_error("Variant cast failed");
    v6 = a2 + 16;
    if ( !*(_QWORD *)(a2 + 8) )
      v6 = 0;
    std::string::basic_string(a1, v6);
  }
  else
  {
    v9._type = *(const RBX::Reflection::Type **)a2;
    v9.value.holder = 0;
    v3 = *(void (__fastcall ***)(__int64, char *))(a2 + 8);
    if ( v3 )
    {
      (*v3)(a2 + 16, v9.value.data);
      v4 = *(const rbx::implementation::type_holder **)(a2 + 8);
    }
    else
    {
      v4 = 0;
    }
    v9.value.holder = v4;
    v7 = RBX::Reflection::Variant::convert<RBX::VideoId>(&v9);
    std::string::basic_string(a1, v7);
    if ( v9.value.holder )
      v9.value.holder->destruct(v9.value.data);
  }
  return a1;
}


// Address: 0x1c36440 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9VRService10UserCFrameEEERT_v
RBX::VRService::UserCFrame *__fastcall RBX::Reflection::Variant::genericConvert<RBX::VRService::UserCFrame>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::VRService::UserCFrame *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton()
    && this->value.holder )
  {
    return (RBX::VRService::UserCFrame *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::VRService::UserCFrame *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A8DD98 && __cxa_guard_acquire(&byte_2A8DD98) )
  {
    xmmword_2A8DD80 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::moveConstruct_func);
    qword_2A8DD90 = (__int64)rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::destruct_func;
    __cxa_guard_release(&byte_2A8DD98);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A8DD80 )
  {
    *data = (RBX::VRService::UserCFrame)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A8DD80;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1c365f0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9VRService10VRTouchpadEEERT_v
RBX::VRService::VRTouchpad *__fastcall RBX::Reflection::Variant::genericConvert<RBX::VRService::VRTouchpad>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::VRService::VRTouchpad *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton()
    && this->value.holder )
  {
    return (RBX::VRService::VRTouchpad *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::VRService::VRTouchpad *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A93450 && __cxa_guard_acquire(&byte_2A93450) )
  {
    xmmword_2A93438 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::moveConstruct_func);
    qword_2A93448 = (__int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::destruct_func;
    __cxa_guard_release(&byte_2A93450);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A93438 )
  {
    *data = (RBX::VRService::VRTouchpad)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A93438;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1c367a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9VRService14VRTouchpadModeEEERT_v
RBX::VRService::VRTouchpadMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::VRService::VRTouchpadMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::VRService::VRTouchpadMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton()
    && this->value.holder )
  {
    return (RBX::VRService::VRTouchpadMode *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::VRService::VRTouchpadMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A93470 && __cxa_guard_acquire(&byte_2A93470) )
  {
    xmmword_2A93458 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::moveConstruct_func);
    qword_2A93468 = (__int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::destruct_func;
    __cxa_guard_release(&byte_2A93470);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A93458 )
  {
    *data = (RBX::VRService::VRTouchpadMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A93458;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1c3f960 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_15HttpCachePolicyEEERT_v
RBX::HttpCachePolicy *__fastcall RBX::Reflection::Variant::genericConvert<RBX::HttpCachePolicy>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::HttpCachePolicy *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton()
    && this->value.holder )
  {
    return (RBX::HttpCachePolicy *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::HttpCachePolicy *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A93AC0 && __cxa_guard_acquire(&byte_2A93AC0) )
  {
    xmmword_2A93AA8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpCachePolicy>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpCachePolicy>::moveConstruct_func);
    qword_2A93AB8 = (__int64)rbx::implementation::typed_holder<RBX::HttpCachePolicy>::destruct_func;
    __cxa_guard_release(&byte_2A93AC0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A93AA8 )
  {
    *data = (RBX::HttpCachePolicy)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A93AA8;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1c4d9b0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9Workspace18StreamingPauseModeEEERT_v
RBX::Workspace::StreamingPauseMode *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Workspace::StreamingPauseMode>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::Workspace::StreamingPauseMode *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton()
    && this->value.holder )
  {
    return (RBX::Workspace::StreamingPauseMode *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::Workspace::StreamingPauseMode *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A94E90 && __cxa_guard_acquire(&byte_2A94E90) )
  {
    xmmword_2A94E78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::moveConstruct_func);
    qword_2A94E88 = (__int64)rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::destruct_func;
    __cxa_guard_release(&byte_2A94E90);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A94E78 )
  {
    *data = (RBX::Workspace::StreamingPauseMode)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A94E78;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1c5c400 | Name: _ZN3RBX10Reflection7VariantaSIRNS_13TaskScheduler16ThreadPoolConfigELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::TaskScheduler::ThreadPoolConfig &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::TaskScheduler::ThreadPoolConfig *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A339D8 && __cxa_guard_acquire(&byte_2A339D8) )
  {
    RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *)qword_2A33920);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::~EnumDesc,
      qword_2A33920,
      &dso_handle);
    __cxa_guard_release(&byte_2A339D8);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A33920;
  if ( !(_BYTE)byte_2A338F8 && __cxa_guard_acquire(&byte_2A338F8) )
  {
    xmmword_2A338E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::moveConstruct_func);
    qword_2A338F0 = (__int64)rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::destruct_func;
    __cxa_guard_release(&byte_2A338F8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A338E0 )
  {
    *(RBX::TaskScheduler::ThreadPoolConfig *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::TaskScheduler::ThreadPoolConfig *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A338E0;
  }
  return this;
}


// Address: 0x1c5c530 | Name: _ZN3RBX10Reflection7VariantaSIRNS_4Text4FontELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Text::Font &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Text::Font *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A86DC0 && __cxa_guard_acquire(&byte_2A86DC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Text::Font>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Text::Font> *)qword_2A86D08);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::Text::Font>::~EnumDesc, qword_2A86D08, &dso_handle);
    __cxa_guard_release(&byte_2A86DC0);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A86D08;
  if ( !(_BYTE)byte_2A86A60 && __cxa_guard_acquire(&byte_2A86A60) )
  {
    xmmword_2A86A48 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Text::Font>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Text::Font>::moveConstruct_func);
    qword_2A86A58 = (__int64)rbx::implementation::typed_holder<RBX::Text::Font>::destruct_func;
    __cxa_guard_release(&byte_2A86A60);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86A48 )
  {
    *(RBX::Text::Font *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Text::Font *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86A48;
  }
  return this;
}


// Address: 0x1c5c830 | Name: _ZN3RBX10Reflection7VariantaSIRNS_17KeywordFilterTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::KeywordFilterType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::KeywordFilterType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A954E0 && __cxa_guard_acquire(&byte_2A954E0) )
  {
    RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *)&unk_2A95428);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::~EnumDesc,
      &unk_2A95428,
      &dso_handle);
    __cxa_guard_release(&byte_2A954E0);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A95428;
  if ( !(_BYTE)byte_2A95500 && __cxa_guard_acquire(&byte_2A95500) )
  {
    xmmword_2A954E8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeywordFilterType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeywordFilterType>::moveConstruct_func);
    qword_2A954F8 = (__int64)rbx::implementation::typed_holder<RBX::KeywordFilterType>::destruct_func;
    __cxa_guard_release(&byte_2A95500);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A954E8 )
  {
    *(RBX::KeywordFilterType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::KeywordFilterType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A954E8;
  }
  return this;
}


// Address: 0x1c5cb60 | Name: _ZN3RBX10Reflection7VariantaSIRNS_6Legacy17SurfaceConstraintELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Legacy::SurfaceConstraint &,(void *)0>(
        RBX::Reflection::Variant *this,
        enum : __int32 {NO_CONSTRAINT = 0x0,
        ROTATE_LEGACY = 0x1,ROTATE_P_LEGACY = 0x2,ROTATE_V_LEGACY = 0x3,NUM_CONSTRAINT_TYPES = 0x4,} *rhs)
        ROTATE_P_LEGACY = 0x2,ROTATE_V_LEGACY = 0x3,NUM_CONSTRAINT_TYPES = 0x4,} *rhs)
        ROTATE_V_LEGACY = 0x3,NUM_CONSTRAINT_TYPES = 0x4,} *rhs)
        NUM_CONSTRAINT_TYPES = 0x4,} *rhs)
        } *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A955C0 && __cxa_guard_acquire(&byte_2A955C0) )
  {
    RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *)&unk_2A95508);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::~EnumDesc,
      &unk_2A95508,
      &dso_handle);
    __cxa_guard_release(&byte_2A955C0);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A95508;
  if ( !(_BYTE)byte_2A955E0 && __cxa_guard_acquire(&byte_2A955E0) )
  {
    xmmword_2A955C8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Legacy::SurfaceConstraint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Legacy::SurfaceConstraint>::moveConstruct_func);
    qword_2A955D8 = (__int64)rbx::implementation::typed_holder<RBX::Legacy::SurfaceConstraint>::destruct_func;
    __cxa_guard_release(&byte_2A955E0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A955C8 )
  {
    *(_DWORD *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A955C8;
  }
  return this;
}


// Address: 0x1c5ccc0 | Name: _ZN3RBX10Reflection7VariantaSIRN3G3D7Vector34AxisELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<G3D::Vector3::Axis &,(void *)0>(
        RBX::Reflection::Variant *this,
        G3D::Vector3::Axis *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A0DA78 && __cxa_guard_acquire(&byte_2A0DA78) )
  {
    RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::EnumDesc((RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *)qword_2A0D9C0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::~EnumDesc, qword_2A0D9C0, &dso_handle);
    __cxa_guard_release(&byte_2A0DA78);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A0D9C0;
  if ( !(_BYTE)byte_2A0DA98 && __cxa_guard_acquire(&byte_2A0DA98) )
  {
    *(__m128i *)&xmmword_2A0DA80 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::moveConstruct_func);
    qword_2A0DA90 = (__int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::destruct_func;
    __cxa_guard_release(&byte_2A0DA98);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DA80 )
  {
    *(G3D::Vector3::Axis *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(G3D::Vector3::Axis *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DA80;
  }
  return this;
}


// Address: 0x1c5cdf0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_9SoundTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::SoundType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::SoundType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A1B4A8 && __cxa_guard_acquire(&byte_2A1B4A8) )
  {
    RBX::Reflection::EnumDesc<RBX::SoundType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SoundType> *)qword_2A1B3F0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SoundType>::~EnumDesc, qword_2A1B3F0, &dso_handle);
    __cxa_guard_release(&byte_2A1B4A8);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A1B3F0;
  if ( !(_BYTE)byte_2A1B4C8 && __cxa_guard_acquire(&byte_2A1B4C8) )
  {
    xmmword_2A1B4B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SoundType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SoundType>::moveConstruct_func);
    qword_2A1B4C0 = (__int64)rbx::implementation::typed_holder<RBX::SoundType>::destruct_func;
    __cxa_guard_release(&byte_2A1B4C8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1B4B0 )
  {
    *(RBX::SoundType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::SoundType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1B4B0;
  }
  return this;
}


// Address: 0x1c5cf20 | Name: _ZN3RBX10Reflection7VariantaSIRNS_11SurfaceTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::SurfaceType &,(void *)0>(
        RBX::Reflection::Variant *this,
        enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *rhs)
        NUM_SURF_TYPES = 0xB,} *rhs)
        } *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  this->_type = &stru_2A7FEB8;
  if ( !(_BYTE)byte_2A7FE90 && __cxa_guard_acquire(&byte_2A7FE90) )
  {
    xmmword_2A7FE78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func);
    qword_2A7FE88 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func;
    __cxa_guard_release(&byte_2A7FE90);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE78 )
  {
    *(_DWORD *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE78;
  }
  return this;
}


// Address: 0x1c5d050 | Name: _ZN3RBX10Reflection7VariantaSIRNS_12PartMaterialELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::PartMaterial &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::PartMaterial *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A080E8 && __cxa_guard_acquire(&byte_2A080E8) )
  {
    RBX::Reflection::EnumDesc<RBX::PartMaterial>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartMaterial> *)qword_2A08030);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc, qword_2A08030, &dso_handle);
    __cxa_guard_release(&byte_2A080E8);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A08030;
  if ( !(_BYTE)byte_2A07C50 && __cxa_guard_acquire(&byte_2A07C50) )
  {
    xmmword_2A07C38 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::moveConstruct_func);
    qword_2A07C48 = (__int64)rbx::implementation::typed_holder<RBX::PartMaterial>::destruct_func;
    __cxa_guard_release(&byte_2A07C50);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07C38 )
  {
    *(RBX::PartMaterial *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::PartMaterial *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07C38;
  }
  return this;
}


// Address: 0x1c5d180 | Name: _ZN3RBX10Reflection7VariantaSIRNS_4Time12SampleMethodELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Time::SampleMethod &,(void *)0>(
        RBX::Reflection::Variant *this,
        enum : __int32 {Fast = 0x0,
        Benchmark = 0x1,Precise = 0x2,Multimedia = 0x3,} *rhs)
        Precise = 0x2,Multimedia = 0x3,} *rhs)
        Multimedia = 0x3,} *rhs)
        } *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A33A98 && __cxa_guard_acquire(&byte_2A33A98) )
  {
    RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *)qword_2A339E0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::~EnumDesc,
      qword_2A339E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A33A98);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A339E0;
  if ( !(_BYTE)byte_2A33918 && __cxa_guard_acquire(&byte_2A33918) )
  {
    xmmword_2A33900 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Time::SampleMethod>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Time::SampleMethod>::moveConstruct_func);
    qword_2A33910 = (__int64)rbx::implementation::typed_holder<RBX::Time::SampleMethod>::destruct_func;
    __cxa_guard_release(&byte_2A33918);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A33900 )
  {
    *(_DWORD *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A33900;
  }
  return this;
}


// Address: 0x1c5d2b0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_7KeyCodeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::KeyCode &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::KeyCode *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A30518 && __cxa_guard_acquire(&byte_2A30518) )
  {
    RBX::Reflection::EnumDesc<RBX::KeyCode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeyCode> *)&unk_2A30460);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc, &unk_2A30460, &dso_handle);
    __cxa_guard_release(&byte_2A30518);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A30460;
  if ( !(_BYTE)byte_2A30538 && __cxa_guard_acquire(&byte_2A30538) )
  {
    xmmword_2A30520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::moveConstruct_func);
    qword_2A30530 = (__int64)rbx::implementation::typed_holder<RBX::KeyCode>::destruct_func;
    __cxa_guard_release(&byte_2A30538);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30520 )
  {
    *(RBX::KeyCode *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::KeyCode *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30520;
  }
  return this;
}


// Address: 0x1c5d3e0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_16DataStoreService20DataStoreRequestTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::DataStoreService::DataStoreRequestType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::DataStoreService::DataStoreRequestType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A31958 && __cxa_guard_acquire(&byte_2A31958) )
  {
    RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *)&unk_2A318A0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::~EnumDesc,
      &unk_2A318A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A31958);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2A318A0;
  if ( !(_BYTE)byte_2A31898 && __cxa_guard_acquire(&byte_2A31898) )
  {
    xmmword_2A31880 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::moveConstruct_func);
    qword_2A31890 = (__int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::destruct_func;
    __cxa_guard_release(&byte_2A31898);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A31880 )
  {
    *(RBX::DataStoreService::DataStoreRequestType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::DataStoreService::DataStoreRequestType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A31880;
  }
  return this;
}


// Address: 0x1c90300 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_13CharacterMesh8BodyPartEEERT_v
RBX::CharacterMesh::BodyPart *__fastcall RBX::Reflection::Variant::genericConvert<RBX::CharacterMesh::BodyPart>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::CharacterMesh::BodyPart *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton()
    && this->value.holder )
  {
    return (RBX::CharacterMesh::BodyPart *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::CharacterMesh::BodyPart *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A9D158 && __cxa_guard_acquire(&byte_2A9D158) )
  {
    xmmword_2A9D140 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::moveConstruct_func);
    qword_2A9D150 = (__int64)rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::destruct_func;
    __cxa_guard_release(&byte_2A9D158);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A9D140 )
  {
    *data = (RBX::CharacterMesh::BodyPart)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A9D140;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1cc2b20 | Name: _ZN3RBX10Reflection7VariantaSINS_4Path10PathStatusELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Path::PathStatus,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Path::PathStatus *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2AA0FC0 && __cxa_guard_acquire(&byte_2AA0FC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *)&unk_2AA0F08);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc,
      &unk_2AA0F08,
      &dso_handle);
    __cxa_guard_release(&byte_2AA0FC0);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2AA0F08;
  if ( !(_BYTE)byte_2AA0F00 && __cxa_guard_acquire(&byte_2AA0F00) )
  {
    xmmword_2AA0EE8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Path::PathStatus>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Path::PathStatus>::moveConstruct_func);
    qword_2AA0EF8 = (__int64)rbx::implementation::typed_holder<RBX::Path::PathStatus>::destruct_func;
    __cxa_guard_release(&byte_2AA0F00);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA0EE8 )
  {
    *(RBX::Path::PathStatus *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Path::PathStatus *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA0EE8;
  }
  return this;
}


// Address: 0x1cc5000 | Name: _ZN3RBX10Reflection7VariantaSIRNS_4Path10PathStatusELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Path::PathStatus &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Path::PathStatus *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2AA0FC0 && __cxa_guard_acquire(&byte_2AA0FC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *)&unk_2AA0F08);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc,
      &unk_2AA0F08,
      &dso_handle);
    __cxa_guard_release(&byte_2AA0FC0);
  }
  this->_type = (const RBX::Reflection::Type *)&unk_2AA0F08;
  if ( !(_BYTE)byte_2AA0F00 && __cxa_guard_acquire(&byte_2AA0F00) )
  {
    xmmword_2AA0EE8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Path::PathStatus>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Path::PathStatus>::moveConstruct_func);
    qword_2AA0EF8 = (__int64)rbx::implementation::typed_holder<RBX::Path::PathStatus>::destruct_func;
    __cxa_guard_release(&byte_2AA0F00);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA0EE8 )
  {
    *(RBX::Path::PathStatus *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Path::PathStatus *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA0EE8;
  }
  return this;
}


// Address: 0x1cdacf0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_13HapticService14VibrationMotorEEERT_v
enum : __int32 {MOTOR_LARGE = 0x0,MOTOR_SMALL = 0x1,MOTOR_LEFTTRIGGER = 0x2,MOTOR_RIGHTTRIGGER = 0x3,MOTOR_LEFTHAND = 0x4,MOTOR_RIGHTHAND = 0x5,MOTOR_COUNT = 0x6,} *__fastcall RBX::Reflection::Variant::genericConvert<RBX::HapticService::VibrationMotor>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  enum : __int32 {MOTOR_LARGE = 0x0,MOTOR_SMALL = 0x1,MOTOR_LEFTTRIGGER = 0x2,MOTOR_RIGHTTRIGGER = 0x3,MOTOR_LEFTHAND = 0x4,MOTOR_RIGHTHAND = 0x5,MOTOR_COUNT = 0x6,} *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton()
    && this->value.holder )
  {
    return (enum : __int32 {MOTOR_LARGE = 0x0,MOTOR_SMALL = 0x1,MOTOR_LEFTTRIGGER = 0x2,MOTOR_RIGHTTRIGGER = 0x3,MOTOR_LEFTHAND = 0x4,MOTOR_RIGHTHAND = 0x5,MOTOR_COUNT = 0x6,} *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (enum : __int32 {MOTOR_LARGE = 0x0,MOTOR_SMALL = 0x1,MOTOR_LEFTTRIGGER = 0x2,MOTOR_RIGHTTRIGGER = 0x3,MOTOR_LEFTHAND = 0x4,MOTOR_RIGHTHAND = 0x5,MOTOR_COUNT = 0x6,} *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA4AB8 && __cxa_guard_acquire(&byte_2AA4AB8) )
  {
    xmmword_2AA4AA0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::moveConstruct_func);
    qword_2AA4AB0 = (__int64)rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::destruct_func;
    __cxa_guard_release(&byte_2AA4AB8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA4AA0 )
  {
    *data = value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA4AA0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1ce7700 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_23UIAspectRatioConstraint10AspectTypeEEERT_v
RBX::UIAspectRatioConstraint::AspectType *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UIAspectRatioConstraint::AspectType>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::UIAspectRatioConstraint::AspectType *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton()
    && this->value.holder )
  {
    return (RBX::UIAspectRatioConstraint::AspectType *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::UIAspectRatioConstraint::AspectType *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA56A8 && __cxa_guard_acquire(&byte_2AA56A8) )
  {
    xmmword_2AA5690 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::moveConstruct_func);
    qword_2AA56A0 = (__int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::destruct_func;
    __cxa_guard_release(&byte_2AA56A8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA5690 )
  {
    *data = (RBX::UIAspectRatioConstraint::AspectType)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA5690;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1ce78b0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_23UIAspectRatioConstraint12DominantAxisEEERT_v
RBX::UIAspectRatioConstraint::DominantAxis *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UIAspectRatioConstraint::DominantAxis>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::UIAspectRatioConstraint::DominantAxis *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton()
    && this->value.holder )
  {
    return (RBX::UIAspectRatioConstraint::DominantAxis *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::UIAspectRatioConstraint::DominantAxis *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA56C8 && __cxa_guard_acquire(&byte_2AA56C8) )
  {
    xmmword_2AA56B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::moveConstruct_func);
    qword_2AA56C0 = (__int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::destruct_func;
    __cxa_guard_release(&byte_2AA56C8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA56B0 )
  {
    *data = (RBX::UIAspectRatioConstraint::DominantAxis)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA56B0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1ceade0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_12UIGridLayout11StartCornerEEERT_v
RBX::UIGridLayout::StartCorner *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UIGridLayout::StartCorner>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::UIGridLayout::StartCorner *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton()
    && this->value.holder )
  {
    return (RBX::UIGridLayout::StartCorner *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::UIGridLayout::StartCorner *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA6858 && __cxa_guard_acquire(&byte_2AA6858) )
  {
    xmmword_2AA6840 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::moveConstruct_func);
    qword_2AA6850 = (__int64)rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::destruct_func;
    __cxa_guard_release(&byte_2AA6858);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA6840 )
  {
    *data = (RBX::UIGridLayout::StartCorner)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA6840;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1cecde0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1cf5b40 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_13UITableLayout14TableMajorAxisEEERT_v
RBX::UITableLayout::TableMajorAxis *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UITableLayout::TableMajorAxis>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::UITableLayout::TableMajorAxis *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton()
    && this->value.holder )
  {
    return (RBX::UITableLayout::TableMajorAxis *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::UITableLayout::TableMajorAxis *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA7AF8 && __cxa_guard_acquire(&byte_2AA7AF8) )
  {
    xmmword_2AA7AE0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::moveConstruct_func);
    qword_2AA7AF0 = (__int64)rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::destruct_func;
    __cxa_guard_release(&byte_2AA7AF8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA7AE0 )
  {
    *data = (RBX::UITableLayout::TableMajorAxis)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA7AE0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1cfec20 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17UIGridStyleLayout9SortOrderEEERT_v
RBX::UIGridStyleLayout::SortOrder *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UIGridStyleLayout::SortOrder>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::UIGridStyleLayout::SortOrder *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton()
    && this->value.holder )
  {
    return (RBX::UIGridStyleLayout::SortOrder *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::UIGridStyleLayout::SortOrder *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA8C58 && __cxa_guard_acquire(&byte_2AA8C58) )
  {
    xmmword_2AA8C40 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::moveConstruct_func);
    qword_2AA8C50 = (__int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::destruct_func;
    __cxa_guard_release(&byte_2AA8C58);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8C40 )
  {
    *data = (RBX::UIGridStyleLayout::SortOrder)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8C40;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1cfedd0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17UIGridStyleLayout13FillDirectionEEERT_v
RBX::UIGridStyleLayout::FillDirection *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UIGridStyleLayout::FillDirection>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::UIGridStyleLayout::FillDirection *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton()
    && this->value.holder )
  {
    return (RBX::UIGridStyleLayout::FillDirection *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::UIGridStyleLayout::FillDirection *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA8C78 && __cxa_guard_acquire(&byte_2AA8C78) )
  {
    xmmword_2AA8C60 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::moveConstruct_func);
    qword_2AA8C70 = (__int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::destruct_func;
    __cxa_guard_release(&byte_2AA8C78);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8C60 )
  {
    *data = (RBX::UIGridStyleLayout::FillDirection)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8C60;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1cfef80 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17UIGridStyleLayout19HorizontalAlignmentEEERT_v
RBX::UIGridStyleLayout::HorizontalAlignment *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UIGridStyleLayout::HorizontalAlignment>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::UIGridStyleLayout::HorizontalAlignment *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton()
    && this->value.holder )
  {
    return (RBX::UIGridStyleLayout::HorizontalAlignment *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::UIGridStyleLayout::HorizontalAlignment *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA8C98 && __cxa_guard_acquire(&byte_2AA8C98) )
  {
    xmmword_2AA8C80 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::moveConstruct_func);
    qword_2AA8C90 = (__int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::destruct_func;
    __cxa_guard_release(&byte_2AA8C98);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8C80 )
  {
    *data = (RBX::UIGridStyleLayout::HorizontalAlignment)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8C80;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1cff130 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_17UIGridStyleLayout17VerticalAlignmentEEERT_v
RBX::UIGridStyleLayout::VerticalAlignment *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UIGridStyleLayout::VerticalAlignment>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::UIGridStyleLayout::VerticalAlignment *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton()
    && this->value.holder )
  {
    return (RBX::UIGridStyleLayout::VerticalAlignment *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::UIGridStyleLayout::VerticalAlignment *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AA8CB8 && __cxa_guard_acquire(&byte_2AA8CB8) )
  {
    xmmword_2AA8CA0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::moveConstruct_func);
    qword_2AA8CB0 = (__int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::destruct_func;
    __cxa_guard_release(&byte_2AA8CB8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8CA0 )
  {
    *data = (RBX::UIGridStyleLayout::VerticalAlignment)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8CA0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d07690 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_13PlaybackStateEEERT_v
RBX::PlaybackState *__fastcall RBX::Reflection::Variant::genericConvert<RBX::PlaybackState>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::PlaybackState *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton()
    && this->value.holder )
  {
    return (RBX::PlaybackState *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::PlaybackState *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2AAA4F8 && __cxa_guard_acquire(&byte_2AAA4F8) )
  {
    xmmword_2AAA4E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PlaybackState>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PlaybackState>::moveConstruct_func);
    qword_2AAA4F0 = (__int64)rbx::implementation::typed_holder<RBX::PlaybackState>::destruct_func;
    __cxa_guard_release(&byte_2AAA4F8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AAA4E0 )
  {
    *data = (RBX::PlaybackState)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AAA4E0;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d08240 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::isTypedDescriptor(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this,
        const RBX::Reflection::Type *type)
{
  return this->type == type;
}


// Address: 0x1d0a790 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9TweenInfo20TweenEasingDirectionEEERT_v
RBX::TweenInfo::TweenEasingDirection *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TweenInfo::TweenEasingDirection>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::TweenInfo::TweenEasingDirection *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton()
    && this->value.holder )
  {
    return (RBX::TweenInfo::TweenEasingDirection *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::TweenInfo::TweenEasingDirection *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A0DD50 && __cxa_guard_acquire(&byte_2A0DD50) )
  {
    xmmword_2A0DD38 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::moveConstruct_func);
    qword_2A0DD48 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::destruct_func;
    __cxa_guard_release(&byte_2A0DD50);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DD38 )
  {
    *data = (RBX::TweenInfo::TweenEasingDirection)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DD38;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d0a940 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9TweenInfo16TweenEasingStyleEEERT_v
RBX::TweenInfo::TweenEasingStyle *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TweenInfo::TweenEasingStyle>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::TweenInfo::TweenEasingStyle *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton()
    && this->value.holder )
  {
    return (RBX::TweenInfo::TweenEasingStyle *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::TweenInfo::TweenEasingStyle *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A0DC70 && __cxa_guard_acquire(&byte_2A0DC70) )
  {
    xmmword_2A0DC58 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::moveConstruct_func);
    qword_2A0DC68 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::destruct_func;
    __cxa_guard_release(&byte_2A0DC70);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DC58 )
  {
    *data = (RBX::TweenInfo::TweenEasingStyle)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DC58;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d0aaf0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9TweenInfo11TweenStatusEEERT_v
RBX::TweenInfo::TweenStatus *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TweenInfo::TweenStatus>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::TweenInfo::TweenStatus *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton()
    && this->value.holder )
  {
    return (RBX::TweenInfo::TweenStatus *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::TweenInfo::TweenStatus *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A437A8 && __cxa_guard_acquire(&byte_2A437A8) )
  {
    xmmword_2A43790 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::moveConstruct_func);
    qword_2A437A0 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::destruct_func;
    __cxa_guard_release(&byte_2A437A8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43790 )
  {
    *data = (RBX::TweenInfo::TweenStatus)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43790;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d0aeb0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9TweenInfoEEERT_v
RBX::TweenInfo *__fastcall RBX::Reflection::Variant::genericConvert<RBX::TweenInfo>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::TweenInfo> *type; // rbp
  const RBX::Reflection::Type *v3; // rbp
  const RBX::Reflection::Type *v4; // rbp
  unsigned __int8 *holder; // rsi
  char *data; // r14
  unsigned __int64 v7; // rax
  float time; // edi
  float delayTime; // esi
  int repeatCount; // edx
  bool reverses; // r13
  float blendTime; // r12d
  RBX::TweenInfo::TweenEasingDirection easingDirection; // ebp
  RBX::TweenInfo::TweenEasingStyle easingStyle; // r8d
  const rbx::implementation::type_holder *v15; // rax
  float v16; // r13d
  RBX::TweenInfo::TweenEasingStyle v17; // r12d
  int v18; // r15d
  int v20; // r15d
  int v21; // eax
  const RBX::Name *tag; // rbx
  const char *v23; // rbx
  const char *v24; // rdx
  __int16 v25; // [rsp+4h] [rbp-64h]
  char v26; // [rsp+6h] [rbp-62h]
  bool v27; // [rsp+8h] [rbp-60h]
  float v28; // [rsp+8h] [rbp-60h]
  RBX::TweenInfo::TweenEasingStyle v29; // [rsp+10h] [rbp-58h]
  RBX::TweenInfo v30; // [rsp+18h] [rbp-50h] BYREF

  type = (RBX::Reflection::TType<RBX::TweenInfo> *)this->_type;
  if ( !(_BYTE)byte_2AAA610 && __cxa_guard_acquire(&byte_2AAA610) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA5D8,
      "TweenInfo",
      RBX::Reflection::ReflectionType::ReflectionType_TweenInfo,
      0,
      0,
      0);
    stru_2AAA5D8._vptr$Descriptor = (int (**)(void))&off_29963B8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA5D8, &dso_handle);
    __cxa_guard_release(&byte_2AAA610);
  }
  if ( type == &stru_2AAA5D8 && this->value.holder )
    return (RBX::TweenInfo *)this->value.data;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
  {
LABEL_32:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v23 = (const char *)*((_QWORD *)tag + 2);
    else
      v23 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAA610 && __cxa_guard_acquire(&byte_2AAA610) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAA5D8,
        "TweenInfo",
        RBX::Reflection::ReflectionType::ReflectionType_TweenInfo,
        0,
        0,
        0);
      stru_2AAA5D8._vptr$Descriptor = (int (**)(void))&off_29963B8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA5D8, &dso_handle);
      __cxa_guard_release(&byte_2AAA610);
    }
    if ( (*(_BYTE *)stru_2AAA5D8.tag & 1) != 0 )
      v24 = (const char *)*((_QWORD *)stru_2AAA5D8.tag + 2);
    else
      v24 = (char *)stru_2AAA5D8.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v23, v24);
  }
  v4 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (unsigned __int8 *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (unsigned __int8 *)this->value.data;
  v7 = *holder;
  if ( (v7 & 1) != 0 )
  {
    if ( !*((_QWORD *)holder + 1) )
      goto LABEL_32;
  }
  else if ( !(v7 >> 1) )
  {
    goto LABEL_32;
  }
  RBX::fromstr(&v30, (const std::string *)holder);
  time = v30.time;
  delayTime = v30.delayTime;
  repeatCount = v30.repeatCount;
  reverses = v30.reverses;
  v25 = *(_WORD *)(&v30.reverses + 1);
  v26 = *(&v30.reverses + 3);
  blendTime = v30.blendTime;
  easingDirection = v30.easingDirection;
  easingStyle = v30.easingStyle;
  if ( !(_BYTE)byte_2A0D5C8 )
  {
    v29 = v30.easingStyle;
    v20 = v30.repeatCount;
    v28 = v30.delayTime;
    v21 = __cxa_guard_acquire(&byte_2A0D5C8);
    delayTime = v28;
    repeatCount = v20;
    easingStyle = v29;
    if ( v21 )
    {
      xmmword_2A0D5B0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo>::moveConstruct_func);
      qword_2A0D5C0 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo>::destruct_func;
      __cxa_guard_release(&byte_2A0D5C8);
      delayTime = v28;
      repeatCount = v20;
      easingStyle = v29;
    }
  }
  v15 = this->value.holder;
  if ( v15 == (const rbx::implementation::type_holder *)&xmmword_2A0D5B0 )
  {
    *(float *)this->value.data = time;
    *(float *)&this->value.data[4] = delayTime;
    *(_DWORD *)&this->value.data[8] = repeatCount;
    this->value.data[12] = reverses;
    this->value.data[15] = v26;
    *(_WORD *)&this->value.data[13] = v25;
    *(float *)&this->value.data[16] = blendTime;
    *(_DWORD *)&this->value.data[20] = easingDirection;
    *(_DWORD *)&this->value.data[24] = easingStyle;
  }
  else
  {
    if ( v15 )
    {
      v27 = reverses;
      v16 = blendTime;
      v17 = easingStyle;
      v18 = repeatCount;
      v15->destruct(this->value.data);
      repeatCount = v18;
      easingStyle = v17;
      blendTime = v16;
      reverses = v27;
      data = this->value.data;
      this->value.holder = 0;
    }
    *(float *)this->value.data = time;
    *(float *)&this->value.data[4] = delayTime;
    *(_DWORD *)&this->value.data[8] = repeatCount;
    this->value.data[12] = reverses;
    this->value.data[15] = v26;
    *(_WORD *)&this->value.data[13] = v25;
    *(float *)&this->value.data[16] = blendTime;
    *(_DWORD *)&this->value.data[20] = easingDirection;
    *(_DWORD *)&this->value.data[24] = easingStyle;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D5B0;
  }
  if ( !(_BYTE)byte_2AAA610 && __cxa_guard_acquire(&byte_2AAA610) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA5D8,
      "TweenInfo",
      RBX::Reflection::ReflectionType::ReflectionType_TweenInfo,
      0,
      0,
      0);
    stru_2AAA5D8._vptr$Descriptor = (int (**)(void))&off_29963B8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA5D8, &dso_handle);
    __cxa_guard_release(&byte_2AAA610);
  }
  this->_type = &stru_2AAA5D8;
  if ( !(_BYTE)byte_2AAA610 && __cxa_guard_acquire(&byte_2AAA610) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA5D8,
      "TweenInfo",
      RBX::Reflection::ReflectionType::ReflectionType_TweenInfo,
      0,
      0,
      0);
    stru_2AAA5D8._vptr$Descriptor = (int (**)(void))&off_29963B8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA5D8, &dso_handle);
    __cxa_guard_release(&byte_2AAA610);
  }
  if ( !this->value.holder )
    return 0;
  return (RBX::TweenInfo *)data;
}


// Address: 0x1d0b4e0 | Name: _ZN3RBX10Reflection5TTypeINS_9TweenInfoEED0Ev
void __fastcall RBX::Reflection::TType<RBX::TweenInfo>::~TType(RBX::Reflection::TType<RBX::TweenInfo> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d0bee0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_23DockWidgetPluginGuiInfo16InitialDockStateEEERT_v
RBX::DockWidgetPluginGuiInfo::InitialDockState *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DockWidgetPluginGuiInfo::InitialDockState>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  _QWORD *p_construct; // rbx
  RBX::DockWidgetPluginGuiInfo::InitialDockState *data; // r14
  const RBX::Reflection::EnumDescriptor *v6; // rax
  const char *v7; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  __int64 v14; // rdx
  const char *v15; // rdx
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton()
    && this->value.holder )
  {
    return (RBX::DockWidgetPluginGuiInfo::InitialDockState *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
    goto LABEL_25;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    goto LABEL_27;
  p_construct = &this->value.holder->construct;
  data = (RBX::DockWidgetPluginGuiInfo::InitialDockState *)this->value.data;
  if ( p_construct )
    p_construct = this->value.data;
  v6 = RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
  v7 = (*(_BYTE *)p_construct & 1) != 0 ? (const char *)p_construct[2] : (char *)p_construct + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(v6, v7, value) )
  {
LABEL_25:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    v14 = *((_QWORD *)RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton() + 5);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v15);
  }
  if ( !(_BYTE)byte_2A0DE30 && __cxa_guard_acquire(&byte_2A0DE30) )
  {
    xmmword_2A0DE18 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::moveConstruct_func);
    qword_2A0DE28 = (__int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::destruct_func;
    __cxa_guard_release(&byte_2A0DE30);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DE18 )
  {
    *data = (RBX::DockWidgetPluginGuiInfo::InitialDockState)value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DE18;
  }
  v10 = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
  this->_type = v10;
  if ( v10 != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton() )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d0c140 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_23DockWidgetPluginGuiInfoEEERT_v
RBX::DockWidgetPluginGuiInfo *__fastcall RBX::Reflection::Variant::genericConvert<RBX::DockWidgetPluginGuiInfo>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::DockWidgetPluginGuiInfo> *type; // rbp
  const RBX::Reflection::Type *v2; // rbp
  const RBX::Reflection::Type *v3; // rbp
  unsigned __int8 *holder; // rsi
  char *data; // r14
  unsigned __int64 v6; // rax
  RBX::DockWidgetPluginGuiInfo::InitialDockState initialDockState; // ebp
  bool initialEnabled; // r12
  bool initialEnabledShouldOverrideRestore; // r13
  const rbx::implementation::type_holder *v10; // rax
  const RBX::Name *tag; // rbx
  const char *v13; // rbx
  const char *v14; // rdx
  RBX::DockWidgetPluginGuiInfo v15; // [rsp+8h] [rbp-70h] BYREF
  _BYTE v16[18]; // [rsp+20h] [rbp-58h]
  unsigned __int64 v17; // [rsp+40h] [rbp-38h]

  v17 = __readfsqword(0x28u);
  type = (RBX::Reflection::TType<RBX::DockWidgetPluginGuiInfo> *)this->_type;
  if ( !(_BYTE)byte_2AAA740 && __cxa_guard_acquire(&byte_2AAA740) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA708,
      "DockWidgetPluginGuiInfo",
      RBX::Reflection::ReflectionType::ReflectionType_DockWidgetPluginGuiInfo,
      0,
      0,
      0);
    stru_2AAA708._vptr$Descriptor = (int (**)(void))&off_2996450;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA708, &dso_handle);
    __cxa_guard_release(&byte_2AAA740);
  }
  if ( type == &stru_2AAA708 && this->value.holder )
    return (RBX::DockWidgetPluginGuiInfo *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
  {
LABEL_32:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)tag + 2);
    else
      v13 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAA740 && __cxa_guard_acquire(&byte_2AAA740) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAA708,
        "DockWidgetPluginGuiInfo",
        RBX::Reflection::ReflectionType::ReflectionType_DockWidgetPluginGuiInfo,
        0,
        0,
        0);
      stru_2AAA708._vptr$Descriptor = (int (**)(void))&off_2996450;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA708, &dso_handle);
      __cxa_guard_release(&byte_2AAA740);
    }
    if ( (*(_BYTE *)stru_2AAA708.tag & 1) != 0 )
      v14 = (const char *)*((_QWORD *)stru_2AAA708.tag + 2);
    else
      v14 = (char *)stru_2AAA708.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v13, v14);
  }
  *(_OWORD *)&v16[2] = 0;
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (unsigned __int8 *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (unsigned __int8 *)this->value.data;
  v6 = *holder;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)holder + 1) )
      goto LABEL_32;
  }
  else if ( !(v6 >> 1) )
  {
    goto LABEL_32;
  }
  RBX::fromstr(&v15, (const std::string *)holder);
  initialDockState = v15.initialDockState;
  initialEnabled = v15.initialEnabled;
  initialEnabledShouldOverrideRestore = v15.initialEnabledShouldOverrideRestore;
  *(__m128i *)v16 = _mm_loadu_si128((const __m128i *)(&v15.initialEnabledShouldOverrideRestore + 1));
  *(_WORD *)&v16[16] = HIWORD(v15.minHeight);
  if ( !(_BYTE)byte_2A0D5E8 && __cxa_guard_acquire(&byte_2A0D5E8) )
  {
    xmmword_2A0D5D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::moveConstruct_func);
    qword_2A0D5E0 = (__int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::destruct_func;
    __cxa_guard_release(&byte_2A0D5E8);
  }
  v10 = this->value.holder;
  if ( v10 == (const rbx::implementation::type_holder *)&xmmword_2A0D5D0 )
  {
    *(_DWORD *)this->value.data = initialDockState;
    this->value.data[4] = initialEnabled;
    this->value.data[5] = initialEnabledShouldOverrideRestore;
    *(_WORD *)&this->value.data[22] = *(_WORD *)&v16[16];
    *(_OWORD *)&this->value.data[6] = *(_OWORD *)v16;
  }
  else
  {
    if ( v10 )
    {
      v10->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = initialDockState;
    this->value.data[4] = initialEnabled;
    this->value.data[5] = initialEnabledShouldOverrideRestore;
    *(_WORD *)&this->value.data[22] = *(_WORD *)&v16[16];
    *(_OWORD *)&this->value.data[6] = *(_OWORD *)v16;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D5D0;
  }
  if ( !(_BYTE)byte_2AAA740 && __cxa_guard_acquire(&byte_2AAA740) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA708,
      "DockWidgetPluginGuiInfo",
      RBX::Reflection::ReflectionType::ReflectionType_DockWidgetPluginGuiInfo,
      0,
      0,
      0);
    stru_2AAA708._vptr$Descriptor = (int (**)(void))&off_2996450;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA708, &dso_handle);
    __cxa_guard_release(&byte_2AAA740);
  }
  this->_type = &stru_2AAA708;
  if ( !(_BYTE)byte_2AAA740 && __cxa_guard_acquire(&byte_2AAA740) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA708,
      "DockWidgetPluginGuiInfo",
      RBX::Reflection::ReflectionType::ReflectionType_DockWidgetPluginGuiInfo,
      0,
      0,
      0);
    stru_2AAA708._vptr$Descriptor = (int (**)(void))&off_2996450;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA708, &dso_handle);
    __cxa_guard_release(&byte_2AAA740);
  }
  if ( !this->value.holder )
    return 0;
  return (RBX::DockWidgetPluginGuiInfo *)data;
}


// Address: 0x1d0c560 | Name: _ZN3RBX10Reflection5TTypeINS_23DockWidgetPluginGuiInfoEED0Ev
void __fastcall RBX::Reflection::TType<RBX::DockWidgetPluginGuiInfo>::~TType(
        RBX::Reflection::TType<RBX::DockWidgetPluginGuiInfo> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d0c8a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_6RandomEEERT_v
RBX::Random *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Random>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::Random> *type; // r14
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  unsigned __int8 *holder; // rcx
  RBX::Random *data; // r14
  unsigned __int64 v6; // rax
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::Random v12; // [rsp+0h] [rbp-38h] BYREF
  RBX::Random v13; // [rsp+8h] [rbp-30h] BYREF

  type = (RBX::Reflection::TType<RBX::Random> *)this->_type;
  if ( !(_BYTE)byte_2AAA7A0 && __cxa_guard_acquire(&byte_2AAA7A0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA768,
      "Random",
      RBX::Reflection::ReflectionType::ReflectionType_Random,
      0,
      0,
      0);
    stru_2AAA768._vptr$Descriptor = (int (**)(void))&off_2996488;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA768, &dso_handle);
    __cxa_guard_release(&byte_2AAA7A0);
  }
  if ( type == &stru_2AAA768 && this->value.holder )
    return (RBX::Random *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
  {
LABEL_32:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAA7A0 && __cxa_guard_acquire(&byte_2AAA7A0) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAA768,
        "Random",
        RBX::Reflection::ReflectionType::ReflectionType_Random,
        0,
        0,
        0);
      stru_2AAA768._vptr$Descriptor = (int (**)(void))&off_2996488;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA768, &dso_handle);
      __cxa_guard_release(&byte_2AAA7A0);
    }
    if ( (*(_BYTE *)stru_2AAA768.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2AAA768.tag + 2);
    else
      v11 = (char *)stru_2AAA768.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  RBX::Random::Random(&v12);
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (unsigned __int8 *)this->value.holder;
  data = (RBX::Random *)this->value.data;
  if ( holder )
    holder = (unsigned __int8 *)this->value.data;
  v6 = *holder;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)holder + 1) )
      goto LABEL_32;
  }
  else if ( !(v6 >> 1) )
  {
    goto LABEL_32;
  }
  RBX::Random::Random(&v13);
  v12.state = v13.state;
  if ( !(_BYTE)byte_2A0D628 && __cxa_guard_acquire(&byte_2A0D628) )
  {
    xmmword_2A0D610 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Random>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Random>::moveConstruct_func);
    qword_2A0D620 = (__int64)rbx::implementation::typed_holder<RBX::Random>::destruct_func;
    __cxa_guard_release(&byte_2A0D628);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A0D610 )
  {
    data->state = v12.state;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Random *)this->value.data = v12;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D610;
  }
  if ( !(_BYTE)byte_2AAA7A0 && __cxa_guard_acquire(&byte_2AAA7A0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA768,
      "Random",
      RBX::Reflection::ReflectionType::ReflectionType_Random,
      0,
      0,
      0);
    stru_2AAA768._vptr$Descriptor = (int (**)(void))&off_2996488;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA768, &dso_handle);
    __cxa_guard_release(&byte_2AAA7A0);
  }
  this->_type = &stru_2AAA768;
  if ( !(_BYTE)byte_2AAA7A0 && __cxa_guard_acquire(&byte_2AAA7A0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA768,
      "Random",
      RBX::Reflection::ReflectionType::ReflectionType_Random,
      0,
      0,
      0);
    stru_2AAA768._vptr$Descriptor = (int (**)(void))&off_2996488;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA768, &dso_handle);
    __cxa_guard_release(&byte_2AAA7A0);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d0cc50 | Name: _ZN3RBX10Reflection5TTypeINS_6RandomEED0Ev
void __fastcall RBX::Reflection::TType<RBX::Random>::~TType(RBX::Reflection::TType<RBX::Random> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d316f0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_8NormalIdEEERT_v
RBX::NormalId *__fastcall RBX::Reflection::Variant::genericConvert<RBX::NormalId>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  RBX::NormalId *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // rbx
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  const RBX::Name *v13; // rdx
  const char *v14; // rdx
  RBX::NormalId value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::NormalId>() == type && this->value.holder )
    return (RBX::NormalId *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_29;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_26;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
      goto LABEL_26;
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::NormalId *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::NormalId>::convertToValue(holder, value) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = RBX::Reflection::Type::getSingleton<RBX::NormalId>()->tag;
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v13 + 2);
    else
      v14 = (char *)v13 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_2A0D9B8 && __cxa_guard_acquire(&byte_2A0D9B8) )
  {
    *(__m128i *)&xmmword_2A0D9A0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NormalId>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NormalId>::moveConstruct_func);
    qword_2A0D9B0 = (__int64)rbx::implementation::typed_holder<RBX::NormalId>::destruct_func;
    __cxa_guard_release(&byte_2A0D9B8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_2A0D9A0 )
  {
    *data = value[0];
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::NormalId *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D9A0;
  }
  v9 = RBX::Reflection::Type::getSingleton<RBX::NormalId>();
  this->_type = v9;
  if ( RBX::Reflection::Type::getSingleton<RBX::NormalId>() != v9 )
LABEL_26:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d31990 | Name: _ZN3RBX10Reflection7Variant14genericConvertIiEERT_v
int *__fastcall RBX::Reflection::Variant::genericConvert<int>(RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<int> *type; // r14
  RBX::Reflection::TType<std::string > *v4; // r12
  RBX::Reflection::TType<std::string > *v5; // r12
  const std::string *holder; // rdi
  int *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  int value[9]; // [rsp+0h] [rbp-24h] BYREF

  value[0] = HIDWORD(v1);
  type = (RBX::Reflection::TType<int> *)this->_type;
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  if ( type == &stru_2AABEA0 && this->value.holder )
    return (int *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (int *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<int>::convertToValue(holder, value) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
    }
    if ( (*(_BYTE *)stru_2AABEA0.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AABEA0.tag + 2);
    else
      v12 = (char *)stru_2AABEA0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
  {
    *data = value[0];
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
  }
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  this->_type = &stru_2AABEA0;
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d31e20 | Name: _ZN3RBX10Reflection7Variant14genericConvertIlEERT_v
__int64 *__fastcall RBX::Reflection::Variant::genericConvert<long>(RBX::Reflection::Variant *this)
{
  int64_t v1; // rax
  RBX::Reflection::TType<long> *type; // r14
  RBX::Reflection::TType<std::string > *v4; // r12
  RBX::Reflection::TType<std::string > *v5; // r12
  const std::string *holder; // rdi
  __int64 *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  int64_t v13[5]; // [rsp+0h] [rbp-28h] BYREF

  v13[0] = v1;
  type = (RBX::Reflection::TType<long> *)this->_type;
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  if ( type == &stru_2AABEE0 && this->value.holder )
    return (__int64 *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (__int64 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<long>::convertToValue(holder, v13) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
    }
    if ( (*(_BYTE *)stru_2AABEE0.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AABEE0.tag + 2);
    else
      v12 = (char *)stru_2AABEE0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29F1F68 )
  {
    *data = v13[0];
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_QWORD *)this->value.data = v13[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F68;
  }
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  this->_type = &stru_2AABEE0;
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d322b0 | Name: _ZN3RBX10Reflection7Variant14genericConvertIbEERT_v
bool *__fastcall RBX::Reflection::Variant::genericConvert<bool>(RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<bool> *type; // r14
  RBX::Reflection::TType<std::string > *v4; // r12
  RBX::Reflection::TType<std::string > *v5; // r12
  const std::string *holder; // rdi
  bool *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  bool value; // [rsp+1h] [rbp-21h] BYREF

  value = HIBYTE(v1);
  type = (RBX::Reflection::TType<bool> *)this->_type;
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  if ( type == &stru_2AABF20 && this->value.holder )
    return (bool *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (bool *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<bool>::convertToValue(holder, &value) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
    {
      RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
      stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
      __cxa_guard_release(&byte_2AABF58);
    }
    if ( (*(_BYTE *)stru_2AABF20.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AABF20.tag + 2);
    else
      v12 = (char *)stru_2AABF20.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
  {
    *data = value;
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    this->value.data[0] = value;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
  }
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  this->_type = &stru_2AABF20;
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d32740 | Name: _ZN3RBX10Reflection7Variant14genericConvertIfEERT_v
float *__fastcall RBX::Reflection::Variant::genericConvert<float>(RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<float> *type; // r14
  RBX::Reflection::TType<std::string > *v4; // r12
  RBX::Reflection::TType<std::string > *v5; // r12
  const std::string *holder; // rdi
  float *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  float value[9]; // [rsp+0h] [rbp-24h] BYREF

  value[0] = *((float *)&v1 + 1);
  type = (RBX::Reflection::TType<float> *)this->_type;
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  if ( type == &stru_2AABF60 && this->value.holder )
    return (float *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (float *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<float>::convertToValue(holder, value) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABF60,
        "float",
        RBX::Reflection::ReflectionType::ReflectionType_Float,
        1,
        1,
        0);
      stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
      __cxa_guard_release(&byte_2AABF98);
    }
    if ( (*(_BYTE *)stru_2AABF60.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AABF60.tag + 2);
    else
      v12 = (char *)stru_2AABF60.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FB6B8 )
  {
    *data = value[0];
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(float *)this->value.data = value[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
  }
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  this->_type = &stru_2AABF60;
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d32be0 | Name: _ZN3RBX10Reflection7Variant14genericConvertIdEERT_v
double *__fastcall RBX::Reflection::Variant::genericConvert<double>(RBX::Reflection::Variant *this)
{
  double v1; // rax
  RBX::Reflection::TType<double> *type; // r14
  RBX::Reflection::TType<std::string > *v4; // r12
  RBX::Reflection::TType<std::string > *v5; // r12
  const std::string *holder; // rdi
  double *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  double v13[5]; // [rsp+0h] [rbp-28h] BYREF

  v13[0] = v1;
  type = (RBX::Reflection::TType<double> *)this->_type;
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  if ( type == &stru_2AABFA0 && this->value.holder )
    return (double *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (double *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<double>::convertToValue(holder, v13) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABFA0,
        "double",
        RBX::Reflection::ReflectionType::ReflectionType_Double,
        1,
        1,
        0);
      stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
      __cxa_guard_release(&byte_2AABFD8);
    }
    if ( (*(_BYTE *)stru_2AABFA0.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AABFA0.tag + 2);
    else
      v12 = (char *)stru_2AABFA0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
  {
    *data = v13[0];
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(double *)this->value.data = v13[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  }
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  this->_type = &stru_2AABFA0;
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d33080 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_7Region3EEERT_v
RBX::Region3 *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Region3>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  RBX::Region3 *data; // r15
  const rbx::implementation::type_holder *v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  __int128 v12; // xmm0
  const RBX::Reflection::Type *v13; // rbx
  const RBX::Name *tag; // rbx
  const char *v16; // rbx
  const RBX::Name *v17; // rdx
  const char *v18; // rdx
  RBX::Region3 v19; // [rsp+0h] [rbp-58h] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Region3>() == type && this->value.holder )
    return (RBX::Region3 *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_29;
  RBX::Region3::Region3(&v19);
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_26;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
      goto LABEL_26;
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::Region3 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::Region3>::convertToValue(holder, &v19) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v16 = (const char *)*((_QWORD *)tag + 2);
    else
      v16 = (char *)tag + 1;
    v17 = RBX::Reflection::Type::getSingleton<RBX::Region3>()->tag;
    if ( (*(_BYTE *)v17 & 1) != 0 )
      v18 = (const char *)*((_QWORD *)v17 + 2);
    else
      v18 = (char *)v17 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v16, v18);
  }
  if ( !(_BYTE)byte_29FE468 && __cxa_guard_acquire(&byte_29FE468) )
  {
    xmmword_29FE450 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::moveConstruct_func);
    qword_29FE460 = (__int64)rbx::implementation::typed_holder<RBX::Region3>::destruct_func;
    __cxa_guard_release(&byte_29FE468);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE450 )
  {
    *(float *)&this->value.data[32] = v19.cframe.rotation.elt[2][2];
    v12 = *(_OWORD *)&v19.cframe.rotation.elt[0][0];
    *(_OWORD *)&this->value.data[16] = *(_OWORD *)&v19.cframe.rotation.elt[1][1];
    *(_OWORD *)&data->cframe.rotation.elt[0][0] = v12;
    *(G3D::Vector3 *)&this->value.data[36] = v19.cframe.translation;
    *(RBX::Vector3 *)&this->value.data[48] = v19.size;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    v8 = *(_OWORD *)&v19.cframe.rotation.elt[0][0];
    v9 = *(_OWORD *)&v19.cframe.rotation.elt[1][1];
    v10 = *(_OWORD *)&v19.cframe.rotation.elt[2][2];
    *(_OWORD *)&this->value.data[44] = *(_OWORD *)&v19.cframe.translation.z;
    *(_OWORD *)&this->value.data[32] = v10;
    *(_OWORD *)&this->value.data[16] = v9;
    *(_OWORD *)&data->cframe.rotation.elt[0][0] = v8;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE450;
  }
  v13 = RBX::Reflection::Type::getSingleton<RBX::Region3>();
  this->_type = v13;
  if ( RBX::Reflection::Type::getSingleton<RBX::Region3>() != v13 )
LABEL_26:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d33380 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_12Region3int16EEERT_v
RBX::Region3int16 *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Region3int16>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  RBX::Region3int16 *data; // r15
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Reflection::Type *v9; // rbx
  const RBX::Name *tag; // rbx
  const char *v12; // rbx
  const RBX::Name *v13; // rdx
  const char *v14; // rdx
  RBX::Region3int16 v15; // [rsp+0h] [rbp-28h] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Region3int16>() == type && this->value.holder )
    return (RBX::Region3int16 *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_29;
  *(_DWORD *)&v15.maxPos.y = 0;
  *(_QWORD *)&v15.minPos.x = 0;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_26;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
      goto LABEL_26;
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::Region3int16 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::Region3int16>::convertToValue(holder, &v15) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)tag + 2);
    else
      v12 = (char *)tag + 1;
    v13 = RBX::Reflection::Type::getSingleton<RBX::Region3int16>()->tag;
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v13 + 2);
    else
      v14 = (char *)v13 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v12, v14);
  }
  if ( !(_BYTE)byte_29FE488 && __cxa_guard_acquire(&byte_29FE488) )
  {
    xmmword_29FE470 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::moveConstruct_func);
    qword_29FE480 = (__int64)rbx::implementation::typed_holder<RBX::Region3int16>::destruct_func;
    __cxa_guard_release(&byte_29FE488);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE470 )
  {
    *(_DWORD *)&this->value.data[8] = *(_DWORD *)&v15.maxPos.y;
    *(_QWORD *)&data->minPos.x = *(_QWORD *)&v15.minPos.x;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)&this->value.data[8] = *(_DWORD *)&v15.maxPos.y;
    *(_QWORD *)&data->minPos.x = *(_QWORD *)&v15.minPos.x;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE470;
  }
  v9 = RBX::Reflection::Type::getSingleton<RBX::Region3int16>();
  this->_type = v9;
  if ( RBX::Reflection::Type::getSingleton<RBX::Region3int16>() != v9 )
LABEL_26:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d33640 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D7Vector3EEERT_v
G3D::Vector3 *__fastcall RBX::Reflection::Variant::genericConvert<G3D::Vector3>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<G3D::Vector3> *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  G3D::Vector3 *data; // rbx
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  G3D::Vector3 value; // [rsp+8h] [rbp-30h] BYREF

  type = (RBX::Reflection::TType<G3D::Vector3> *)this->_type;
  if ( !(_BYTE)byte_2AAC098 && __cxa_guard_acquire(&byte_2AAC098) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC060,
      "Vector3",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3,
      0,
      0,
      0);
    stru_2AAC060._vptr$Descriptor = (int (**)(void))&off_2998498;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC060, &dso_handle);
    __cxa_guard_release(&byte_2AAC098);
  }
  if ( type == &stru_2AAC060 && this->value.holder )
    return (G3D::Vector3 *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_36;
  *(_QWORD *)&value.x = 0;
  value.z = 0.0;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (G3D::Vector3 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<G3D::Vector3>::convertToValue(holder, &value) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC098 && __cxa_guard_acquire(&byte_2AAC098) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC060,
        "Vector3",
        RBX::Reflection::ReflectionType::ReflectionType_Vector3,
        0,
        0,
        0);
      stru_2AAC060._vptr$Descriptor = (int (**)(void))&off_2998498;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC060, &dso_handle);
      __cxa_guard_release(&byte_2AAC098);
    }
    if ( (*(_BYTE *)stru_2AAC060.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2AAC060.tag + 2);
    else
      v11 = (char *)stru_2AAC060.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
  {
    *(__m128i *)&xmmword_29FE290 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
    qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
    __cxa_guard_release(&byte_29FE2A8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE290 )
  {
    *(float *)&this->value.data[8] = value.z;
    *(_QWORD *)&data->x = *(_QWORD *)&value.x;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(float *)&this->value.data[8] = value.z;
    *(_QWORD *)&data->x = *(_QWORD *)&value.x;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE290;
  }
  if ( !(_BYTE)byte_2AAC098 && __cxa_guard_acquire(&byte_2AAC098) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC060,
      "Vector3",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3,
      0,
      0,
      0);
    stru_2AAC060._vptr$Descriptor = (int (**)(void))&off_2998498;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC060, &dso_handle);
    __cxa_guard_release(&byte_2AAC098);
  }
  this->_type = &stru_2AAC060;
  if ( !(_BYTE)byte_2AAC098 && __cxa_guard_acquire(&byte_2AAC098) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC060,
      "Vector3",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3,
      0,
      0,
      0);
    stru_2AAC060._vptr$Descriptor = (int (**)(void))&off_2998498;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC060, &dso_handle);
    __cxa_guard_release(&byte_2AAC098);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d33ae0 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D7Vector2EEERT_v
G3D::Vector2 *__fastcall RBX::Reflection::Variant::genericConvert<G3D::Vector2>(RBX::Reflection::Variant *this)
{
  RBX::Vector2 v1; // rax
  RBX::Reflection::TType<G3D::Vector2> *type; // r14
  RBX::Reflection::TType<std::string > *v4; // r12
  RBX::Reflection::TType<std::string > *v5; // r12
  const std::string *holder; // rdi
  char *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  RBX::Vector2 v13; // [rsp+0h] [rbp-28h] BYREF

  v13 = v1;
  type = (RBX::Reflection::TType<G3D::Vector2> *)this->_type;
  if ( !(_BYTE)byte_2AAC0D8 && __cxa_guard_acquire(&byte_2AAC0D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC0A0,
      "Vector2",
      RBX::Reflection::ReflectionType::ReflectionType_Vector2,
      0,
      0,
      0);
    stru_2AAC0A0._vptr$Descriptor = (int (**)(void))&off_29984D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC0A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC0D8);
  }
  if ( type == &stru_2AAC0A0 && this->value.holder )
    return (G3D::Vector2 *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  v13 = 0;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<G3D::Vector2>::convertToValue(holder, &v13) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC0D8 && __cxa_guard_acquire(&byte_2AAC0D8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC0A0,
        "Vector2",
        RBX::Reflection::ReflectionType::ReflectionType_Vector2,
        0,
        0,
        0);
      stru_2AAC0A0._vptr$Descriptor = (int (**)(void))&off_29984D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC0A0, &dso_handle);
      __cxa_guard_release(&byte_2AAC0D8);
    }
    if ( (*(_BYTE *)stru_2AAC0A0.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AAC0A0.tag + 2);
    else
      v12 = (char *)stru_2AAC0A0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
  {
    *(__m128i *)&xmmword_29FE270 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
    qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
    __cxa_guard_release(&byte_29FE288);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FE270 )
  {
    *(RBX::Vector2 *)this->value.data = v13;
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Vector2 *)this->value.data = v13;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE270;
  }
  if ( !(_BYTE)byte_2AAC0D8 && __cxa_guard_acquire(&byte_2AAC0D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC0A0,
      "Vector2",
      RBX::Reflection::ReflectionType::ReflectionType_Vector2,
      0,
      0,
      0);
    stru_2AAC0A0._vptr$Descriptor = (int (**)(void))&off_29984D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC0A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC0D8);
  }
  this->_type = &stru_2AAC0A0;
  if ( !(_BYTE)byte_2AAC0D8 && __cxa_guard_acquire(&byte_2AAC0D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC0A0,
      "Vector2",
      RBX::Reflection::ReflectionType::ReflectionType_Vector2,
      0,
      0,
      0);
    stru_2AAC0A0._vptr$Descriptor = (int (**)(void))&off_29984D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC0A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC0D8);
  }
  if ( !this->value.holder )
    return 0;
  return (G3D::Vector2 *)data;
}


// Address: 0x1d33f70 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D15CoordinateFrameEEERT_v
G3D::CoordinateFrame *__fastcall RBX::Reflection::Variant::genericConvert<G3D::CoordinateFrame>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  G3D::CoordinateFrame *data; // r15
  const rbx::implementation::type_holder *v7; // rax
  __m128i v8; // xmm0
  __int128 v9; // xmm1
  __m128i si128; // xmm0
  const RBX::Reflection::Type *v12; // rbx
  const RBX::Name *tag; // rbx
  const char *v15; // rbx
  const RBX::Name *v16; // rdx
  const char *v17; // rdx
  RBX::CoordinateFrame v18; // [rsp+0h] [rbp-48h] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() == type && this->value.holder )
    return (G3D::CoordinateFrame *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_29;
  *(__m128i *)&v18.rotation.elt[0][0] = _mm_cvtsi32_si128(0x3F800000u);
  *(_OWORD *)&v18.rotation.elt[1][1] = *(_OWORD *)&v18.rotation.elt[0][0];
  v18.rotation.elt[2][2] = 1.0;
  *(_QWORD *)&v18.translation.x = 0;
  v18.translation.z = 0.0;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_26;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
      goto LABEL_26;
  }
  holder = (const std::string *)this->value.holder;
  data = (G3D::CoordinateFrame *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<G3D::CoordinateFrame>::convertToValue(holder, &v18) )
  {
LABEL_29:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v15 = (const char *)*((_QWORD *)tag + 2);
    else
      v15 = (char *)tag + 1;
    v16 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>()->tag;
    if ( (*(_BYTE *)v16 & 1) != 0 )
      v17 = (const char *)*((_QWORD *)v16 + 2);
    else
      v17 = (char *)v16 + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v15, v17);
  }
  if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
  {
    *(__m128i *)&xmmword_29FE2F0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
    qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
    __cxa_guard_release(&byte_29FE308);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE2F0 )
  {
    *(float *)&this->value.data[32] = v18.rotation.elt[2][2];
    si128 = _mm_load_si128((const __m128i *)&v18);
    *(_OWORD *)&this->value.data[16] = *(_OWORD *)&v18.rotation.elt[1][1];
    *(__m128i *)&data->rotation.elt[0][0] = si128;
    *(G3D::Vector3 *)&this->value.data[36] = v18.translation;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    v8 = _mm_load_si128((const __m128i *)&v18);
    v9 = *(_OWORD *)&v18.rotation.elt[1][1];
    *(_OWORD *)&this->value.data[32] = *(_OWORD *)&v18.rotation.elt[2][2];
    *(_OWORD *)&this->value.data[16] = v9;
    *(__m128i *)&data->rotation.elt[0][0] = v8;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2F0;
  }
  v12 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  this->_type = v12;
  if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v12 )
LABEL_26:
    RBX::throw_runtime_error("Variant cast failed");
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d34280 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_9ContentIdEEERT_v
RBX::ContentId *__fastcall RBX::Reflection::Variant::genericConvert<RBX::ContentId>(RBX::Reflection::Variant *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  RBX::Reflection::TType<RBX::ContentId> *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  RBX::Reflection::TType<RBX::ContentId> *type; // rbx
  RBX::Reflection::TType<std::string > *v8; // rbx
  RBX::Reflection::TType<std::string > *v9; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  const rbx::implementation::type_holder *v16; // rax
  char v17; // bl
  const RBX::Name *tag; // rbx
  const char *v19; // rbx
  const char *v21; // rdx
  __int128 v22; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  type = (RBX::Reflection::TType<RBX::ContentId> *)this->_type;
  if ( !(_BYTE)byte_2AAC018 && __cxa_guard_acquire(&byte_2AAC018) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFE0,
      "Content",
      RBX::Reflection::ReflectionType::ReflectionType_ContentId,
      0,
      0,
      0);
    stru_2AABFE0._vptr$Descriptor = (int (**)(void))&off_2998418;
    v3 = &stru_2AABFE0;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFE0, &dso_handle);
    __cxa_guard_release(&byte_2AAC018);
  }
  if ( type == &stru_2AABFE0 && this->value.holder )
    return (RBX::ContentId *)this->value.data;
  v8 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    v3 = (RBX::Reflection::TType<RBX::ContentId> *)&stru_2AAC020;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v8 != &stru_2AAC020 )
  {
LABEL_18:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v19 = (const char *)*((_QWORD *)tag + 2);
    else
      v19 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC018 && __cxa_guard_acquire(&byte_2AAC018) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABFE0,
        "Content",
        RBX::Reflection::ReflectionType::ReflectionType_ContentId,
        0,
        0,
        0);
      stru_2AABFE0._vptr$Descriptor = (int (**)(void))&off_2998418;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFE0, &dso_handle);
      __cxa_guard_release(&byte_2AAC018);
    }
    if ( (*(_BYTE *)stru_2AABFE0.tag & 1) != 0 )
      v21 = (const char *)*((_QWORD *)stru_2AABFE0.tag + 2);
    else
      v21 = (char *)stru_2AABFE0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v19, v21);
  }
  v22 = 0;
  ptr = 0;
  v9 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v9 != &stru_2AAC020 )
      goto LABEL_36;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    v3 = (RBX::Reflection::TType<RBX::ContentId> *)&stru_2AAC020;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v9 != &stru_2AAC020 )
LABEL_36:
      RBX::throw_runtime_error("Variant cast failed", v3, v1, v2, v4, v5, v22, ptr);
  }
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::ContentId>::convertToValue(holder, (RBX::ContentId *)&v22) )
  {
    v17 = 1;
    if ( (v22 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( !(_BYTE)byte_29FE0F8 && __cxa_guard_acquire(&byte_29FE0F8) )
  {
    xmmword_29FE0E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::moveConstruct_func);
    qword_29FE0F0 = (__int64)rbx::implementation::typed_holder<RBX::ContentId>::destruct_func;
    __cxa_guard_release(&byte_29FE0F8);
  }
  v16 = this->value.holder;
  if ( v16 == (const rbx::implementation::type_holder *)&xmmword_29FE0E0 )
  {
    std::string::operator=((soap *)this->value.data, (int)&v22, v12, v13, v14, v15);
  }
  else
  {
    if ( v16 )
    {
      v16->destruct(this->value.data);
      this->value.holder = 0;
    }
    std::string::basic_string(this->value.data, &v22);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE0E0;
  }
  if ( !(_BYTE)byte_2AAC018 && __cxa_guard_acquire(&byte_2AAC018) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFE0,
      "Content",
      RBX::Reflection::ReflectionType::ReflectionType_ContentId,
      0,
      0,
      0);
    stru_2AABFE0._vptr$Descriptor = (int (**)(void))&off_2998418;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFE0, &dso_handle);
    __cxa_guard_release(&byte_2AAC018);
  }
  this->_type = &stru_2AABFE0;
  if ( !(_BYTE)byte_2AAC018 && __cxa_guard_acquire(&byte_2AAC018) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFE0,
      "Content",
      RBX::Reflection::ReflectionType::ReflectionType_ContentId,
      0,
      0,
      0);
    stru_2AABFE0._vptr$Descriptor = (int (**)(void))&off_2998418;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFE0, &dso_handle);
    __cxa_guard_release(&byte_2AAC018);
  }
  if ( !this->value.holder )
    data = 0;
  v17 = 0;
  if ( (v22 & 1) != 0 )
LABEL_16:
    operator delete(ptr);
LABEL_17:
  if ( v17 )
    goto LABEL_18;
  return (RBX::ContentId *)data;
}


// Address: 0x1d34bd0 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D12Vector2int16EEERT_v
G3D::Vector2int16 *__fastcall RBX::Reflection::Variant::genericConvert<G3D::Vector2int16>(
        RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<G3D::Vector2int16> *type; // r14
  RBX::Reflection::TType<std::string > *v4; // r12
  RBX::Reflection::TType<std::string > *v5; // r12
  const std::string *holder; // rdi
  G3D::Vector2int16 *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  G3D::Vector2int16 value; // [rsp+0h] [rbp-24h] BYREF

  value = (G3D::Vector2int16)HIDWORD(v1);
  type = (RBX::Reflection::TType<G3D::Vector2int16> *)this->_type;
  if ( !(_BYTE)byte_2AAC198 && __cxa_guard_acquire(&byte_2AAC198) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC160,
      "Vector2int16",
      RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16,
      0,
      0,
      0);
    stru_2AAC160._vptr$Descriptor = (int (**)(void))&off_2998598;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC160, &dso_handle);
    __cxa_guard_release(&byte_2AAC198);
  }
  if ( type == &stru_2AAC160 && this->value.holder )
    return (G3D::Vector2int16 *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  value = 0;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (G3D::Vector2int16 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<G3D::Vector2int16>::convertToValue(holder, &value) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC198 && __cxa_guard_acquire(&byte_2AAC198) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC160,
        "Vector2int16",
        RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16,
        0,
        0,
        0);
      stru_2AAC160._vptr$Descriptor = (int (**)(void))&off_2998598;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC160, &dso_handle);
      __cxa_guard_release(&byte_2AAC198);
    }
    if ( (*(_BYTE *)stru_2AAC160.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AAC160.tag + 2);
    else
      v12 = (char *)stru_2AAC160.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FE2C8 && __cxa_guard_acquire(&byte_29FE2C8) )
  {
    xmmword_29FE2B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::moveConstruct_func);
    qword_29FE2C0 = (__int64)rbx::implementation::typed_holder<G3D::Vector2int16>::destruct_func;
    __cxa_guard_release(&byte_29FE2C8);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FE2B0 )
  {
    *data = value;
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(G3D::Vector2int16 *)this->value.data = value;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2B0;
  }
  if ( !(_BYTE)byte_2AAC198 && __cxa_guard_acquire(&byte_2AAC198) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC160,
      "Vector2int16",
      RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16,
      0,
      0,
      0);
    stru_2AAC160._vptr$Descriptor = (int (**)(void))&off_2998598;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC160, &dso_handle);
    __cxa_guard_release(&byte_2AAC198);
  }
  this->_type = &stru_2AAC160;
  if ( !(_BYTE)byte_2AAC198 && __cxa_guard_acquire(&byte_2AAC198) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC160,
      "Vector2int16",
      RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16,
      0,
      0,
      0);
    stru_2AAC160._vptr$Descriptor = (int (**)(void))&off_2998598;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC160, &dso_handle);
    __cxa_guard_release(&byte_2AAC198);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d35060 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D12Vector3int16EEERT_v
G3D::Vector3int16 *__fastcall RBX::Reflection::Variant::genericConvert<G3D::Vector3int16>(
        RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<G3D::Vector3int16> *type; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  RBX::Reflection::TType<std::string > *v5; // rbx
  const std::string *holder; // rdi
  G3D::Vector3int16 *data; // rbx
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  __int64 v13; // [rsp+0h] [rbp-28h] BYREF

  v13 = v1;
  type = (RBX::Reflection::TType<G3D::Vector3int16> *)this->_type;
  if ( !(_BYTE)byte_2AAC1D8 && __cxa_guard_acquire(&byte_2AAC1D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC1A0,
      "Vector3int16",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16,
      0,
      0,
      0);
    stru_2AAC1A0._vptr$Descriptor = (int (**)(void))&off_29985D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC1D8);
  }
  if ( type == &stru_2AAC1A0 && this->value.holder )
    return (G3D::Vector3int16 *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  LODWORD(v13) = 0;
  WORD2(v13) = 0;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (G3D::Vector3int16 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<G3D::Vector3int16>::convertToValue(holder, (G3D::Vector3int16 *)&v13) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC1D8 && __cxa_guard_acquire(&byte_2AAC1D8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC1A0,
        "Vector3int16",
        RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16,
        0,
        0,
        0);
      stru_2AAC1A0._vptr$Descriptor = (int (**)(void))&off_29985D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1A0, &dso_handle);
      __cxa_guard_release(&byte_2AAC1D8);
    }
    if ( (*(_BYTE *)stru_2AAC1A0.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AAC1A0.tag + 2);
    else
      v12 = (char *)stru_2AAC1A0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FE2E8 && __cxa_guard_acquire(&byte_29FE2E8) )
  {
    xmmword_29FE2D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::moveConstruct_func);
    qword_29FE2E0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3int16>::destruct_func;
    __cxa_guard_release(&byte_29FE2E8);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FE2D0 )
  {
    *(_WORD *)&this->value.data[4] = WORD2(v13);
    *(_DWORD *)&data->x = v13;
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_WORD *)&this->value.data[4] = WORD2(v13);
    *(_DWORD *)&data->x = v13;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2D0;
  }
  if ( !(_BYTE)byte_2AAC1D8 && __cxa_guard_acquire(&byte_2AAC1D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC1A0,
      "Vector3int16",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16,
      0,
      0,
      0);
    stru_2AAC1A0._vptr$Descriptor = (int (**)(void))&off_29985D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC1D8);
  }
  this->_type = &stru_2AAC1A0;
  if ( !(_BYTE)byte_2AAC1D8 && __cxa_guard_acquire(&byte_2AAC1D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC1A0,
      "Vector3int16",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16,
      0,
      0,
      0);
    stru_2AAC1A0._vptr$Descriptor = (int (**)(void))&off_29985D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC1D8);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d35500 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_3Lua13EventInstanceEEERT_v
RBX::Lua::EventInstance *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Lua::EventInstance>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::Lua::EventInstance> *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbp
  RBX::Reflection::TType<std::string > *v4; // rbp
  const std::string *holder; // rdi
  char *data; // r14
  char v7; // bp
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v9; // rbx
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v13; // rdx
  RBX::Lua::EventInstance v14; // [rsp+0h] [rbp-68h] BYREF

  type = (RBX::Reflection::TType<RBX::Lua::EventInstance> *)this->_type;
  if ( !(_BYTE)byte_2AAC218 && __cxa_guard_acquire(&byte_2AAC218) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC1E0,
      "EventInstance",
      RBX::Reflection::ReflectionType::ReflectionType_EventInstance,
      0,
      0,
      0);
    stru_2AAC1E0._vptr$Descriptor = (int (**)(void))&off_2998618;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC218);
  }
  if ( type == &stru_2AAC1E0 && this->value.holder )
    return (RBX::Lua::EventInstance *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_24;
  RBX::Lua::EventInstance::EventInstance(&v14);
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_35;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
LABEL_35:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( RBX::StringConverter<RBX::Lua::EventInstance>::convertToValue(holder, &v14) )
  {
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::Lua::EventInstance>(&this->value, &v14);
    if ( !(_BYTE)byte_2AAC218 && __cxa_guard_acquire(&byte_2AAC218) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC1E0,
        "EventInstance",
        RBX::Reflection::ReflectionType::ReflectionType_EventInstance,
        0,
        0,
        0);
      stru_2AAC1E0._vptr$Descriptor = (int (**)(void))&off_2998618;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1E0, &dso_handle);
      __cxa_guard_release(&byte_2AAC218);
    }
    this->_type = &stru_2AAC1E0;
    if ( !(_BYTE)byte_2AAC218 && __cxa_guard_acquire(&byte_2AAC218) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC1E0,
        "EventInstance",
        RBX::Reflection::ReflectionType::ReflectionType_EventInstance,
        0,
        0,
        0);
      stru_2AAC1E0._vptr$Descriptor = (int (**)(void))&off_2998618;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1E0, &dso_handle);
      __cxa_guard_release(&byte_2AAC218);
    }
    if ( !this->value.holder )
      data = 0;
    v7 = 0;
  }
  else
  {
    v7 = 1;
  }
  pi = v14.source.pn.pi_;
  if ( v14.source.pn.pi_ && !_InterlockedSub(&v14.source.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v9 = v14.signalWrapper.pn.pi_;
  if ( v14.signalWrapper.pn.pi_ )
  {
    if ( !_InterlockedSub(&v14.signalWrapper.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v7 )
  {
LABEL_24:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC218 && __cxa_guard_acquire(&byte_2AAC218) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC1E0,
        "EventInstance",
        RBX::Reflection::ReflectionType::ReflectionType_EventInstance,
        0,
        0,
        0);
      stru_2AAC1E0._vptr$Descriptor = (int (**)(void))&off_2998618;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1E0, &dso_handle);
      __cxa_guard_release(&byte_2AAC218);
    }
    if ( (*(_BYTE *)stru_2AAC1E0.tag & 1) != 0 )
      v13 = (const char *)*((_QWORD *)stru_2AAC1E0.tag + 2);
    else
      v13 = (char *)stru_2AAC1E0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v13);
  }
  return (RBX::Lua::EventInstance *)data;
}


// Address: 0x1d359d0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_18PhysicalPropertiesEEERT_v
RBX::PhysicalProperties *__fastcall RBX::Reflection::Variant::genericConvert<RBX::PhysicalProperties>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::PhysicalProperties> *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  RBX::PhysicalProperties *data; // rbx
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::PhysicalProperties v12[2]; // [rsp+0h] [rbp-38h] BYREF

  type = (RBX::Reflection::TType<RBX::PhysicalProperties> *)this->_type;
  if ( !(_BYTE)byte_2AAC258 && __cxa_guard_acquire(&byte_2AAC258) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC220,
      "PhysicalProperties",
      RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties,
      0,
      0,
      0);
    stru_2AAC220._vptr$Descriptor = (int (**)(void))&off_2998658;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC220, &dso_handle);
    __cxa_guard_release(&byte_2AAC258);
  }
  if ( type == &stru_2AAC220 && this->value.holder )
    return (RBX::PhysicalProperties *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_36;
  v12[0].customEnabled = 0;
  *(_OWORD *)&v12[0].density = 0;
  v12[0].elasticityWeight = 0.0;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::PhysicalProperties *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::PhysicalProperties>::convertToValue(holder, v12) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC258 && __cxa_guard_acquire(&byte_2AAC258) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC220,
        "PhysicalProperties",
        RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties,
        0,
        0,
        0);
      stru_2AAC220._vptr$Descriptor = (int (**)(void))&off_2998658;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC220, &dso_handle);
      __cxa_guard_release(&byte_2AAC258);
    }
    if ( (*(_BYTE *)stru_2AAC220.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2AAC220.tag + 2);
    else
      v11 = (char *)stru_2AAC220.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_29FE448 && __cxa_guard_acquire(&byte_29FE448) )
  {
    xmmword_29FE430 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::moveConstruct_func);
    qword_29FE440 = (__int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::destruct_func;
    __cxa_guard_release(&byte_29FE448);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE430 )
  {
    *(_QWORD *)&this->value.data[16] = *(_QWORD *)&v12[0].frictionWeight;
    *(__m128i *)&data->customEnabled = _mm_loadu_si128((const __m128i *)v12);
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_QWORD *)&this->value.data[16] = *(_QWORD *)&v12[0].frictionWeight;
    *(__m128i *)&data->customEnabled = _mm_loadu_si128((const __m128i *)v12);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE430;
  }
  if ( !(_BYTE)byte_2AAC258 && __cxa_guard_acquire(&byte_2AAC258) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC220,
      "PhysicalProperties",
      RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties,
      0,
      0,
      0);
    stru_2AAC220._vptr$Descriptor = (int (**)(void))&off_2998658;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC220, &dso_handle);
    __cxa_guard_release(&byte_2AAC258);
  }
  this->_type = &stru_2AAC220;
  if ( !(_BYTE)byte_2AAC258 && __cxa_guard_acquire(&byte_2AAC258) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC220,
      "PhysicalProperties",
      RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties,
      0,
      0,
      0);
    stru_2AAC220._vptr$Descriptor = (int (**)(void))&off_2998658;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC220, &dso_handle);
    __cxa_guard_release(&byte_2AAC258);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d35e80 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D6Rect2DEEERT_v
G3D::Rect2D *__fastcall RBX::Reflection::Variant::genericConvert<G3D::Rect2D>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<G3D::Rect2D> *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  G3D::Rect2D *data; // rbx
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  G3D::Rect2D v12[3]; // [rsp+0h] [rbp-38h] BYREF

  type = (RBX::Reflection::TType<G3D::Rect2D> *)this->_type;
  if ( !(_BYTE)byte_2AAC298 && __cxa_guard_acquire(&byte_2AAC298) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC260,
      "Rect2D",
      RBX::Reflection::ReflectionType::ReflectionType_Rect2d,
      0,
      0,
      0);
    stru_2AAC260._vptr$Descriptor = (int (**)(void))&off_2998698;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC260, &dso_handle);
    __cxa_guard_release(&byte_2AAC298);
  }
  if ( type == &stru_2AAC260 && this->value.holder )
    return (G3D::Rect2D *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_36;
  v12[0] = 0;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (G3D::Rect2D *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<G3D::Rect2D>::convertToValue(holder, v12) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC298 && __cxa_guard_acquire(&byte_2AAC298) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC260,
        "Rect2D",
        RBX::Reflection::ReflectionType::ReflectionType_Rect2d,
        0,
        0,
        0);
      stru_2AAC260._vptr$Descriptor = (int (**)(void))&off_2998698;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC260, &dso_handle);
      __cxa_guard_release(&byte_2AAC298);
    }
    if ( (*(_BYTE *)stru_2AAC260.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2AAC260.tag + 2);
    else
      v11 = (char *)stru_2AAC260.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_29FE428 && __cxa_guard_acquire(&byte_29FE428) )
  {
    xmmword_29FE410 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::moveConstruct_func);
    qword_29FE420 = (__int64)rbx::implementation::typed_holder<G3D::Rect2D>::destruct_func;
    __cxa_guard_release(&byte_29FE428);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE410 )
  {
    *(__m128i *)data = _mm_load_si128((const __m128i *)v12);
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(__m128i *)data = _mm_load_si128((const __m128i *)v12);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE410;
  }
  if ( !(_BYTE)byte_2AAC298 && __cxa_guard_acquire(&byte_2AAC298) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC260,
      "Rect2D",
      RBX::Reflection::ReflectionType::ReflectionType_Rect2d,
      0,
      0,
      0);
    stru_2AAC260._vptr$Descriptor = (int (**)(void))&off_2998698;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC260, &dso_handle);
    __cxa_guard_release(&byte_2AAC298);
  }
  this->_type = &stru_2AAC260;
  if ( !(_BYTE)byte_2AAC298 && __cxa_guard_acquire(&byte_2AAC298) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC260,
      "Rect2D",
      RBX::Reflection::ReflectionType::ReflectionType_Rect2d,
      0,
      0,
      0);
    stru_2AAC260._vptr$Descriptor = (int (**)(void))&off_2998698;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC260, &dso_handle);
    __cxa_guard_release(&byte_2AAC298);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d36310 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_4UDimEEERT_v
RBX::UDim *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UDim>(RBX::Reflection::Variant *this)
{
  RBX::UDim v1; // rax
  RBX::Reflection::TType<RBX::UDim> *type; // r14
  RBX::Reflection::TType<std::string > *v4; // r12
  RBX::Reflection::TType<std::string > *v5; // r12
  const std::string *holder; // rdi
  char *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  RBX::UDim v13; // [rsp+0h] [rbp-28h] BYREF

  v13 = v1;
  type = (RBX::Reflection::TType<RBX::UDim> *)this->_type;
  if ( !(_BYTE)byte_2AAC2D8 && __cxa_guard_acquire(&byte_2AAC2D8) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC2A0, "UDim", RBX::Reflection::ReflectionType::ReflectionType_UDim, 0, 0, 0);
    stru_2AAC2A0._vptr$Descriptor = (int (**)(void))&off_29986D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC2D8);
  }
  if ( type == &stru_2AAC2A0 && this->value.holder )
    return (RBX::UDim *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  v13 = 0;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::UDim>::convertToValue(holder, &v13) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC2D8 && __cxa_guard_acquire(&byte_2AAC2D8) )
    {
      RBX::Reflection::Type::Type(&stru_2AAC2A0, "UDim", RBX::Reflection::ReflectionType::ReflectionType_UDim, 0, 0, 0);
      stru_2AAC2A0._vptr$Descriptor = (int (**)(void))&off_29986D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2A0, &dso_handle);
      __cxa_guard_release(&byte_2AAC2D8);
    }
    if ( (*(_BYTE *)stru_2AAC2A0.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AAC2A0.tag + 2);
    else
      v12 = (char *)stru_2AAC2A0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FE1A8 && __cxa_guard_acquire(&byte_29FE1A8) )
  {
    xmmword_29FE190 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::moveConstruct_func);
    qword_29FE1A0 = (__int64)rbx::implementation::typed_holder<RBX::UDim>::destruct_func;
    __cxa_guard_release(&byte_29FE1A8);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FE190 )
  {
    *(RBX::UDim *)this->value.data = v13;
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::UDim *)this->value.data = v13;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE190;
  }
  if ( !(_BYTE)byte_2AAC2D8 && __cxa_guard_acquire(&byte_2AAC2D8) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC2A0, "UDim", RBX::Reflection::ReflectionType::ReflectionType_UDim, 0, 0, 0);
    stru_2AAC2A0._vptr$Descriptor = (int (**)(void))&off_29986D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC2D8);
  }
  this->_type = &stru_2AAC2A0;
  if ( !(_BYTE)byte_2AAC2D8 && __cxa_guard_acquire(&byte_2AAC2D8) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC2A0, "UDim", RBX::Reflection::ReflectionType::ReflectionType_UDim, 0, 0, 0);
    stru_2AAC2A0._vptr$Descriptor = (int (**)(void))&off_29986D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC2D8);
  }
  if ( !this->value.holder )
    return 0;
  return (RBX::UDim *)data;
}


// Address: 0x1d367a0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5UDim2EEERT_v
RBX::UDim2 *__fastcall RBX::Reflection::Variant::genericConvert<RBX::UDim2>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::UDim2> *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  RBX::UDim2 *data; // rbx
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::UDim2 v12[3]; // [rsp+0h] [rbp-38h] BYREF

  type = (RBX::Reflection::TType<RBX::UDim2> *)this->_type;
  if ( !(_BYTE)byte_2AAC318 && __cxa_guard_acquire(&byte_2AAC318) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC2E0, "UDim2", RBX::Reflection::ReflectionType::ReflectionType_UDim2, 0, 0, 0);
    stru_2AAC2E0._vptr$Descriptor = (int (**)(void))&off_2998718;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC318);
  }
  if ( type == &stru_2AAC2E0 && this->value.holder )
    return (RBX::UDim2 *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_36;
  v12[0] = 0;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::UDim2 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::UDim2>::convertToValue(holder, v12) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC318 && __cxa_guard_acquire(&byte_2AAC318) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC2E0,
        "UDim2",
        RBX::Reflection::ReflectionType::ReflectionType_UDim2,
        0,
        0,
        0);
      stru_2AAC2E0._vptr$Descriptor = (int (**)(void))&off_2998718;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2E0, &dso_handle);
      __cxa_guard_release(&byte_2AAC318);
    }
    if ( (*(_BYTE *)stru_2AAC2E0.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2AAC2E0.tag + 2);
    else
      v11 = (char *)stru_2AAC2E0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_29FE1C8 && __cxa_guard_acquire(&byte_29FE1C8) )
  {
    *(__m128i *)&xmmword_29FE1B0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::moveConstruct_func);
    qword_29FE1C0 = (__int64)rbx::implementation::typed_holder<RBX::UDim2>::destruct_func;
    __cxa_guard_release(&byte_29FE1C8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE1B0 )
  {
    *(__m128i *)data = _mm_load_si128((const __m128i *)v12);
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(__m128i *)data = _mm_load_si128((const __m128i *)v12);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE1B0;
  }
  if ( !(_BYTE)byte_2AAC318 && __cxa_guard_acquire(&byte_2AAC318) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC2E0, "UDim2", RBX::Reflection::ReflectionType::ReflectionType_UDim2, 0, 0, 0);
    stru_2AAC2E0._vptr$Descriptor = (int (**)(void))&off_2998718;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC318);
  }
  this->_type = &stru_2AAC2E0;
  if ( !(_BYTE)byte_2AAC318 && __cxa_guard_acquire(&byte_2AAC318) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC2E0, "UDim2", RBX::Reflection::ReflectionType::ReflectionType_UDim2, 0, 0, 0);
    stru_2AAC2E0._vptr$Descriptor = (int (**)(void))&off_2998718;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC318);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d36c30 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_5FacesEEERT_v
RBX::Faces *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Faces>(RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<RBX::Faces> *type; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  RBX::Reflection::TType<std::string > *v5; // rbx
  const std::string *holder; // rdi
  RBX::Faces *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  _QWORD v13[5]; // [rsp+0h] [rbp-28h] BYREF

  v13[0] = v1;
  type = (RBX::Reflection::TType<RBX::Faces> *)this->_type;
  if ( !(_BYTE)byte_2AAC358 && __cxa_guard_acquire(&byte_2AAC358) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC320,
      (const char *)&stru_42B8FD.weak_this_.px + 7,
      RBX::Reflection::ReflectionType::ReflectionType_Faces,
      0,
      0,
      0);
    stru_2AAC320._vptr$Descriptor = (int (**)(void))&off_2998758;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC320, &dso_handle);
    __cxa_guard_release(&byte_2AAC358);
  }
  if ( type == &stru_2AAC320 && this->value.holder )
    return (RBX::Faces *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  RBX::Faces::Faces((RBX::Faces *)v13, 0);
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::Faces *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::Faces>::convertToValue(holder, (RBX::Faces *)v13) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC358 && __cxa_guard_acquire(&byte_2AAC358) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC320,
        (const char *)&stru_42B8FD.weak_this_.px + 7,
        RBX::Reflection::ReflectionType::ReflectionType_Faces,
        0,
        0,
        0);
      stru_2AAC320._vptr$Descriptor = (int (**)(void))&off_2998758;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC320, &dso_handle);
      __cxa_guard_release(&byte_2AAC358);
    }
    if ( (*(_BYTE *)stru_2AAC320.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AAC320.tag + 2);
    else
      v12 = (char *)stru_2AAC320.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FE208 && __cxa_guard_acquire(&byte_29FE208) )
  {
    xmmword_29FE1F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::moveConstruct_func);
    qword_29FE200 = (__int64)rbx::implementation::typed_holder<RBX::Faces>::destruct_func;
    __cxa_guard_release(&byte_29FE208);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FE1F0 )
  {
    data->normalIdMask = v13[0];
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = v13[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE1F0;
  }
  if ( !(_BYTE)byte_2AAC358 && __cxa_guard_acquire(&byte_2AAC358) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC320,
      (const char *)&stru_42B8FD.weak_this_.px + 7,
      RBX::Reflection::ReflectionType::ReflectionType_Faces,
      0,
      0,
      0);
    stru_2AAC320._vptr$Descriptor = (int (**)(void))&off_2998758;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC320, &dso_handle);
    __cxa_guard_release(&byte_2AAC358);
  }
  this->_type = &stru_2AAC320;
  if ( !(_BYTE)byte_2AAC358 && __cxa_guard_acquire(&byte_2AAC358) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC320,
      (const char *)&stru_42B8FD.weak_this_.px + 7,
      RBX::Reflection::ReflectionType::ReflectionType_Faces,
      0,
      0,
      0);
    stru_2AAC320._vptr$Descriptor = (int (**)(void))&off_2998758;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC320, &dso_handle);
    __cxa_guard_release(&byte_2AAC358);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d370c0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_4AxesEEERT_v
RBX::Axes *__fastcall RBX::Reflection::Variant::genericConvert<RBX::Axes>(RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<RBX::Axes> *type; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  RBX::Reflection::TType<std::string > *v5; // rbx
  const std::string *holder; // rdi
  RBX::Axes *data; // r14
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  _QWORD v13[5]; // [rsp+0h] [rbp-28h] BYREF

  v13[0] = v1;
  type = (RBX::Reflection::TType<RBX::Axes> *)this->_type;
  if ( !(_BYTE)byte_2AAC398 && __cxa_guard_acquire(&byte_2AAC398) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC360, "Axes", RBX::Reflection::ReflectionType::ReflectionType_Axes, 0, 0, 0);
    stru_2AAC360._vptr$Descriptor = (int (**)(void))&off_2998798;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC360, &dso_handle);
    __cxa_guard_release(&byte_2AAC398);
  }
  if ( type == &stru_2AAC360 && this->value.holder )
    return (RBX::Axes *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  RBX::Axes::Axes((RBX::Axes *)v13, 0);
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::Axes *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::Axes>::convertToValue(holder, (RBX::Axes *)v13) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC398 && __cxa_guard_acquire(&byte_2AAC398) )
    {
      RBX::Reflection::Type::Type(&stru_2AAC360, "Axes", RBX::Reflection::ReflectionType::ReflectionType_Axes, 0, 0, 0);
      stru_2AAC360._vptr$Descriptor = (int (**)(void))&off_2998798;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC360, &dso_handle);
      __cxa_guard_release(&byte_2AAC398);
    }
    if ( (*(_BYTE *)stru_2AAC360.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AAC360.tag + 2);
    else
      v12 = (char *)stru_2AAC360.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FE228 && __cxa_guard_acquire(&byte_29FE228) )
  {
    xmmword_29FE210 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::moveConstruct_func);
    qword_29FE220 = (__int64)rbx::implementation::typed_holder<RBX::Axes>::destruct_func;
    __cxa_guard_release(&byte_29FE228);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FE210 )
  {
    data->axisMask = v13[0];
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = v13[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE210;
  }
  if ( !(_BYTE)byte_2AAC398 && __cxa_guard_acquire(&byte_2AAC398) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC360, "Axes", RBX::Reflection::ReflectionType::ReflectionType_Axes, 0, 0, 0);
    stru_2AAC360._vptr$Descriptor = (int (**)(void))&off_2998798;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC360, &dso_handle);
    __cxa_guard_release(&byte_2AAC398);
  }
  this->_type = &stru_2AAC360;
  if ( !(_BYTE)byte_2AAC398 && __cxa_guard_acquire(&byte_2AAC398) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC360, "Axes", RBX::Reflection::ReflectionType::ReflectionType_Axes, 0, 0, 0);
    stru_2AAC360._vptr$Descriptor = (int (**)(void))&off_2998798;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC360, &dso_handle);
    __cxa_guard_release(&byte_2AAC398);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d37550 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D6Color3EEERT_v
G3D::Color3 *__fastcall RBX::Reflection::Variant::genericConvert<G3D::Color3>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<G3D::Color3> *type; // r14
  RBX::Reflection::TType<std::string > *v3; // r12
  RBX::Reflection::TType<std::string > *v4; // r12
  const std::string *holder; // rdi
  G3D::Color3 *data; // r14
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  G3D::Color3 value; // [rsp+8h] [rbp-30h] BYREF

  type = (RBX::Reflection::TType<G3D::Color3> *)this->_type;
  if ( !(_BYTE)byte_2AAC3D8 && __cxa_guard_acquire(&byte_2AAC3D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC3A0,
      "Color3",
      RBX::Reflection::ReflectionType::ReflectionType_Color3,
      0,
      0,
      0);
    stru_2AAC3A0._vptr$Descriptor = (int (**)(void))&off_29987D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC3D8);
  }
  if ( type == &stru_2AAC3A0 && this->value.holder )
    return (G3D::Color3 *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_36;
  *(_QWORD *)&value.r = 0;
  value.b = 0.0;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (G3D::Color3 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<G3D::Color3>::convertToValue(holder, &value) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC3D8 && __cxa_guard_acquire(&byte_2AAC3D8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC3A0,
        "Color3",
        RBX::Reflection::ReflectionType::ReflectionType_Color3,
        0,
        0,
        0);
      stru_2AAC3A0._vptr$Descriptor = (int (**)(void))&off_29987D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3A0, &dso_handle);
      __cxa_guard_release(&byte_2AAC3D8);
    }
    if ( (*(_BYTE *)stru_2AAC3A0.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2AAC3A0.tag + 2);
    else
      v11 = (char *)stru_2AAC3A0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_29F1F60 && __cxa_guard_acquire(&byte_29F1F60) )
  {
    *(__m128i *)&xmmword_29F1F48 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::moveConstruct_func);
    qword_29F1F58 = (__int64)rbx::implementation::typed_holder<G3D::Color3>::destruct_func;
    __cxa_guard_release(&byte_29F1F60);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29F1F48 )
  {
    *(G3D::Color3 *)this->value.data = value;
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(float *)&this->value.data[8] = value.b;
    *(_QWORD *)&data->r = *(_QWORD *)&value.r;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F48;
  }
  if ( !(_BYTE)byte_2AAC3D8 && __cxa_guard_acquire(&byte_2AAC3D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC3A0,
      "Color3",
      RBX::Reflection::ReflectionType::ReflectionType_Color3,
      0,
      0,
      0);
    stru_2AAC3A0._vptr$Descriptor = (int (**)(void))&off_29987D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC3D8);
  }
  this->_type = &stru_2AAC3A0;
  if ( !(_BYTE)byte_2AAC3D8 && __cxa_guard_acquire(&byte_2AAC3D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC3A0,
      "Color3",
      RBX::Reflection::ReflectionType::ReflectionType_Color3,
      0,
      0,
      0);
    stru_2AAC3A0._vptr$Descriptor = (int (**)(void))&off_29987D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC3D8);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d37a00 | Name: _ZN3RBX10Reflection7Variant14genericConvertIN3G3D11Color3uint8EEERT_v
G3D::Color3uint8 *__fastcall RBX::Reflection::Variant::genericConvert<G3D::Color3uint8>(RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<G3D::Color3uint8> *type; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  RBX::Reflection::TType<std::string > *v5; // rbx
  const std::string *holder; // rdi
  G3D::Color3uint8 *data; // rbx
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  __int64 v13; // [rsp+0h] [rbp-28h] BYREF

  v13 = v1;
  type = (RBX::Reflection::TType<G3D::Color3uint8> *)this->_type;
  if ( !(_BYTE)byte_2AAC418 && __cxa_guard_acquire(&byte_2AAC418) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC3E0,
      "Color3uint8",
      RBX::Reflection::ReflectionType::ReflectionType_Color3uint8,
      0,
      0,
      0);
    stru_2AAC3E0._vptr$Descriptor = (int (**)(void))&off_2998818;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC418);
  }
  if ( type == &stru_2AAC3E0 && this->value.holder )
    return (G3D::Color3uint8 *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_36;
  LOWORD(v13) = 0;
  BYTE2(v13) = 0;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (G3D::Color3uint8 *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<G3D::Color3uint8>::convertToValue(holder, (G3D::Color3uint8 *)&v13) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC418 && __cxa_guard_acquire(&byte_2AAC418) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC3E0,
        "Color3uint8",
        RBX::Reflection::ReflectionType::ReflectionType_Color3uint8,
        0,
        0,
        0);
      stru_2AAC3E0._vptr$Descriptor = (int (**)(void))&off_2998818;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3E0, &dso_handle);
      __cxa_guard_release(&byte_2AAC418);
    }
    if ( (*(_BYTE *)stru_2AAC3E0.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AAC3E0.tag + 2);
    else
      v12 = (char *)stru_2AAC3E0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FE268 && __cxa_guard_acquire(&byte_29FE268) )
  {
    xmmword_29FE250 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3uint8>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3uint8>::moveConstruct_func);
    qword_29FE260 = (__int64)rbx::implementation::typed_holder<G3D::Color3uint8>::destruct_func;
    __cxa_guard_release(&byte_29FE268);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FE250 )
  {
    this->value.data[2] = BYTE2(v13);
    *(_WORD *)&data->r = v13;
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    this->value.data[2] = BYTE2(v13);
    *(_WORD *)&data->r = v13;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE250;
  }
  if ( !(_BYTE)byte_2AAC418 && __cxa_guard_acquire(&byte_2AAC418) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC3E0,
      "Color3uint8",
      RBX::Reflection::ReflectionType::ReflectionType_Color3uint8,
      0,
      0,
      0);
    stru_2AAC3E0._vptr$Descriptor = (int (**)(void))&off_2998818;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC418);
  }
  this->_type = &stru_2AAC3E0;
  if ( !(_BYTE)byte_2AAC418 && __cxa_guard_acquire(&byte_2AAC418) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC3E0,
      "Color3uint8",
      RBX::Reflection::ReflectionType::ReflectionType_Color3uint8,
      0,
      0,
      0);
    stru_2AAC3E0._vptr$Descriptor = (int (**)(void))&off_2998818;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC418);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d37ea0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_6RbxRayEEERT_v
RBX::RbxRay *__fastcall RBX::Reflection::Variant::genericConvert<RBX::RbxRay>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::RbxRay> *type; // rbx
  RBX::Reflection::TType<std::string > *v3; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  const std::string *holder; // rdi
  RBX::RbxRay *data; // rbx
  const rbx::implementation::type_holder *v7; // rax
  const RBX::Name *tag; // rbx
  const char *v10; // rbx
  const char *v11; // rdx
  RBX::RbxRay v12[2]; // [rsp+0h] [rbp-38h] BYREF

  type = (RBX::Reflection::TType<RBX::RbxRay> *)this->_type;
  if ( !(_BYTE)byte_2AAC458 && __cxa_guard_acquire(&byte_2AAC458) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC420, "Ray", RBX::Reflection::ReflectionType::ReflectionType_Ray, 0, 0, 0);
    stru_2AAC420._vptr$Descriptor = (int (**)(void))&off_2998858;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC420, &dso_handle);
    __cxa_guard_release(&byte_2AAC458);
  }
  if ( type == &stru_2AAC420 && this->value.holder )
    return (RBX::RbxRay *)this->value.data;
  v3 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v3 != &stru_2AAC020 )
    goto LABEL_36;
  memset(v12, 0, 24);
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v4 != &stru_2AAC020 )
      goto LABEL_29;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v4 != &stru_2AAC020 )
LABEL_29:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::RbxRay *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::RbxRay>::convertToValue(holder, v12) )
  {
LABEL_36:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v10 = (const char *)*((_QWORD *)tag + 2);
    else
      v10 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC458 && __cxa_guard_acquire(&byte_2AAC458) )
    {
      RBX::Reflection::Type::Type(&stru_2AAC420, "Ray", RBX::Reflection::ReflectionType::ReflectionType_Ray, 0, 0, 0);
      stru_2AAC420._vptr$Descriptor = (int (**)(void))&off_2998858;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC420, &dso_handle);
      __cxa_guard_release(&byte_2AAC458);
    }
    if ( (*(_BYTE *)stru_2AAC420.tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)stru_2AAC420.tag + 2);
    else
      v11 = (char *)stru_2AAC420.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v10, v11);
  }
  if ( !(_BYTE)byte_29FE1E8 && __cxa_guard_acquire(&byte_29FE1E8) )
  {
    *(__m128i *)&xmmword_29FE1D0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::moveConstruct_func);
    qword_29FE1E0 = (__int64)rbx::implementation::typed_holder<RBX::RbxRay>::destruct_func;
    __cxa_guard_release(&byte_29FE1E8);
  }
  v7 = this->value.holder;
  if ( v7 == (const rbx::implementation::type_holder *)&xmmword_29FE1D0 )
  {
    *(_QWORD *)&this->value.data[16] = *(_QWORD *)&v12[0].m_direction.y;
    *(__m128i *)&data->m_origin.x = _mm_load_si128((const __m128i *)v12);
  }
  else
  {
    if ( v7 )
    {
      v7->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_QWORD *)&this->value.data[16] = *(_QWORD *)&v12[0].m_direction.y;
    *(__m128i *)&data->m_origin.x = _mm_load_si128((const __m128i *)v12);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE1D0;
  }
  if ( !(_BYTE)byte_2AAC458 && __cxa_guard_acquire(&byte_2AAC458) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC420, "Ray", RBX::Reflection::ReflectionType::ReflectionType_Ray, 0, 0, 0);
    stru_2AAC420._vptr$Descriptor = (int (**)(void))&off_2998858;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC420, &dso_handle);
    __cxa_guard_release(&byte_2AAC458);
  }
  this->_type = &stru_2AAC420;
  if ( !(_BYTE)byte_2AAC458 && __cxa_guard_acquire(&byte_2AAC458) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC420, "Ray", RBX::Reflection::ReflectionType::ReflectionType_Ray, 0, 0, 0);
    stru_2AAC420._vptr$Descriptor = (int (**)(void))&off_2998858;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC420, &dso_handle);
    __cxa_guard_release(&byte_2AAC458);
  }
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d38350 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_10BrickColorEEERT_v
RBX::BrickColor *__fastcall RBX::Reflection::Variant::genericConvert<RBX::BrickColor>(RBX::Reflection::Variant *this)
{
  __int64 v1; // rax
  RBX::Reflection::TType<RBX::BrickColor> *type; // rbx
  RBX::Reflection::TType<std::string > *v4; // rbx
  RBX::Reflection::TType<std::string > *v5; // rbx
  const std::string *holder; // rdi
  RBX::BrickColor *data; // rbx
  const rbx::implementation::type_holder *v8; // rax
  const RBX::Name *tag; // rbx
  const char *v11; // rbx
  const char *v12; // rdx
  __int64 v13[5]; // [rsp+0h] [rbp-28h] BYREF

  v13[0] = v1;
  type = (RBX::Reflection::TType<RBX::BrickColor> *)this->_type;
  RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  if ( type == &stru_2AAC460 && this->value.holder )
    return (RBX::BrickColor *)this->value.data;
  v4 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v4 != &stru_2AAC020 )
    goto LABEL_27;
  LODWORD(v13[0]) = 194;
  v5 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v5 != &stru_2AAC020 )
      goto LABEL_24;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v5 != &stru_2AAC020 )
LABEL_24:
      RBX::throw_runtime_error("Variant cast failed");
  }
  holder = (const std::string *)this->value.holder;
  data = (RBX::BrickColor *)this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  if ( !RBX::StringConverter<RBX::BrickColor>::convertToValue(holder, (RBX::BrickColor *)v13) )
  {
LABEL_27:
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v11 = (const char *)*((_QWORD *)tag + 2);
    else
      v11 = (char *)tag + 1;
    RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
    if ( (*(_BYTE *)stru_2AAC460.tag & 1) != 0 )
      v12 = (const char *)*((_QWORD *)stru_2AAC460.tag + 2);
    else
      v12 = (char *)stru_2AAC460.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v11, v12);
  }
  if ( !(_BYTE)byte_29FE248 && __cxa_guard_acquire(&byte_29FE248) )
  {
    *(__m128i *)&xmmword_29FE230 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::moveConstruct_func);
    qword_29FE240 = (__int64)rbx::implementation::typed_holder<RBX::BrickColor>::destruct_func;
    __cxa_guard_release(&byte_29FE248);
  }
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29FE230 )
  {
    data->number = v13[0];
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = v13[0];
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE230;
  }
  RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  this->_type = &stru_2AAC460;
  RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  if ( !this->value.holder )
    return 0;
  return data;
}


// Address: 0x1d385f0 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_13SystemAddressEEERT_v
RBX::SystemAddress *__fastcall RBX::Reflection::Variant::genericConvert<RBX::SystemAddress>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::SystemAddress> *type; // r14
  RBX::Reflection::TType<std::string > *v3; // r15
  RBX::Reflection::TType<std::string > *v4; // r15
  const RBX::Name *tag; // rbx
  const char *v6; // rbx
  const char *v7; // rdx

  type = (RBX::Reflection::TType<RBX::SystemAddress> *)this->_type;
  if ( !(_BYTE)byte_2AAC4D8 && __cxa_guard_acquire(&byte_2AAC4D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC4A0,
      "SystemAddress",
      RBX::Reflection::ReflectionType::ReflectionType_SystemAddress,
      0,
      0,
      0);
    stru_2AAC4A0._vptr$Descriptor = (int (**)(void))&off_29988D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC4D8);
  }
  if ( type != &stru_2AAC4A0 || !this->value.holder )
  {
    v3 = (RBX::Reflection::TType<std::string > *)this->_type;
    if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC020,
        "string",
        RBX::Reflection::ReflectionType::ReflectionType_String,
        0,
        0,
        0);
      stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
      __cxa_guard_release(&byte_2AAC058);
    }
    if ( v3 == &stru_2AAC020 )
    {
      v4 = (RBX::Reflection::TType<std::string > *)this->_type;
      if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
      {
        RBX::Reflection::Type::Type(
          &stru_2AAC020,
          "string",
          RBX::Reflection::ReflectionType::ReflectionType_String,
          0,
          0,
          0);
        stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
        __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
        __cxa_guard_release(&byte_2AAC058);
      }
      if ( v4 != &stru_2AAC020 )
        RBX::throw_runtime_error("Variant cast failed");
    }
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v6 = (const char *)*((_QWORD *)tag + 2);
    else
      v6 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC4D8 && __cxa_guard_acquire(&byte_2AAC4D8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC4A0,
        "SystemAddress",
        RBX::Reflection::ReflectionType::ReflectionType_SystemAddress,
        0,
        0,
        0);
      stru_2AAC4A0._vptr$Descriptor = (int (**)(void))&off_29988D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4A0, &dso_handle);
      __cxa_guard_release(&byte_2AAC4D8);
    }
    if ( (*(_BYTE *)stru_2AAC4A0.tag & 1) != 0 )
      v7 = (const char *)*((_QWORD *)stru_2AAC4A0.tag + 2);
    else
      v7 = (char *)stru_2AAC4A0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v6, v7);
  }
  return (RBX::SystemAddress *)this->value.data;
}


// Address: 0x1d38870 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_12BinaryStringEEERT_v
RBX::BinaryString *__fastcall RBX::Reflection::Variant::genericConvert<RBX::BinaryString>(
        RBX::Reflection::Variant *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  RBX::Reflection::TType<RBX::BinaryString> *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  RBX::Reflection::TType<RBX::BinaryString> *type; // rbx
  RBX::Reflection::TType<std::string > *v8; // rbx
  RBX::Reflection::TType<std::string > *v9; // rbx
  const std::string *holder; // rdi
  char *data; // r14
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  const rbx::implementation::type_holder *v16; // rax
  const RBX::Name *tag; // rbx
  const char *v19; // rbx
  const char *v20; // rdx
  __int128 v21; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  type = (RBX::Reflection::TType<RBX::BinaryString> *)this->_type;
  if ( !(_BYTE)byte_2AAC518 && __cxa_guard_acquire(&byte_2AAC518) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC4E0,
      "BinaryString",
      RBX::Reflection::ReflectionType::ReflectionType_BinaryString,
      0,
      0,
      0);
    stru_2AAC4E0._vptr$Descriptor = (int (**)(void))&off_2998918;
    v3 = &stru_2AAC4E0;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC518);
  }
  if ( type == &stru_2AAC4E0 && this->value.holder )
    return (RBX::BinaryString *)this->value.data;
  v8 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    v3 = (RBX::Reflection::TType<RBX::BinaryString> *)&stru_2AAC020;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v8 != &stru_2AAC020 )
  {
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v19 = (const char *)*((_QWORD *)tag + 2);
    else
      v19 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC518 && __cxa_guard_acquire(&byte_2AAC518) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC4E0,
        "BinaryString",
        RBX::Reflection::ReflectionType::ReflectionType_BinaryString,
        0,
        0,
        0);
      stru_2AAC4E0._vptr$Descriptor = (int (**)(void))&off_2998918;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4E0, &dso_handle);
      __cxa_guard_release(&byte_2AAC518);
    }
    if ( (*(_BYTE *)stru_2AAC4E0.tag & 1) != 0 )
      v20 = (const char *)*((_QWORD *)stru_2AAC4E0.tag + 2);
    else
      v20 = (char *)stru_2AAC4E0.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v19, v20);
  }
  v21 = 0;
  ptr = 0;
  v9 = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
  {
    if ( v9 != &stru_2AAC020 )
      goto LABEL_30;
  }
  else
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    v3 = (RBX::Reflection::TType<RBX::BinaryString> *)&stru_2AAC020;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
    if ( v9 != &stru_2AAC020 )
LABEL_30:
      RBX::throw_runtime_error("Variant cast failed", v3, v1, v2, v4, v5, v21, ptr);
  }
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  RBX::StringConverter<RBX::BinaryString>::convertToValue(holder, (RBX::BinaryString *)&v21);
  if ( !(_BYTE)byte_29FBDD0 && __cxa_guard_acquire(&byte_29FBDD0) )
  {
    *(__m128i *)&xmmword_29FBDB8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BinaryString>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BinaryString>::moveConstruct_func);
    qword_29FBDC8 = (__int64)rbx::implementation::typed_holder<RBX::BinaryString>::destruct_func;
    __cxa_guard_release(&byte_29FBDD0);
  }
  v16 = this->value.holder;
  if ( v16 == (const rbx::implementation::type_holder *)&xmmword_29FBDB8 )
  {
    std::string::operator=((soap *)this->value.data, (int)&v21, v12, v13, v14, v15);
  }
  else
  {
    if ( v16 )
    {
      v16->destruct(this->value.data);
      this->value.holder = 0;
    }
    std::string::basic_string(this->value.data, &v21);
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FBDB8;
  }
  if ( !(_BYTE)byte_2AAC518 && __cxa_guard_acquire(&byte_2AAC518) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC4E0,
      "BinaryString",
      RBX::Reflection::ReflectionType::ReflectionType_BinaryString,
      0,
      0,
      0);
    stru_2AAC4E0._vptr$Descriptor = (int (**)(void))&off_2998918;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC518);
  }
  this->_type = &stru_2AAC4E0;
  if ( !(_BYTE)byte_2AAC518 && __cxa_guard_acquire(&byte_2AAC518) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC4E0,
      "BinaryString",
      RBX::Reflection::ReflectionType::ReflectionType_BinaryString,
      0,
      0,
      0);
    stru_2AAC4E0._vptr$Descriptor = (int (**)(void))&off_2998918;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC518);
  }
  if ( !this->value.holder )
    data = 0;
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  return (RBX::BinaryString *)data;
}


// Address: 0x1d38f90 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_12SharedStringEEERT_v
RBX::SharedString *__fastcall RBX::Reflection::Variant::genericConvert<RBX::SharedString>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::SharedString> *type; // r14
  RBX::Reflection::TType<std::string > *v3; // r15
  RBX::Reflection::TType<std::string > *v4; // r15
  const RBX::Name *tag; // rbx
  const char *v6; // rbx
  const char *v7; // rdx
  RBX::SharedString v8; // [rsp+8h] [rbp-20h] BYREF

  type = (RBX::Reflection::TType<RBX::SharedString> *)this->_type;
  if ( !(_BYTE)byte_2AAC558 && __cxa_guard_acquire(&byte_2AAC558) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC520,
      "SharedString",
      RBX::Reflection::ReflectionType::ReflectionType_SharedString,
      0,
      0,
      0);
    stru_2AAC520._vptr$Descriptor = (int (**)(void))&off_2998958;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC520, &dso_handle);
    __cxa_guard_release(&byte_2AAC558);
  }
  if ( type != &stru_2AAC520 || !this->value.holder )
  {
    v3 = (RBX::Reflection::TType<std::string > *)this->_type;
    if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC020,
        "string",
        RBX::Reflection::ReflectionType::ReflectionType_String,
        0,
        0,
        0);
      stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
      __cxa_guard_release(&byte_2AAC058);
    }
    if ( v3 == &stru_2AAC020 )
    {
      RBX::SharedString::SharedString(&v8);
      v4 = (RBX::Reflection::TType<std::string > *)this->_type;
      if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
      {
        RBX::Reflection::Type::Type(
          &stru_2AAC020,
          "string",
          RBX::Reflection::ReflectionType::ReflectionType_String,
          0,
          0,
          0);
        stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
        __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
        __cxa_guard_release(&byte_2AAC058);
      }
      if ( v4 != &stru_2AAC020 )
        RBX::throw_runtime_error("Variant cast failed");
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8.flyweight.h);
    }
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v6 = (const char *)*((_QWORD *)tag + 2);
    else
      v6 = (char *)tag + 1;
    if ( !(_BYTE)byte_2AAC558 && __cxa_guard_acquire(&byte_2AAC558) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC520,
        "SharedString",
        RBX::Reflection::ReflectionType::ReflectionType_SharedString,
        0,
        0,
        0);
      stru_2AAC520._vptr$Descriptor = (int (**)(void))&off_2998958;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC520, &dso_handle);
      __cxa_guard_release(&byte_2AAC558);
    }
    if ( (*(_BYTE *)stru_2AAC520.tag & 1) != 0 )
      v7 = (const char *)*((_QWORD *)stru_2AAC520.tag + 2);
    else
      v7 = (char *)stru_2AAC520.tag + 1;
    RBX::throw_runtime_error("Unable to cast %s to %s", v6, v7);
  }
  return (RBX::SharedString *)this->value.data;
}


// Address: 0x1d39250 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrINS0_13DescribedBaseEEEED0Ev
void __fastcall RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::DescribedBase>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::DescribedBase> > *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39270 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrINS_8InstanceEEEED0Ev
void __fastcall RBX::Reflection::TType<boost::shared_ptr<RBX::Instance>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39290 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrIKNSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEEED0Ev
void __fastcall RBX::Reflection::TType<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > > *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d392b0 | Name: _ZN3RBX10Reflection5TTypeIiED0Ev
void __fastcall RBX::Reflection::TType<int>::~TType(RBX::Reflection::TType<int> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d392d0 | Name: _ZN3RBX10Reflection5TTypeIlED0Ev
void __fastcall RBX::Reflection::TType<long>::~TType(RBX::Reflection::TType<long> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39320 | Name: _ZN3RBX10Reflection5TTypeIbED0Ev
void __fastcall RBX::Reflection::TType<bool>::~TType(RBX::Reflection::TType<bool> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39340 | Name: _ZN3RBX10Reflection5TTypeIfED0Ev
void __fastcall RBX::Reflection::TType<float>::~TType(RBX::Reflection::TType<float> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39360 | Name: _ZN3RBX10Reflection5TTypeIdED0Ev
void __fastcall RBX::Reflection::TType<double>::~TType(RBX::Reflection::TType<double> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39380 | Name: _ZN3RBX10Reflection5TTypeINS_9ContentIdEED0Ev
void __fastcall RBX::Reflection::TType<RBX::ContentId>::~TType(RBX::Reflection::TType<RBX::ContentId> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d393a0 | Name: _ZN3RBX10Reflection5TTypeINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEED0Ev
void __fastcall RBX::Reflection::TType<std::string>::~TType(RBX::Reflection::TType<std::string > *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d393c0 | Name: _ZN3RBX10Reflection5TTypeIN3G3D7Vector3EED0Ev
void __fastcall RBX::Reflection::TType<G3D::Vector3>::~TType(RBX::Reflection::TType<G3D::Vector3> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d393e0 | Name: _ZN3RBX10Reflection5TTypeIN3G3D7Vector2EED0Ev
void __fastcall RBX::Reflection::TType<G3D::Vector2>::~TType(RBX::Reflection::TType<G3D::Vector2> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39400 | Name: _ZN3RBX10Reflection5TTypeIN3rbx7signals10connectionEED0Ev
void __fastcall RBX::Reflection::TType<rbx::signals::connection>::~TType(
        RBX::Reflection::TType<rbx::signals::connection> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39420 | Name: _ZN3RBX10Reflection5TTypeIN5boost10shared_ptrIKNS0_5TupleEEEED0Ev
void __fastcall RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::Tuple const>>::~TType(
        RBX::Reflection::TType<boost::shared_ptr<const RBX::Reflection::Tuple> > *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39590 | Name: _ZN3RBX10Reflection5TTypeIN3G3D12Vector2int16EED0Ev
void __fastcall RBX::Reflection::TType<G3D::Vector2int16>::~TType(RBX::Reflection::TType<G3D::Vector2int16> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d395b0 | Name: _ZN3RBX10Reflection5TTypeIN3G3D12Vector3int16EED0Ev
void __fastcall RBX::Reflection::TType<G3D::Vector3int16>::~TType(RBX::Reflection::TType<G3D::Vector3int16> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d395d0 | Name: _ZN3RBX10Reflection5TTypeINS_3Lua13EventInstanceEED0Ev
void __fastcall RBX::Reflection::TType<RBX::Lua::EventInstance>::~TType(
        RBX::Reflection::TType<RBX::Lua::EventInstance> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d395f0 | Name: _ZN3RBX10Reflection5TTypeINS_18PhysicalPropertiesEED0Ev
void __fastcall RBX::Reflection::TType<RBX::PhysicalProperties>::~TType(
        RBX::Reflection::TType<RBX::PhysicalProperties> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39610 | Name: _ZN3RBX10Reflection5TTypeIN3G3D6Rect2DEED0Ev
void __fastcall RBX::Reflection::TType<G3D::Rect2D>::~TType(RBX::Reflection::TType<G3D::Rect2D> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39630 | Name: _ZN3RBX10Reflection5TTypeINS_4UDimEED0Ev
void __fastcall RBX::Reflection::TType<RBX::UDim>::~TType(RBX::Reflection::TType<RBX::UDim> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39650 | Name: _ZN3RBX10Reflection5TTypeINS_5UDim2EED0Ev
void __fastcall RBX::Reflection::TType<RBX::UDim2>::~TType(RBX::Reflection::TType<RBX::UDim2> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39670 | Name: _ZN3RBX10Reflection5TTypeINS_5FacesEED0Ev
void __fastcall RBX::Reflection::TType<RBX::Faces>::~TType(RBX::Reflection::TType<RBX::Faces> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39690 | Name: _ZN3RBX10Reflection5TTypeINS_4AxesEED0Ev
void __fastcall RBX::Reflection::TType<RBX::Axes>::~TType(RBX::Reflection::TType<RBX::Axes> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d396b0 | Name: _ZN3RBX10Reflection5TTypeIN3G3D6Color3EED0Ev
void __fastcall RBX::Reflection::TType<G3D::Color3>::~TType(RBX::Reflection::TType<G3D::Color3> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d396d0 | Name: _ZN3RBX10Reflection5TTypeIN3G3D11Color3uint8EED0Ev
void __fastcall RBX::Reflection::TType<G3D::Color3uint8>::~TType(RBX::Reflection::TType<G3D::Color3uint8> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d396f0 | Name: _ZN3RBX10Reflection5TTypeINS_6RbxRayEED0Ev
void __fastcall RBX::Reflection::TType<RBX::RbxRay>::~TType(RBX::Reflection::TType<RBX::RbxRay> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39710 | Name: _ZN3RBX10Reflection5TTypeINS_10BrickColorEED0Ev
void __fastcall RBX::Reflection::TType<RBX::BrickColor>::~TType(RBX::Reflection::TType<RBX::BrickColor> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39730 | Name: _ZN3RBX10Reflection5TTypeINS_13SystemAddressEED0Ev
void __fastcall RBX::Reflection::TType<RBX::SystemAddress>::~TType(RBX::Reflection::TType<RBX::SystemAddress> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39750 | Name: _ZN3RBX10Reflection5TTypeINS_12BinaryStringEED0Ev
void __fastcall RBX::Reflection::TType<RBX::BinaryString>::~TType(RBX::Reflection::TType<RBX::BinaryString> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d39770 | Name: _ZN3RBX10Reflection5TTypeINS_12SharedStringEED0Ev
void __fastcall RBX::Reflection::TType<RBX::SharedString>::~TType(RBX::Reflection::TType<RBX::SharedString> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1d46dc0 | Name: _ZN3RBX10Reflection7Variant17tryCastAndCompareINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEbRKS1_SB_
bool __fastcall RBX::Reflection::Variant::tryCastAndCompare<std::string>(
        const RBX::Reflection::Variant *left,
        const RBX::Reflection::Variant *right)
{
  const RBX::Reflection::Type *type; // rbx
  char *data; // r15
  const RBX::Reflection::Type *v4; // rbx
  bool result; // al
  char *v6; // r14
  size_t v7; // rdx
  unsigned __int64 v8; // rsi
  const void *v9; // r14
  __int64 v10; // rdx

  type = left->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    data = left->value.data;
    if ( !left->value.holder )
      data = 0;
  }
  else
  {
    data = 0;
  }
  v4 = right->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v4 )
    return 0;
  v6 = right->value.data;
  if ( !right->value.holder )
    v6 = 0;
  result = 0;
  if ( data && v6 )
  {
    v7 = (unsigned __int64)(unsigned __int8)*data >> 1;
    if ( (*data & 1) != 0 )
      v7 = *((_QWORD *)data + 1);
    v8 = (unsigned __int8)*v6;
    if ( (v8 & 1) != 0 )
    {
      if ( v7 == *((_QWORD *)v6 + 1) )
        goto LABEL_16;
    }
    else if ( v7 == v8 >> 1 )
    {
LABEL_16:
      if ( (v8 & 1) != 0 )
        v9 = (const void *)*((_QWORD *)v6 + 2);
      else
        v9 = v6 + 1;
      if ( (*data & 1) != 0 )
      {
        return !v7 || memcmp(*((const void **)data + 2), v9, v7) == 0;
      }
      else
      {
        result = 1;
        if ( v7 )
        {
          v10 = 0;
          while ( data[v10 + 1] == *((_BYTE *)v9 + v10) )
          {
            if ( (unsigned __int64)(unsigned __int8)*data >> 1 == ++v10 )
              return result;
          }
          return 0;
        }
      }
      return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1d46ec0 | Name: _ZN3RBX10Reflection7Variant17tryCastAndCompareINS_7Region3EEEbRKS1_S5_
bool __fastcall RBX::Reflection::Variant::tryCastAndCompare<RBX::Region3>(
        const RBX::Reflection::Variant *left,
        const RBX::Reflection::Variant *right)
{
  const RBX::Reflection::Type *type; // rbx
  const G3D::Matrix3 *data; // r15
  const RBX::Reflection::Type *v4; // rbx
  const G3D::Matrix3 *v6; // r14

  type = left->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Region3>() == type )
  {
    data = (const G3D::Matrix3 *)left->value.data;
    if ( !left->value.holder )
      data = 0;
  }
  else
  {
    data = 0;
  }
  v4 = right->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Region3>() != v4 )
    return 0;
  v6 = (const G3D::Matrix3 *)right->value.data;
  if ( !right->value.holder )
    v6 = 0;
  return data
      && v6
      && data[1].elt[1][0] == v6[1].elt[1][0]
      && data[1].elt[1][1] == v6[1].elt[1][1]
      && data[1].elt[1][2] == v6[1].elt[1][2]
      && data[1].elt[0][0] == v6[1].elt[0][0]
      && data[1].elt[0][1] == v6[1].elt[0][1]
      && data[1].elt[0][2] == v6[1].elt[0][2]
      && G3D::Matrix3::operator==(data, v6);
}


// Address: 0x1d4e4d0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_8Instance21SaveFilter_DEPRECATEDELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::Instance::SaveFilter_DEPRECATED &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::Instance::SaveFilter_DEPRECATED *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A2E730 && __cxa_guard_acquire(&byte_2A2E730) )
  {
    RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *)qword_2A2E678);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::~EnumDesc,
      qword_2A2E678,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E730);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A2E678;
  if ( !(_BYTE)byte_2A2E3D0 && __cxa_guard_acquire(&byte_2A2E3D0) )
  {
    xmmword_2A2E3B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::moveConstruct_func);
    qword_2A2E3C8 = (__int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::destruct_func;
    __cxa_guard_release(&byte_2A2E3D0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E3B8 )
  {
    *(RBX::Instance::SaveFilter_DEPRECATED *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::Instance::SaveFilter_DEPRECATED *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E3B8;
  }
  return this;
}


// Address: 0x1e098a0 | Name: _ZN3RBX10Reflection7VariantaSIRNS_16LegacyController9InputTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::LegacyController::InputType &,(void *)0>(
        RBX::Reflection::Variant *this,
        enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *rhs)
        SIN_INPUT = 0xD,} *rhs)
        } *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  this->_type = &stru_2A7FF78;
  if ( !(_BYTE)byte_2A7FEB0 && __cxa_guard_acquire(&byte_2A7FEB0) )
  {
    xmmword_2A7FE98 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func);
    qword_2A7FEA8 = (__int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func;
    __cxa_guard_release(&byte_2A7FEB0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE98 )
  {
    *(_DWORD *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(_DWORD *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE98;
  }
  return this;
}


// Address: 0x1e2e810 | Name: _ZN3RBX10Reflection7VariantaSIRNS_16NetworkOwnershipELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::NetworkOwnership &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::NetworkOwnership *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A5FA98 && __cxa_guard_acquire(&byte_2A5FA98) )
  {
    RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *)qword_2A5F9E0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::~EnumDesc,
      qword_2A5F9E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FA98);
  }
  this->_type = (const RBX::Reflection::Type *)qword_2A5F9E0;
  if ( !(_BYTE)byte_2A5F9C0 && __cxa_guard_acquire(&byte_2A5F9C0) )
  {
    xmmword_2A5F9A8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NetworkOwnership>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NetworkOwnership>::moveConstruct_func);
    qword_2A5F9B8 = (__int64)rbx::implementation::typed_holder<RBX::NetworkOwnership>::destruct_func;
    __cxa_guard_release(&byte_2A5F9C0);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5F9A8 )
  {
    *(RBX::NetworkOwnership *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::NetworkOwnership *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5F9A8;
  }
  return this;
}


// Address: 0x1e57350 | Name: _ZN3RBX10Reflection7VariantaSIRNS_13EThrottleTypeELPv0EEERS1_OT_
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::operator=<RBX::EThrottleType &,(void *)0>(
        RBX::Reflection::Variant *this,
        RBX::EThrottleType *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A62330 && __cxa_guard_acquire(&byte_2A62330) )
  {
    RBX::Reflection::EnumDesc<RBX::EThrottleType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::EThrottleType> *)&stru_2A62278);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::EThrottleType>::~EnumDesc, &stru_2A62278, &dso_handle);
    __cxa_guard_release(&byte_2A62330);
  }
  this->_type = &stru_2A62278;
  if ( !(_BYTE)byte_2A33AB8 && __cxa_guard_acquire(&byte_2A33AB8) )
  {
    xmmword_2A33AA0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::EThrottleType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::EThrottleType>::moveConstruct_func);
    qword_2A33AB0 = (__int64)rbx::implementation::typed_holder<RBX::EThrottleType>::destruct_func;
    __cxa_guard_release(&byte_2A33AB8);
  }
  holder = this->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A33AA0 )
  {
    *(RBX::EThrottleType *)this->value.data = *rhs;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::EThrottleType *)this->value.data = *rhs;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A33AA0;
  }
  return this;
}


// Address: 0x1eb5c10 | Name: _ZN3RBX10Reflection7Variant14genericConvertINS_12PathWaypointEEERT_v
RBX::PathWaypoint *__fastcall RBX::Reflection::Variant::genericConvert<RBX::PathWaypoint>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::PathWaypoint> *type; // r14
  const RBX::Reflection::Type *v3; // r14
  const RBX::Reflection::Type *v4; // r14
  const RBX::Name *tag; // rbx
  const char *v6; // rbx
  const char *v7; // rdx
  dtTilePolyRef v8; // [rsp+10h] [rbp-28h] BYREF

  type = (RBX::Reflection::TType<RBX::PathWaypoint> *)this->_type;
  if ( !(_BYTE)byte_2AB6C88 && __cxa_guard_acquire(&byte_2AB6C88) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AB6C50,
      "PathWaypoint",
      RBX::Reflection::ReflectionType::ReflectionType_PathWaypoint,
      0,
      0,
      0);
    stru_2AB6C50._vptr$Descriptor = (int (**)(void))&off_29A2CD8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AB6C50, &dso_handle);
    __cxa_guard_release(&byte_2AB6C88);
  }
  if ( type != &stru_2AB6C50 || !this->value.holder )
  {
    v3 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v3
      || (dtTilePolyRef::dtTilePolyRef(&v8), v4 = this->_type, RBX::Reflection::Type::getSingleton<std::string>() == v4) )
    {
      tag = this->_type->tag;
      if ( (*(_BYTE *)tag & 1) != 0 )
        v6 = (const char *)*((_QWORD *)tag + 2);
      else
        v6 = (char *)tag + 1;
      if ( !(_BYTE)byte_2AB6C88 && __cxa_guard_acquire(&byte_2AB6C88) )
      {
        RBX::Reflection::Type::Type(
          &stru_2AB6C50,
          "PathWaypoint",
          RBX::Reflection::ReflectionType::ReflectionType_PathWaypoint,
          0,
          0,
          0);
        stru_2AB6C50._vptr$Descriptor = (int (**)(void))&off_29A2CD8;
        __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AB6C50, &dso_handle);
        __cxa_guard_release(&byte_2AB6C88);
      }
      if ( (*(_BYTE *)stru_2AB6C50.tag & 1) != 0 )
        v7 = (const char *)*((_QWORD *)stru_2AB6C50.tag + 2);
      else
        v7 = (char *)stru_2AB6C50.tag + 1;
      RBX::throw_runtime_error("Unable to cast %s to %s", v6, v7);
    }
    RBX::throw_runtime_error("Variant cast failed");
  }
  return (RBX::PathWaypoint *)this->value.data;
}


// Address: 0x1eb5ec0 | Name: _ZN3RBX10Reflection7VariantC2IRKNS_12PathWaypointELPv0EEEOT_
void __fastcall RBX::Reflection::Variant::Variant<RBX::PathWaypoint const&,(void *)0>(
        RBX::Reflection::Variant *this,
        const RBX::PathWaypoint *value)
{
  __m128i v2; // xmm0

  if ( !(_BYTE)byte_2AB6C88 && __cxa_guard_acquire(&byte_2AB6C88) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AB6C50,
      "PathWaypoint",
      RBX::Reflection::ReflectionType::ReflectionType_PathWaypoint,
      0,
      0,
      0);
    stru_2AB6C50._vptr$Descriptor = (int (**)(void))&off_29A2CD8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AB6C50, &dso_handle);
    __cxa_guard_release(&byte_2AB6C88);
  }
  this->_type = &stru_2AB6C50;
  this->value.holder = 0;
  v2 = _mm_loadu_si128((const __m128i *)value);
  *(__m128i *)&this->value.data[16] = _mm_loadu_si128((const __m128i *)&value->polyRef);
  *(__m128i *)this->value.data = v2;
  if ( !(_BYTE)byte_29FE4A8 && __cxa_guard_acquire(&byte_29FE4A8) )
  {
    xmmword_29FE490 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::moveConstruct_func);
    qword_29FE4A0 = (__int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::destruct_func;
    __cxa_guard_release(&byte_29FE4A8);
  }
  this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE490;
}


// Address: 0x1eb71c0 | Name: _ZN3RBX10Reflection5TTypeINS_12PathWaypointEED0Ev
void __fastcall RBX::Reflection::TType<RBX::PathWaypoint>::~TType(RBX::Reflection::TType<RBX::PathWaypoint> *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


