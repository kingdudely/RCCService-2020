// Address: 0xeb6ad0 | Name: _ZN3RBX10Reflection8EnumDescI14PacketPriorityED2Ev
void __fastcall RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc(RBX::Reflection::EnumDesc<PacketPriority> *this)
{
  *(_QWORD *)this = &off_287F628;
  ++dword_29FA874;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb6af0 | Name: _ZN3RBX10Reflection8EnumDescI14PacketPriorityED0Ev
void __fastcall RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc(RBX::Reflection::EnumDesc<PacketPriority> *this)
{
  *(_QWORD *)this = &off_287F628;
  ++dword_29FA874;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb6b20 | Name: _ZNK3RBX10Reflection8EnumDescI14PacketPriorityE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<PacketPriority>::lookup(
        const RBX::Reflection::EnumDesc<PacketPriority> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb6b30 | Name: _ZNK3RBX10Reflection8EnumDescI14PacketPriorityE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<PacketPriority>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<PacketPriority> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FAA18 && __cxa_guard_acquire(&byte_29FAA18) )
  {
    RBX::Reflection::EnumDesc<PacketPriority>::EnumDesc((RBX::Reflection::EnumDesc<PacketPriority> *)qword_29FA960);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc, qword_29FA960, &dso_handle);
    __cxa_guard_release(&byte_29FAA18);
  }
  if ( type != qword_29FA960 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb6bd0 | Name: _ZNK3RBX10Reflection8EnumDescI14PacketPriorityE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<PacketPriority>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<PacketPriority> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FAA18 && __cxa_guard_acquire(&byte_29FAA18) )
  {
    RBX::Reflection::EnumDesc<PacketPriority>::EnumDesc((RBX::Reflection::EnumDesc<PacketPriority> *)qword_29FA960);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc, qword_29FA960, &dso_handle);
    __cxa_guard_release(&byte_29FAA18);
  }
  if ( type != qword_29FA960 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb6c70 | Name: _ZNK3RBX10Reflection8EnumDescI14PacketPriorityE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<PacketPriority>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<PacketPriority> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<PacketPriority &,(void *)0>(variant, (PacketPriority *)value);
}


// Address: 0xeb6e00 | Name: _ZN3RBX10Reflection8EnumDescINS_7Network12FilterResultEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *this)
{
  *(_QWORD *)this = &off_287F688;
  ++dword_29FA87C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb6e20 | Name: _ZN3RBX10Reflection8EnumDescINS_7Network12FilterResultEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *this)
{
  *(_QWORD *)this = &off_287F688;
  ++dword_29FA87C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb6e50 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Network12FilterResultEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb6e60 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Network12FilterResultEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FAAF8 && __cxa_guard_acquire(&byte_29FAAF8) )
  {
    RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *)qword_29FAA40);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc,
      qword_29FAA40,
      &dso_handle);
    __cxa_guard_release(&byte_29FAAF8);
  }
  if ( type != qword_29FAA40 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb6f00 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Network12FilterResultEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FAAF8 && __cxa_guard_acquire(&byte_29FAAF8) )
  {
    RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *)qword_29FAA40);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc,
      qword_29FAA40,
      &dso_handle);
    __cxa_guard_release(&byte_29FAAF8);
  }
  if ( type != qword_29FAA40 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb6fa0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Network12FilterResultEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Network::FilterResult &,(void *)0>(
      variant,
      (enum : __int32 {Accept = 0x0,Reject = 0x1,} *)value);
}


// Address: 0xeb7130 | Name: _ZN3RBX10Reflection8EnumDescINS_14MembershipTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MembershipType> *this)
{
  *(_QWORD *)this = &off_287F6E8;
  ++dword_29FA884;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb7150 | Name: _ZN3RBX10Reflection8EnumDescINS_14MembershipTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MembershipType> *this)
{
  *(_QWORD *)this = &off_287F6E8;
  ++dword_29FA884;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb7180 | Name: _ZNK3RBX10Reflection8EnumDescINS_14MembershipTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MembershipType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::MembershipType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb7190 | Name: _ZNK3RBX10Reflection8EnumDescINS_14MembershipTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MembershipType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::MembershipType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_29FABD8 && __cxa_guard_acquire(&byte_29FABD8) )
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_29FAB20 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb7230 | Name: _ZNK3RBX10Reflection8EnumDescINS_14MembershipTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::MembershipType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::MembershipType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_29FABD8 && __cxa_guard_acquire(&byte_29FABD8) )
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_29FAB20 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb72d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14MembershipTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::MembershipType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::MembershipType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::MembershipType &,(void *)0>(variant, (RBX::MembershipType *)value);
}


// Address: 0xeb7460 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player8ChatModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *this)
{
  *(_QWORD *)this = &off_287F748;
  ++dword_29FA88C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb7480 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player8ChatModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *this)
{
  *(_QWORD *)this = &off_287F748;
  ++dword_29FA88C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb74b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player8ChatModeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb74c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player8ChatModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FACB8 && __cxa_guard_acquire(&byte_29FACB8) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *)qword_29FAC00);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc,
      qword_29FAC00,
      &dso_handle);
    __cxa_guard_release(&byte_29FACB8);
  }
  if ( type != qword_29FAC00 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb7560 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player8ChatModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FACB8 && __cxa_guard_acquire(&byte_29FACB8) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *)qword_29FAC00);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc,
      qword_29FAC00,
      &dso_handle);
    __cxa_guard_release(&byte_29FACB8);
  }
  if ( type != qword_29FAC00 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb7600 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player8ChatModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Player::ChatMode &,(void *)0>(variant, (RBX::Player::ChatMode *)value);
}


// Address: 0xeb7790 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player15ChatPrivacyModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *this)
{
  *(_QWORD *)this = &off_287F7A8;
  ++dword_29FA894;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb77b0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player15ChatPrivacyModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *this)
{
  *(_QWORD *)this = &off_287F7A8;
  ++dword_29FA894;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb77e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player15ChatPrivacyModeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb77f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player15ChatPrivacyModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
  }
  if ( type != qword_29FACE0 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb7890 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player15ChatPrivacyModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
  }
  if ( type != qword_29FACE0 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb7930 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player15ChatPrivacyModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Player::ChatPrivacyMode &,(void *)0>(
      variant,
      (RBX::Player::ChatPrivacyMode *)value);
}


// Address: 0xeb7ac0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players14PlayerChatTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *this)
{
  *(_QWORD *)this = &off_287F808;
  ++dword_29FA89C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb7ae0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players14PlayerChatTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *this)
{
  *(_QWORD *)this = &off_287F808;
  ++dword_29FA89C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb7b10 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players14PlayerChatTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb7b20 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players14PlayerChatTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FAE78 && __cxa_guard_acquire(&byte_29FAE78) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *)qword_29FADC0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc,
      qword_29FADC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAE78);
  }
  if ( type != qword_29FADC0 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb7bc0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players14PlayerChatTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FAE78 && __cxa_guard_acquire(&byte_29FAE78) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *)qword_29FADC0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc,
      qword_29FADC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAE78);
  }
  if ( type != qword_29FADC0 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb7c60 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players14PlayerChatTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Players::PlayerChatType &,(void *)0>(
      variant,
      (RBX::Players::PlayerChatType *)value);
}


// Address: 0xeb7df0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players10ChatOptionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *this)
{
  *(_QWORD *)this = &off_287F868;
  ++dword_29FA8A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb7e10 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players10ChatOptionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *this)
{
  *(_QWORD *)this = &off_287F868;
  ++dword_29FA8A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb7e40 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players10ChatOptionEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb7e50 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players10ChatOptionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FAF58 && __cxa_guard_acquire(&byte_29FAF58) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *)qword_29FAEA0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc,
      qword_29FAEA0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAF58);
  }
  if ( type != qword_29FAEA0 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb7ef0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players10ChatOptionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FAF58 && __cxa_guard_acquire(&byte_29FAF58) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *)qword_29FAEA0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc,
      qword_29FAEA0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAF58);
  }
  if ( type != qword_29FAEA0 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb7f90 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players10ChatOptionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Players::ChatOption &,(void *)0>(
      variant,
      (RBX::Players::ChatOption *)value);
}


// Address: 0xeb8120 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players13ThumbnailTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *this)
{
  *(_QWORD *)this = &off_287F8C8;
  ++dword_29FA8AC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb8140 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players13ThumbnailTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *this)
{
  *(_QWORD *)this = &off_287F8C8;
  ++dword_29FA8AC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb8170 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players13ThumbnailTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb8180 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players13ThumbnailTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FB038 && __cxa_guard_acquire(&byte_29FB038) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *)qword_29FAF80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc,
      qword_29FAF80,
      &dso_handle);
    __cxa_guard_release(&byte_29FB038);
  }
  if ( type != qword_29FAF80 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb8220 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players13ThumbnailTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FB038 && __cxa_guard_acquire(&byte_29FB038) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *)qword_29FAF80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc,
      qword_29FAF80,
      &dso_handle);
    __cxa_guard_release(&byte_29FB038);
  }
  if ( type != qword_29FAF80 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb82c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players13ThumbnailTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Players::ThumbnailType &,(void *)0>(
      variant,
      (RBX::Players::ThumbnailType *)value);
}


// Address: 0xeb8450 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players13ThumbnailSizeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *this)
{
  *(_QWORD *)this = &off_287F928;
  ++dword_29FA8B4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb8470 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players13ThumbnailSizeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *this)
{
  *(_QWORD *)this = &off_287F928;
  ++dword_29FA8B4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb84a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players13ThumbnailSizeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb84b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players13ThumbnailSizeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FB118 && __cxa_guard_acquire(&byte_29FB118) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *)qword_29FB060);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc,
      qword_29FB060,
      &dso_handle);
    __cxa_guard_release(&byte_29FB118);
  }
  if ( type != qword_29FB060 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb8550 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players13ThumbnailSizeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FB118 && __cxa_guard_acquire(&byte_29FB118) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *)qword_29FB060);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc,
      qword_29FB060,
      &dso_handle);
    __cxa_guard_release(&byte_29FB118);
  }
  if ( type != qword_29FB060 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb85f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Players13ThumbnailSizeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Players::ThumbnailSize &,(void *)0>(
      variant,
      (RBX::Players::ThumbnailSize *)value);
}


// Address: 0xeb8780 | Name: _ZN3RBX10Reflection8EnumDescINS_6Memory12DeveloperTagEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *this)
{
  *(_QWORD *)this = &off_287F988;
  ++dword_29FA8BC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xeb87a0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Memory12DeveloperTagEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *this)
{
  *(_QWORD *)this = &off_287F988;
  ++dword_29FA8BC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xeb87d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Memory12DeveloperTagEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xeb87e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Memory12DeveloperTagEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_29FB1F8 && __cxa_guard_acquire(&byte_29FB1F8) )
  {
    RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *)qword_29FB140);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc,
      qword_29FB140,
      &dso_handle);
    __cxa_guard_release(&byte_29FB1F8);
  }
  if ( type != qword_29FB140 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xeb8880 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Memory12DeveloperTagEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_29FB1F8 && __cxa_guard_acquire(&byte_29FB1F8) )
  {
    RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *)qword_29FB140);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc,
      qword_29FB140,
      &dso_handle);
    __cxa_guard_release(&byte_29FB1F8);
  }
  if ( type != qword_29FB140 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xeb8920 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Memory12DeveloperTagEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Memory::DeveloperTag &,(void *)0>(
      variant,
      (RBX::Memory::DeveloperTag *)value);
}


// Address: 0xf03280 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *this)
{
  *(_QWORD *)this = &off_2881FC8;
  ++dword_2A2E14C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xf032a0 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *this)
{
  *(_QWORD *)this = &off_2881FC8;
  ++dword_2A2E14C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xf032d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xf032e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DataModel::CreatorType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xf03320 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DataModel::CreatorType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xf03360 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::DataModel::CreatorType>();
    if ( !(_BYTE)byte_29FBD98 && __cxa_guard_acquire(&byte_29FBD98) )
    {
      xmmword_29FBD80 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::moveConstruct_func);
      qword_29FBD90 = (__int64)rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::destruct_func;
      __cxa_guard_release(&byte_29FBD98);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FBD80 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FBD80;
    }
  }
}


// Address: 0xf11aa0 | Name: _ZN3RBX10Reflection8EnumDescINS_18LightingTechnologyEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LightingTechnology>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LightingTechnology> *this)
{
  *(_QWORD *)this = &off_28822E8;
  ++dword_2A568F4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0xf11ac0 | Name: _ZN3RBX10Reflection8EnumDescINS_18LightingTechnologyEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LightingTechnology>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LightingTechnology> *this)
{
  *(_QWORD *)this = &off_28822E8;
  ++dword_2A568F4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0xf11af0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18LightingTechnologyEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::LightingTechnology>::lookup(
        const RBX::Reflection::EnumDesc<RBX::LightingTechnology> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0xf11b00 | Name: _ZNK3RBX10Reflection8EnumDescINS_18LightingTechnologyEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::LightingTechnology>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::LightingTechnology> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::LightingTechnology>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0xf11b40 | Name: _ZNK3RBX10Reflection8EnumDescINS_18LightingTechnologyEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::LightingTechnology>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::LightingTechnology> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::LightingTechnology>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0xf11b80 | Name: _ZNK3RBX10Reflection8EnumDescINS_18LightingTechnologyEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::LightingTechnology>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::LightingTechnology> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::LightingTechnology>();
    if ( !(_BYTE)byte_29FC160 && __cxa_guard_acquire(&byte_29FC160) )
    {
      xmmword_29FC148 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LightingTechnology>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LightingTechnology>::moveConstruct_func);
      qword_29FC158 = (__int64)rbx::implementation::typed_holder<RBX::LightingTechnology>::destruct_func;
      __cxa_guard_release(&byte_29FC160);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FC148 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FC148;
    }
  }
}


// Address: 0xf281f0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Network12FilterResultEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *__cdecl RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::singleton()
{
  if ( !(_BYTE)byte_29FAAF8 && __cxa_guard_acquire(&byte_29FAAF8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FAA40, "FilterResult");
    qword_29FAA40[0] = (__int64)&off_287F688;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FAA40, &ep, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc,
      qword_29FAA40,
      &dso_handle);
    __cxa_guard_release(&byte_29FAAF8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *)qword_29FAA40;
}


// Address: 0xf326d0 | Name: _ZN3RBX10Reflection8EnumDescI14PacketPriorityE9singletonEv
const RBX::Reflection::EnumDesc<PacketPriority> *__cdecl RBX::Reflection::EnumDesc<PacketPriority>::singleton()
{
  if ( !(_BYTE)byte_29FAA18 && __cxa_guard_acquire(&byte_29FAA18) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FA960, "PacketPriority");
    qword_29FA960[0] = (__int64)&off_287F628;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FA960, &stru_2882920, 4);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc, qword_29FA960, &dso_handle);
    __cxa_guard_release(&byte_29FAA18);
  }
  return (const RBX::Reflection::EnumDesc<PacketPriority> *)qword_29FA960;
}


// Address: 0x1041b40 | Name: _ZN3RBX10Reflection8EnumDescINS_16KeyframeSequence8PriorityEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority> *this)
{
  *(_QWORD *)this = &off_288D938;
  ++dword_2A03C34;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1041b60 | Name: _ZN3RBX10Reflection8EnumDescINS_16KeyframeSequence8PriorityEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority> *this)
{
  *(_QWORD *)this = &off_288D938;
  ++dword_2A03C34;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1041b90 | Name: _ZNK3RBX10Reflection8EnumDescINS_16KeyframeSequence8PriorityEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::lookup(
        const RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1041ba0 | Name: _ZNK3RBX10Reflection8EnumDescINS_16KeyframeSequence8PriorityEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::KeyframeSequence::Priority>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1041be0 | Name: _ZNK3RBX10Reflection8EnumDescINS_16KeyframeSequence8PriorityEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::KeyframeSequence::Priority>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1041c20 | Name: _ZNK3RBX10Reflection8EnumDescINS_16KeyframeSequence8PriorityEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::KeyframeSequence::Priority>();
    if ( !(_BYTE)byte_2A01C00 && __cxa_guard_acquire(&byte_2A01C00) )
    {
      xmmword_2A01BE8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyframeSequence::Priority>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyframeSequence::Priority>::moveConstruct_func);
      qword_2A01BF8 = (__int64)rbx::implementation::typed_holder<RBX::KeyframeSequence::Priority>::destruct_func;
      __cxa_guard_release(&byte_2A01C00);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A01BE8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A01BE8;
    }
  }
}


// Address: 0x1051290 | Name: _ZN3RBX10Reflection8EnumDescINS_16KeyframeSequence8PriorityEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority> *__cdecl RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::singleton()
{
  if ( !(_BYTE)byte_2A01BE0 && __cxa_guard_acquire(&byte_2A01BE0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A01B28,
      "AnimationPriority");
    qword_2A01B28[0] = (__int64)&off_288D938;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A01B28, &stru_288F5E0, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority>::~EnumDesc,
      qword_2A01B28,
      &dso_handle);
    __cxa_guard_release(&byte_2A01BE0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::KeyframeSequence::Priority> *)qword_2A01B28;
}


// Address: 0x106af40 | Name: _ZN3RBX10Reflection8EnumDescINS_4Pose15PoseEasingStyleEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle> *__cdecl RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::singleton()
{
  if ( !(_BYTE)byte_2A04B10 && __cxa_guard_acquire(&byte_2A04B10) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A04A58, "PoseEasingStyle");
    qword_2A04A58[0] = &off_28907A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A04A58, &stru_28907E0, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::~EnumDesc,
      qword_2A04A58,
      &dso_handle);
    __cxa_guard_release(&byte_2A04B10);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle> *)qword_2A04A58;
}


// Address: 0x106aff0 | Name: _ZN3RBX10Reflection8EnumDescINS_4Pose19PoseEasingDirectionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection> *__cdecl RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::singleton()
{
  if ( !(_BYTE)byte_2A04BD0 && __cxa_guard_acquire(&byte_2A04BD0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A04B18,
      "PoseEasingDirection");
    qword_2A04B18[0] = &off_2890870;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A04B18, &stru_2890830, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::~EnumDesc,
      qword_2A04B18,
      &dso_handle);
    __cxa_guard_release(&byte_2A04BD0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection> *)qword_2A04B18;
}


// Address: 0x106b0a0 | Name: _ZN3RBX10Reflection8EnumDescINS_4Pose15PoseEasingStyleEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle> *this)
{
  *(_QWORD *)this = &off_28907A8;
  ++dword_2A04A04;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x106b0c0 | Name: _ZN3RBX10Reflection8EnumDescINS_4Pose15PoseEasingStyleEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle> *this)
{
  *(_QWORD *)this = &off_28907A8;
  ++dword_2A04A04;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x106b0f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Pose15PoseEasingStyleEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x106b100 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Pose15PoseEasingStyleEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x106b140 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Pose15PoseEasingStyleEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x106b180 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Pose15PoseEasingStyleEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingStyle>::singleton();
    if ( !(_BYTE)byte_2A04A30 && __cxa_guard_acquire(&byte_2A04A30) )
    {
      xmmword_2A04A18 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Pose::PoseEasingStyle>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Pose::PoseEasingStyle>::moveConstruct_func);
      qword_2A04A28 = (__int64)rbx::implementation::typed_holder<RBX::Pose::PoseEasingStyle>::destruct_func;
      __cxa_guard_release(&byte_2A04A30);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A04A18 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A04A18;
    }
  }
}


// Address: 0x106b250 | Name: _ZN3RBX10Reflection8EnumDescINS_4Pose19PoseEasingDirectionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection> *this)
{
  *(_QWORD *)this = &off_2890870;
  ++dword_2A04A0C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x106b270 | Name: _ZN3RBX10Reflection8EnumDescINS_4Pose19PoseEasingDirectionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection> *this)
{
  *(_QWORD *)this = &off_2890870;
  ++dword_2A04A0C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x106b2a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Pose19PoseEasingDirectionEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x106b2b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Pose19PoseEasingDirectionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x106b2f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Pose19PoseEasingDirectionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x106b330 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Pose19PoseEasingDirectionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Pose::PoseEasingDirection>::singleton();
    if ( !(_BYTE)byte_2A04A50 && __cxa_guard_acquire(&byte_2A04A50) )
    {
      xmmword_2A04A38 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Pose::PoseEasingDirection>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Pose::PoseEasingDirection>::moveConstruct_func);
      qword_2A04A48 = (__int64)rbx::implementation::typed_holder<RBX::Pose::PoseEasingDirection>::destruct_func;
      __cxa_guard_release(&byte_2A04A50);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A04A38 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A04A38;
    }
  }
}


// Address: 0x10ad0e0 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid6StatusEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Humanoid::Status> *__cdecl RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton()
{
  if ( !(_BYTE)byte_2A082C8 && __cxa_guard_acquire(&byte_2A082C8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A08210, "Status");
    qword_2A08210[0] = &off_2892228;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A08210, &stru_2891E40, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::~EnumDesc,
      qword_2A08210,
      &dso_handle);
    __cxa_guard_release(&byte_2A082C8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Humanoid::Status> *)qword_2A08210;
}


// Address: 0x10aef30 | Name: _ZN3RBX10Reflection8EnumDescINS_15HumanoidRigTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::HumanoidRigType> *__cdecl RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton()
{
  if ( !(_BYTE)byte_2A083C8 && __cxa_guard_acquire(&byte_2A083C8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A08310, "HumanoidRigType");
    qword_2A08310[0] = &off_2892128;
    if ( !(_BYTE)byte_2A07880 && __cxa_guard_acquire(&byte_2A07880) )
    {
      stru_2A07860.value = 0;
      stru_2A07860.name = "R6";
      dword_2A07870 = 1;
      qword_2A07878 = (__int64)"R15";
      __cxa_guard_release(&byte_2A07880);
    }
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A08310, &stru_2A07860, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::~EnumDesc,
      qword_2A08310,
      &dso_handle);
    __cxa_guard_release(&byte_2A083C8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::HumanoidRigType> *)qword_2A08310;
}


// Address: 0x10af040 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid4LimbEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Humanoid::Limb> *__cdecl RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton()
{
  if ( !(_BYTE)byte_2A08488 && __cxa_guard_acquire(&byte_2A08488) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A083D0, "Limb");
    qword_2A083D0[0] = &off_28921A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A083D0, &stru_2891CC0, 7);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::~EnumDesc,
      qword_2A083D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A08488);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Humanoid::Limb> *)qword_2A083D0;
}


// Address: 0x10af0f0 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid11R15PartTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType> *__cdecl RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton()
{
  if ( !(_BYTE)byte_2A08548 && __cxa_guard_acquire(&byte_2A08548) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A08490, "BodyPartR15");
    qword_2A08490[0] = &off_28921E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A08490, &stru_2891D30, 17);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::~EnumDesc,
      qword_2A08490,
      &dso_handle);
    __cxa_guard_release(&byte_2A08548);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType> *)qword_2A08490;
}


// Address: 0x10b0570 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid13CollisionTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType> *__cdecl RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::singleton()
{
  if ( !(_BYTE)byte_2A08608 && __cxa_guard_acquire(&byte_2A08608) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A08550,
      "HumanoidCollisionType");
    qword_2A08550[0] = &off_2892168;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A08550, &stru_2891CA0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::~EnumDesc,
      qword_2A08550,
      &dso_handle);
    __cxa_guard_release(&byte_2A08608);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType> *)qword_2A08550;
}


// Address: 0x10b0620 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid13NameOcclusionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion> *__cdecl RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton()
{
  if ( !(_BYTE)byte_2A086C8 && __cxa_guard_acquire(&byte_2A086C8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A08610, "NameOcclusion");
    qword_2A08610[0] = &off_2892068;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A08610, &stru_2891C10, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::~EnumDesc,
      qword_2A08610,
      &dso_handle);
    __cxa_guard_release(&byte_2A086C8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion> *)qword_2A08610;
}


// Address: 0x10b06d0 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid27HumanoidDisplayDistanceTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType> *__cdecl RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::singleton()
{
  if ( !(_BYTE)byte_2A08788 && __cxa_guard_acquire(&byte_2A08788) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A086D0,
      "HumanoidDisplayDistanceType");
    qword_2A086D0[0] = &off_28920A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A086D0, &stru_2891C40, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::~EnumDesc,
      qword_2A086D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A08788);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType> *)qword_2A086D0;
}


// Address: 0x10b0780 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid25HumanoidHealthDisplayTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType> *__cdecl RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::singleton()
{
  if ( !(_BYTE)byte_2A08848 && __cxa_guard_acquire(&byte_2A08848) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A08790,
      (const char *)&stru_3FD3B6.ancestryChangedSignal);
    qword_2A08790[0] = &off_28920E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A08790, &stru_2891C70, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::~EnumDesc,
      qword_2A08790,
      &dso_handle);
    __cxa_guard_release(&byte_2A08848);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType> *)qword_2A08790;
}


// Address: 0x10b0be0 | Name: _ZN3RBX10Reflection8EnumDescINS_5HUMAN9StateTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HUMAN::StateType> *this)
{
  *(_QWORD *)this = &off_2891718;
  ++dword_2A08DA8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b0c00 | Name: _ZN3RBX10Reflection8EnumDescINS_5HUMAN9StateTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HUMAN::StateType> *this)
{
  *(_QWORD *)this = &off_2891718;
  ++dword_2A08DA8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b0c30 | Name: _ZNK3RBX10Reflection8EnumDescINS_5HUMAN9StateTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::HUMAN::StateType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b0c40 | Name: _ZNK3RBX10Reflection8EnumDescINS_5HUMAN9StateTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::HUMAN::StateType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::HUMAN::StateType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b0c80 | Name: _ZNK3RBX10Reflection8EnumDescINS_5HUMAN9StateTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::HUMAN::StateType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::HUMAN::StateType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b0cc0 | Name: _ZNK3RBX10Reflection8EnumDescINS_5HUMAN9StateTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::HUMAN::StateType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::HUMAN::StateType>();
    if ( !(_BYTE)byte_2A081C8 && __cxa_guard_acquire(&byte_2A081C8) )
    {
      xmmword_2A081B0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::moveConstruct_func);
      qword_2A081C0 = (__int64)rbx::implementation::typed_holder<RBX::HUMAN::StateType>::destruct_func;
      __cxa_guard_release(&byte_2A081C8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A081B0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A081B0;
    }
  }
}


// Address: 0x10b0d90 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid13NameOcclusionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion> *this)
{
  *(_QWORD *)this = &off_2892068;
  ++dword_2A07C14;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b0db0 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid13NameOcclusionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion> *this)
{
  *(_QWORD *)this = &off_2892068;
  ++dword_2A07C14;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b0de0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid13NameOcclusionEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b0df0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid13NameOcclusionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b0e30 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid13NameOcclusionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b0e70 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid13NameOcclusionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::NameOcclusion>::singleton();
    if ( !(_BYTE)byte_2A07D90 && __cxa_guard_acquire(&byte_2A07D90) )
    {
      xmmword_2A07D78 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::moveConstruct_func);
      qword_2A07D88 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::destruct_func;
      __cxa_guard_release(&byte_2A07D90);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07D78 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07D78;
    }
  }
}


// Address: 0x10b0f40 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid27HumanoidDisplayDistanceTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType> *this)
{
  *(_QWORD *)this = &off_28920A8;
  ++dword_2A07C1C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b0f60 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid27HumanoidDisplayDistanceTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType> *this)
{
  *(_QWORD *)this = &off_28920A8;
  ++dword_2A07C1C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b0f90 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid27HumanoidDisplayDistanceTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b0fa0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid27HumanoidDisplayDistanceTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b0fe0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid27HumanoidDisplayDistanceTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b1020 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid27HumanoidDisplayDistanceTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidDisplayDistanceType>::singleton();
    if ( !(_BYTE)byte_2A07DB0 && __cxa_guard_acquire(&byte_2A07DB0) )
    {
      xmmword_2A07D98 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::HumanoidDisplayDistanceType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::HumanoidDisplayDistanceType>::moveConstruct_func);
      qword_2A07DA8 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::HumanoidDisplayDistanceType>::destruct_func;
      __cxa_guard_release(&byte_2A07DB0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07D98 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07D98;
    }
  }
}


// Address: 0x10b10f0 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid25HumanoidHealthDisplayTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType> *this)
{
  *(_QWORD *)this = &off_28920E8;
  ++dword_2A07C24;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b1110 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid25HumanoidHealthDisplayTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType> *this)
{
  *(_QWORD *)this = &off_28920E8;
  ++dword_2A07C24;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b1140 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid25HumanoidHealthDisplayTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b1150 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid25HumanoidHealthDisplayTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b1190 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid25HumanoidHealthDisplayTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b11d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid25HumanoidHealthDisplayTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::HumanoidHealthDisplayType>::singleton();
    if ( !(_BYTE)byte_2A07DD0 && __cxa_guard_acquire(&byte_2A07DD0) )
    {
      xmmword_2A07DB8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::HumanoidHealthDisplayType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::HumanoidHealthDisplayType>::moveConstruct_func);
      qword_2A07DC8 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::HumanoidHealthDisplayType>::destruct_func;
      __cxa_guard_release(&byte_2A07DD0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07DB8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07DB8;
    }
  }
}


// Address: 0x10b12a0 | Name: _ZN3RBX10Reflection8EnumDescINS_15HumanoidRigTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HumanoidRigType> *this)
{
  *(_QWORD *)this = &off_2892128;
  ++dword_2A07C04;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b12c0 | Name: _ZN3RBX10Reflection8EnumDescINS_15HumanoidRigTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HumanoidRigType> *this)
{
  *(_QWORD *)this = &off_2892128;
  ++dword_2A07C04;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b12f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HumanoidRigTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::HumanoidRigType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b1300 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HumanoidRigTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::HumanoidRigType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b1340 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HumanoidRigTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::HumanoidRigType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b1380 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HumanoidRigTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::HumanoidRigType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HumanoidRigType>::singleton();
    if ( !(_BYTE)byte_2A07C70 && __cxa_guard_acquire(&byte_2A07C70) )
    {
      xmmword_2A07C58 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HumanoidRigType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HumanoidRigType>::moveConstruct_func);
      qword_2A07C68 = (__int64)rbx::implementation::typed_holder<RBX::HumanoidRigType>::destruct_func;
      __cxa_guard_release(&byte_2A07C70);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07C58 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07C58;
    }
  }
}


// Address: 0x10b1450 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid13CollisionTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType> *this)
{
  *(_QWORD *)this = &off_2892168;
  ++dword_2A07C0C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b1470 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid13CollisionTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType> *this)
{
  *(_QWORD *)this = &off_2892168;
  ++dword_2A07C0C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b14a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid13CollisionTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b14b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid13CollisionTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b14f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid13CollisionTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b1530 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid13CollisionTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::CollisionType>::singleton();
    if ( !(_BYTE)byte_2A07CB0 && __cxa_guard_acquire(&byte_2A07CB0) )
    {
      xmmword_2A07C98 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::CollisionType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::CollisionType>::moveConstruct_func);
      qword_2A07CA8 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::CollisionType>::destruct_func;
      __cxa_guard_release(&byte_2A07CB0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07C98 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07C98;
    }
  }
}


// Address: 0x10b1600 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid4LimbEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::Limb> *this)
{
  *(_QWORD *)this = &off_28921A8;
  ++dword_2A07BF4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b1620 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid4LimbEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::Limb> *this)
{
  *(_QWORD *)this = &off_28921A8;
  ++dword_2A07BF4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b1650 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid4LimbEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::Limb> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b1660 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid4LimbEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::Limb> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b16a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid4LimbEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::Limb> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b16e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid4LimbEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::Limb> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Limb>::singleton();
    if ( !(_BYTE)byte_2A08308 && __cxa_guard_acquire(&byte_2A08308) )
    {
      xmmword_2A082F0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::Limb>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::Limb>::moveConstruct_func);
      qword_2A08300 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::Limb>::destruct_func;
      __cxa_guard_release(&byte_2A08308);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A082F0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A082F0;
    }
  }
}


// Address: 0x10b17b0 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid11R15PartTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType> *this)
{
  *(_QWORD *)this = &off_28921E8;
  ++dword_2A07BFC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b17d0 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid11R15PartTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType> *this)
{
  *(_QWORD *)this = &off_28921E8;
  ++dword_2A07BFC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b1800 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid11R15PartTypeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b1810 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid11R15PartTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b1850 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid11R15PartTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b1890 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid11R15PartTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::R15PartType>::singleton();
    if ( !(_BYTE)byte_2A08208 && __cxa_guard_acquire(&byte_2A08208) )
    {
      xmmword_2A081F0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::moveConstruct_func);
      qword_2A08200 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::destruct_func;
      __cxa_guard_release(&byte_2A08208);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A081F0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A081F0;
    }
  }
}


// Address: 0x10b1960 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid6StatusEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::Status> *this)
{
  *(_QWORD *)this = &off_2892228;
  ++dword_2A07BEC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10b1980 | Name: _ZN3RBX10Reflection8EnumDescINS_8Humanoid6StatusEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Humanoid::Status> *this)
{
  *(_QWORD *)this = &off_2892228;
  ++dword_2A07BEC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10b19b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid6StatusEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::Status> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10b19c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid6StatusEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::Status> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10b1a00 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid6StatusEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::Status> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10b1a40 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Humanoid6StatusEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Humanoid::Status> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Humanoid::Status>::singleton();
    if ( !(_BYTE)byte_2A081E8 && __cxa_guard_acquire(&byte_2A081E8) )
    {
      xmmword_2A081D0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::Status>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Humanoid::Status>::moveConstruct_func);
      qword_2A081E0 = (__int64)rbx::implementation::typed_holder<RBX::Humanoid::Status>::destruct_func;
      __cxa_guard_release(&byte_2A081E8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A081D0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A081D0;
    }
  }
}


// Address: 0x10bc2f0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartMaterialEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartMaterial> *this)
{
  *(_QWORD *)this = &off_28938E8;
  ++dword_2A95408;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10bc310 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartMaterialEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartMaterial> *this)
{
  *(_QWORD *)this = &off_28938E8;
  ++dword_2A95408;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10bc340 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartMaterialEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PartMaterial>::lookup(
        const RBX::Reflection::EnumDesc<RBX::PartMaterial> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10bc350 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartMaterialEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PartMaterial>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::PartMaterial> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PartMaterial>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10bc390 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartMaterialEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::PartMaterial>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::PartMaterial> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PartMaterial>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10bc3d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartMaterialEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::PartMaterial>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::PartMaterial> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::PartMaterial>();
    if ( !(_BYTE)byte_2A07C50 && __cxa_guard_acquire(&byte_2A07C50) )
    {
      xmmword_2A07C38 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::moveConstruct_func);
      qword_2A07C48 = (__int64)rbx::implementation::typed_holder<RBX::PartMaterial>::destruct_func;
      __cxa_guard_release(&byte_2A07C50);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07C38 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07C38;
    }
  }
}


// Address: 0x10bca10 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *this)
{
  *(_QWORD *)this = &off_2893BA8;
  ++dword_2A23ED4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x10bca30 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *this)
{
  *(_QWORD *)this = &off_2893BA8;
  ++dword_2A23ED4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x10bca60 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera10CameraModeEE6lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x10bca70 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera10CameraModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Camera::CameraMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x10bcab0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera10CameraModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Camera::CameraMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x10bcaf0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera10CameraModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::Camera::CameraMode>();
    if ( !(_BYTE)byte_2A07C90 && __cxa_guard_acquire(&byte_2A07C90) )
    {
      xmmword_2A07C78 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Camera::CameraMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Camera::CameraMode>::moveConstruct_func);
      qword_2A07C88 = (__int64)rbx::implementation::typed_holder<RBX::Camera::CameraMode>::destruct_func;
      __cxa_guard_release(&byte_2A07C90);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A07C78 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07C78;
    }
  }
}


// Address: 0x11069f0 | Name: _ZN3RBX10Reflection14EnumDescriptor4ItemD0Ev
void __fastcall RBX::Reflection::EnumDescriptor::Item::~Item(RBX::Reflection::EnumDescriptor::Item *this)
{
  RBX::Reflection::Descriptor::~Descriptor(this);
  operator delete(this);
}


// Address: 0x1121d20 | Name: _ZN3RBX10Reflection8EnumDescINS_9Scripting14ScriptDebugger11BreakReasonEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *__cdecl RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton()
{
  if ( !(_BYTE)byte_2A0C270 && __cxa_guard_acquire(&byte_2A0C270) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A0C1B8, "BreakReason");
    qword_2A0C1B8[0] = &off_2899A48;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A0C1B8, &stru_2899A80, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::~EnumDesc,
      qword_2A0C1B8,
      &dso_handle);
    __cxa_guard_release(&byte_2A0C270);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *)qword_2A0C1B8;
}


// Address: 0x1124670 | Name: _ZN3RBX10Reflection8EnumDescINS_9Scripting14ScriptDebugger11BreakReasonEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *this)
{
  *(_QWORD *)this = &off_2899A48;
  ++dword_2A0C14C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1124690 | Name: _ZN3RBX10Reflection8EnumDescINS_9Scripting14ScriptDebugger11BreakReasonEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *this)
{
  *(_QWORD *)this = &off_2899A48;
  ++dword_2A0C14C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x11246c0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x11246d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Scripting14ScriptDebugger11BreakReasonEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1124710 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Scripting14ScriptDebugger11BreakReasonEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1124750 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Scripting14ScriptDebugger11BreakReasonEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Scripting::ScriptDebugger::BreakReason>::singleton();
    if ( !(_BYTE)byte_2A0C1B0 && __cxa_guard_acquire(&byte_2A0C1B0) )
    {
      xmmword_2A0C198 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::moveConstruct_func);
      qword_2A0C1A8 = (__int64)rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::destruct_func;
      __cxa_guard_release(&byte_2A0C1B0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0C198 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0C198;
    }
  }
}


// Address: 0x1185d50 | Name: _ZN3RBX10Reflection8EnumDescINS_8NormalIdEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::NormalId> *this)
{
  *(_QWORD *)this = &off_289D658;
  ++dword_2A151F8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1185d70 | Name: _ZN3RBX10Reflection8EnumDescINS_8NormalIdEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::NormalId> *this)
{
  *(_QWORD *)this = &off_289D658;
  ++dword_2A151F8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1185da0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_0
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::NormalId> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1185db0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8NormalIdEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::NormalId>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::NormalId> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::NormalId>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1185df0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8NormalIdEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::NormalId>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::NormalId> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::NormalId>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1185e30 | Name: _ZNK3RBX10Reflection8EnumDescINS_8NormalIdEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::NormalId>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::NormalId> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::NormalId>();
    if ( !(_BYTE)byte_2A0D9B8 && __cxa_guard_acquire(&byte_2A0D9B8) )
    {
      xmmword_2A0D9A0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NormalId>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NormalId>::moveConstruct_func);
      qword_2A0D9B0 = (__int64)rbx::implementation::typed_holder<RBX::NormalId>::destruct_func;
      __cxa_guard_release(&byte_2A0D9B8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0D9A0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D9A0;
    }
  }
}


// Address: 0x1186170 | Name: _ZN3RBX10Reflection8EnumDescIN3G3D7Vector34AxisEED2Ev
void __fastcall RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::~EnumDesc(
        RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *this)
{
  *(_QWORD *)this = &off_289D6B8;
  ++dword_2A953F0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1186190 | Name: _ZN3RBX10Reflection8EnumDescIN3G3D7Vector34AxisEED0Ev
void __fastcall RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::~EnumDesc(
        RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *this)
{
  *(_QWORD *)this = &off_289D6B8;
  ++dword_2A953F0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x11861c0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_1
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x11861d0 | Name: _ZNK3RBX10Reflection8EnumDescIN3G3D7Vector34AxisEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1186210 | Name: _ZNK3RBX10Reflection8EnumDescIN3G3D7Vector34AxisEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1186250 | Name: _ZNK3RBX10Reflection8EnumDescIN3G3D7Vector34AxisEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>();
    if ( !(_BYTE)byte_2A0DA98 && __cxa_guard_acquire(&byte_2A0DA98) )
    {
      xmmword_2A0DA80 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::moveConstruct_func);
      qword_2A0DA90 = (__int64)rbx::implementation::typed_holder<G3D::Vector3::Axis>::destruct_func;
      __cxa_guard_release(&byte_2A0DA98);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DA80 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DA80;
    }
  }
}


// Address: 0x11888e0 | Name: _ZN3RBX10Reflection8EnumDescINS_8DateTime4KindEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *this)
{
  *(_QWORD *)this = &off_289D718;
  ++dword_2A12830;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1188900 | Name: _ZN3RBX10Reflection8EnumDescINS_8DateTime4KindEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *this)
{
  *(_QWORD *)this = &off_289D718;
  ++dword_2A12830;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1188930 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_2
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1188940 | Name: _ZNK3RBX10Reflection8EnumDescINS_8DateTime4KindEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DateTime::Kind>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1188980 | Name: _ZNK3RBX10Reflection8EnumDescINS_8DateTime4KindEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DateTime::Kind>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x11889c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8DateTime4KindEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::DateTime::Kind>();
    if ( !(_BYTE)byte_2A0DB88 && __cxa_guard_acquire(&byte_2A0DB88) )
    {
      xmmword_2A0DB70 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DateTime::Kind>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DateTime::Kind>::moveConstruct_func);
      qword_2A0DB80 = (__int64)rbx::implementation::typed_holder<RBX::DateTime::Kind>::destruct_func;
      __cxa_guard_release(&byte_2A0DB88);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DB70 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DB70;
    }
  }
}


// Address: 0x11891a0 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *this)
{
  *(_QWORD *)this = &off_289D778;
  ++dword_2AAA618;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x11891c0 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *this)
{
  *(_QWORD *)this = &off_289D778;
  ++dword_2AAA618;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x11891f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_3
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1189200 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenEasingStyle>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1189240 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenEasingStyle>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1189280 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenEasingStyle>();
    if ( !(_BYTE)byte_2A0DC70 && __cxa_guard_acquire(&byte_2A0DC70) )
    {
      xmmword_2A0DC58 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::moveConstruct_func);
      qword_2A0DC68 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::destruct_func;
      __cxa_guard_release(&byte_2A0DC70);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DC58 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DC58;
    }
  }
}


// Address: 0x1189380 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *this)
{
  *(_QWORD *)this = &off_289D7D8;
  ++dword_2AAA628;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x11893a0 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *this)
{
  *(_QWORD *)this = &off_289D7D8;
  ++dword_2AAA628;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x11893d0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_4
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x11893e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenEasingDirection>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1189420 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenEasingDirection>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1189460 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenEasingDirection>();
    if ( !(_BYTE)byte_2A0DD50 && __cxa_guard_acquire(&byte_2A0DD50) )
    {
      xmmword_2A0DD38 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::moveConstruct_func);
      qword_2A0DD48 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::destruct_func;
      __cxa_guard_release(&byte_2A0DD50);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DD38 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DD38;
    }
  }
}


// Address: 0x1189560 | Name: _ZN3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *this)
{
  *(_QWORD *)this = &off_289D838;
  ++dword_2AAA748;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1189580 | Name: _ZN3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *this)
{
  *(_QWORD *)this = &off_289D838;
  ++dword_2AAA748;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x11895b0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_5
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x11895c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo::InitialDockState>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1189600 | Name: _ZNK3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo::InitialDockState>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1189640 | Name: _ZNK3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo::InitialDockState>();
    if ( !(_BYTE)byte_2A0DE30 && __cxa_guard_acquire(&byte_2A0DE30) )
    {
      xmmword_2A0DE18 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::moveConstruct_func);
      qword_2A0DE28 = (__int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::destruct_func;
      __cxa_guard_release(&byte_2A0DE30);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DE18 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DE18;
    }
  }
}


// Address: 0x1189a70 | Name: _ZN3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *this)
{
  *(_QWORD *)this = &off_289D898;
  ++dword_2AB6C18;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1189a90 | Name: _ZN3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *this)
{
  *(_QWORD *)this = &off_289D898;
  ++dword_2AB6C18;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1189ac0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_6
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1189ad0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PathWaypoint::Action>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1189b10 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PathWaypoint::Action>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1189b50 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::PathWaypoint::Action>();
    if ( !(_BYTE)byte_2A0DF18 && __cxa_guard_acquire(&byte_2A0DF18) )
    {
      xmmword_2A0DF00 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint::Action>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint::Action>::moveConstruct_func);
      qword_2A0DF10 = (__int64)rbx::implementation::typed_holder<RBX::PathWaypoint::Action>::destruct_func;
      __cxa_guard_release(&byte_2A0DF18);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0DF00 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0DF00;
    }
  }
}


// Address: 0x1217e00 | Name: _ZN3RBX10Reflection8EnumDescIN3G3D7Vector34AxisEE9singletonEv
const RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *__cdecl RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::singleton()
{
  if ( !(_BYTE)byte_2A0DA78 && __cxa_guard_acquire(&byte_2A0DA78) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A0D9C0, "Axis");
    qword_2A0D9C0[0] = (__int64)&off_289D6B8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A0D9C0, &stru_28A2D00, 3);
    RBX::Reflection::EnumDescriptor::_addLegacyPairs((RBX::Reflection::EnumDescriptor *)qword_2A0D9C0, &stru_28A2D30, 6);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::~EnumDesc, qword_2A0D9C0, &dso_handle);
    __cxa_guard_release(&byte_2A0DA78);
  }
  return (const RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *)qword_2A0D9C0;
}


// Address: 0x1252a10 | Name: _ZN3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *__cdecl RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton()
{
  if ( !(_BYTE)byte_2A125D8 && __cxa_guard_acquire(&byte_2A125D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A12520,
      "AssetFetchStatus");
    qword_2A12520[0] = &off_28A3488;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A12520, &stru_28A34C0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::~EnumDesc,
      qword_2A12520,
      &dso_handle);
    __cxa_guard_release(&byte_2A125D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *)qword_2A12520;
}


// Address: 0x1256380 | Name: _ZN3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *this)
{
  *(_QWORD *)this = &off_28A3488;
  ++dword_2A124A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x12563a0 | Name: _ZN3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *this)
{
  *(_QWORD *)this = &off_28A3488;
  ++dword_2A124A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x12563d0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_7
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x12563e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1256420 | Name: _ZNK3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1256460 | Name: _ZNK3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton();
    if ( !(_BYTE)byte_2A12518 && __cxa_guard_acquire(&byte_2A12518) )
    {
      xmmword_2A12500 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::moveConstruct_func);
      qword_2A12510 = (__int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::destruct_func;
      __cxa_guard_release(&byte_2A12518);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A12500 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A12500;
    }
  }
}


// Address: 0x1271cb0 | Name: _ZN3RBX10Reflection8EnumDescINS_8DateTime4KindEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *__cdecl RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::singleton()
{
  if ( !(_BYTE)byte_2A0DB68 && __cxa_guard_acquire(&byte_2A0DB68) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A0DAB0, "DateTimeKind");
    qword_2A0DAB0[0] = (__int64)&off_289D718;
    RBX::Reflection::EnumDescriptor::_addPair((RBX::Reflection::EnumDescriptor *)qword_2A0DAB0, 0, "Utc");
    RBX::Reflection::EnumDescriptor::_addPair((RBX::Reflection::EnumDescriptor *)qword_2A0DAB0, 1, "Local");
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::~EnumDesc,
      qword_2A0DAB0,
      &dso_handle);
    __cxa_guard_release(&byte_2A0DB68);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *)qword_2A0DAB0;
}


// Address: 0x130d610 | Name: _ZN3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *__cdecl RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton()
{
  if ( !(_BYTE)byte_2A160B8 && __cxa_guard_acquire(&byte_2A160B8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A16000, "RenderPriority");
    qword_2A16000[0] = &off_28A7A98;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A16000, &stru_28A7AD0, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::~EnumDesc,
      qword_2A16000,
      &dso_handle);
    __cxa_guard_release(&byte_2A160B8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *)qword_2A16000;
}


// Address: 0x130d6f0 | Name: _ZN3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *this)
{
  *(_QWORD *)this = &off_28A7A98;
  ++dword_2A15FF4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x130d710 | Name: _ZN3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *this)
{
  *(_QWORD *)this = &off_28A7A98;
  ++dword_2A15FF4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x130d740 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_8
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x130d750 | Name: _ZNK3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x130d790 | Name: _ZNK3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x130d7d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton();
    if ( !(_BYTE)byte_2A160D8 && __cxa_guard_acquire(&byte_2A160D8) )
    {
      xmmword_2A160C0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RunService::RenderPriority>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RunService::RenderPriority>::moveConstruct_func);
      qword_2A160D0 = (__int64)rbx::implementation::typed_holder<RBX::RunService::RenderPriority>::destruct_func;
      __cxa_guard_release(&byte_2A160D8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A160C0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A160C0;
    }
  }
}


// Address: 0x131b030 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape11RollOffModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *this)
{
  *(_QWORD *)this = &off_28A8C78;
  ++dword_2A1B3BC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x131b050 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape11RollOffModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *this)
{
  *(_QWORD *)this = &off_28A8C78;
  ++dword_2A1B3BC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x131b080 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_9
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x131b090 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape11RollOffModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Soundscape::RollOffMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x131b0d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape11RollOffModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Soundscape::RollOffMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x131b110 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape11RollOffModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::Soundscape::RollOffMode>();
    if ( !(_BYTE)byte_2A170D0 && __cxa_guard_acquire(&byte_2A170D0) )
    {
      xmmword_2A170B8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::moveConstruct_func);
      qword_2A170C8 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::destruct_func;
      __cxa_guard_release(&byte_2A170D0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A170B8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A170B8;
    }
  }
}


// Address: 0x1321a90 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape11RollOffModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *__cdecl RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::singleton()
{
  if ( !(_BYTE)byte_2A17190 && __cxa_guard_acquire(&byte_2A17190) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A170D8, "RollOffMode");
    qword_2A170D8[0] = (__int64)&off_28A8C78;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A170D8, &stru_28A97E0, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::~EnumDesc,
      qword_2A170D8,
      &dso_handle);
    __cxa_guard_release(&byte_2A17190);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *)qword_2A170D8;
}


// Address: 0x13410e0 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *__cdecl RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton()
{
  if ( !(_BYTE)byte_2A1B5A8 && __cxa_guard_acquire(&byte_2A1B5A8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A1B4F0, "ListenerType");
    qword_2A1B4F0[0] = &off_28ADCD0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A1B4F0, &stru_28AD3C0, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::~EnumDesc,
      qword_2A1B4F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A1B5A8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *)qword_2A1B4F0;
}


// Address: 0x1342fb0 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *__cdecl RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton()
{
  if ( !(_BYTE)byte_2A1B668 && __cxa_guard_acquire(&byte_2A1B668) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A1B5B0, "ReverbType");
    qword_2A1B5B0[0] = &off_28AD208;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A1B5B0, &stru_28AD240, 24);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::~EnumDesc,
      qword_2A1B5B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A1B668);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *)qword_2A1B5B0;
}


// Address: 0x13430f0 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *this)
{
  *(_QWORD *)this = &off_28AD208;
  ++dword_2A1B3AC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1343110 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *this)
{
  *(_QWORD *)this = &off_28AD208;
  ++dword_2A1B3AC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1343140 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_10
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1343150 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1343190 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x13431d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton();
    if ( !(_BYTE)byte_2A1B3E8 && __cxa_guard_acquire(&byte_2A1B3E8) )
    {
      xmmword_2A1B3D0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::ReverbType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::ReverbType>::moveConstruct_func);
      qword_2A1B3E0 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::ReverbType>::destruct_func;
      __cxa_guard_release(&byte_2A1B3E8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1B3D0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1B3D0;
    }
  }
}


// Address: 0x13432a0 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *this)
{
  *(_QWORD *)this = &off_28ADCD0;
  ++dword_2A1B3B4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x13432c0 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *this)
{
  *(_QWORD *)this = &off_28ADCD0;
  ++dword_2A1B3B4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x13432f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_11
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1343300 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1343340 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1343380 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
    if ( !(_BYTE)byte_2A1B4E8 && __cxa_guard_acquire(&byte_2A1B4E8) )
    {
      xmmword_2A1B4D0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::moveConstruct_func);
      qword_2A1B4E0 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::destruct_func;
      __cxa_guard_release(&byte_2A1B4E8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1B4D0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1B4D0;
    }
  }
}


// Address: 0x1343c70 | Name: _ZN3RBX10Reflection8EnumDescINS_9SoundTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SoundType>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::SoundType> *this)
{
  *(_QWORD *)this = &off_28ADEB8;
  ++dword_2A953F8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1343c90 | Name: _ZN3RBX10Reflection8EnumDescINS_9SoundTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SoundType>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::SoundType> *this)
{
  *(_QWORD *)this = &off_28ADEB8;
  ++dword_2A953F8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1343cc0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_12
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::SoundType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1343cd0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9SoundTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SoundType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::SoundType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::SoundType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1343d10 | Name: _ZNK3RBX10Reflection8EnumDescINS_9SoundTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::SoundType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::SoundType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::SoundType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1343d50 | Name: _ZNK3RBX10Reflection8EnumDescINS_9SoundTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::SoundType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::SoundType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::SoundType>();
    if ( !(_BYTE)byte_2A1B4C8 && __cxa_guard_acquire(&byte_2A1B4C8) )
    {
      xmmword_2A1B4B0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SoundType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SoundType>::moveConstruct_func);
      qword_2A1B4C0 = (__int64)rbx::implementation::typed_holder<RBX::SoundType>::destruct_func;
      __cxa_guard_release(&byte_2A1B4C8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1B4B0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1B4B0;
    }
  }
}


// Address: 0x134e320 | Name: _ZN3RBX10Reflection8EnumDescINS_9SoundTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::SoundType> *__cdecl RBX::Reflection::EnumDesc<RBX::SoundType>::singleton()
{
  if ( !(_BYTE)byte_2A1B4A8 && __cxa_guard_acquire(&byte_2A1B4A8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A1B3F0, "SoundType");
    qword_2A1B3F0[0] = (__int64)&off_28ADEB8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A1B3F0, &stru_28AE890, 15);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SoundType>::~EnumDesc, qword_2A1B3F0, &dso_handle);
    __cxa_guard_release(&byte_2A1B4A8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::SoundType> *)qword_2A1B3F0;
}


// Address: 0x1363470 | Name: _ZN3RBX10Reflection8EnumDescINS_11MessageTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MessageType> *this)
{
  *(_QWORD *)this = &off_28AEFC8;
  ++dword_2A1BB48;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1363490 | Name: _ZN3RBX10Reflection8EnumDescINS_11MessageTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MessageType> *this)
{
  *(_QWORD *)this = &off_28AEFC8;
  ++dword_2A1BB48;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x13634c0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_13
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::MessageType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x13634d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11MessageTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MessageType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::MessageType> *this,
        const RBX::Reflection::Variant *value)
{
  __int64 *type; // r15

  type = (__int64 *)value->_type;
  if ( !(_BYTE)byte_2A1BC08 && __cxa_guard_acquire(&byte_2A1BC08) )
  {
    RBX::Reflection::EnumDesc<RBX::MessageType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MessageType> *)qword_2A1BB50);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc, qword_2A1BB50, &dso_handle);
    __cxa_guard_release(&byte_2A1BC08);
  }
  if ( type != qword_2A1BB50 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1363570 | Name: _ZNK3RBX10Reflection8EnumDescINS_11MessageTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::MessageType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::MessageType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  __int64 *type; // r15

  type = (__int64 *)variant->_type;
  if ( !(_BYTE)byte_2A1BC08 && __cxa_guard_acquire(&byte_2A1BC08) )
  {
    RBX::Reflection::EnumDesc<RBX::MessageType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MessageType> *)qword_2A1BB50);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc, qword_2A1BB50, &dso_handle);
    __cxa_guard_release(&byte_2A1BC08);
  }
  if ( type != qword_2A1BB50 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1363610 | Name: _ZNK3RBX10Reflection8EnumDescINS_11MessageTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::MessageType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::MessageType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::MessageType &,(void *)0>(
      variant,
      (enum : __int32 {MESSAGE_OUTPUT = 0x0,MESSAGE_INFO = 0x1,MESSAGE_WARNING = 0x2,MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *)value);
}


// Address: 0x13d2270 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *__cdecl RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton()
{
  if ( !(_BYTE)byte_2A1D448 && __cxa_guard_acquire(&byte_2A1D448) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A1D390, "ActuatorType");
    qword_2A1D390[0] = &off_28B00A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A1D390, &stru_28AFFD0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::~EnumDesc,
      qword_2A1D390,
      &dso_handle);
    __cxa_guard_release(&byte_2A1D448);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *)qword_2A1D390;
}


// Address: 0x13d2320 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *__cdecl RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton()
{
  if ( !(_BYTE)byte_2A1D508 && __cxa_guard_acquire(&byte_2A1D508) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A1D450,
      "ActuatorRelativeTo");
    qword_2A1D450[0] = &off_28B00E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A1D450, &stru_28B0000, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::~EnumDesc,
      qword_2A1D450,
      &dso_handle);
    __cxa_guard_release(&byte_2A1D508);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *)qword_2A1D450;
}


// Address: 0x13d23d0 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *__cdecl RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton()
{
  if ( !(_BYTE)byte_2A1D5C8 && __cxa_guard_acquire(&byte_2A1D5C8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A1D510, "AlignType");
    qword_2A1D510[0] = &off_28B0128;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A1D510, &stru_28B0030, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::~EnumDesc,
      qword_2A1D510,
      &dso_handle);
    __cxa_guard_release(&byte_2A1D5C8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *)qword_2A1D510;
}


// Address: 0x13d2530 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *this)
{
  *(_QWORD *)this = &off_28B00A8;
  ++dword_2A1D334;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x13d2550 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *this)
{
  *(_QWORD *)this = &off_28B00A8;
  ++dword_2A1D334;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x13d2580 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_14
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x13d2590 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x13d25d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x13d2610 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton();
    if ( !(_BYTE)byte_2A1D5E8 && __cxa_guard_acquire(&byte_2A1D5E8) )
    {
      xmmword_2A1D5D0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Constraints::ActuatorType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Constraints::ActuatorType>::moveConstruct_func);
      qword_2A1D5E0 = (__int64)rbx::implementation::typed_holder<RBX::Constraints::ActuatorType>::destruct_func;
      __cxa_guard_release(&byte_2A1D5E8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1D5D0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1D5D0;
    }
  }
}


// Address: 0x13d26e0 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *this)
{
  *(_QWORD *)this = &off_28B00E8;
  ++dword_2A1D33C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x13d2700 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *this)
{
  *(_QWORD *)this = &off_28B00E8;
  ++dword_2A1D33C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x13d2730 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_15
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x13d2740 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x13d2780 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x13d27c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton();
    if ( !(_BYTE)byte_2A1D608 && __cxa_guard_acquire(&byte_2A1D608) )
    {
      xmmword_2A1D5F0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Constraints::ActuatorRelativeTo>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Constraints::ActuatorRelativeTo>::moveConstruct_func);
      qword_2A1D600 = (__int64)rbx::implementation::typed_holder<RBX::Constraints::ActuatorRelativeTo>::destruct_func;
      __cxa_guard_release(&byte_2A1D608);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1D5F0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1D5F0;
    }
  }
}


// Address: 0x13d2890 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *this)
{
  *(_QWORD *)this = &off_28B0128;
  ++dword_2A1D344;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x13d28b0 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *this)
{
  *(_QWORD *)this = &off_28B0128;
  ++dword_2A1D344;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x13d28e0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_16
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x13d28f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x13d2930 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x13d2970 | Name: _ZNK3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton();
    if ( !(_BYTE)byte_2A1D628 && __cxa_guard_acquire(&byte_2A1D628) )
    {
      xmmword_2A1D610 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Constraints::AlignType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Constraints::AlignType>::moveConstruct_func);
      qword_2A1D620 = (__int64)rbx::implementation::typed_holder<RBX::Constraints::AlignType>::destruct_func;
      __cxa_guard_release(&byte_2A1D628);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1D610 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1D610;
    }
  }
}


// Address: 0x13f1cb0 | Name: _ZN3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *__cdecl RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton()
{
  if ( !(_BYTE)byte_2A1EB00 && __cxa_guard_acquire(&byte_2A1EB00) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)&qword_2A1EA48,
      "JointCreationMode");
    qword_2A1EA48 = &off_28B34F0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)&qword_2A1EA48, &stru_28B3520, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::~EnumDesc,
      &qword_2A1EA48,
      &dso_handle);
    __cxa_guard_release(&byte_2A1EB00);
  }
  return (const RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *)&qword_2A1EA48;
}


// Address: 0x13f2330 | Name: _ZN3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *this)
{
  *(_QWORD *)this = &off_28B34F0;
  ++dword_2A1EA08;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x13f2350 | Name: _ZN3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *this)
{
  *(_QWORD *)this = &off_28B34F0;
  ++dword_2A1EA08;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x13f2380 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_17
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x13f2390 | Name: _ZNK3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x13f23d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x13f2410 | Name: _ZNK3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton();
    if ( !(_BYTE)byte_2A1EA40 && __cxa_guard_acquire(&byte_2A1EA40) )
    {
      xmmword_2A1EA28 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::moveConstruct_func);
      qword_2A1EA38 = (__int64)rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::destruct_func;
      __cxa_guard_release(&byte_2A1EA40);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A1EA28 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A1EA28;
    }
  }
}


// Address: 0x144fb50 | Name: _ZN3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *__cdecl RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton()
{
  if ( !(_BYTE)byte_2A21BB8 && __cxa_guard_acquire(&byte_2A21BB8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A21B00, "AssetType");
    qword_2A21B00[0] = &off_28B72C0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A21B00, &stru_28B72F0, 44);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::~EnumDesc,
      qword_2A21B00,
      &dso_handle);
    __cxa_guard_release(&byte_2A21BB8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *)qword_2A21B00;
}


// Address: 0x14529a0 | Name: _ZN3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *this)
{
  *(_QWORD *)this = &off_28B72C0;
  ++dword_2A21AD4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x14529c0 | Name: _ZN3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *this)
{
  *(_QWORD *)this = &off_28B72C0;
  ++dword_2A21AD4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x14529f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_18
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1452a00 | Name: _ZNK3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1452a40 | Name: _ZNK3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1452a80 | Name: _ZNK3RBX10Reflection8EnumDescINS_12AssetService9AssetTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::AssetService::AssetType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AssetService::AssetType>::singleton();
    if ( !(_BYTE)byte_2A21AF8 && __cxa_guard_acquire(&byte_2A21AF8) )
    {
      xmmword_2A21AE0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AssetService::AssetType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AssetService::AssetType>::moveConstruct_func);
      qword_2A21AF0 = (__int64)rbx::implementation::typed_holder<RBX::AssetService::AssetType>::destruct_func;
      __cxa_guard_release(&byte_2A21AF8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A21AE0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A21AE0;
    }
  }
}


// Address: 0x14a8810 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *__cdecl RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton()
{
  if ( !(_BYTE)byte_2A24018 && __cxa_guard_acquire(&byte_2A24018) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A23F60, "CameraType");
    qword_2A23F60[0] = &off_28B9568;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A23F60, &stru_28B95A0, 8);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::~EnumDesc,
      qword_2A23F60,
      &dso_handle);
    __cxa_guard_release(&byte_2A24018);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *)qword_2A23F60;
}


// Address: 0x14a88c0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *__cdecl RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::singleton()
{
  if ( !(_BYTE)byte_2A081A8 && __cxa_guard_acquire(&byte_2A081A8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A080F0, "CameraMode");
    qword_2A080F0[0] = (__int64)&off_2893BA8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A080F0, &stru_28B9620, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::~EnumDesc,
      qword_2A080F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A081A8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *)qword_2A080F0;
}


// Address: 0x14a8970 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *__cdecl RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton()
{
  if ( !(_BYTE)byte_2A240D8 && __cxa_guard_acquire(&byte_2A240D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A24020, "CameraPanMode");
    qword_2A24020[0] = &off_28B9818;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A24020, &stru_28B9640, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::~EnumDesc,
      qword_2A24020,
      &dso_handle);
    __cxa_guard_release(&byte_2A240D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *)qword_2A24020;
}


// Address: 0x14a8a80 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *this)
{
  *(_QWORD *)this = &off_28B9568;
  ++dword_2A23ECC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x14a8aa0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *this)
{
  *(_QWORD *)this = &off_28B9568;
  ++dword_2A23ECC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x14a8ad0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_19
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x14a8ae0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x14a8b20 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x14a8b60 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton();
    if ( !(_BYTE)byte_2A23F00 && __cxa_guard_acquire(&byte_2A23F00) )
    {
      xmmword_2A23EE8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Camera::CameraType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Camera::CameraType>::moveConstruct_func);
      qword_2A23EF8 = (__int64)rbx::implementation::typed_holder<RBX::Camera::CameraType>::destruct_func;
      __cxa_guard_release(&byte_2A23F00);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A23EE8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A23EE8;
    }
  }
}


// Address: 0x14a8c30 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *this)
{
  *(_QWORD *)this = &off_28B9818;
  ++dword_2A23EDC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x14a8c50 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *this)
{
  *(_QWORD *)this = &off_28B9818;
  ++dword_2A23EDC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x14a8c80 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_20
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x14a8c90 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x14a8cd0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x14a8d10 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton();
    if ( !(_BYTE)byte_2A23F20 && __cxa_guard_acquire(&byte_2A23F20) )
    {
      xmmword_2A23F08 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::moveConstruct_func);
      qword_2A23F18 = (__int64)rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::destruct_func;
      __cxa_guard_release(&byte_2A23F20);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A23F08 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A23F08;
    }
  }
}


// Address: 0x14b6b20 | Name: _ZN3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *__cdecl RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton()
{
  if ( !(_BYTE)byte_2A248F8 && __cxa_guard_acquire(&byte_2A248F8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A24840,
      (const char *)&stru_3EE259.descriptor + 6);
    qword_2A24840[0] = &off_28BA9E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A24840, &stru_28BAA20, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::~EnumDesc,
      qword_2A24840,
      &dso_handle);
    __cxa_guard_release(&byte_2A248F8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *)qword_2A24840;
}


// Address: 0x14b6c00 | Name: _ZN3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *this)
{
  *(_QWORD *)this = &off_28BA9E8;
  ++dword_2A24834;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x14b6c20 | Name: _ZN3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *this)
{
  *(_QWORD *)this = &off_28BA9E8;
  ++dword_2A24834;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x14b6c50 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_21
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x14b6c60 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x14b6ca0 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x14b6ce0 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton();
    if ( !(_BYTE)byte_2A24918 && __cxa_guard_acquire(&byte_2A24918) )
    {
      xmmword_2A24900 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChangeHistoryService::RuntimeUndoBehavior>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChangeHistoryService::RuntimeUndoBehavior>::moveConstruct_func);
      qword_2A24910 = (__int64)rbx::implementation::typed_holder<RBX::ChangeHistoryService::RuntimeUndoBehavior>::destruct_func;
      __cxa_guard_release(&byte_2A24918);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A24900 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A24900;
    }
  }
}


// Address: 0x14d6fa0 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *__cdecl RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton()
{
  if ( !(_BYTE)byte_2A275A0 && __cxa_guard_acquire(&byte_2A275A0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A274E8, "ChatColor");
    qword_2A274E8[0] = &off_28BD7F8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A274E8, &stru_28BD830, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::~EnumDesc,
      qword_2A274E8,
      &dso_handle);
    __cxa_guard_release(&byte_2A275A0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *)qword_2A274E8;
}


// Address: 0x14d7050 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *__cdecl RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton()
{
  if ( !(_BYTE)byte_2A27660 && __cxa_guard_acquire(&byte_2A27660) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A275A8,
      "TextFilterContext");
    qword_2A275A8[0] = &off_28BDA78;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A275A8, &stru_28BD870, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::~EnumDesc,
      qword_2A275A8,
      &dso_handle);
    __cxa_guard_release(&byte_2A27660);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *)qword_2A275A8;
}


// Address: 0x14d7100 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *__cdecl RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton()
{
  if ( !(_BYTE)byte_2A27720 && __cxa_guard_acquire(&byte_2A27720) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A27668,
      "ChatCallbackType");
    qword_2A27668[0] = &off_28BDAB8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A27668, &stru_28BD890, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::~EnumDesc,
      qword_2A27668,
      &dso_handle);
    __cxa_guard_release(&byte_2A27720);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *)qword_2A27668;
}


// Address: 0x14db270 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *this)
{
  *(_QWORD *)this = &off_28BD7F8;
  ++dword_2A2746C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x14db290 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *this)
{
  *(_QWORD *)this = &off_28BD7F8;
  ++dword_2A2746C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x14db2c0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_22
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x14db2d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x14db310 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x14db350 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton();
    if ( !(_BYTE)byte_2A274A0 && __cxa_guard_acquire(&byte_2A274A0) )
    {
      xmmword_2A27488 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::moveConstruct_func);
      qword_2A27498 = (__int64)rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::destruct_func;
      __cxa_guard_release(&byte_2A274A0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A27488 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A27488;
    }
  }
}


// Address: 0x14db420 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *this)
{
  *(_QWORD *)this = &off_28BDA78;
  ++dword_2A2747C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x14db440 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *this)
{
  *(_QWORD *)this = &off_28BDA78;
  ++dword_2A2747C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x14db470 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_23
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x14db480 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x14db4c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x14db500 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton();
    if ( !(_BYTE)byte_2A274E0 && __cxa_guard_acquire(&byte_2A274E0) )
    {
      xmmword_2A274C8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::moveConstruct_func);
      qword_2A274D8 = (__int64)rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::destruct_func;
      __cxa_guard_release(&byte_2A274E0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A274C8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A274C8;
    }
  }
}


// Address: 0x14db5d0 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *this)
{
  *(_QWORD *)this = &off_28BDAB8;
  ++dword_2A27474;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x14db5f0 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *this)
{
  *(_QWORD *)this = &off_28BDAB8;
  ++dword_2A27474;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x14db620 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_24
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x14db630 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x14db670 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x14db6b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton();
    if ( !(_BYTE)byte_2A274C0 && __cxa_guard_acquire(&byte_2A274C0) )
    {
      xmmword_2A274A8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::moveConstruct_func);
      qword_2A274B8 = (__int64)rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::destruct_func;
      __cxa_guard_release(&byte_2A274C0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A274A8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A274A8;
    }
  }
}


// Address: 0x1508b10 | Name: _ZN3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *__cdecl RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton()
{
  if ( !(_BYTE)byte_2A28BC8 && __cxa_guard_acquire(&byte_2A28BC8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A28B10, "Language");
    qword_2A28B10[0] = &off_28BE6A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A28B10, &stru_28BE6E0, 1);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::~EnumDesc,
      qword_2A28B10,
      &dso_handle);
    __cxa_guard_release(&byte_2A28BC8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *)qword_2A28B10;
}


// Address: 0x150bac0 | Name: _ZN3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *this)
{
  *(_QWORD *)this = &off_28BE6A8;
  ++dword_2A2878C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x150bae0 | Name: _ZN3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *this)
{
  *(_QWORD *)this = &off_28BE6A8;
  ++dword_2A2878C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x150bb10 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_25
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x150bb20 | Name: _ZNK3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x150bb60 | Name: _ZNK3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x150bba0 | Name: _ZNK3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton();
    if ( !(_BYTE)byte_2A28B08 && __cxa_guard_acquire(&byte_2A28B08) )
    {
      xmmword_2A28AF0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LocalizationService::Language>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LocalizationService::Language>::moveConstruct_func);
      qword_2A28B00 = (__int64)rbx::implementation::typed_holder<RBX::LocalizationService::Language>::destruct_func;
      __cxa_guard_release(&byte_2A28B08);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A28AF0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A28AF0;
    }
  }
}


// Address: 0x1583020 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel11CreatorTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *__cdecl RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::singleton()
{
  if ( !(_BYTE)byte_29FBD78 && __cxa_guard_acquire(&byte_29FBD78) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FBCC0, "CreatorType");
    qword_29FBCC0[0] = (__int64)&off_2881FC8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FBCC0, &stru_28C3D30, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::~EnumDesc,
      qword_29FBCC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FBD78);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *)qword_29FBCC0;
}


// Address: 0x15830d0 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel5GenreEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *__cdecl RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton()
{
  if ( !(_BYTE)byte_2A2E4F0 && __cxa_guard_acquire(&byte_2A2E4F0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A2E438, "Genre");
    qword_2A2E438[0] = &off_28C4330;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A2E438, &stru_28C3D50, 14);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::~EnumDesc,
      qword_2A2E438,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E4F0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *)qword_2A2E438;
}


// Address: 0x1583180 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *__cdecl RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton()
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8

  if ( !(_BYTE)byte_2A2E5B0 && __cxa_guard_acquire(&byte_2A2E5B0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A2E4F8,
      "GearGenreSetting");
    qword_2A2E4F8[0] = &off_28C4370;
    v1.isDeprecated = 1;
    v1.preferred = 0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A2E4F8, &stru_28C3E30, 2, v1);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::~EnumDesc,
      qword_2A2E4F8,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E5B0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *)qword_2A2E4F8;
}


// Address: 0x1583240 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *__cdecl RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton()
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8

  if ( !(_BYTE)byte_2A2E670 && __cxa_guard_acquire(&byte_2A2E670) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A2E5B8, "GearType");
    qword_2A2E5B8[0] = &off_28C43B0;
    v1.isDeprecated = 1;
    v1.preferred = 0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A2E5B8, &stru_28C3E50, 9, v1);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::~EnumDesc,
      qword_2A2E5B8,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E670);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *)qword_2A2E5B8;
}


// Address: 0x1583300 | Name: _ZN3RBX10Reflection8EnumDescINS_8Instance21SaveFilter_DEPRECATEDEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *__cdecl RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::singleton()
{
  if ( !(_BYTE)byte_2A2E730 && __cxa_guard_acquire(&byte_2A2E730) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A2E678, "SaveFilter");
    qword_2A2E678[0] = &off_28C43F0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A2E678, &stru_28C3EE0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::~EnumDesc,
      qword_2A2E678,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E730);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *)qword_2A2E678;
}


// Address: 0x15833b0 | Name: _ZN3RBX10Reflection8EnumDescINS_14GameAvatarTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameAvatarType> *__cdecl RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton()
{
  if ( !(_BYTE)byte_2A2E7F0 && __cxa_guard_acquire(&byte_2A2E7F0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A2E738, "GameAvatarType");
    qword_2A2E738[0] = &off_28C4430;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A2E738, &stru_28C3F10, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameAvatarType>::~EnumDesc,
      qword_2A2E738,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E7F0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameAvatarType> *)qword_2A2E738;
}


// Address: 0x1583460 | Name: _ZN3RBX10Reflection8EnumDescINS_16R15CollisionTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::R15CollisionType> *__cdecl RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton()
{
  if ( !(_BYTE)byte_2A2E8B0 && __cxa_guard_acquire(&byte_2A2E8B0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A2E7F8,
      "R15CollisionType");
    qword_2A2E7F8[0] = &off_28C4470;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A2E7F8, &stru_28C3F40, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::R15CollisionType>::~EnumDesc,
      qword_2A2E7F8,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E8B0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::R15CollisionType> *)qword_2A2E7F8;
}


// Address: 0x1583510 | Name: _ZN3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *__cdecl RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton()
{
  if ( !(_BYTE)byte_2A2E970 && __cxa_guard_acquire(&byte_2A2E970) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A2E8B8,
      "AvatarJointPositionType");
    qword_2A2E8B8[0] = &off_28C44B0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A2E8B8, &stru_28C3F60, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::~EnumDesc,
      qword_2A2E8B8,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E970);
  }
  return (const RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *)qword_2A2E8B8;
}


// Address: 0x158ba00 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel5GenreEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *this)
{
  *(_QWORD *)this = &off_28C4330;
  ++dword_2A2E154;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x158ba20 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel5GenreEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *this)
{
  *(_QWORD *)this = &off_28C4330;
  ++dword_2A2E154;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x158ba50 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_26
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x158ba60 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel5GenreEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x158baa0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel5GenreEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x158bae0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel5GenreEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DataModel::Genre> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::Genre>::singleton();
    if ( !(_BYTE)byte_2A2E308 && __cxa_guard_acquire(&byte_2A2E308) )
    {
      xmmword_2A2E2F0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::Genre>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::Genre>::moveConstruct_func);
      qword_2A2E300 = (__int64)rbx::implementation::typed_holder<RBX::DataModel::Genre>::destruct_func;
      __cxa_guard_release(&byte_2A2E308);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E2F0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E2F0;
    }
  }
}


// Address: 0x158bbb0 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *this)
{
  *(_QWORD *)this = &off_28C4370;
  ++dword_2A2E15C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x158bbd0 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *this)
{
  *(_QWORD *)this = &off_28C4370;
  ++dword_2A2E15C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x158bc00 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_27
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x158bc10 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x158bc50 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x158bc90 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel16GearGenreSettingEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearGenreSetting>::singleton();
    if ( !(_BYTE)byte_2A2E328 && __cxa_guard_acquire(&byte_2A2E328) )
    {
      xmmword_2A2E310 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::moveConstruct_func);
      qword_2A2E320 = (__int64)rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::destruct_func;
      __cxa_guard_release(&byte_2A2E328);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E310 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E310;
    }
  }
}


// Address: 0x158bd60 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *this)
{
  *(_QWORD *)this = &off_28C43B0;
  ++dword_2A2E164;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x158bd80 | Name: _ZN3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *this)
{
  *(_QWORD *)this = &off_28C43B0;
  ++dword_2A2E164;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x158bdb0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_28
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x158bdc0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x158be00 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x158be40 | Name: _ZNK3RBX10Reflection8EnumDescINS_9DataModel8GearTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DataModel::GearType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModel::GearType>::singleton();
    if ( !(_BYTE)byte_2A2E430 && __cxa_guard_acquire(&byte_2A2E430) )
    {
      xmmword_2A2E418 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::GearType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModel::GearType>::moveConstruct_func);
      qword_2A2E428 = (__int64)rbx::implementation::typed_holder<RBX::DataModel::GearType>::destruct_func;
      __cxa_guard_release(&byte_2A2E430);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E418 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E418;
    }
  }
}


// Address: 0x158bf10 | Name: _ZN3RBX10Reflection8EnumDescINS_8Instance21SaveFilter_DEPRECATEDEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *this)
{
  *(_QWORD *)this = &off_28C43F0;
  ++dword_2AADF84;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x158bf30 | Name: _ZN3RBX10Reflection8EnumDescINS_8Instance21SaveFilter_DEPRECATEDEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *this)
{
  *(_QWORD *)this = &off_28C43F0;
  ++dword_2AADF84;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x158bf60 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_29
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x158bf70 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Instance21SaveFilter_DEPRECATEDEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Instance::SaveFilter_DEPRECATED>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x158bfb0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Instance21SaveFilter_DEPRECATEDEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Instance::SaveFilter_DEPRECATED>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x158bff0 | Name: _ZNK3RBX10Reflection8EnumDescINS_8Instance21SaveFilter_DEPRECATEDEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::Instance::SaveFilter_DEPRECATED>();
    if ( !(_BYTE)byte_2A2E3D0 && __cxa_guard_acquire(&byte_2A2E3D0) )
    {
      xmmword_2A2E3B8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::moveConstruct_func);
      qword_2A2E3C8 = (__int64)rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::destruct_func;
      __cxa_guard_release(&byte_2A2E3D0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E3B8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E3B8;
    }
  }
}


// Address: 0x158c0c0 | Name: _ZN3RBX10Reflection8EnumDescINS_14GameAvatarTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameAvatarType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameAvatarType> *this)
{
  *(_QWORD *)this = &off_28C4430;
  ++dword_2A2E16C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x158c0e0 | Name: _ZN3RBX10Reflection8EnumDescINS_14GameAvatarTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameAvatarType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameAvatarType> *this)
{
  *(_QWORD *)this = &off_28C4430;
  ++dword_2A2E16C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x158c110 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_30
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameAvatarType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x158c120 | Name: _ZNK3RBX10Reflection8EnumDescINS_14GameAvatarTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameAvatarType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameAvatarType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x158c160 | Name: _ZNK3RBX10Reflection8EnumDescINS_14GameAvatarTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameAvatarType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameAvatarType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x158c1a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14GameAvatarTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameAvatarType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameAvatarType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameAvatarType>::singleton();
    if ( !(_BYTE)byte_2A2E2A8 && __cxa_guard_acquire(&byte_2A2E2A8) )
    {
      xmmword_2A2E290 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameAvatarType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameAvatarType>::moveConstruct_func);
      qword_2A2E2A0 = (__int64)rbx::implementation::typed_holder<RBX::GameAvatarType>::destruct_func;
      __cxa_guard_release(&byte_2A2E2A8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E290 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E290;
    }
  }
}


// Address: 0x158c270 | Name: _ZN3RBX10Reflection8EnumDescINS_16R15CollisionTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::R15CollisionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::R15CollisionType> *this)
{
  *(_QWORD *)this = &off_28C4470;
  ++dword_2A2E174;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x158c290 | Name: _ZN3RBX10Reflection8EnumDescINS_16R15CollisionTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::R15CollisionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::R15CollisionType> *this)
{
  *(_QWORD *)this = &off_28C4470;
  ++dword_2A2E174;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x158c2c0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_31
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::R15CollisionType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x158c2d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_16R15CollisionTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::R15CollisionType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::R15CollisionType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x158c310 | Name: _ZNK3RBX10Reflection8EnumDescINS_16R15CollisionTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::R15CollisionType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::R15CollisionType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x158c350 | Name: _ZNK3RBX10Reflection8EnumDescINS_16R15CollisionTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::R15CollisionType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::R15CollisionType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::R15CollisionType>::singleton();
    if ( !(_BYTE)byte_2A2E2C8 && __cxa_guard_acquire(&byte_2A2E2C8) )
    {
      xmmword_2A2E2B0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::R15CollisionType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::R15CollisionType>::moveConstruct_func);
      qword_2A2E2C0 = (__int64)rbx::implementation::typed_holder<RBX::R15CollisionType>::destruct_func;
      __cxa_guard_release(&byte_2A2E2C8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E2B0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E2B0;
    }
  }
}


// Address: 0x158c420 | Name: _ZN3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *this)
{
  *(_QWORD *)this = &off_28C44B0;
  ++dword_2A2E17C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x158c440 | Name: _ZN3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *this)
{
  *(_QWORD *)this = &off_28C44B0;
  ++dword_2A2E17C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x158c470 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_32
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x158c480 | Name: _ZNK3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x158c4c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x158c500 | Name: _ZNK3RBX10Reflection8EnumDescINS_23AvatarJointPositionTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AvatarJointPositionType>::singleton();
    if ( !(_BYTE)byte_2A2E2E8 && __cxa_guard_acquire(&byte_2A2E2E8) )
    {
      xmmword_2A2E2D0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::moveConstruct_func);
      qword_2A2E2E0 = (__int64)rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::destruct_func;
      __cxa_guard_release(&byte_2A2E2E8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E2D0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E2D0;
    }
  }
}


// Address: 0x158e4b0 | Name: _ZN3RBX10Reflection8EnumDescINS_15HttpRequestTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpRequestType> *this)
{
  *(_QWORD *)this = &off_28C4818;
  ++dword_2A4F8CC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x158e4d0 | Name: _ZN3RBX10Reflection8EnumDescINS_15HttpRequestTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpRequestType> *this)
{
  *(_QWORD *)this = &off_28C4818;
  ++dword_2A4F8CC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x158e500 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_33
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::HttpRequestType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x158e510 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HttpRequestTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HttpRequestType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::HttpRequestType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::HttpRequestType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x158e550 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HttpRequestTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpRequestType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::HttpRequestType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::HttpRequestType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x158e590 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HttpRequestTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpRequestType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::HttpRequestType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::HttpRequestType>();
    if ( !(_BYTE)byte_2A2E288 && __cxa_guard_acquire(&byte_2A2E288) )
    {
      xmmword_2A2E270 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::moveConstruct_func);
      qword_2A2E280 = (__int64)rbx::implementation::typed_holder<RBX::HttpRequestType>::destruct_func;
      __cxa_guard_release(&byte_2A2E288);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A2E270 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A2E270;
    }
  }
}


// Address: 0x15c0390 | Name: _ZN3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *__cdecl RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton()
{
  if ( !(_BYTE)byte_2A30718 && __cxa_guard_acquire(&byte_2A30718) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A30660,
      "ContextActionResult");
    qword_2A30660[0] = &off_28C7C08;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A30660, &stru_28C7C40, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::~EnumDesc,
      qword_2A30660,
      &dso_handle);
    __cxa_guard_release(&byte_2A30718);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *)qword_2A30660;
}


// Address: 0x15c0440 | Name: _ZN3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *__cdecl RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton()
{
  if ( !(_BYTE)byte_2A307D8 && __cxa_guard_acquire(&byte_2A307D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A30720,
      "ContextActionPriority");
    qword_2A30720[0] = &off_28C7E78;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A30720, &stru_28C7C60, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::~EnumDesc,
      qword_2A30720,
      &dso_handle);
    __cxa_guard_release(&byte_2A307D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *)qword_2A30720;
}


// Address: 0x15c29e0 | Name: _ZN3RBX10Reflection8EnumDescINS_16PlayerActionTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *__cdecl RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton()
{
  if ( !(_BYTE)byte_2A30898 && __cxa_guard_acquire(&byte_2A30898) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A307E0, "PlayerActions");
    qword_2A307E0[0] = &off_28C7EB8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A307E0, &stru_28C7DE0, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PlayerActionType>::~EnumDesc,
      qword_2A307E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A30898);
  }
  return (const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *)qword_2A307E0;
}


// Address: 0x15c2ef0 | Name: _ZN3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *this)
{
  *(_QWORD *)this = &off_28C7C08;
  ++dword_2A30364;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x15c2f10 | Name: _ZN3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *this)
{
  *(_QWORD *)this = &off_28C7C08;
  ++dword_2A30364;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x15c2f40 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_34
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x15c2f50 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x15c2f90 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x15c2fd0 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ContextActionService19ContextActionResultEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionResult>::singleton();
    if ( !(_BYTE)byte_2A30638 && __cxa_guard_acquire(&byte_2A30638) )
    {
      xmmword_2A30620 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::moveConstruct_func);
      qword_2A30630 = (__int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::destruct_func;
      __cxa_guard_release(&byte_2A30638);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30620 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30620;
    }
  }
}


// Address: 0x15c30a0 | Name: _ZN3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *this)
{
  *(_QWORD *)this = &off_28C7E78;
  ++dword_2A3036C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x15c30c0 | Name: _ZN3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *this)
{
  *(_QWORD *)this = &off_28C7E78;
  ++dword_2A3036C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x15c30f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_35
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x15c3100 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x15c3140 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x15c3180 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ContextActionService21ContextActionPriorityEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContextActionService::ContextActionPriority>::singleton();
    if ( !(_BYTE)byte_2A30658 && __cxa_guard_acquire(&byte_2A30658) )
    {
      xmmword_2A30640 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::moveConstruct_func);
      qword_2A30650 = (__int64)rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::destruct_func;
      __cxa_guard_release(&byte_2A30658);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30640 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30640;
    }
  }
}


// Address: 0x15c3250 | Name: _ZN3RBX10Reflection8EnumDescINS_16PlayerActionTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlayerActionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlayerActionType> *this)
{
  *(_QWORD *)this = &off_28C7EB8;
  ++dword_2A30374;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x15c3270 | Name: _ZN3RBX10Reflection8EnumDescINS_16PlayerActionTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlayerActionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlayerActionType> *this)
{
  *(_QWORD *)this = &off_28C7EB8;
  ++dword_2A30374;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x15c32a0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_36
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x15c32b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_16PlayerActionTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PlayerActionType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x15c32f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_16PlayerActionTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::PlayerActionType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x15c3330 | Name: _ZNK3RBX10Reflection8EnumDescINS_16PlayerActionTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::PlayerActionType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::PlayerActionType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlayerActionType>::singleton();
    if ( !(_BYTE)byte_2A308B8 && __cxa_guard_acquire(&byte_2A308B8) )
    {
      xmmword_2A308A0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PlayerActionType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PlayerActionType>::moveConstruct_func);
      qword_2A308B0 = (__int64)rbx::implementation::typed_holder<RBX::PlayerActionType>::destruct_func;
      __cxa_guard_release(&byte_2A308B8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A308A0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A308A0;
    }
  }
}


// Address: 0x15c3d90 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *this)
{
  *(_QWORD *)this = &off_28C8088;
  ++dword_2A5156C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x15c3db0 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *this)
{
  *(_QWORD *)this = &off_28C8088;
  ++dword_2A5156C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x15c3de0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_37
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x15c3df0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x15c3e30 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x15c3e70 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>();
    if ( !(_BYTE)byte_2A30458 && __cxa_guard_acquire(&byte_2A30458) )
    {
      xmmword_2A30440 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::moveConstruct_func);
      qword_2A30450 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::destruct_func;
      __cxa_guard_release(&byte_2A30458);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30440 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30440;
    }
  }
}


// Address: 0x15c4090 | Name: _ZN3RBX10Reflection8EnumDescINS_7KeyCodeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::KeyCode> *this)
{
  *(_QWORD *)this = &off_28C80E8;
  ++dword_2A95418;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x15c40b0 | Name: _ZN3RBX10Reflection8EnumDescINS_7KeyCodeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::KeyCode> *this)
{
  *(_QWORD *)this = &off_28C80E8;
  ++dword_2A95418;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x15c40e0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_38
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::KeyCode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x15c40f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7KeyCodeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::KeyCode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::KeyCode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x15c4130 | Name: _ZNK3RBX10Reflection8EnumDescINS_7KeyCodeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyCode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::KeyCode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x15c4170 | Name: _ZNK3RBX10Reflection8EnumDescINS_7KeyCodeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyCode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::KeyCode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
    if ( !(_BYTE)byte_2A30538 && __cxa_guard_acquire(&byte_2A30538) )
    {
      xmmword_2A30520 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::moveConstruct_func);
      qword_2A30530 = (__int64)rbx::implementation::typed_holder<RBX::KeyCode>::destruct_func;
      __cxa_guard_release(&byte_2A30538);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30520 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30520;
    }
  }
}


// Address: 0x15c5560 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *this)
{
  *(_QWORD *)this = &off_28C8388;
  ++dword_2A51574;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x15c5580 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *this)
{
  *(_QWORD *)this = &off_28C8388;
  ++dword_2A51574;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x15c55b0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_39
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x15c55c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x15c5600 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x15c5640 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>();
    if ( !(_BYTE)byte_2A30618 && __cxa_guard_acquire(&byte_2A30618) )
    {
      xmmword_2A30600 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::moveConstruct_func);
      qword_2A30610 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::destruct_func;
      __cxa_guard_release(&byte_2A30618);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A30600 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30600;
    }
  }
}


// Address: 0x15d31a0 | Name: _ZN3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *__cdecl RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton()
{
  if ( !(_BYTE)byte_2A31170 && __cxa_guard_acquire(&byte_2A31170) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A310B8,
      "LevelOfDetailSetting");
    qword_2A310B8[0] = &off_28C97D8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A310B8, &stru_28C9810, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::~EnumDesc,
      qword_2A310B8,
      &dso_handle);
    __cxa_guard_release(&byte_2A31170);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *)qword_2A310B8;
}


// Address: 0x15d32a0 | Name: _ZN3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *this)
{
  *(_QWORD *)this = &off_28C97D8;
  ++dword_2A3108C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x15d32c0 | Name: _ZN3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *this)
{
  *(_QWORD *)this = &off_28C97D8;
  ++dword_2A3108C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x15d32f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_40
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x15d3300 | Name: _ZNK3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x15d3340 | Name: _ZNK3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x15d3380 | Name: _ZNK3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton();
    if ( !(_BYTE)byte_2A310B0 && __cxa_guard_acquire(&byte_2A310B0) )
    {
      xmmword_2A31098 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModelMesh::LODType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataModelMesh::LODType>::moveConstruct_func);
      qword_2A310A8 = (__int64)rbx::implementation::typed_holder<RBX::DataModelMesh::LODType>::destruct_func;
      __cxa_guard_release(&byte_2A310B0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A31098 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A31098;
    }
  }
}


// Address: 0x15dc950 | Name: _ZN3RBX10Reflection8EnumDescINS_16DataStoreService20DataStoreRequestTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *this)
{
  *(_QWORD *)this = &off_28C9D98;
  ++dword_2A95420;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x15dc970 | Name: _ZN3RBX10Reflection8EnumDescINS_16DataStoreService20DataStoreRequestTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *this)
{
  *(_QWORD *)this = &off_28C9D98;
  ++dword_2A95420;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x15dc9a0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_41
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x15dc9b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_16DataStoreService20DataStoreRequestTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DataStoreService::DataStoreRequestType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x15dc9f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_16DataStoreService20DataStoreRequestTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DataStoreService::DataStoreRequestType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x15dca30 | Name: _ZNK3RBX10Reflection8EnumDescINS_16DataStoreService20DataStoreRequestTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::DataStoreService::DataStoreRequestType>();
    if ( !(_BYTE)byte_2A31898 && __cxa_guard_acquire(&byte_2A31898) )
    {
      xmmword_2A31880 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::moveConstruct_func);
      qword_2A31890 = (__int64)rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::destruct_func;
      __cxa_guard_release(&byte_2A31898);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A31880 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A31880;
    }
  }
}


// Address: 0x1618750 | Name: _ZN3RBX10Reflection8EnumDescINS_13TaskScheduler16ThreadPoolConfigEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *this)
{
  *(_QWORD *)this = &off_28CBA58;
  ++dword_2A953D0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1618770 | Name: _ZN3RBX10Reflection8EnumDescINS_13TaskScheduler16ThreadPoolConfigEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *this)
{
  *(_QWORD *)this = &off_28CBA58;
  ++dword_2A953D0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x16187a0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_42
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x16187b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13TaskScheduler16ThreadPoolConfigEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TaskScheduler::ThreadPoolConfig>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x16187f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13TaskScheduler16ThreadPoolConfigEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TaskScheduler::ThreadPoolConfig>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1618830 | Name: _ZNK3RBX10Reflection8EnumDescINS_13TaskScheduler16ThreadPoolConfigEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::TaskScheduler::ThreadPoolConfig>();
    if ( !(_BYTE)byte_2A338F8 && __cxa_guard_acquire(&byte_2A338F8) )
    {
      xmmword_2A338E0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::moveConstruct_func);
      qword_2A338F0 = (__int64)rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::destruct_func;
      __cxa_guard_release(&byte_2A338F8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A338E0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A338E0;
    }
  }
}


// Address: 0x1618900 | Name: _ZN3RBX10Reflection8EnumDescINS_13EThrottleTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::EThrottleType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::EThrottleType> *this)
{
  *(_QWORD *)this = &off_28CBEA8;
  ++dword_2AB02B0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1618920 | Name: _ZN3RBX10Reflection8EnumDescINS_13EThrottleTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::EThrottleType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::EThrottleType> *this)
{
  *(_QWORD *)this = &off_28CBEA8;
  ++dword_2AB02B0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1618950 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_43
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::EThrottleType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1618960 | Name: _ZNK3RBX10Reflection8EnumDescINS_13EThrottleTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::EThrottleType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::EThrottleType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::EThrottleType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x16189a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13EThrottleTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::EThrottleType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::EThrottleType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::EThrottleType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x16189e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13EThrottleTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::EThrottleType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::EThrottleType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::EThrottleType>();
    if ( !(_BYTE)byte_2A33AB8 && __cxa_guard_acquire(&byte_2A33AB8) )
    {
      xmmword_2A33AA0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::EThrottleType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::EThrottleType>::moveConstruct_func);
      qword_2A33AB0 = (__int64)rbx::implementation::typed_holder<RBX::EThrottleType>::destruct_func;
      __cxa_guard_release(&byte_2A33AB8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A33AA0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A33AA0;
    }
  }
}


// Address: 0x1618ab0 | Name: _ZN3RBX10Reflection8EnumDescINS_4Time12SampleMethodEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *this)
{
  *(_QWORD *)this = &off_28CBEE8;
  ++dword_2A95410;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1618ad0 | Name: _ZN3RBX10Reflection8EnumDescINS_4Time12SampleMethodEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *this)
{
  *(_QWORD *)this = &off_28CBEE8;
  ++dword_2A95410;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1618b00 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_44
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1618b10 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Time12SampleMethodEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Time::SampleMethod>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1618b50 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Time12SampleMethodEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Time::SampleMethod>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1618b90 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Time12SampleMethodEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::Time::SampleMethod>();
    if ( !(_BYTE)byte_2A33918 && __cxa_guard_acquire(&byte_2A33918) )
    {
      xmmword_2A33900 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Time::SampleMethod>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Time::SampleMethod>::moveConstruct_func);
      qword_2A33910 = (__int64)rbx::implementation::typed_holder<RBX::Time::SampleMethod>::destruct_func;
      __cxa_guard_release(&byte_2A33918);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A33900 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A33900;
    }
  }
}


// Address: 0x1619e70 | Name: _ZN3RBX10Reflection8EnumDescINS_13TaskScheduler16ThreadPoolConfigEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *__cdecl RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::singleton()
{
  if ( !(_BYTE)byte_2A339D8 && __cxa_guard_acquire(&byte_2A339D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A33920,
      "ThreadPoolConfig");
    qword_2A33920[0] = &off_28CBA58;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A33920, &stru_28CBA90, 11);
    RBX::Reflection::EnumDescriptor::_addLegacy(
      (RBX::Reflection::EnumDescriptor *)qword_2A33920,
      201,
      "PartialThread",
      0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::~EnumDesc,
      qword_2A33920,
      &dso_handle);
    __cxa_guard_release(&byte_2A339D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *)qword_2A33920;
}


// Address: 0x161a010 | Name: _ZN3RBX10Reflection8EnumDescINS_4Time12SampleMethodEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *__cdecl RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::singleton()
{
  if ( !(_BYTE)byte_2A33A98 && __cxa_guard_acquire(&byte_2A33A98) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A339E0,
      "TickCountSampleMethod");
    qword_2A339E0[0] = &off_28CBEE8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A339E0, &stru_28CBBB0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::~EnumDesc,
      qword_2A339E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A33A98);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *)qword_2A339E0;
}


// Address: 0x1643440 | Name: _ZN3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *__cdecl RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton()
{
  if ( !(_BYTE)byte_2A367E8 && __cxa_guard_acquire(&byte_2A367E8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A36730, "FriendStatus");
    qword_2A36730[0] = &off_28D02B8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A36730, &stru_28CFFF0, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::~EnumDesc,
      qword_2A36730,
      &dso_handle);
    __cxa_guard_release(&byte_2A367E8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *)qword_2A36730;
}


// Address: 0x16434f0 | Name: _ZN3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *__cdecl RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton()
{
  if ( !(_BYTE)byte_2A368A8 && __cxa_guard_acquire(&byte_2A368A8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A367F0,
      "FriendRequestEvent");
    qword_2A367F0[0] = &off_28D02F8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A367F0, &stru_28D0040, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::~EnumDesc,
      qword_2A367F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A368A8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *)qword_2A367F0;
}


// Address: 0x1643630 | Name: _ZN3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *this)
{
  *(_QWORD *)this = &off_28D02B8;
  ++dword_2A366DC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1643650 | Name: _ZN3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *this)
{
  *(_QWORD *)this = &off_28D02B8;
  ++dword_2A366DC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1643680 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_45
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1643690 | Name: _ZNK3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x16436d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1643710 | Name: _ZNK3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton();
    if ( !(_BYTE)byte_2A36728 && __cxa_guard_acquire(&byte_2A36728) )
    {
      xmmword_2A36710 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::moveConstruct_func);
      qword_2A36720 = (__int64)rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::destruct_func;
      __cxa_guard_release(&byte_2A36728);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A36710 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A36710;
    }
  }
}


// Address: 0x16437e0 | Name: _ZN3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *this)
{
  *(_QWORD *)this = &off_28D02F8;
  ++dword_2A366E4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1643800 | Name: _ZN3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *this)
{
  *(_QWORD *)this = &off_28D02F8;
  ++dword_2A366E4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1643830 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_46
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1643840 | Name: _ZNK3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1643880 | Name: _ZNK3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x16438c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton();
    if ( !(_BYTE)byte_2A36708 && __cxa_guard_acquire(&byte_2A36708) )
    {
      xmmword_2A366F0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::moveConstruct_func);
      qword_2A36700 = (__int64)rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::destruct_func;
      __cxa_guard_release(&byte_2A36708);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A366F0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A366F0;
    }
  }
}


// Address: 0x16635d0 | Name: _ZN3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *__cdecl RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton()
{
  if ( !(_BYTE)byte_2A36A60 && __cxa_guard_acquire(&byte_2A36A60) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A369A8,
      &dataStoreService.waitOnYieldingRequestsMutex.m.__size[4]);
    qword_2A369A8[0] = &off_28D2478;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A369A8, &stru_28D24B0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::~EnumDesc,
      qword_2A369A8,
      &dso_handle);
    __cxa_guard_release(&byte_2A36A60);
  }
  return (const RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *)qword_2A369A8;
}


// Address: 0x1663cb0 | Name: _ZN3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *this)
{
  *(_QWORD *)this = &off_28D2478;
  ++dword_2A3699C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1663cd0 | Name: _ZN3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *this)
{
  *(_QWORD *)this = &off_28D2478;
  ++dword_2A3699C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1663d00 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_47
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1663d10 | Name: _ZNK3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1663d50 | Name: _ZNK3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1663d90 | Name: _ZNK3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton();
    if ( !(_BYTE)byte_2A36A80 && __cxa_guard_acquire(&byte_2A36A80) )
    {
      xmmword_2A36A68 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::moveConstruct_func);
      qword_2A36A78 = (__int64)rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::destruct_func;
      __cxa_guard_release(&byte_2A36A80);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A36A68 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A36A68;
    }
  }
}


// Address: 0x16fbdb0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature5InOutEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Feature::InOut> *__cdecl RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton()
{
  if ( !(_BYTE)byte_2A39560 && __cxa_guard_acquire(&byte_2A39560) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A394A8, "InOut");
    qword_2A394A8[0] = &off_28D55D8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A394A8, &stru_28D4DD0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Feature::InOut>::~EnumDesc,
      qword_2A394A8,
      &dso_handle);
    __cxa_guard_release(&byte_2A39560);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Feature::InOut> *)qword_2A394A8;
}


// Address: 0x16fbe60 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature9LeftRightEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *__cdecl RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton()
{
  if ( !(_BYTE)byte_2A39620 && __cxa_guard_acquire(&byte_2A39620) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A39568, "LeftRight");
    qword_2A39568[0] = &off_28D5598;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A39568, &stru_28D4DA0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::~EnumDesc,
      qword_2A39568,
      &dso_handle);
    __cxa_guard_release(&byte_2A39620);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *)qword_2A39568;
}


// Address: 0x16fbf10 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature9TopBottomEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *__cdecl RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton()
{
  if ( !(_BYTE)byte_2A396E0 && __cxa_guard_acquire(&byte_2A396E0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A39628, "TopBottom");
    qword_2A39628[0] = &off_28D4D38;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A39628, &stru_28D4D70, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::~EnumDesc,
      qword_2A39628,
      &dso_handle);
    __cxa_guard_release(&byte_2A396E0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *)qword_2A39628;
}


// Address: 0x16fc150 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature9TopBottomEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *this)
{
  *(_QWORD *)this = &off_28D4D38;
  ++dword_2A393FC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x16fc170 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature9TopBottomEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *this)
{
  *(_QWORD *)this = &off_28D4D38;
  ++dword_2A393FC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x16fc1a0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_48
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x16fc1b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature9TopBottomEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x16fc1f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature9TopBottomEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x16fc230 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature9TopBottomEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton();
    if ( !(_BYTE)byte_2A39420 && __cxa_guard_acquire(&byte_2A39420) )
    {
      xmmword_2A39408 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Feature::TopBottom>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Feature::TopBottom>::moveConstruct_func);
      qword_2A39418 = (__int64)rbx::implementation::typed_holder<RBX::Feature::TopBottom>::destruct_func;
      __cxa_guard_release(&byte_2A39420);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A39408 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A39408;
    }
  }
}


// Address: 0x16fc300 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature9LeftRightEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *this)
{
  *(_QWORD *)this = &off_28D5598;
  ++dword_2A393F4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x16fc320 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature9LeftRightEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *this)
{
  *(_QWORD *)this = &off_28D5598;
  ++dword_2A393F4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x16fc350 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_49
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x16fc360 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature9LeftRightEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x16fc3a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature9LeftRightEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x16fc3e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature9LeftRightEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton();
    if ( !(_BYTE)byte_2A39440 && __cxa_guard_acquire(&byte_2A39440) )
    {
      xmmword_2A39428 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Feature::LeftRight>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Feature::LeftRight>::moveConstruct_func);
      qword_2A39438 = (__int64)rbx::implementation::typed_holder<RBX::Feature::LeftRight>::destruct_func;
      __cxa_guard_release(&byte_2A39440);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A39428 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A39428;
    }
  }
}


// Address: 0x16fc4b0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature5InOutEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::InOut>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::InOut> *this)
{
  *(_QWORD *)this = &off_28D55D8;
  ++dword_2A393EC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x16fc4d0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature5InOutEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::InOut>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::InOut> *this)
{
  *(_QWORD *)this = &off_28D55D8;
  ++dword_2A393EC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x16fc500 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_50
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Feature::InOut> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x16fc510 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature5InOutEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Feature::InOut>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Feature::InOut> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x16fc550 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature5InOutEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::InOut>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Feature::InOut> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x16fc590 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Feature5InOutEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::InOut>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Feature::InOut> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton();
    if ( !(_BYTE)byte_2A39460 && __cxa_guard_acquire(&byte_2A39460) )
    {
      xmmword_2A39448 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Feature::InOut>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Feature::InOut>::moveConstruct_func);
      qword_2A39458 = (__int64)rbx::implementation::typed_holder<RBX::Feature::InOut>::destruct_func;
      __cxa_guard_release(&byte_2A39460);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A39448 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A39448;
    }
  }
}


// Address: 0x1708f10 | Name: _ZN3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *__cdecl RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton()
{
  if ( !(_BYTE)byte_2A39DD0 && __cxa_guard_acquire(&byte_2A39DD0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A39D18, "ExplosionType");
    qword_2A39D18[0] = &off_28D7E88;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A39D18, &stru_28D7EC0, 2);
    RBX::Reflection::EnumDescriptor::_addLegacy(
      (RBX::Reflection::EnumDescriptor *)qword_2A39D18,
      2,
      "CratersAndDebris",
      1);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::~EnumDesc,
      qword_2A39D18,
      &dso_handle);
    __cxa_guard_release(&byte_2A39DD0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *)qword_2A39D18;
}


// Address: 0x1709080 | Name: _ZN3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *this)
{
  *(_QWORD *)this = &off_28D7E88;
  ++dword_2A39CE4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17090a0 | Name: _ZN3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *this)
{
  *(_QWORD *)this = &off_28D7E88;
  ++dword_2A39CE4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17090d0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_51
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17090e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1709120 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1709160 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton();
    if ( !(_BYTE)byte_2A39D10 && __cxa_guard_acquire(&byte_2A39D10) )
    {
      xmmword_2A39CF8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Explosion::ExplosionType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Explosion::ExplosionType>::moveConstruct_func);
      qword_2A39D08 = (__int64)rbx::implementation::typed_holder<RBX::Explosion::ExplosionType>::destruct_func;
      __cxa_guard_release(&byte_2A39D10);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A39CF8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A39CF8;
    }
  }
}


// Address: 0x171f060 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *__cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton()
{
  if ( !(_BYTE)byte_2A3BE10 && __cxa_guard_acquire(&byte_2A3BE10) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A3BD58,
      "ComputerMovementMode");
    qword_2A3BD58[0] = &off_28D9E58;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3BD58, &stru_28D9AB0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::~EnumDesc,
      qword_2A3BD58,
      &dso_handle);
    __cxa_guard_release(&byte_2A3BE10);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *)qword_2A3BD58;
}


// Address: 0x171f110 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *__cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton()
{
  if ( !(_BYTE)byte_2A3BED0 && __cxa_guard_acquire(&byte_2A3BED0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A3BE18,
      "TouchMovementMode");
    qword_2A3BE18[0] = &off_28D9E18;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3BE18, &stru_28D9A50, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::~EnumDesc,
      qword_2A3BE18,
      &dso_handle);
    __cxa_guard_release(&byte_2A3BED0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *)qword_2A3BE18;
}


// Address: 0x171f1c0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *__cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton()
{
  if ( !(_BYTE)byte_2A3BF90 && __cxa_guard_acquire(&byte_2A3BF90) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A3BED8,
      "ComputerCameraMovementMode");
    qword_2A3BED8[0] = &off_28D9DD8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3BED8, &stru_28D9A00, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::~EnumDesc,
      qword_2A3BED8,
      &dso_handle);
    __cxa_guard_release(&byte_2A3BF90);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *)qword_2A3BED8;
}


// Address: 0x171f270 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *__cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton()
{
  if ( !(_BYTE)byte_2A3C050 && __cxa_guard_acquire(&byte_2A3C050) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A3BF98,
      (const char *)&stru_43C425.msReadSuccessAverageRequestTime.average + 2);
    qword_2A3BF98[0] = &off_28D9D98;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3BF98, &stru_28D99C0, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::~EnumDesc,
      qword_2A3BF98,
      &dso_handle);
    __cxa_guard_release(&byte_2A3C050);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *)qword_2A3BF98;
}


// Address: 0x171f5f0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *__cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton()
{
  if ( !(_BYTE)byte_2A3C110 && __cxa_guard_acquire(&byte_2A3C110) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A3C058, "ControlMode");
    qword_2A3C058[0] = &off_28D9888;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3C058, &stru_28D98C0, 2);
    RBX::Reflection::EnumDescriptor::_addLegacyName(
      (RBX::Reflection::EnumDescriptor *)qword_2A3C058,
      "Mouse Lock Switch",
      1);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::~EnumDesc,
      qword_2A3C058,
      &dso_handle);
    __cxa_guard_release(&byte_2A3C110);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *)qword_2A3C058;
}


// Address: 0x171f6c0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *__cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton()
{
  if ( !(_BYTE)byte_2A3C1D0 && __cxa_guard_acquire(&byte_2A3C1D0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A3C118,
      "SavedQualitySetting");
    qword_2A3C118[0] = &off_28D9D18;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3C118, &stru_28D98E0, 11);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::~EnumDesc,
      qword_2A3C118,
      &dso_handle);
    __cxa_guard_release(&byte_2A3C1D0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *)qword_2A3C118;
}


// Address: 0x171f770 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *__cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton()
{
  if ( !(_BYTE)byte_2A3C290 && __cxa_guard_acquire(&byte_2A3C290) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A3C1D8,
      "CustomCameraMode");
    qword_2A3C1D8[0] = &off_28D9D58;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3C1D8, &stru_28D9990, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::~EnumDesc,
      qword_2A3C1D8,
      &dso_handle);
    __cxa_guard_release(&byte_2A3C290);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *)qword_2A3C1D8;
}


// Address: 0x171f820 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *__cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton()
{
  if ( !(_BYTE)byte_2A3C350 && __cxa_guard_acquire(&byte_2A3C350) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A3C298, "RotationType");
    qword_2A3C298[0] = &off_28D9E98;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3C298, &stru_28D9AE0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::~EnumDesc,
      qword_2A3C298,
      &dso_handle);
    __cxa_guard_release(&byte_2A3C350);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *)qword_2A3C298;
}


// Address: 0x171f990 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *this)
{
  *(_QWORD *)this = &off_28D9888;
  ++dword_2A3BC14;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x171f9b0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *this)
{
  *(_QWORD *)this = &off_28D9888;
  ++dword_2A3BC14;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x171f9e0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_52
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x171f9f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x171fa30 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x171fa70 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton();
    if ( !(_BYTE)byte_2A3BC70 && __cxa_guard_acquire(&byte_2A3BC70) )
    {
      xmmword_2A3BC58 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ControlMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ControlMode>::moveConstruct_func);
      qword_2A3BC68 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ControlMode>::destruct_func;
      __cxa_guard_release(&byte_2A3BC70);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BC58 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BC58;
    }
  }
}


// Address: 0x171fb40 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *this)
{
  *(_QWORD *)this = &off_28D9D18;
  ++dword_2A3BC1C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x171fb60 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *this)
{
  *(_QWORD *)this = &off_28D9D18;
  ++dword_2A3BC1C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x171fb90 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_53
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x171fba0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x171fbe0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x171fc20 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton();
    if ( !(_BYTE)byte_2A3BD30 && __cxa_guard_acquire(&byte_2A3BD30) )
    {
      xmmword_2A3BD18 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::RenderQualitySetting>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::RenderQualitySetting>::moveConstruct_func);
      qword_2A3BD28 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::RenderQualitySetting>::destruct_func;
      __cxa_guard_release(&byte_2A3BD30);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BD18 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BD18;
    }
  }
}


// Address: 0x171fcf0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *this)
{
  *(_QWORD *)this = &off_28D9D58;
  ++dword_2A3BC24;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x171fd10 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *this)
{
  *(_QWORD *)this = &off_28D9D58;
  ++dword_2A3BC24;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x171fd40 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_54
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x171fd50 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x171fd90 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x171fdd0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton();
    if ( !(_BYTE)byte_2A3BC90 && __cxa_guard_acquire(&byte_2A3BC90) )
    {
      xmmword_2A3BC78 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::CameraMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::CameraMode>::moveConstruct_func);
      qword_2A3BC88 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::CameraMode>::destruct_func;
      __cxa_guard_release(&byte_2A3BC90);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BC78 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BC78;
    }
  }
}


// Address: 0x171fea0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *this)
{
  *(_QWORD *)this = &off_28D9D98;
  ++dword_2A3BC2C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x171fec0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *this)
{
  *(_QWORD *)this = &off_28D9D98;
  ++dword_2A3BC2C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x171fef0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_55
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x171ff00 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x171ff40 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x171ff80 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
    if ( !(_BYTE)byte_2A3BCB0 && __cxa_guard_acquire(&byte_2A3BCB0) )
    {
      xmmword_2A3BC98 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::moveConstruct_func);
      qword_2A3BCA8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::destruct_func;
      __cxa_guard_release(&byte_2A3BCB0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BC98 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BC98;
    }
  }
}


// Address: 0x1720050 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *this)
{
  *(_QWORD *)this = &off_28D9DD8;
  ++dword_2A3BC34;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1720070 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *this)
{
  *(_QWORD *)this = &off_28D9DD8;
  ++dword_2A3BC34;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17200a0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_56
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17200b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17200f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1720130 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
    if ( !(_BYTE)byte_2A3BCD0 && __cxa_guard_acquire(&byte_2A3BCD0) )
    {
      xmmword_2A3BCB8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::moveConstruct_func);
      qword_2A3BCC8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::destruct_func;
      __cxa_guard_release(&byte_2A3BCD0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BCB8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCB8;
    }
  }
}


// Address: 0x1720200 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *this)
{
  *(_QWORD *)this = &off_28D9E18;
  ++dword_2A3BC3C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1720220 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *this)
{
  *(_QWORD *)this = &off_28D9E18;
  ++dword_2A3BC3C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1720250 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_57
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1720260 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17202a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17202e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
    if ( !(_BYTE)byte_2A3BCF0 && __cxa_guard_acquire(&byte_2A3BCF0) )
    {
      xmmword_2A3BCD8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::moveConstruct_func);
      qword_2A3BCE8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::destruct_func;
      __cxa_guard_release(&byte_2A3BCF0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BCD8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCD8;
    }
  }
}


// Address: 0x17203b0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *this)
{
  *(_QWORD *)this = &off_28D9E58;
  ++dword_2A3BC44;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17203d0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *this)
{
  *(_QWORD *)this = &off_28D9E58;
  ++dword_2A3BC44;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1720400 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_58
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1720410 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1720450 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1720490 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
    if ( !(_BYTE)byte_2A3BD10 && __cxa_guard_acquire(&byte_2A3BD10) )
    {
      xmmword_2A3BCF8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::moveConstruct_func);
      qword_2A3BD08 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::destruct_func;
      __cxa_guard_release(&byte_2A3BD10);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BCF8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCF8;
    }
  }
}


// Address: 0x1720560 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *this)
{
  *(_QWORD *)this = &off_28D9E98;
  ++dword_2A3BC4C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1720580 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *this)
{
  *(_QWORD *)this = &off_28D9E98;
  ++dword_2A3BC4C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17205b0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_59
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17205c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1720600 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1720640 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton();
    if ( !(_BYTE)byte_2A3BD50 && __cxa_guard_acquire(&byte_2A3BD50) )
    {
      xmmword_2A3BD38 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::RotationType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::RotationType>::moveConstruct_func);
      qword_2A3BD48 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::RotationType>::destruct_func;
      __cxa_guard_release(&byte_2A3BD50);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3BD38 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BD38;
    }
  }
}


// Address: 0x1730c70 | Name: _ZN3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *__cdecl RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton()
{
  if ( !(_BYTE)byte_2A3D3F0 && __cxa_guard_acquire(&byte_2A3D3F0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A3D338,
      "VideoQualitySettings");
    qword_2A3D338[0] = &off_28DBCF8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3D338, &stru_28DBD30, 3);
    RBX::Reflection::EnumDescriptor::_addLegacyPairs((RBX::Reflection::EnumDescriptor *)qword_2A3D338, &stru_28DBD60, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::~EnumDesc,
      qword_2A3D338,
      &dso_handle);
    __cxa_guard_release(&byte_2A3D3F0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *)qword_2A3D338;
}


// Address: 0x1730d40 | Name: _ZN3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *__cdecl RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::singleton()
{
  if ( !(_BYTE)byte_2A3D4B0 && __cxa_guard_acquire(&byte_2A3D4B0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A3D3F8, "UploadSetting");
    qword_2A3D3F8[0] = &off_28DBF28;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A3D3F8, &stru_28DBD90, 3);
    RBX::Reflection::EnumDescriptor::_addLegacyName((RBX::Reflection::EnumDescriptor *)qword_2A3D3F8, "Ask me first", 1);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::~EnumDesc,
      qword_2A3D3F8,
      &dso_handle);
    __cxa_guard_release(&byte_2A3D4B0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *)qword_2A3D3F8;
}


// Address: 0x1730f90 | Name: _ZN3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *this)
{
  *(_QWORD *)this = &off_28DBCF8;
  ++dword_2A3D304;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1730fb0 | Name: _ZN3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *this)
{
  *(_QWORD *)this = &off_28DBCF8;
  ++dword_2A3D304;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1730fe0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_60
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1730ff0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1731030 | Name: _ZNK3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1731070 | Name: _ZNK3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton();
    if ( !(_BYTE)byte_2A3D330 && __cxa_guard_acquire(&byte_2A3D330) )
    {
      xmmword_2A3D318 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameSettings::VideoQuality>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameSettings::VideoQuality>::moveConstruct_func);
      qword_2A3D328 = (__int64)rbx::implementation::typed_holder<RBX::GameSettings::VideoQuality>::destruct_func;
      __cxa_guard_release(&byte_2A3D330);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3D318 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3D318;
    }
  }
}


// Address: 0x1731140 | Name: _ZN3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *this)
{
  *(_QWORD *)this = &off_28DBF28;
  ++dword_2A3D30C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1731160 | Name: _ZN3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *this)
{
  *(_QWORD *)this = &off_28DBF28;
  ++dword_2A3D30C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1731190 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_61
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17311a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17311e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1731220 | Name: _ZNK3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::singleton();
    if ( !(_BYTE)byte_2A3D4D0 && __cxa_guard_acquire(&byte_2A3D4D0) )
    {
      xmmword_2A3D4B8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameSettings::DEPRECATED_UploadSetting>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameSettings::DEPRECATED_UploadSetting>::moveConstruct_func);
      qword_2A3D4C8 = (__int64)rbx::implementation::typed_holder<RBX::GameSettings::DEPRECATED_UploadSetting>::destruct_func;
      __cxa_guard_release(&byte_2A3D4D0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A3D4B8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3D4B8;
    }
  }
}


// Address: 0x1787c30 | Name: _ZN3RBX10Reflection8EnumDescINS_5Frame5StyleEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Frame::Style> *__cdecl RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton()
{
  if ( !(_BYTE)byte_2A41450 && __cxa_guard_acquire(&byte_2A41450) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A41398, "FrameStyle");
    qword_2A41398[0] = &off_28DF2D8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A41398, &stru_28DF310, 7);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::Frame::Style>::~EnumDesc, qword_2A41398, &dso_handle);
    __cxa_guard_release(&byte_2A41450);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Frame::Style> *)qword_2A41398;
}


// Address: 0x1787ea0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Frame5StyleEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Frame::Style>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Frame::Style> *this)
{
  *(_QWORD *)this = &off_28DF2D8;
  ++dword_2A4136C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1787ec0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Frame5StyleEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Frame::Style>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Frame::Style> *this)
{
  *(_QWORD *)this = &off_28DF2D8;
  ++dword_2A4136C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1787ef0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_62
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Frame::Style> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1787f00 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Frame5StyleEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Frame::Style>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Frame::Style> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1787f40 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Frame5StyleEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Frame::Style>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Frame::Style> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1787f80 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Frame5StyleEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Frame::Style>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Frame::Style> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton();
    if ( !(_BYTE)byte_2A41390 && __cxa_guard_acquire(&byte_2A41390) )
    {
      xmmword_2A41378 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Frame::Style>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Frame::Style>::moveConstruct_func);
      qword_2A41388 = (__int64)rbx::implementation::typed_holder<RBX::Frame::Style>::destruct_func;
      __cxa_guard_release(&byte_2A41390);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A41378 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A41378;
    }
  }
}


// Address: 0x17906f0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *__cdecl RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton()
{
  if ( !(_BYTE)byte_2A41A50 && __cxa_guard_acquire(&byte_2A41A50) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A41998, "ZIndexBehavior");
    qword_2A41998[0] = &off_28DFC28;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A41998, &stru_28DFC60, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::~EnumDesc,
      qword_2A41998,
      &dso_handle);
    __cxa_guard_release(&byte_2A41A50);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *)qword_2A41998;
}


// Address: 0x1791530 | Name: _ZN3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *this)
{
  *(_QWORD *)this = &off_28DFC28;
  ++dword_2A4196C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1791550 | Name: _ZN3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *this)
{
  *(_QWORD *)this = &off_28DFC28;
  ++dword_2A4196C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1791580 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_63
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1791590 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17915d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1791610 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton();
    if ( !(_BYTE)byte_2A41990 && __cxa_guard_acquire(&byte_2A41990) )
    {
      xmmword_2A41978 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::moveConstruct_func);
      qword_2A41988 = (__int64)rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::destruct_func;
      __cxa_guard_release(&byte_2A41990);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A41978 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A41978;
    }
  }
}


// Address: 0x17ab060 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiButton5StyleEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *__cdecl RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton()
{
  if ( !(_BYTE)byte_2A43B48 && __cxa_guard_acquire(&byte_2A43B48) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A43A90, "ButtonStyle");
    qword_2A43A90[0] = &off_28E0B88;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A43A90, &stru_28E07A0, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::~EnumDesc,
      qword_2A43A90,
      &dso_handle);
    __cxa_guard_release(&byte_2A43B48);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *)qword_2A43A90;
}


// Address: 0x17ab420 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiButton5StyleEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *this)
{
  *(_QWORD *)this = &off_28E0B88;
  ++dword_2A43744;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17ab440 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiButton5StyleEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *this)
{
  *(_QWORD *)this = &off_28E0B88;
  ++dword_2A43744;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17ab470 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_64
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17ab480 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiButton5StyleEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17ab4c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiButton5StyleEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17ab500 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiButton5StyleEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton();
    if ( !(_BYTE)byte_2A437C8 && __cxa_guard_acquire(&byte_2A437C8) )
    {
      xmmword_2A437B0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiButton::Style>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiButton::Style>::moveConstruct_func);
      qword_2A437C0 = (__int64)rbx::implementation::typed_holder<RBX::GuiButton::Style>::destruct_func;
      __cxa_guard_release(&byte_2A437C8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A437B0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A437B0;
    }
  }
}


// Address: 0x17b80e0 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject10BorderModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *this)
{
  *(_QWORD *)this = &off_28E3358;
  ++dword_2A4372C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17b8100 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject10BorderModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *this)
{
  *(_QWORD *)this = &off_28E3358;
  ++dword_2A4372C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17b8130 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_65
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17b8140 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject10BorderModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2A438E8 && __cxa_guard_acquire(&byte_2A438E8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *)&unk_2A43830);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc,
      &unk_2A43830,
      &dso_handle);
    __cxa_guard_release(&byte_2A438E8);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A43830 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17b81e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject10BorderModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2A438E8 && __cxa_guard_acquire(&byte_2A438E8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *)&unk_2A43830);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc,
      &unk_2A43830,
      &dso_handle);
    __cxa_guard_release(&byte_2A438E8);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A43830 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17b8280 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject10BorderModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::GuiObject::BorderMode &,(void *)0>(
      variant,
      (RBX::GuiObject::BorderMode *)value);
}


// Address: 0x17b83e0 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject14SizeConstraintEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *this)
{
  *(_QWORD *)this = &off_28E33B8;
  ++dword_2A43734;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17b8400 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject14SizeConstraintEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *this)
{
  *(_QWORD *)this = &off_28E33B8;
  ++dword_2A43734;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17b8430 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_66
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17b8440 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject14SizeConstraintEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2A439A8 && __cxa_guard_acquire(&byte_2A439A8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *)&unk_2A438F0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc,
      &unk_2A438F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A439A8);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A438F0 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17b84e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject14SizeConstraintEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2A439A8 && __cxa_guard_acquire(&byte_2A439A8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *)&unk_2A438F0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc,
      &unk_2A438F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A439A8);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A438F0 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17b8580 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject14SizeConstraintEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::GuiObject::SizeConstraint &,(void *)0>(
      variant,
      (RBX::GuiObject::SizeConstraint *)value);
}


// Address: 0x17b86e0 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject10ImageScaleEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *this)
{
  *(_QWORD *)this = &off_28E3418;
  ++dword_2A4373C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17b8700 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject10ImageScaleEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *this)
{
  *(_QWORD *)this = &off_28E3418;
  ++dword_2A4373C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17b8730 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_67
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17b8740 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject10ImageScaleEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2A43A68 && __cxa_guard_acquire(&byte_2A43A68) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *)&unk_2A439B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc,
      &unk_2A439B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A43A68);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A439B0 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17b87e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject10ImageScaleEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2A43A68 && __cxa_guard_acquire(&byte_2A43A68) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *)&unk_2A439B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc,
      &unk_2A439B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A43A68);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A439B0 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17b8880 | Name: _ZNK3RBX10Reflection8EnumDescINS_9GuiObject10ImageScaleEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::GuiObject::ImageScale &,(void *)0>(
      variant,
      (RBX::GuiObject::ImageScale *)value);
}


// Address: 0x17bb5c0 | Name: _ZN3RBX10Reflection8EnumDescINS_13PrivilegeTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::PrivilegeType> *__cdecl RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton()
{
  if ( !(_BYTE)byte_2A43C48 && __cxa_guard_acquire(&byte_2A43C48) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A43B90, "PrivilegeType");
    qword_2A43B90[0] = &off_28E36F0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A43B90, &stru_28E3610, 5);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PrivilegeType>::~EnumDesc, qword_2A43B90, &dso_handle);
    __cxa_guard_release(&byte_2A43C48);
  }
  return (const RBX::Reflection::EnumDesc<RBX::PrivilegeType> *)qword_2A43B90;
}


// Address: 0x17bb670 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartInstance14LegacyPartTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *this)
{
  *(_QWORD *)this = &off_28E3478;
  ++dword_2A5F97C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17bb690 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartInstance14LegacyPartTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *this)
{
  *(_QWORD *)this = &off_28E3478;
  ++dword_2A5F97C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17bb6c0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_68
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17bb6d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartInstance14LegacyPartTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PartInstance::LegacyPartType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17bb710 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartInstance14LegacyPartTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PartInstance::LegacyPartType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17bb750 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartInstance14LegacyPartTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::PartInstance::LegacyPartType>();
    if ( !(_BYTE)byte_2A43C68 && __cxa_guard_acquire(&byte_2A43C68) )
    {
      xmmword_2A43C50 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::moveConstruct_func);
      qword_2A43C60 = (__int64)rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::destruct_func;
      __cxa_guard_release(&byte_2A43C68);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43C50 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43C50;
    }
  }
}


// Address: 0x17bb820 | Name: _ZN3RBX10Reflection8EnumDescINS_20ExtrudedPartInstance16VisualTrussStyleEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *this)
{
  *(_QWORD *)this = &off_28E3670;
  ++dword_2A440F4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17bb840 | Name: _ZN3RBX10Reflection8EnumDescINS_20ExtrudedPartInstance16VisualTrussStyleEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *this)
{
  *(_QWORD *)this = &off_28E3670;
  ++dword_2A440F4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17bb870 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_69
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17bb880 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ExtrudedPartInstance16VisualTrussStyleEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ExtrudedPartInstance::VisualTrussStyle>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17bb8c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ExtrudedPartInstance16VisualTrussStyleEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ExtrudedPartInstance::VisualTrussStyle>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17bb900 | Name: _ZNK3RBX10Reflection8EnumDescINS_20ExtrudedPartInstance16VisualTrussStyleEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::ExtrudedPartInstance::VisualTrussStyle>();
    if ( !(_BYTE)byte_2A43C88 && __cxa_guard_acquire(&byte_2A43C88) )
    {
      xmmword_2A43C70 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::moveConstruct_func);
      qword_2A43C80 = (__int64)rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::destruct_func;
      __cxa_guard_release(&byte_2A43C88);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43C70 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43C70;
    }
  }
}


// Address: 0x17bb9d0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Handles11VisualStyleEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *this)
{
  *(_QWORD *)this = &off_28E36B0;
  ++dword_2A4CB6C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17bb9f0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Handles11VisualStyleEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *this)
{
  *(_QWORD *)this = &off_28E36B0;
  ++dword_2A4CB6C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17bba20 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_70
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17bba30 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Handles11VisualStyleEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Handles::VisualStyle>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17bba70 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Handles11VisualStyleEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Handles::VisualStyle>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17bbab0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7Handles11VisualStyleEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::Handles::VisualStyle>();
    if ( !(_BYTE)byte_2A43CA8 && __cxa_guard_acquire(&byte_2A43CA8) )
    {
      xmmword_2A43C90 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::moveConstruct_func);
      qword_2A43CA0 = (__int64)rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::destruct_func;
      __cxa_guard_release(&byte_2A43CA8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43C90 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43C90;
    }
  }
}


// Address: 0x17bbb80 | Name: _ZN3RBX10Reflection8EnumDescINS_13PrivilegeTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PrivilegeType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PrivilegeType> *this)
{
  *(_QWORD *)this = &off_28E36F0;
  ++dword_2A43B68;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17bbba0 | Name: _ZN3RBX10Reflection8EnumDescINS_13PrivilegeTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PrivilegeType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PrivilegeType> *this)
{
  *(_QWORD *)this = &off_28E36F0;
  ++dword_2A43B68;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17bbbd0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_71
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::PrivilegeType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17bbbe0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13PrivilegeTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PrivilegeType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::PrivilegeType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17bbc20 | Name: _ZNK3RBX10Reflection8EnumDescINS_13PrivilegeTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::PrivilegeType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::PrivilegeType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17bbc60 | Name: _ZNK3RBX10Reflection8EnumDescINS_13PrivilegeTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::PrivilegeType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::PrivilegeType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton();
    if ( !(_BYTE)byte_2A43B88 && __cxa_guard_acquire(&byte_2A43B88) )
    {
      xmmword_2A43B70 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PrivilegeType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PrivilegeType>::moveConstruct_func);
      qword_2A43B80 = (__int64)rbx::implementation::typed_holder<RBX::PrivilegeType>::destruct_func;
      __cxa_guard_release(&byte_2A43B88);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43B70 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43B70;
    }
  }
}


// Address: 0x17c9f40 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *__cdecl RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton()
{
  if ( !(_BYTE)byte_2A46230 && __cxa_guard_acquire(&byte_2A46230) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A46178, "SpecialKey");
    qword_2A46178[0] = &off_28E54E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A46178, &stru_28E5520, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::~EnumDesc,
      qword_2A46178,
      &dso_handle);
    __cxa_guard_release(&byte_2A46230);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *)qword_2A46178;
}


// Address: 0x17c9ff0 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *__cdecl RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton()
{
  if ( !(_BYTE)byte_2A462F0 && __cxa_guard_acquire(&byte_2A462F0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A46238,
      "CenterDialogType");
    qword_2A46238[0] = &off_28E5858;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A46238, &stru_28E5580, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::~EnumDesc,
      qword_2A46238,
      &dso_handle);
    __cxa_guard_release(&byte_2A462F0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *)qword_2A46238;
}


// Address: 0x17ca0a0 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *__cdecl RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton()
{
  if ( !(_BYTE)byte_2A463B0 && __cxa_guard_acquire(&byte_2A463B0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A462F8, "UiMessageType");
    qword_2A462F8[0] = &off_28E5898;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A462F8, &stru_28E55C0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::~EnumDesc,
      qword_2A462F8,
      &dso_handle);
    __cxa_guard_release(&byte_2A463B0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *)qword_2A462F8;
}


// Address: 0x17cd850 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *this)
{
  *(_QWORD *)this = &off_28E54E8;
  ++dword_2A45FDC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17cd870 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *this)
{
  *(_QWORD *)this = &off_28E54E8;
  ++dword_2A45FDC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17cd8a0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_72
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17cd8b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17cd8f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17cd930 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton();
    if ( !(_BYTE)byte_2A46010 && __cxa_guard_acquire(&byte_2A46010) )
    {
      xmmword_2A45FF8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::moveConstruct_func);
      qword_2A46008 = (__int64)rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::destruct_func;
      __cxa_guard_release(&byte_2A46010);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A45FF8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A45FF8;
    }
  }
}


// Address: 0x17cda00 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *this)
{
  *(_QWORD *)this = &off_28E5858;
  ++dword_2A45FE4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17cda20 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *this)
{
  *(_QWORD *)this = &off_28E5858;
  ++dword_2A45FE4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17cda50 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_73
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17cda60 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17cdaa0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17cdae0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton();
    if ( !(_BYTE)byte_2A46030 && __cxa_guard_acquire(&byte_2A46030) )
    {
      xmmword_2A46018 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::moveConstruct_func);
      qword_2A46028 = (__int64)rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::destruct_func;
      __cxa_guard_release(&byte_2A46030);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A46018 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A46018;
    }
  }
}


// Address: 0x17cdbb0 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *this)
{
  *(_QWORD *)this = &off_28E5898;
  ++dword_2A45FEC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17cdbd0 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *this)
{
  *(_QWORD *)this = &off_28E5898;
  ++dword_2A45FEC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17cdc00 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_74
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17cdc10 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17cdc50 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17cdc90 | Name: _ZNK3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton();
    if ( !(_BYTE)byte_2A46050 && __cxa_guard_acquire(&byte_2A46050) )
    {
      xmmword_2A46038 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::moveConstruct_func);
      qword_2A46048 = (__int64)rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::destruct_func;
      __cxa_guard_release(&byte_2A46050);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A46038 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A46038;
    }
  }
}


// Address: 0x17d51c0 | Name: _ZN3RBX10Reflection8EnumDescINS_15ConnectionErrorEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ConnectionError>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ConnectionError> *this)
{
  *(_QWORD *)this = &off_28E66A8;
  ++dword_2A47418;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17d51e0 | Name: _ZN3RBX10Reflection8EnumDescINS_15ConnectionErrorEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ConnectionError>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ConnectionError> *this)
{
  *(_QWORD *)this = &off_28E66A8;
  ++dword_2A47418;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17d5210 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_75
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ConnectionError> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17d5220 | Name: _ZNK3RBX10Reflection8EnumDescINS_15ConnectionErrorEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ConnectionError>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ConnectionError> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ConnectionError>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17d5260 | Name: _ZNK3RBX10Reflection8EnumDescINS_15ConnectionErrorEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ConnectionError>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ConnectionError> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::ConnectionError>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17d52a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15ConnectionErrorEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ConnectionError>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ConnectionError> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::ConnectionError>();
    if ( !(_BYTE)byte_2A46130 && __cxa_guard_acquire(&byte_2A46130) )
    {
      xmmword_2A46118 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ConnectionError>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ConnectionError>::moveConstruct_func);
      qword_2A46128 = (__int64)rbx::implementation::typed_holder<RBX::ConnectionError>::destruct_func;
      __cxa_guard_release(&byte_2A46130);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A46118 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A46118;
    }
  }
}


// Address: 0x17e4c00 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *__cdecl RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton()
{
  if ( !(_BYTE)byte_2A46D88 && __cxa_guard_acquire(&byte_2A46D88) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A46CD0, "DialogPurpose");
    qword_2A46CD0[0] = &off_28E6EF8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A46CD0, &stru_28E6F30, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::~EnumDesc,
      qword_2A46CD0,
      &dso_handle);
    __cxa_guard_release(&byte_2A46D88);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *)qword_2A46CD0;
}


// Address: 0x17e4cb0 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *__cdecl RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton()
{
  if ( !(_BYTE)byte_2A46E48 && __cxa_guard_acquire(&byte_2A46E48) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A46D90, "DialogTone");
    qword_2A46D90[0] = &off_28E7118;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A46D90, &stru_28E6F60, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::~EnumDesc,
      qword_2A46D90,
      &dso_handle);
    __cxa_guard_release(&byte_2A46E48);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *)qword_2A46D90;
}


// Address: 0x17e4d60 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *__cdecl RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton()
{
  if ( !(_BYTE)byte_2A46F08 && __cxa_guard_acquire(&byte_2A46F08) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A46E50,
      "DialogBehaviorType");
    qword_2A46E50[0] = &off_28E7158;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A46E50, &stru_28E6F90, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::~EnumDesc,
      qword_2A46E50,
      &dso_handle);
    __cxa_guard_release(&byte_2A46F08);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *)qword_2A46E50;
}


// Address: 0x17e4e40 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *this)
{
  *(_QWORD *)this = &off_28E6EF8;
  ++dword_2A46C54;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17e4e60 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *this)
{
  *(_QWORD *)this = &off_28E6EF8;
  ++dword_2A46C54;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17e4e90 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_76
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17e4ea0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17e4ee0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17e4f20 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton();
    if ( !(_BYTE)byte_2A46C88 && __cxa_guard_acquire(&byte_2A46C88) )
    {
      xmmword_2A46C70 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogPurpose>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogPurpose>::moveConstruct_func);
      qword_2A46C80 = (__int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogPurpose>::destruct_func;
      __cxa_guard_release(&byte_2A46C88);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A46C70 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A46C70;
    }
  }
}


// Address: 0x17e4ff0 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *this)
{
  *(_QWORD *)this = &off_28E7118;
  ++dword_2A46C5C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17e5010 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *this)
{
  *(_QWORD *)this = &off_28E7118;
  ++dword_2A46C5C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17e5040 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_77
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17e5050 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17e5090 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17e50d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton();
    if ( !(_BYTE)byte_2A46CA8 && __cxa_guard_acquire(&byte_2A46CA8) )
    {
      xmmword_2A46C90 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogTone>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogTone>::moveConstruct_func);
      qword_2A46CA0 = (__int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogTone>::destruct_func;
      __cxa_guard_release(&byte_2A46CA8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A46C90 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A46C90;
    }
  }
}


// Address: 0x17e51a0 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *this)
{
  *(_QWORD *)this = &off_28E7158;
  ++dword_2A46C64;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x17e51c0 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *this)
{
  *(_QWORD *)this = &off_28E7158;
  ++dword_2A46C64;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x17e51f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_78
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x17e5200 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x17e5240 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x17e5280 | Name: _ZNK3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton();
    if ( !(_BYTE)byte_2A46CC8 && __cxa_guard_acquire(&byte_2A46CC8) )
    {
      xmmword_2A46CB0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogBehaviorType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogBehaviorType>::moveConstruct_func);
      qword_2A46CC0 = (__int64)rbx::implementation::typed_holder<RBX::DialogRoot::DialogBehaviorType>::destruct_func;
      __cxa_guard_release(&byte_2A46CC8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A46CB0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A46CB0;
    }
  }
}


// Address: 0x17ea8e0 | Name: _ZN3RBX10Reflection8EnumDescINS_15ConnectionErrorEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ConnectionError> *__cdecl RBX::Reflection::EnumDesc<RBX::ConnectionError>::singleton()
{
  if ( !(_BYTE)byte_2A46110 && __cxa_guard_acquire(&byte_2A46110) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A46058, "ConnectionError");
    qword_2A46058[0] = (__int64)&off_28E66A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A46058, &stru_28E83F0, 51);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ConnectionError>::~EnumDesc,
      qword_2A46058,
      &dso_handle);
    __cxa_guard_release(&byte_2A46110);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ConnectionError> *)qword_2A46058;
}


// Address: 0x18118a0 | Name: _ZN3RBX10Reflection8EnumDescINS_9HopperBin7BinTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *this)
{
  *(_QWORD *)this = &off_28F1700;
  ++dword_2A4E354;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18118c0 | Name: _ZN3RBX10Reflection8EnumDescINS_9HopperBin7BinTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *this)
{
  *(_QWORD *)this = &off_28F1700;
  ++dword_2A4E354;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18118f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_79
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1811900 | Name: _ZNK3RBX10Reflection8EnumDescINS_9HopperBin7BinTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
  {
    RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
      qword_2A4E380,
      &dso_handle);
    __cxa_guard_release(&byte_2A4E438);
  }
  if ( type != (const RBX::Reflection::Type *)qword_2A4E380 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18119a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9HopperBin7BinTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
  {
    RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
      qword_2A4E380,
      &dso_handle);
    __cxa_guard_release(&byte_2A4E438);
  }
  if ( type != (const RBX::Reflection::Type *)qword_2A4E380 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1811a40 | Name: _ZNK3RBX10Reflection8EnumDescINS_9HopperBin7BinTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::HopperBin::BinType &,(void *)0>(variant, (RBX::HopperBin::BinType *)value);
}


// Address: 0x18246d0 | Name: _ZN3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *__cdecl RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton()
{
  if ( !(_BYTE)byte_2A4F000 && __cxa_guard_acquire(&byte_2A4F000) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)&qword_2A4EF48,
      "HttpContentType");
    qword_2A4EF48 = &off_28F2E08;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)&qword_2A4EF48, &stru_28F2E40, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::~EnumDesc,
      &qword_2A4EF48,
      &dso_handle);
    __cxa_guard_release(&byte_2A4F000);
  }
  return (const RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *)&qword_2A4EF48;
}


// Address: 0x1824be0 | Name: _ZN3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *this)
{
  *(_QWORD *)this = &off_28F2E08;
  ++dword_2A4EF1C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1824c00 | Name: _ZN3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *this)
{
  *(_QWORD *)this = &off_28F2E08;
  ++dword_2A4EF1C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1824c30 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_80
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1824c40 | Name: _ZNK3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1824c80 | Name: _ZNK3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1824cc0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton();
    if ( !(_BYTE)byte_2A4EF40 && __cxa_guard_acquire(&byte_2A4EF40) )
    {
      xmmword_2A4EF28 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::moveConstruct_func);
      qword_2A4EF38 = (__int64)rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::destruct_func;
      __cxa_guard_release(&byte_2A4EF40);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A4EF28 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A4EF28;
    }
  }
}


// Address: 0x1839910 | Name: _ZN3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *__cdecl RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton()
{
  if ( !(_BYTE)byte_2A4F9B0 && __cxa_guard_acquire(&byte_2A4F9B0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A4F8F8,
      (const char *)&stru_40387B.onJavaScriptCallback.head.px + 7);
    qword_2A4F8F8[0] = &off_28F3768;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A4F8F8, &stru_28F37A0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::~EnumDesc,
      qword_2A4F8F8,
      &dso_handle);
    __cxa_guard_release(&byte_2A4F9B0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *)qword_2A4F8F8;
}


// Address: 0x183b400 | Name: _ZN3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *this)
{
  *(_QWORD *)this = &off_28F3768;
  ++dword_2A4F8C4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x183b420 | Name: _ZN3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *this)
{
  *(_QWORD *)this = &off_28F3768;
  ++dword_2A4F8C4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x183b450 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_81
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x183b460 | Name: _ZNK3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x183b4a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x183b4e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton();
    if ( !(_BYTE)byte_2A4F8F0 && __cxa_guard_acquire(&byte_2A4F8F0) )
    {
      xmmword_2A4F8D8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ThrottlingPriority>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ThrottlingPriority>::moveConstruct_func);
      qword_2A4F8E8 = (__int64)rbx::implementation::typed_holder<RBX::ThrottlingPriority>::destruct_func;
      __cxa_guard_release(&byte_2A4F8F0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A4F8D8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A4F8D8;
    }
  }
}


// Address: 0x184c560 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *__cdecl RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton()
{
  if ( !(_BYTE)byte_2A30438 && __cxa_guard_acquire(&byte_2A30438) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A30380, "UserInputType");
    qword_2A30380[0] = (__int64)&off_28C8088;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A30380, &stru_28F6C70, 21);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::~EnumDesc,
      qword_2A30380,
      &dso_handle);
    __cxa_guard_release(&byte_2A30438);
  }
  return (const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *)qword_2A30380;
}


// Address: 0x184c610 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *__cdecl RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton()
{
  if ( !(_BYTE)byte_2A51660 && __cxa_guard_acquire(&byte_2A51660) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A515A8, "ModifierKey");
    qword_2A515A8[0] = &off_28F6FB8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A515A8, &stru_28F6E10, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::~EnumDesc,
      qword_2A515A8,
      &dso_handle);
    __cxa_guard_release(&byte_2A51660);
  }
  return (const RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *)qword_2A515A8;
}


// Address: 0x184c6c0 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *__cdecl RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton()
{
  if ( !(_BYTE)byte_2A305F8 && __cxa_guard_acquire(&byte_2A305F8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A30540, "UserInputState");
    qword_2A30540[0] = (__int64)&off_28C8388;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A30540, &stru_28F6DC0, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::~EnumDesc,
      qword_2A30540,
      &dso_handle);
    __cxa_guard_release(&byte_2A305F8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *)qword_2A30540;
}


// Address: 0x184d130 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *this)
{
  *(_QWORD *)this = &off_28F6FB8;
  ++dword_2A5157C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x184d150 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *this)
{
  *(_QWORD *)this = &off_28F6FB8;
  ++dword_2A5157C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x184d180 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_82
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x184d190 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x184d1d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x184d210 | Name: _ZNK3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton();
    if ( !(_BYTE)byte_2A515A0 && __cxa_guard_acquire(&byte_2A515A0) )
    {
      xmmword_2A51588 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::moveConstruct_func);
      qword_2A51598 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::destruct_func;
      __cxa_guard_release(&byte_2A515A0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A51588 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A51588;
    }
  }
}


// Address: 0x186a700 | Name: _ZN3RBX10Reflection8EnumDescINS_18LightingTechnologyEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::LightingTechnology> *__cdecl RBX::Reflection::EnumDesc<RBX::LightingTechnology>::singleton()
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8

  if ( !(_BYTE)byte_29FC140 && __cxa_guard_acquire(&byte_29FC140) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FC088, "Technology");
    qword_29FC088[0] = (__int64)&off_28822E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FC088, &stru_28FC890, 3);
    v1.isDeprecated = 1;
    v1.preferred = 0;
    RBX::Reflection::EnumDescriptor::_addPair((RBX::Reflection::EnumDescriptor *)qword_29FC088, 0, "Legacy", v1);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LightingTechnology>::~EnumDesc,
      qword_29FC088,
      &dso_handle);
    __cxa_guard_release(&byte_29FC140);
  }
  return (const RBX::Reflection::EnumDesc<RBX::LightingTechnology> *)qword_29FC088;
}


// Address: 0x1878dd0 | Name: _ZN3RBX10Reflection8EnumDescINS_11MessageTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::MessageType> *__cdecl RBX::Reflection::EnumDesc<RBX::MessageType>::singleton()
{
  if ( !(_BYTE)byte_2A1BC08 && __cxa_guard_acquire(&byte_2A1BC08) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A1BB50, "MessageType");
    qword_2A1BB50[0] = (__int64)&off_28AEFC8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A1BB50, &stru_28FD690, 4);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc, qword_2A1BB50, &dso_handle);
    __cxa_guard_release(&byte_2A1BC08);
  }
  return (const RBX::Reflection::EnumDesc<RBX::MessageType> *)qword_2A1BB50;
}


// Address: 0x18a0f70 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *__cdecl RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton()
{
  if ( !(_BYTE)byte_2A58720 && __cxa_guard_acquire(&byte_2A58720) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A58668, "CurrencyType");
    qword_2A58668[0] = &off_28FE358;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A58668, &stru_28FE390, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::~EnumDesc,
      qword_2A58668,
      &dso_handle);
    __cxa_guard_release(&byte_2A58720);
  }
  return (const RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *)qword_2A58668;
}


// Address: 0x18a1020 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *__cdecl RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton()
{
  if ( !(_BYTE)byte_2A587E0 && __cxa_guard_acquire(&byte_2A587E0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A58728, "InfoType");
    qword_2A58728[0] = &off_28FE5D8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A58728, &stru_28FE3C0, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::~EnumDesc,
      qword_2A58728,
      &dso_handle);
    __cxa_guard_release(&byte_2A587E0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *)qword_2A58728;
}


// Address: 0x18a10d0 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *__cdecl RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton()
{
  if ( !(_BYTE)byte_2A588A0 && __cxa_guard_acquire(&byte_2A588A0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A587E8,
      "ProductPurchaseDecision");
    qword_2A587E8[0] = &off_28FE618;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A587E8, &stru_28FE410, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::~EnumDesc,
      qword_2A587E8,
      &dso_handle);
    __cxa_guard_release(&byte_2A588A0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *)qword_2A587E8;
}


// Address: 0x18a6c60 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *this)
{
  *(_QWORD *)this = &off_28FE358;
  ++dword_2A585EC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18a6c80 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *this)
{
  *(_QWORD *)this = &off_28FE358;
  ++dword_2A585EC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18a6cb0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_83
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18a6cc0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18a6d00 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18a6d40 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
    if ( !(_BYTE)byte_2A58640 && __cxa_guard_acquire(&byte_2A58640) )
    {
      xmmword_2A58628 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::moveConstruct_func);
      qword_2A58638 = (__int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::destruct_func;
      __cxa_guard_release(&byte_2A58640);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A58628 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A58628;
    }
  }
}


// Address: 0x18a6e10 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *this)
{
  *(_QWORD *)this = &off_28FE5D8;
  ++dword_2A585F4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18a6e30 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *this)
{
  *(_QWORD *)this = &off_28FE5D8;
  ++dword_2A585F4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18a6e60 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_84
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18a6e70 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18a6eb0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18a6ef0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton();
    if ( !(_BYTE)byte_2A58660 && __cxa_guard_acquire(&byte_2A58660) )
    {
      xmmword_2A58648 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::moveConstruct_func);
      qword_2A58658 = (__int64)rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::destruct_func;
      __cxa_guard_release(&byte_2A58660);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A58648 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A58648;
    }
  }
}


// Address: 0x18a6fc0 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *this)
{
  *(_QWORD *)this = &off_28FE618;
  ++dword_2A585FC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18a6fe0 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *this)
{
  *(_QWORD *)this = &off_28FE618;
  ++dword_2A585FC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18a7010 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_85
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18a7020 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18a7060 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18a70a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
    if ( !(_BYTE)byte_2A58620 && __cxa_guard_acquire(&byte_2A58620) )
    {
      xmmword_2A58608 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::moveConstruct_func);
      qword_2A58618 = (__int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::destruct_func;
      __cxa_guard_release(&byte_2A58620);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A58608 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A58608;
    }
  }
}


// Address: 0x18e2250 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *__cdecl RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton()
{
  if ( !(_BYTE)byte_2A5A318 && __cxa_guard_acquire(&byte_2A5A318) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A5A260, "CellMaterial");
    qword_2A5A260[0] = &off_2900128;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5A260, &stru_2900160, 18);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::~EnumDesc,
      qword_2A5A260,
      &dso_handle);
    __cxa_guard_release(&byte_2A5A318);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *)qword_2A5A260;
}


// Address: 0x18e2300 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *__cdecl RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton()
{
  if ( !(_BYTE)byte_2A5A3D8 && __cxa_guard_acquire(&byte_2A5A3D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A5A320, "CellBlock");
    qword_2A5A320[0] = &off_2901398;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5A320, &stru_2900280, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::~EnumDesc,
      qword_2A5A320,
      &dso_handle);
    __cxa_guard_release(&byte_2A5A3D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *)qword_2A5A320;
}


// Address: 0x18e23b0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *__cdecl RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton()
{
  if ( !(_BYTE)byte_2A5A498 && __cxa_guard_acquire(&byte_2A5A498) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A5A3E0, "CellOrientation");
    qword_2A5A3E0[0] = &off_29013D8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5A3E0, &stru_29002D0, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::~EnumDesc,
      qword_2A5A3E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A5A498);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *)qword_2A5A3E0;
}


// Address: 0x18e2460 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *__cdecl RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton()
{
  if ( !(_BYTE)byte_2A5A558 && __cxa_guard_acquire(&byte_2A5A558) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A5A4A0, "WaterForce");
    qword_2A5A4A0[0] = &off_2901418;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5A4A0, &stru_2900310, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::~EnumDesc,
      qword_2A5A4A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A5A558);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *)qword_2A5A4A0;
}


// Address: 0x18e2510 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *__cdecl RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton()
{
  if ( !(_BYTE)byte_2A5A618 && __cxa_guard_acquire(&byte_2A5A618) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A5A560, "WaterDirection");
    qword_2A5A560[0] = &off_2901458;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5A560, &stru_2900360, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::~EnumDesc,
      qword_2A5A560,
      &dso_handle);
    __cxa_guard_release(&byte_2A5A618);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *)qword_2A5A560;
}


// Address: 0x18e40e0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *this)
{
  *(_QWORD *)this = &off_2900128;
  ++dword_2A5A194;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18e4100 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *this)
{
  *(_QWORD *)this = &off_2900128;
  ++dword_2A5A194;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18e4130 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_86
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18e4140 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18e4180 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18e41c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
    if ( !(_BYTE)byte_2A5A1D8 && __cxa_guard_acquire(&byte_2A5A1D8) )
    {
      xmmword_2A5A1C0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::moveConstruct_func);
      qword_2A5A1D0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::destruct_func;
      __cxa_guard_release(&byte_2A5A1D8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A1C0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A1C0;
    }
  }
}


// Address: 0x18e4290 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *this)
{
  *(_QWORD *)this = &off_2901398;
  ++dword_2A5A19C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18e42b0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *this)
{
  *(_QWORD *)this = &off_2901398;
  ++dword_2A5A19C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18e42e0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_87
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18e42f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18e4330 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18e4370 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
    if ( !(_BYTE)byte_2A5A1F8 && __cxa_guard_acquire(&byte_2A5A1F8) )
    {
      xmmword_2A5A1E0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::moveConstruct_func);
      qword_2A5A1F0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::destruct_func;
      __cxa_guard_release(&byte_2A5A1F8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A1E0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A1E0;
    }
  }
}


// Address: 0x18e4440 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *this)
{
  *(_QWORD *)this = &off_29013D8;
  ++dword_2A5A1A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18e4460 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *this)
{
  *(_QWORD *)this = &off_29013D8;
  ++dword_2A5A1A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18e4490 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_88
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18e44a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18e44e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18e4520 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
    if ( !(_BYTE)byte_2A5A218 && __cxa_guard_acquire(&byte_2A5A218) )
    {
      xmmword_2A5A200 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::moveConstruct_func);
      qword_2A5A210 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::destruct_func;
      __cxa_guard_release(&byte_2A5A218);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A200 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A200;
    }
  }
}


// Address: 0x18e45f0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *this)
{
  *(_QWORD *)this = &off_2901418;
  ++dword_2A5A1AC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18e4610 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *this)
{
  *(_QWORD *)this = &off_2901418;
  ++dword_2A5A1AC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18e4640 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_89
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18e4650 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18e4690 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18e46d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
    if ( !(_BYTE)byte_2A5A238 && __cxa_guard_acquire(&byte_2A5A238) )
    {
      xmmword_2A5A220 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::moveConstruct_func);
      qword_2A5A230 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::destruct_func;
      __cxa_guard_release(&byte_2A5A238);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A220 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A220;
    }
  }
}


// Address: 0x18e47a0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *this)
{
  *(_QWORD *)this = &off_2901458;
  ++dword_2A5A1B4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18e47c0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *this)
{
  *(_QWORD *)this = &off_2901458;
  ++dword_2A5A1B4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18e47f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_90
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18e4800 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18e4840 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18e4880 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
    if ( !(_BYTE)byte_2A5A258 && __cxa_guard_acquire(&byte_2A5A258) )
    {
      xmmword_2A5A240 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::moveConstruct_func);
      qword_2A5A250 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::destruct_func;
      __cxa_guard_release(&byte_2A5A258);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5A240 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5A240;
    }
  }
}


// Address: 0x18f69b0 | Name: _ZN3RBX10Reflection8EnumDescINS_14RenderFidelityEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderFidelity>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RenderFidelity> *this)
{
  *(_QWORD *)this = &off_2905D18;
  ++dword_2A5F994;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x18f69d0 | Name: _ZN3RBX10Reflection8EnumDescINS_14RenderFidelityEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderFidelity>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RenderFidelity> *this)
{
  *(_QWORD *)this = &off_2905D18;
  ++dword_2A5F994;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x18f6a00 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_91
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::RenderFidelity> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x18f6a10 | Name: _ZNK3RBX10Reflection8EnumDescINS_14RenderFidelityEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::RenderFidelity>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::RenderFidelity> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::RenderFidelity>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x18f6a50 | Name: _ZNK3RBX10Reflection8EnumDescINS_14RenderFidelityEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderFidelity>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::RenderFidelity> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::RenderFidelity>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x18f6a90 | Name: _ZNK3RBX10Reflection8EnumDescINS_14RenderFidelityEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderFidelity>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::RenderFidelity> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::RenderFidelity>();
    if ( !(_BYTE)byte_2A5AC50 && __cxa_guard_acquire(&byte_2A5AC50) )
    {
      xmmword_2A5AC38 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RenderFidelity>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RenderFidelity>::moveConstruct_func);
      qword_2A5AC48 = (__int64)rbx::implementation::typed_holder<RBX::RenderFidelity>::destruct_func;
      __cxa_guard_release(&byte_2A5AC50);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5AC38 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5AC38;
    }
  }
}


// Address: 0x1908750 | Name: _ZN3RBX10Reflection8EnumDescINS_18AppShellActionTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::AppShellActionType> *__cdecl RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton()
{
  if ( !(_BYTE)byte_2A5D518 && __cxa_guard_acquire(&byte_2A5D518) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A5D460,
      "AppShellActionType");
    qword_2A5D460[0] = &off_2908AE0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5D460, &stru_2908A20, 11);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::AppShellActionType>::~EnumDesc,
      qword_2A5D460,
      &dso_handle);
    __cxa_guard_release(&byte_2A5D518);
  }
  return (const RBX::Reflection::EnumDesc<RBX::AppShellActionType> *)qword_2A5D460;
}


// Address: 0x1909130 | Name: _ZN3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *__cdecl RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::singleton()
{
  if ( !(_BYTE)byte_2A5D5F8 && __cxa_guard_acquire(&byte_2A5D5F8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A5D540, "ConnectionState");
    qword_2A5D540[0] = &off_29089C8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5D540, &stru_2908A00, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::~EnumDesc,
      qword_2A5D540,
      &dso_handle);
    __cxa_guard_release(&byte_2A5D5F8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *)qword_2A5D540;
}


// Address: 0x19091e0 | Name: _ZN3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *this)
{
  *(_QWORD *)this = &off_29089C8;
  ++dword_2A5D42C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1909200 | Name: _ZN3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *this)
{
  *(_QWORD *)this = &off_29089C8;
  ++dword_2A5D42C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1909230 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_92
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1909240 | Name: _ZNK3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1909280 | Name: _ZNK3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x19092c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::singleton();
    if ( !(_BYTE)byte_2A5D538 && __cxa_guard_acquire(&byte_2A5D538) )
    {
      xmmword_2A5D520 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NotificationService::ConnectionState>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NotificationService::ConnectionState>::moveConstruct_func);
      qword_2A5D530 = (__int64)rbx::implementation::typed_holder<RBX::NotificationService::ConnectionState>::destruct_func;
      __cxa_guard_release(&byte_2A5D538);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5D520 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5D520;
    }
  }
}


// Address: 0x1909390 | Name: _ZN3RBX10Reflection8EnumDescINS_18AppShellActionTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AppShellActionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AppShellActionType> *this)
{
  *(_QWORD *)this = &off_2908AE0;
  ++dword_2A5D434;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x19093b0 | Name: _ZN3RBX10Reflection8EnumDescINS_18AppShellActionTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AppShellActionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AppShellActionType> *this)
{
  *(_QWORD *)this = &off_2908AE0;
  ++dword_2A5D434;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x19093e0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_93
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::AppShellActionType> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x19093f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18AppShellActionTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::AppShellActionType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::AppShellActionType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1909430 | Name: _ZNK3RBX10Reflection8EnumDescINS_18AppShellActionTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::AppShellActionType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::AppShellActionType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1909470 | Name: _ZNK3RBX10Reflection8EnumDescINS_18AppShellActionTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::AppShellActionType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::AppShellActionType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton();
    if ( !(_BYTE)byte_2A5D458 && __cxa_guard_acquire(&byte_2A5D458) )
    {
      xmmword_2A5D440 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AppShellActionType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AppShellActionType>::moveConstruct_func);
      qword_2A5D450 = (__int64)rbx::implementation::typed_holder<RBX::AppShellActionType>::destruct_func;
      __cxa_guard_release(&byte_2A5D458);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5D440 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5D440;
    }
  }
}


// Address: 0x1921ca0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartMaterialEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::PartMaterial> *__cdecl RBX::Reflection::EnumDesc<RBX::PartMaterial>::singleton()
{
  if ( !(_BYTE)byte_2A080E8 && __cxa_guard_acquire(&byte_2A080E8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A08030, "Material");
    qword_2A08030[0] = (__int64)&off_28938E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A08030, &stru_2909840, 37);
    RBX::Reflection::EnumDescriptor::_addLegacyPairs((RBX::Reflection::EnumDescriptor *)qword_2A08030, &stru_2909A90, 2);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc, qword_2A08030, &dso_handle);
    __cxa_guard_release(&byte_2A080E8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::PartMaterial> *)qword_2A08030;
}


// Address: 0x19239a0 | Name: _ZN3RBX10Reflection8EnumDescINS_17CollisionFidelityEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *__cdecl RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton()
{
  if ( !(_BYTE)byte_2A5FB78 && __cxa_guard_acquire(&byte_2A5FB78) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A5FAC0,
      "CollisionFidelity");
    qword_2A5FAC0[0] = &off_290A408;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5FAC0, &stru_2909F20, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::~EnumDesc,
      qword_2A5FAC0,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FB78);
  }
  return (const RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *)qword_2A5FAC0;
}


// Address: 0x1923c00 | Name: _ZN3RBX10Reflection8EnumDescINS_14RenderFidelityEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::RenderFidelity> *__cdecl RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton()
{
  if ( !(_BYTE)byte_2A5AD10 && __cxa_guard_acquire(&byte_2A5AD10) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A5AC58, "RenderFidelity");
    qword_2A5AC58[0] = (__int64)&off_2905D18;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5AC58, &stru_2909F50, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::RenderFidelity>::~EnumDesc,
      qword_2A5AC58,
      &dso_handle);
    __cxa_guard_release(&byte_2A5AD10);
  }
  return (const RBX::Reflection::EnumDesc<RBX::RenderFidelity> *)qword_2A5AC58;
}


// Address: 0x1923cd0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *__cdecl RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton()
{
  if ( !(_BYTE)byte_2A5FCF8 && __cxa_guard_acquire(&byte_2A5FCF8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A5FC40, "FormFactor");
    qword_2A5FC40[0] = &off_290A3A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5FC40, &stru_2909800, 4);
    RBX::Reflection::EnumDescriptor::_addLegacyName((RBX::Reflection::EnumDescriptor *)qword_2A5FC40, "Block", 1);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::~EnumDesc,
      qword_2A5FC40,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FCF8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *)qword_2A5FC40;
}


// Address: 0x1923dc0 | Name: _ZN3RBX10Reflection8EnumDescINS_16NetworkOwnershipEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *this)
{
  *(_QWORD *)this = &off_2909798;
  ++dword_2AAFBD0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1923de0 | Name: _ZN3RBX10Reflection8EnumDescINS_16NetworkOwnershipEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *this)
{
  *(_QWORD *)this = &off_2909798;
  ++dword_2AAFBD0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1923e10 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_94
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1923e20 | Name: _ZNK3RBX10Reflection8EnumDescINS_16NetworkOwnershipEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::NetworkOwnership>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1923e60 | Name: _ZNK3RBX10Reflection8EnumDescINS_16NetworkOwnershipEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::NetworkOwnership>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1923ea0 | Name: _ZNK3RBX10Reflection8EnumDescINS_16NetworkOwnershipEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::NetworkOwnership>();
    if ( !(_BYTE)byte_2A5F9C0 && __cxa_guard_acquire(&byte_2A5F9C0) )
    {
      xmmword_2A5F9A8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NetworkOwnership>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NetworkOwnership>::moveConstruct_func);
      qword_2A5F9B8 = (__int64)rbx::implementation::typed_holder<RBX::NetworkOwnership>::destruct_func;
      __cxa_guard_release(&byte_2A5F9C0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5F9A8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5F9A8;
    }
  }
}


// Address: 0x1923f70 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *this)
{
  *(_QWORD *)this = &off_290A3A8;
  ++dword_2A5F984;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1923f90 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *this)
{
  *(_QWORD *)this = &off_290A3A8;
  ++dword_2A5F984;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1923fc0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_95
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1923fd0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1924010 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1924050 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton();
    if ( !(_BYTE)byte_2A5FD18 && __cxa_guard_acquire(&byte_2A5FD18) )
    {
      xmmword_2A5FD00 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartInstance::FormFactor>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartInstance::FormFactor>::moveConstruct_func);
      qword_2A5FD10 = (__int64)rbx::implementation::typed_holder<RBX::PartInstance::FormFactor>::destruct_func;
      __cxa_guard_release(&byte_2A5FD18);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5FD00 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5FD00;
    }
  }
}


// Address: 0x1924250 | Name: _ZN3RBX10Reflection8EnumDescINS_17CollisionFidelityEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *this)
{
  *(_QWORD *)this = &off_290A408;
  ++dword_2A5F98C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1924270 | Name: _ZN3RBX10Reflection8EnumDescINS_17CollisionFidelityEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *this)
{
  *(_QWORD *)this = &off_290A408;
  ++dword_2A5F98C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x19242a0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_96
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x19242b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17CollisionFidelityEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x19242f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17CollisionFidelityEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1924330 | Name: _ZNK3RBX10Reflection8EnumDescINS_17CollisionFidelityEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton();
    if ( !(_BYTE)byte_2A5FAB8 && __cxa_guard_acquire(&byte_2A5FAB8) )
    {
      xmmword_2A5FAA0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CollisionFidelity>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CollisionFidelity>::moveConstruct_func);
      qword_2A5FAB0 = (__int64)rbx::implementation::typed_holder<RBX::CollisionFidelity>::destruct_func;
      __cxa_guard_release(&byte_2A5FAB8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A5FAA0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A5FAA0;
    }
  }
}


// Address: 0x1928330 | Name: _ZN3RBX10Reflection8EnumDescINS_16NetworkOwnershipEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *__cdecl RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::singleton()
{
  if ( !(_BYTE)byte_2A5FA98 && __cxa_guard_acquire(&byte_2A5FA98) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A5F9E0,
      "NetworkOwnership");
    qword_2A5F9E0[0] = &off_2909798;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A5F9E0, &stru_29097D0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::~EnumDesc,
      qword_2A5F9E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FA98);
  }
  return (const RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *)qword_2A5F9E0;
}


// Address: 0x19657b0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player8ChatModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *__cdecl RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::singleton()
{
  if ( !(_BYTE)byte_29FACB8 && __cxa_guard_acquire(&byte_29FACB8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FAC00, "ChatMode");
    qword_29FAC00[0] = (__int64)&off_287F748;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FAC00, &stru_2923E80, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc,
      qword_29FAC00,
      &dso_handle);
    __cxa_guard_release(&byte_29FACB8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *)qword_29FAC00;
}


// Address: 0x1965860 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player15ChatPrivacyModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *__cdecl RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::singleton()
{
  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FACE0, "ChatPrivacyMode");
    qword_29FACE0[0] = (__int64)&off_287F7A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FACE0, &stru_2923EA0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0;
}


// Address: 0x1965910 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *__cdecl RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton()
{
  if ( !(_BYTE)byte_2A666D8 && __cxa_guard_acquire(&byte_2A666D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A66620,
      "AvatarContextMenuOption");
    qword_2A66620[0] = &off_29241F8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A66620, &stru_2923ED0, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::~EnumDesc,
      qword_2A66620,
      &dso_handle);
    __cxa_guard_release(&byte_2A666D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *)qword_2A66620;
}


// Address: 0x19659f0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *this)
{
  *(_QWORD *)this = &off_29241F8;
  ++dword_2A660D8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1965a10 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *this)
{
  *(_QWORD *)this = &off_29241F8;
  ++dword_2A660D8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1965a40 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_97
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1965a50 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1965a90 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1965ad0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton();
    if ( !(_BYTE)byte_2A666F8 && __cxa_guard_acquire(&byte_2A666F8) )
    {
      xmmword_2A666E0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Player::AvatarContextMenuOption>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Player::AvatarContextMenuOption>::moveConstruct_func);
      qword_2A666F0 = (__int64)rbx::implementation::typed_holder<RBX::Player::AvatarContextMenuOption>::destruct_func;
      __cxa_guard_release(&byte_2A666F8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A666E0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A666E0;
    }
  }
}


// Address: 0x19773a0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *this)
{
  *(_QWORD *)this = &off_2926E48;
  ++dword_2A7D85C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x19773c0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *this)
{
  *(_QWORD *)this = &off_2926E48;
  ++dword_2A7D85C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x19773f0 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_98
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1977400 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1977440 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1977480 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>();
    if ( !(_BYTE)byte_2A660F8 && __cxa_guard_acquire(&byte_2A660F8) )
    {
      xmmword_2A660E0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::moveConstruct_func);
      qword_2A660F0 = (__int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::destruct_func;
      __cxa_guard_release(&byte_2A660F8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A660E0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A660E0;
    }
  }
}


// Address: 0x1977620 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *this)
{
  *(_QWORD *)this = &off_2926F18;
  ++dword_2A7D864;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1977640 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *this)
{
  *(_QWORD *)this = &off_2926F18;
  ++dword_2A7D864;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1977670 | Name: j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_99
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *this,
        const char *text)
{
  return _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc(this, text);
}


// Address: 0x1977680 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x19776c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1977700 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>();
    if ( !(_BYTE)byte_2A66118 && __cxa_guard_acquire(&byte_2A66118) )
    {
      xmmword_2A66100 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::moveConstruct_func);
      qword_2A66110 = (__int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::destruct_func;
      __cxa_guard_release(&byte_2A66118);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A66100 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A66100;
    }
  }
}


// Address: 0x19778a0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *this)
{
  *(_QWORD *)this = &off_2926FE8;
  ++dword_2A7D86C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x19778c0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *this)
{
  *(_QWORD *)this = &off_2926FE8;
  ++dword_2A7D86C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x19778f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_100'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1977900 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1977940 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1977980 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>();
    if ( !(_BYTE)byte_2A66138 && __cxa_guard_acquire(&byte_2A66138) )
    {
      xmmword_2A66120 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::moveConstruct_func);
      qword_2A66130 = (__int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::destruct_func;
      __cxa_guard_release(&byte_2A66138);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A66120 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A66120;
    }
  }
}


// Address: 0x1977b20 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *this)
{
  *(_QWORD *)this = &off_29270B8;
  ++dword_2A7D874;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1977b40 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *this)
{
  *(_QWORD *)this = &off_29270B8;
  ++dword_2A7D874;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1977b70 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_101'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1977b80 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperTouchMovementMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1977bc0 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperTouchMovementMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1977c00 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperTouchMovementMode>();
    if ( !(_BYTE)byte_2A66158 && __cxa_guard_acquire(&byte_2A66158) )
    {
      xmmword_2A66140 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchMovementMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchMovementMode>::moveConstruct_func);
      qword_2A66150 = (__int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchMovementMode>::destruct_func;
      __cxa_guard_release(&byte_2A66158);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A66140 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A66140;
    }
  }
}


// Address: 0x1977da0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *this)
{
  *(_QWORD *)this = &off_2927188;
  ++dword_2A7D87C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1977dc0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *this)
{
  *(_QWORD *)this = &off_2927188;
  ++dword_2A7D87C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1977df0 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_102'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1977e00 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperComputerMovementMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1977e40 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperComputerMovementMode>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1977e80 | Name: _ZNK3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperComputerMovementMode>();
    if ( !(_BYTE)byte_2A66178 && __cxa_guard_acquire(&byte_2A66178) )
    {
      xmmword_2A66160 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerMovementMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerMovementMode>::moveConstruct_func);
      qword_2A66170 = (__int64)rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerMovementMode>::destruct_func;
      __cxa_guard_release(&byte_2A66178);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A66160 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A66160;
    }
  }
}


// Address: 0x19b3d10 | Name: _ZN3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *__cdecl RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton()
{
  if ( !(_BYTE)byte_2A68208 && __cxa_guard_acquire(&byte_2A68208) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A68150, "CoreGuiType");
    qword_2A68150[0] = &off_2928AD8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A68150, &stru_29286A0, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::~EnumDesc,
      qword_2A68150,
      &dso_handle);
    __cxa_guard_release(&byte_2A68208);
  }
  return (const RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *)qword_2A68150;
}


// Address: 0x19b48a0 | Name: _ZN3RBX10Reflection8EnumDescINS_13BasePlayerGui17ScreenOrientationEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *this)
{
  *(_QWORD *)this = &off_2928398;
  ++dword_2A6803C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x19b48c0 | Name: _ZN3RBX10Reflection8EnumDescINS_13BasePlayerGui17ScreenOrientationEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *this)
{
  *(_QWORD *)this = &off_2928398;
  ++dword_2A6803C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x19b48f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13BasePlayerGui17ScreenOrientationEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_103'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::lookup(
        const RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x19b4900 | Name: _ZNK3RBX10Reflection8EnumDescINS_13BasePlayerGui17ScreenOrientationEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  if ( type != (const RBX::Reflection::Type *)qword_2A68070 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x19b49a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13BasePlayerGui17ScreenOrientationEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  if ( type != (const RBX::Reflection::Type *)qword_2A68070 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x19b4a40 | Name: _ZNK3RBX10Reflection8EnumDescINS_13BasePlayerGui17ScreenOrientationEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::BasePlayerGui::ScreenOrientation &,(void *)0>(
      variant,
      (RBX::BasePlayerGui::ScreenOrientation *)value);
}


// Address: 0x19b4a70 | Name: _ZN3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *this)
{
  *(_QWORD *)this = &off_2928AD8;
  ++dword_2A68034;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x19b4a90 | Name: _ZN3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *this)
{
  *(_QWORD *)this = &off_2928AD8;
  ++dword_2A68034;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x19b4ac0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_104'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x19b4ad0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x19b4b10 | Name: _ZNK3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x19b4b50 | Name: _ZNK3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton();
    if ( !(_BYTE)byte_2A68148 && __cxa_guard_acquire(&byte_2A68148) )
    {
      xmmword_2A68130 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::moveConstruct_func);
      qword_2A68140 = (__int64)rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::destruct_func;
      __cxa_guard_release(&byte_2A68148);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A68130 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A68130;
    }
  }
}


// Address: 0x19f8820 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players10ChatOptionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *__cdecl RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::singleton()
{
  if ( !(_BYTE)byte_29FAF58 && __cxa_guard_acquire(&byte_29FAF58) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FAEA0, "ChatStyle");
    qword_29FAEA0[0] = (__int64)&off_287F868;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FAEA0, &stru_292BC50, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc,
      qword_29FAEA0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAF58);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *)qword_29FAEA0;
}


// Address: 0x19f88d0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players14PlayerChatTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *__cdecl RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::singleton()
{
  if ( !(_BYTE)byte_29FAE78 && __cxa_guard_acquire(&byte_29FAE78) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FADC0, "PlayerChatType");
    qword_29FADC0[0] = (__int64)&off_287F808;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FADC0, &stru_292BC80, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc,
      qword_29FADC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAE78);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *)qword_29FADC0;
}


// Address: 0x19f8980 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players13ThumbnailTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *__cdecl RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::singleton()
{
  if ( !(_BYTE)byte_29FB038 && __cxa_guard_acquire(&byte_29FB038) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FAF80, "ThumbnailType");
    qword_29FAF80[0] = (__int64)&off_287F8C8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FAF80, &stru_292BCB0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc,
      qword_29FAF80,
      &dso_handle);
    __cxa_guard_release(&byte_29FB038);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *)qword_29FAF80;
}


// Address: 0x19f8a30 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players13ThumbnailSizeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *__cdecl RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::singleton()
{
  if ( !(_BYTE)byte_29FB118 && __cxa_guard_acquire(&byte_29FB118) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_29FB060, "ThumbnailSize");
    qword_29FB060[0] = (__int64)&off_287F928;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FB060, &stru_292BCE0, 7);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc,
      qword_29FB060,
      &dso_handle);
    __cxa_guard_release(&byte_29FB118);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *)qword_29FB060;
}


// Address: 0x1a2de00 | Name: _ZN3RBX10Reflection8EnumDescINS_10RibbonToolEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::RibbonTool> *__cdecl RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton()
{
  if ( !(_BYTE)byte_2A6C668 && __cxa_guard_acquire(&byte_2A6C668) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A6C5B0, "RibbonTool");
    qword_2A6C5B0[0] = &off_292F7D8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A6C5B0, &stru_292F6F0, 10);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::RibbonTool>::~EnumDesc, qword_2A6C5B0, &dso_handle);
    __cxa_guard_release(&byte_2A6C668);
  }
  return (const RBX::Reflection::EnumDesc<RBX::RibbonTool> *)qword_2A6C5B0;
}


// Address: 0x1a2e050 | Name: _ZN3RBX10Reflection8EnumDescINS_10RibbonToolEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RibbonTool>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::RibbonTool> *this)
{
  *(_QWORD *)this = &off_292F7D8;
  ++dword_2A6C56C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1a2e070 | Name: _ZN3RBX10Reflection8EnumDescINS_10RibbonToolEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RibbonTool>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::RibbonTool> *this)
{
  *(_QWORD *)this = &off_292F7D8;
  ++dword_2A6C56C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1a2e0a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10RibbonToolEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_105'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::RibbonTool>::lookup(
        const RBX::Reflection::EnumDesc<RBX::RibbonTool> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1a2e0b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10RibbonToolEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::RibbonTool>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::RibbonTool> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1a2e0f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10RibbonToolEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::RibbonTool>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::RibbonTool> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1a2e130 | Name: _ZNK3RBX10Reflection8EnumDescINS_10RibbonToolEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::RibbonTool>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::RibbonTool> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton();
    if ( !(_BYTE)byte_2A6C5A8 && __cxa_guard_acquire(&byte_2A6C5A8) )
    {
      xmmword_2A6C590 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RibbonTool>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RibbonTool>::moveConstruct_func);
      qword_2A6C5A0 = (__int64)rbx::implementation::typed_holder<RBX::RibbonTool>::destruct_func;
      __cxa_guard_release(&byte_2A6C5A8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A6C590 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A6C590;
    }
  }
}


// Address: 0x1a38930 | Name: _ZN3RBX10Reflection8EnumDescINS_19StudioGameStateTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *__cdecl RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::singleton()
{
  if ( !(_BYTE)byte_2A6E428 && __cxa_guard_acquire(&byte_2A6E428) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A6E370,
      "StudioDataModelType");
    qword_2A6E370[0] = &off_292FEC8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A6E370, &stru_292FF00, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::~EnumDesc,
      qword_2A6E370,
      &dso_handle);
    __cxa_guard_release(&byte_2A6E428);
  }
  return (const RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *)qword_2A6E370;
}


// Address: 0x1a38a30 | Name: _ZN3RBX10Reflection8EnumDescINS_19StudioGameStateTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *this)
{
  *(_QWORD *)this = &off_292FEC8;
  ++dword_2A6DF80;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1a38a50 | Name: _ZN3RBX10Reflection8EnumDescINS_19StudioGameStateTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *this)
{
  *(_QWORD *)this = &off_292FEC8;
  ++dword_2A6DF80;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1a38a80 | Name: _ZNK3RBX10Reflection8EnumDescINS_19StudioGameStateTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_106'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1a38a90 | Name: _ZNK3RBX10Reflection8EnumDescINS_19StudioGameStateTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1a38ad0 | Name: _ZNK3RBX10Reflection8EnumDescINS_19StudioGameStateTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1a38b10 | Name: _ZNK3RBX10Reflection8EnumDescINS_19StudioGameStateTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::singleton();
    if ( !(_BYTE)byte_2A6E2F8 && __cxa_guard_acquire(&byte_2A6E2F8) )
    {
      xmmword_2A6E2E0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StudioGameStateType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::StudioGameStateType>::moveConstruct_func);
      qword_2A6E2F0 = (__int64)rbx::implementation::typed_holder<RBX::StudioGameStateType>::destruct_func;
      __cxa_guard_release(&byte_2A6E2F8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A6E2E0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A6E2E0;
    }
  }
}


// Address: 0x1a9f610 | Name: _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *__cdecl RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton()
{
  if ( !(_BYTE)byte_2A75698 && __cxa_guard_acquire(&byte_2A75698) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A755E0,
      "VerticalScrollBarPosition");
    qword_2A755E0[0] = &off_293A2E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A755E0, &stru_2939DC0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::~EnumDesc,
      qword_2A755E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A75698);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *)qword_2A755E0;
}


// Address: 0x1a9f6c0 | Name: _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *__cdecl RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton()
{
  if ( !(_BYTE)byte_2A75758 && __cxa_guard_acquire(&byte_2A75758) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A756A0,
      (const char *)&stru_3EF239.registeredTouchCameraMovementModes.__tree_.__begin_node_ + 6);
    qword_2A756A0[0] = &off_293A328;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A756A0, &stru_2939DE0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::~EnumDesc,
      qword_2A756A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A75758);
  }
  return (const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *)qword_2A756A0;
}


// Address: 0x1a9f770 | Name: _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *__cdecl RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton()
{
  if ( !(_BYTE)byte_2A75818 && __cxa_guard_acquire(&byte_2A75818) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A75760,
      "ScrollingDirection");
    qword_2A75760[0] = &off_2939D28;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A75760, &stru_2939D60, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::~EnumDesc,
      qword_2A75760,
      &dso_handle);
    __cxa_guard_release(&byte_2A75818);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *)qword_2A75760;
}


// Address: 0x1a9f820 | Name: _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *__cdecl RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton()
{
  if ( !(_BYTE)byte_2A758D8 && __cxa_guard_acquire(&byte_2A758D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A75820, "ElasticBehavior");
    qword_2A75820[0] = &off_293A2A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A75820, &stru_2939D90, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::~EnumDesc,
      qword_2A75820,
      &dso_handle);
    __cxa_guard_release(&byte_2A758D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *)qword_2A75820;
}


// Address: 0x1a9fcb0 | Name: _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *this)
{
  *(_QWORD *)this = &off_2939D28;
  ++dword_2A7554C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1a9fcd0 | Name: _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *this)
{
  *(_QWORD *)this = &off_2939D28;
  ++dword_2A7554C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1a9fd00 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_107'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1a9fd10 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1a9fd50 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1a9fd90 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton();
    if ( !(_BYTE)byte_2A755B8 && __cxa_guard_acquire(&byte_2A755B8) )
    {
      xmmword_2A755A0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TouchScrollable::ScrollingDirection>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TouchScrollable::ScrollingDirection>::moveConstruct_func);
      qword_2A755B0 = (__int64)rbx::implementation::typed_holder<RBX::TouchScrollable::ScrollingDirection>::destruct_func;
      __cxa_guard_release(&byte_2A755B8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A755A0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A755A0;
    }
  }
}


// Address: 0x1a9fe60 | Name: _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *this)
{
  *(_QWORD *)this = &off_293A2A8;
  ++dword_2A75554;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1a9fe80 | Name: _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *this)
{
  *(_QWORD *)this = &off_293A2A8;
  ++dword_2A75554;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1a9feb0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_108'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1a9fec0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1a9ff00 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1a9ff40 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton();
    if ( !(_BYTE)byte_2A755D8 && __cxa_guard_acquire(&byte_2A755D8) )
    {
      xmmword_2A755C0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TouchScrollable::ElasticBehavior>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TouchScrollable::ElasticBehavior>::moveConstruct_func);
      qword_2A755D0 = (__int64)rbx::implementation::typed_holder<RBX::TouchScrollable::ElasticBehavior>::destruct_func;
      __cxa_guard_release(&byte_2A755D8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A755C0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A755C0;
    }
  }
}


// Address: 0x1aa0010 | Name: _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *this)
{
  *(_QWORD *)this = &off_293A2E8;
  ++dword_2A7553C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1aa0030 | Name: _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *this)
{
  *(_QWORD *)this = &off_293A2E8;
  ++dword_2A7553C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1aa0060 | Name: _ZNK3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_109'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::lookup(
        const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1aa0070 | Name: _ZNK3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1aa00b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1aa00f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton();
    if ( !(_BYTE)byte_2A75578 && __cxa_guard_acquire(&byte_2A75578) )
    {
      xmmword_2A75560 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ScrollingFrame::VerticalScrollBarPosition>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ScrollingFrame::VerticalScrollBarPosition>::moveConstruct_func);
      qword_2A75570 = (__int64)rbx::implementation::typed_holder<RBX::ScrollingFrame::VerticalScrollBarPosition>::destruct_func;
      __cxa_guard_release(&byte_2A75578);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A75560 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A75560;
    }
  }
}


// Address: 0x1aa01c0 | Name: _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *this)
{
  *(_QWORD *)this = &off_293A328;
  ++dword_2A75544;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1aa01e0 | Name: _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *this)
{
  *(_QWORD *)this = &off_293A328;
  ++dword_2A75544;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1aa0210 | Name: _ZNK3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_110'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::lookup(
        const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1aa0220 | Name: _ZNK3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1aa0260 | Name: _ZNK3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1aa02a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton();
    if ( !(_BYTE)byte_2A75598 && __cxa_guard_acquire(&byte_2A75598) )
    {
      xmmword_2A75580 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ScrollingFrame::ScrollBarInset>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ScrollingFrame::ScrollBarInset>::moveConstruct_func);
      qword_2A75590 = (__int64)rbx::implementation::typed_holder<RBX::ScrollingFrame::ScrollBarInset>::destruct_func;
      __cxa_guard_release(&byte_2A75598);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A75580 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A75580;
    }
  }
}


// Address: 0x1ab6160 | Name: _ZN3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *__cdecl RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton()
{
  if ( !(_BYTE)byte_2A77528 && __cxa_guard_acquire(&byte_2A77528) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A77470, "MoveState");
    qword_2A77470[0] = &off_293FBE0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A77470, &stru_293FC10, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::~EnumDesc,
      qword_2A77470,
      &dso_handle);
    __cxa_guard_release(&byte_2A77528);
  }
  return (const RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *)qword_2A77470;
}


// Address: 0x1ab62e0 | Name: _ZN3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *this)
{
  *(_QWORD *)this = &off_293FBE0;
  ++dword_2A77404;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ab6300 | Name: _ZN3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *this)
{
  *(_QWORD *)this = &off_293FBE0;
  ++dword_2A77404;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ab6330 | Name: _ZNK3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_111'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::lookup(
        const RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ab6340 | Name: _ZNK3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ab6380 | Name: _ZNK3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ab63c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton();
    if ( !(_BYTE)byte_2A77428 && __cxa_guard_acquire(&byte_2A77428) )
    {
      xmmword_2A77410 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SkateboardPlatform::MoveState>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SkateboardPlatform::MoveState>::moveConstruct_func);
      qword_2A77420 = (__int64)rbx::implementation::typed_holder<RBX::SkateboardPlatform::MoveState>::destruct_func;
      __cxa_guard_release(&byte_2A77428);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A77410 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A77410;
    }
  }
}


// Address: 0x1abe5f0 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextureModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TextureMode> *__cdecl RBX::Reflection::EnumDesc<RBX::TextureMode>::singleton()
{
  if ( !(_BYTE)byte_2A786E8 && __cxa_guard_acquire(&byte_2A786E8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A78630, "TextureMode");
    qword_2A78630[0] = &off_2945A98;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A78630, &stru_2945A20, 3);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::TextureMode>::~EnumDesc, qword_2A78630, &dso_handle);
    __cxa_guard_release(&byte_2A786E8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TextureMode> *)qword_2A78630;
}


// Address: 0x1abe6f0 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextureModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextureMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextureMode> *this)
{
  *(_QWORD *)this = &off_2945A98;
  ++dword_2A78604;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1abe710 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextureModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextureMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextureMode> *this)
{
  *(_QWORD *)this = &off_2945A98;
  ++dword_2A78604;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1abe740 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextureModeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_112'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextureMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TextureMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1abe750 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextureModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextureMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TextureMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextureMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1abe790 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextureModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TextureMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TextureMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextureMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1abe7d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextureModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TextureMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TextureMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextureMode>::singleton();
    if ( !(_BYTE)byte_2A78628 && __cxa_guard_acquire(&byte_2A78628) )
    {
      xmmword_2A78610 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextureMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextureMode>::moveConstruct_func);
      qword_2A78620 = (__int64)rbx::implementation::typed_holder<RBX::TextureMode>::destruct_func;
      __cxa_guard_release(&byte_2A78628);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A78610 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A78610;
    }
  }
}


// Address: 0x1ad1cd0 | Name: _ZN3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *__cdecl RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton()
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8

  if ( !(_BYTE)byte_2A7AB60 && __cxa_guard_acquire(&byte_2A7AB60) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A7AAA8, "MeshType");
    qword_2A7AAA8[0] = &off_294C138;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A7AAA8, &stru_294C170, 3);
    v1.isDeprecated = 1;
    v1.preferred = 0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A7AAA8, &stru_294C1A0, 5, v1);
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A7AAA8, &stru_294C1F0, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::~EnumDesc,
      qword_2A7AAA8,
      &dso_handle);
    __cxa_guard_release(&byte_2A7AB60);
  }
  return (const RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *)qword_2A7AAA8;
}


// Address: 0x1ad1e40 | Name: _ZN3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *this)
{
  *(_QWORD *)this = &off_294C138;
  ++dword_2A7AA7C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ad1e60 | Name: _ZN3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *this)
{
  *(_QWORD *)this = &off_294C138;
  ++dword_2A7AA7C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ad1e90 | Name: _ZNK3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_113'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ad1ea0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ad1ee0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ad1f20 | Name: _ZNK3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton();
    if ( !(_BYTE)byte_2A7AAA0 && __cxa_guard_acquire(&byte_2A7AAA0) )
    {
      xmmword_2A7AA88 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SpecialShape::MeshType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SpecialShape::MeshType>::moveConstruct_func);
      qword_2A7AA98 = (__int64)rbx::implementation::typed_holder<RBX::SpecialShape::MeshType>::destruct_func;
      __cxa_guard_release(&byte_2A7AAA0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7AA88 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7AA88;
    }
  }
}


// Address: 0x1ad98a0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *__cdecl RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton()
{
  if ( !(_BYTE)byte_2A7C788 && __cxa_guard_acquire(&byte_2A7C788) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A7C6D0,
      "TextureQueryType");
    qword_2A7C6D0[0] = &off_294CA48;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A7C6D0, &stru_294C870, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::~EnumDesc,
      qword_2A7C6D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A7C788);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *)qword_2A7C6D0;
}


// Address: 0x1ada480 | Name: _ZN3RBX10Reflection8EnumDescINS_6Memory12DeveloperTagEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *__cdecl RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::singleton()
{
  if ( !(_BYTE)byte_29FB1F8 && __cxa_guard_acquire(&byte_29FB1F8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_29FB140,
      "DeveloperMemoryTag");
    qword_29FB140[0] = (__int64)&off_287F988;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_29FB140, &stru_294C710, 22);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc,
      qword_29FB140,
      &dso_handle);
    __cxa_guard_release(&byte_29FB1F8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *)qword_29FB140;
}


// Address: 0x1ada630 | Name: _ZN3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *this)
{
  *(_QWORD *)this = &off_294CA48;
  ++dword_2A7C6A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ada650 | Name: _ZN3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *this)
{
  *(_QWORD *)this = &off_294CA48;
  ++dword_2A7C6A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ada680 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_114'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ada690 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ada6d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ada710 | Name: _ZNK3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton();
    if ( !(_BYTE)byte_2A7C6C8 && __cxa_guard_acquire(&byte_2A7C6C8) )
    {
      xmmword_2A7C6B0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::moveConstruct_func);
      qword_2A7C6C0 = (__int64)rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::destruct_func;
      __cxa_guard_release(&byte_2A7C6C8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7C6B0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7C6B0;
    }
  }
}


// Address: 0x1ae24e0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *__cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::singleton()
{
  if ( !(_BYTE)byte_2A662F8 && __cxa_guard_acquire(&byte_2A662F8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A66240,
      "DevTouchCameraMovementMode");
    qword_2A66240[0] = (__int64)&off_2926E48;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A66240, &stru_294E2F0, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::~EnumDesc,
      qword_2A66240,
      &dso_handle);
    __cxa_guard_release(&byte_2A662F8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *)qword_2A66240;
}


// Address: 0x1ae2590 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *__cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::singleton()
{
  if ( !(_BYTE)byte_2A663B8 && __cxa_guard_acquire(&byte_2A663B8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A66300,
      "DevComputerCameraMovementMode");
    qword_2A66300[0] = (__int64)&off_2926F18;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A66300, &stru_294E330, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::~EnumDesc,
      qword_2A66300,
      &dso_handle);
    __cxa_guard_release(&byte_2A663B8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *)qword_2A66300;
}


// Address: 0x1ae2640 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *__cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::singleton()
{
  if ( !(_BYTE)byte_2A66478 && __cxa_guard_acquire(&byte_2A66478) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A663C0,
      "DevCameraOcclusionMode");
    qword_2A663C0[0] = (__int64)&off_2926FE8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A663C0, &stru_294E380, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::~EnumDesc,
      qword_2A663C0,
      &dso_handle);
    __cxa_guard_release(&byte_2A66478);
  }
  return (const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *)qword_2A663C0;
}


// Address: 0x1ae26f0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *__cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::singleton()
{
  if ( !(_BYTE)byte_2A66538 && __cxa_guard_acquire(&byte_2A66538) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A66480,
      "DevTouchMovementMode");
    qword_2A66480[0] = (__int64)&off_29270B8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A66480, &stru_294E3A0, 7);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::~EnumDesc,
      qword_2A66480,
      &dso_handle);
    __cxa_guard_release(&byte_2A66538);
  }
  return (const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *)qword_2A66480;
}


// Address: 0x1ae27a0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *__cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::singleton()
{
  if ( !(_BYTE)byte_2A665F8 && __cxa_guard_acquire(&byte_2A665F8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A66540,
      "DevComputerMovementMode");
    qword_2A66540[0] = (__int64)&off_2927188;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A66540, &stru_294E410, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::~EnumDesc,
      qword_2A66540,
      &dso_handle);
    __cxa_guard_release(&byte_2A665F8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *)qword_2A66540;
}


// Address: 0x1afecd0 | Name: _ZN3RBX10Reflection8EnumDescINS_11SurfaceTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SurfaceType> *this)
{
  *(_QWORD *)this = &off_2951598;
  ++dword_2A95400;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1afecf0 | Name: _ZN3RBX10Reflection8EnumDescINS_11SurfaceTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SurfaceType> *this)
{
  *(_QWORD *)this = &off_2951598;
  ++dword_2A95400;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1afed20 | Name: _ZNK3RBX10Reflection8EnumDescINS_11SurfaceTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_115'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SurfaceType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::SurfaceType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1afed30 | Name: _ZNK3RBX10Reflection8EnumDescINS_11SurfaceTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SurfaceType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::SurfaceType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::SurfaceType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1afed70 | Name: _ZNK3RBX10Reflection8EnumDescINS_11SurfaceTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::SurfaceType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::SurfaceType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1afedb0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11SurfaceTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::SurfaceType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::SurfaceType>();
    if ( !(_BYTE)byte_2A7FE90 && __cxa_guard_acquire(&byte_2A7FE90) )
    {
      xmmword_2A7FE78 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func);
      qword_2A7FE88 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func;
      __cxa_guard_release(&byte_2A7FE90);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE78 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE78;
    }
  }
}


// Address: 0x1b024b0 | Name: _ZN3RBX10Reflection8EnumDescINS_16LegacyController9InputTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *this)
{
  *(_QWORD *)this = &off_29522A8;
  ++dword_2AAF7A0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1b024d0 | Name: _ZN3RBX10Reflection8EnumDescINS_16LegacyController9InputTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *this)
{
  *(_QWORD *)this = &off_29522A8;
  ++dword_2AAF7A0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1b02500 | Name: _ZNK3RBX10Reflection8EnumDescINS_16LegacyController9InputTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_116'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1b02510 | Name: _ZNK3RBX10Reflection8EnumDescINS_16LegacyController9InputTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1b02550 | Name: _ZNK3RBX10Reflection8EnumDescINS_16LegacyController9InputTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1b02590 | Name: _ZNK3RBX10Reflection8EnumDescINS_16LegacyController9InputTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>();
    if ( !(_BYTE)byte_2A7FEB0 && __cxa_guard_acquire(&byte_2A7FEB0) )
    {
      xmmword_2A7FE98 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func);
      qword_2A7FEA8 = (__int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func;
      __cxa_guard_release(&byte_2A7FEB0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE98 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE98;
    }
  }
}


// Address: 0x1b073b0 | Name: _ZN3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *__cdecl RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::singleton()
{
  if ( !(_BYTE)byte_2A808B8 && __cxa_guard_acquire(&byte_2A808B8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A80800,
      "SurfaceGuiSizingMode");
    qword_2A80800[0] = &off_2952DF8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A80800, &stru_2952E30, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::~EnumDesc,
      qword_2A80800,
      &dso_handle);
    __cxa_guard_release(&byte_2A808B8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *)qword_2A80800;
}


// Address: 0x1b074b0 | Name: _ZN3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *this)
{
  *(_QWORD *)this = &off_2952DF8;
  ++dword_2A807D4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1b074d0 | Name: _ZN3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *this)
{
  *(_QWORD *)this = &off_2952DF8;
  ++dword_2A807D4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1b07500 | Name: _ZNK3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_117'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1b07510 | Name: _ZNK3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1b07550 | Name: _ZNK3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1b07590 | Name: _ZNK3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::singleton();
    if ( !(_BYTE)byte_2A807F8 && __cxa_guard_acquire(&byte_2A807F8) )
    {
      xmmword_2A807E0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceGui::SizingMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceGui::SizingMode>::moveConstruct_func);
      qword_2A807F0 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceGui::SizingMode>::destruct_func;
      __cxa_guard_release(&byte_2A807F8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A807E0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A807E0;
    }
  }
}


// Address: 0x1b6e690 | Name: _ZN3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *__cdecl RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton()
{
  if ( !(_BYTE)byte_2A83268 && __cxa_guard_acquire(&byte_2A83268) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A831B0, "TeleportState");
    qword_2A831B0[0] = &off_2956578;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A831B0, &stru_2956450, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::~EnumDesc,
      qword_2A831B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83268);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *)qword_2A831B0;
}


// Address: 0x1b6e740 | Name: _ZN3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *__cdecl RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton()
{
  if ( !(_BYTE)byte_2A83328 && __cxa_guard_acquire(&byte_2A83328) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A83270, "TeleportType");
    qword_2A83270[0] = &off_29565B8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A83270, &stru_29564A0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::~EnumDesc,
      qword_2A83270,
      &dso_handle);
    __cxa_guard_release(&byte_2A83328);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *)qword_2A83270;
}


// Address: 0x1b6e840 | Name: _ZN3RBX10Reflection8EnumDescINS_15TeleportService14TeleportResultEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *this)
{
  *(_QWORD *)this = &off_29562D8;
  ++dword_2A830A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1b6e860 | Name: _ZN3RBX10Reflection8EnumDescINS_15TeleportService14TeleportResultEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *this)
{
  *(_QWORD *)this = &off_29562D8;
  ++dword_2A830A4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1b6e890 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TeleportService14TeleportResultEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_118'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1b6e8a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TeleportService14TeleportResultEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      qword_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
  }
  if ( type != (const RBX::Reflection::Type *)qword_2A830D0 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1b6e940 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TeleportService14TeleportResultEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      qword_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
  }
  if ( type != (const RBX::Reflection::Type *)qword_2A830D0 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1b6e9e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15TeleportService14TeleportResultEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::TeleportService::TeleportResult &,(void *)0>(
      variant,
      (RBX::TeleportService::TeleportResult *)value);
}


// Address: 0x1b6ea10 | Name: _ZN3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *this)
{
  *(_QWORD *)this = &off_2956578;
  ++dword_2A83094;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1b6ea30 | Name: _ZN3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *this)
{
  *(_QWORD *)this = &off_2956578;
  ++dword_2A83094;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1b6ea60 | Name: _ZNK3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_119'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1b6ea70 | Name: _ZNK3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1b6eab0 | Name: _ZNK3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1b6eaf0 | Name: _ZNK3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton();
    if ( !(_BYTE)byte_2A66618 && __cxa_guard_acquire(&byte_2A66618) )
    {
      xmmword_2A66600 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::moveConstruct_func);
      qword_2A66610 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::destruct_func;
      __cxa_guard_release(&byte_2A66618);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A66600 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A66600;
    }
  }
}


// Address: 0x1b6ebc0 | Name: _ZN3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *this)
{
  *(_QWORD *)this = &off_29565B8;
  ++dword_2A8309C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1b6ebe0 | Name: _ZN3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *this)
{
  *(_QWORD *)this = &off_29565B8;
  ++dword_2A8309C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1b6ec10 | Name: _ZNK3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_120'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1b6ec20 | Name: _ZNK3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1b6ec60 | Name: _ZNK3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1b6eca0 | Name: _ZNK3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
    if ( !(_BYTE)byte_2A831A8 && __cxa_guard_acquire(&byte_2A831A8) )
    {
      xmmword_2A83190 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::moveConstruct_func);
      qword_2A831A0 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::destruct_func;
      __cxa_guard_release(&byte_2A831A8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A83190 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A83190;
    }
  }
}


// Address: 0x1b89ef0 | Name: _ZN3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *__cdecl RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton()
{
  if ( !(_BYTE)byte_2A84EA0 && __cxa_guard_acquire(&byte_2A84EA0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A84DE8,
      "FunctionalTestResult");
    qword_2A84DE8[0] = &off_2957888;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A84DE8, &stru_29578C0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::~EnumDesc,
      qword_2A84DE8,
      &dso_handle);
    __cxa_guard_release(&byte_2A84EA0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *)qword_2A84DE8;
}


// Address: 0x1b8c250 | Name: _ZN3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *this)
{
  *(_QWORD *)this = &off_2957888;
  ++dword_2A84DBC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1b8c270 | Name: _ZN3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *this)
{
  *(_QWORD *)this = &off_2957888;
  ++dword_2A84DBC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1b8c2a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_121'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::lookup(
        const RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1b8c2b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1b8c2f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1b8c330 | Name: _ZNK3RBX10Reflection8EnumDescINS_14FunctionalTest6ResultEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FunctionalTest::Result>::singleton();
    if ( !(_BYTE)byte_2A84DE0 && __cxa_guard_acquire(&byte_2A84DE0) )
    {
      xmmword_2A84DC8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::moveConstruct_func);
      qword_2A84DD8 = (__int64)rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::destruct_func;
      __cxa_guard_release(&byte_2A84DE0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A84DC8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A84DC8;
    }
  }
}


// Address: 0x1b9a230 | Name: _ZN3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *__cdecl RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton()
{
  if ( !(_BYTE)byte_2A85770 && __cxa_guard_acquire(&byte_2A85770) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A856B8,
      "RenderingTestComparisonMethod");
    qword_2A856B8[0] = &off_29587A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A856B8, &stru_29587E0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::~EnumDesc,
      qword_2A856B8,
      &dso_handle);
    __cxa_guard_release(&byte_2A85770);
  }
  return (const RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *)qword_2A856B8;
}


// Address: 0x1b9a310 | Name: _ZN3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *this)
{
  *(_QWORD *)this = &off_29587A8;
  ++dword_2A8568C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1b9a330 | Name: _ZN3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *this)
{
  *(_QWORD *)this = &off_29587A8;
  ++dword_2A8568C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1b9a360 | Name: _ZNK3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_122'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::lookup(
        const RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1b9a370 | Name: _ZNK3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1b9a3b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1b9a3f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton();
    if ( !(_BYTE)byte_2A856B0 && __cxa_guard_acquire(&byte_2A856B0) )
    {
      xmmword_2A85698 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RenderingTestComparisonMethod>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RenderingTestComparisonMethod>::moveConstruct_func);
      qword_2A856A8 = (__int64)rbx::implementation::typed_holder<RBX::RenderingTestComparisonMethod>::destruct_func;
      __cxa_guard_release(&byte_2A856B0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A85698 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A85698;
    }
  }
}


// Address: 0x1ba3110 | Name: _ZN3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *__cdecl RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton()
{
  if ( !(_BYTE)byte_2A86B80 && __cxa_guard_acquire(&byte_2A86B80) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A86AC8, "TextInputType");
    qword_2A86AC8[0] = &off_2959538;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A86AC8, &stru_2959570, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::~EnumDesc,
      qword_2A86AC8,
      &dso_handle);
    __cxa_guard_release(&byte_2A86B80);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *)qword_2A86AC8;
}


// Address: 0x1ba31c0 | Name: _ZN3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *__cdecl RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton()
{
  if ( !(_BYTE)byte_2A86C40 && __cxa_guard_acquire(&byte_2A86C40) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A86B88, "ReturnKeyType");
    qword_2A86B88[0] = &off_29599A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A86B88, &stru_29595D0, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::~EnumDesc,
      qword_2A86B88,
      &dso_handle);
    __cxa_guard_release(&byte_2A86C40);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *)qword_2A86B88;
}


// Address: 0x1ba4e10 | Name: _ZN3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *this)
{
  *(_QWORD *)this = &off_2959538;
  ++dword_2A869D4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ba4e30 | Name: _ZN3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *this)
{
  *(_QWORD *)this = &off_2959538;
  ++dword_2A869D4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ba4e60 | Name: _ZNK3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_123'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ba4e70 | Name: _ZNK3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ba4eb0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ba4ef0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton();
    if ( !(_BYTE)byte_2A86A00 && __cxa_guard_acquire(&byte_2A86A00) )
    {
      xmmword_2A869E8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::moveConstruct_func);
      qword_2A869F8 = (__int64)rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::destruct_func;
      __cxa_guard_release(&byte_2A86A00);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A869E8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A869E8;
    }
  }
}


// Address: 0x1ba4fc0 | Name: _ZN3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *this)
{
  *(_QWORD *)this = &off_29599A8;
  ++dword_2A869DC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ba4fe0 | Name: _ZN3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *this)
{
  *(_QWORD *)this = &off_29599A8;
  ++dword_2A869DC;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ba5010 | Name: _ZNK3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_124'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ba5020 | Name: _ZNK3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ba5060 | Name: _ZNK3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ba50a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton();
    if ( !(_BYTE)byte_2A86A20 && __cxa_guard_acquire(&byte_2A86A20) )
    {
      xmmword_2A86A08 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::moveConstruct_func);
      qword_2A86A18 = (__int64)rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::destruct_func;
      __cxa_guard_release(&byte_2A86A20);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86A08 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86A08;
    }
  }
}


// Address: 0x1ba9100 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService8FontSizeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *this)
{
  *(_QWORD *)this = &off_295AA38;
  ++dword_2A88E7C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ba9120 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService8FontSizeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *this)
{
  *(_QWORD *)this = &off_295AA38;
  ++dword_2A88E7C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ba9150 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService8FontSizeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_125'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ba9160 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService8FontSizeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextService::FontSize>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ba91a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService8FontSizeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextService::FontSize>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ba91e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService8FontSizeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::TextService::FontSize>();
    if ( !(_BYTE)byte_2A86A40 && __cxa_guard_acquire(&byte_2A86A40) )
    {
      xmmword_2A86A28 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextService::FontSize>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextService::FontSize>::moveConstruct_func);
      qword_2A86A38 = (__int64)rbx::implementation::typed_holder<RBX::TextService::FontSize>::destruct_func;
      __cxa_guard_release(&byte_2A86A40);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86A28 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86A28;
    }
  }
}


// Address: 0x1ba9380 | Name: _ZN3RBX10Reflection8EnumDescINS_4Text4FontEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Text::Font>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::Text::Font> *this)
{
  *(_QWORD *)this = &off_295AB08;
  ++dword_2A953D8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ba93a0 | Name: _ZN3RBX10Reflection8EnumDescINS_4Text4FontEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Text::Font>::~EnumDesc(RBX::Reflection::EnumDesc<RBX::Text::Font> *this)
{
  *(_QWORD *)this = &off_295AB08;
  ++dword_2A953D8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ba93d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Text4FontEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_126'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Text::Font>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Text::Font> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ba93e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Text4FontEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Text::Font>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Text::Font> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Text::Font>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ba9420 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Text4FontEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Text::Font>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Text::Font> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Text::Font>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ba9460 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Text4FontEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Text::Font>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Text::Font> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::Text::Font>();
    if ( !(_BYTE)byte_2A86A60 && __cxa_guard_acquire(&byte_2A86A60) )
    {
      xmmword_2A86A48 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Text::Font>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Text::Font>::moveConstruct_func);
      qword_2A86A58 = (__int64)rbx::implementation::typed_holder<RBX::Text::Font>::destruct_func;
      __cxa_guard_release(&byte_2A86A60);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86A48 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86A48;
    }
  }
}


// Address: 0x1ba98d0 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *this)
{
  *(_QWORD *)this = &off_295ADB8;
  ++dword_2A88E6C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ba98f0 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *this)
{
  *(_QWORD *)this = &off_295ADB8;
  ++dword_2A88E6C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ba9920 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_127'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ba9930 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextService::XAlignment>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ba9970 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextService::XAlignment>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ba99b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::TextService::XAlignment>();
    if ( !(_BYTE)byte_2A86A80 && __cxa_guard_acquire(&byte_2A86A80) )
    {
      xmmword_2A86A68 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextService::XAlignment>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextService::XAlignment>::moveConstruct_func);
      qword_2A86A78 = (__int64)rbx::implementation::typed_holder<RBX::TextService::XAlignment>::destruct_func;
      __cxa_guard_release(&byte_2A86A80);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86A68 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86A68;
    }
  }
}


// Address: 0x1ba9b50 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *this)
{
  *(_QWORD *)this = &off_295AE88;
  ++dword_2A88E74;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ba9b70 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *this)
{
  *(_QWORD *)this = &off_295AE88;
  ++dword_2A88E74;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ba9ba0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_128'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ba9bb0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextService::YAlignment>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ba9bf0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextService::YAlignment>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ba9c30 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::TextService::YAlignment>();
    if ( !(_BYTE)byte_2A86AA0 && __cxa_guard_acquire(&byte_2A86AA0) )
    {
      xmmword_2A86A88 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextService::YAlignment>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextService::YAlignment>::moveConstruct_func);
      qword_2A86A98 = (__int64)rbx::implementation::typed_holder<RBX::TextService::YAlignment>::destruct_func;
      __cxa_guard_release(&byte_2A86AA0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86A88 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86A88;
    }
  }
}


// Address: 0x1ba9dd0 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *this)
{
  *(_QWORD *)this = &off_295AF58;
  ++dword_2A88E84;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ba9df0 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *this)
{
  *(_QWORD *)this = &off_295AF58;
  ++dword_2A88E84;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ba9e20 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_129'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ba9e30 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextService::TextTruncate>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ba9e70 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::TextService::TextTruncate>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ba9eb0 | Name: _ZNK3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::TextService::TextTruncate>();
    if ( !(_BYTE)byte_2A86AC0 && __cxa_guard_acquire(&byte_2A86AC0) )
    {
      xmmword_2A86AA8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextService::TextTruncate>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextService::TextTruncate>::moveConstruct_func);
      qword_2A86AB8 = (__int64)rbx::implementation::typed_holder<RBX::TextService::TextTruncate>::destruct_func;
      __cxa_guard_release(&byte_2A86AC0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A86AA8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A86AA8;
    }
  }
}


// Address: 0x1bd4640 | Name: _ZN3RBX10Reflection8EnumDescINS_4Text4FontEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Text::Font> *__cdecl RBX::Reflection::EnumDesc<RBX::Text::Font>::singleton()
{
  if ( !(_BYTE)byte_2A86DC0 && __cxa_guard_acquire(&byte_2A86DC0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A86D08, "Font");
    qword_2A86D08[0] = (__int64)&off_295AB08;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A86D08, &stru_295E810, 21);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::Text::Font>::~EnumDesc, qword_2A86D08, &dso_handle);
    __cxa_guard_release(&byte_2A86DC0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Text::Font> *)qword_2A86D08;
}


// Address: 0x1bd4b60 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *__cdecl RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::singleton()
{
  if ( !(_BYTE)byte_2A86E80 && __cxa_guard_acquire(&byte_2A86E80) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A86DC8, "TextXAlignment");
    qword_2A86DC8[0] = (__int64)&off_295ADB8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A86DC8, &stru_295E960, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::~EnumDesc,
      qword_2A86DC8,
      &dso_handle);
    __cxa_guard_release(&byte_2A86E80);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *)qword_2A86DC8;
}


// Address: 0x1bd4c10 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *__cdecl RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::singleton()
{
  if ( !(_BYTE)byte_2A86F40 && __cxa_guard_acquire(&byte_2A86F40) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A86E88, "TextYAlignment");
    qword_2A86E88[0] = (__int64)&off_295AE88;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A86E88, &stru_295E990, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::~EnumDesc,
      qword_2A86E88,
      &dso_handle);
    __cxa_guard_release(&byte_2A86F40);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *)qword_2A86E88;
}


// Address: 0x1bd4cc0 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService8FontSizeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *__cdecl RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::singleton()
{
  if ( !(_BYTE)byte_2A86D00 && __cxa_guard_acquire(&byte_2A86D00) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)&qword_2A86C48, "FontSize");
    qword_2A86C48 = (__int64)&off_295AA38;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)&qword_2A86C48, &stru_295E720, 15);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::~EnumDesc,
      &qword_2A86C48,
      &dso_handle);
    __cxa_guard_release(&byte_2A86D00);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *)&qword_2A86C48;
}


// Address: 0x1bd4d70 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *__cdecl RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::singleton()
{
  if ( !(_BYTE)byte_2A87000 && __cxa_guard_acquire(&byte_2A87000) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)&qword_2A86F48, "TextTruncate");
    qword_2A86F48 = (__int64)&off_295AF58;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)&qword_2A86F48, &stru_295E9C0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::~EnumDesc,
      &qword_2A86F48,
      &dso_handle);
    __cxa_guard_release(&byte_2A87000);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *)&qword_2A86F48;
}


// Address: 0x1bf7790 | Name: _ZN3RBX10Reflection8EnumDescINS_10Controller6ButtonEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Controller::Button> *__cdecl RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton()
{
  if ( !(_BYTE)byte_2A8BFD8 && __cxa_guard_acquire(&byte_2A8BFD8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A8BF20, "Button");
    qword_2A8BF20[0] = &off_2963D88;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A8BF20, &stru_2963DC0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Controller::Button>::~EnumDesc,
      qword_2A8BF20,
      &dso_handle);
    __cxa_guard_release(&byte_2A8BFD8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Controller::Button> *)qword_2A8BF20;
}


// Address: 0x1bf79e0 | Name: _ZN3RBX10Reflection8EnumDescINS_10Controller6ButtonEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Controller::Button>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Controller::Button> *this)
{
  *(_QWORD *)this = &off_2963D88;
  ++dword_2A8BEF4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1bf7a00 | Name: _ZN3RBX10Reflection8EnumDescINS_10Controller6ButtonEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Controller::Button>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Controller::Button> *this)
{
  *(_QWORD *)this = &off_2963D88;
  ++dword_2A8BEF4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1bf7a30 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Controller6ButtonEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_130'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Controller::Button>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Controller::Button> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1bf7a40 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Controller6ButtonEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Controller::Button>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Controller::Button> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1bf7a80 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Controller6ButtonEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Controller::Button>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Controller::Button> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1bf7ac0 | Name: _ZNK3RBX10Reflection8EnumDescINS_10Controller6ButtonEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Controller::Button>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Controller::Button> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton();
    if ( !(_BYTE)byte_2A8BF18 && __cxa_guard_acquire(&byte_2A8BF18) )
    {
      xmmword_2A8BF00 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Controller::Button>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Controller::Button>::moveConstruct_func);
      qword_2A8BF10 = (__int64)rbx::implementation::typed_holder<RBX::Controller::Button>::destruct_func;
      __cxa_guard_release(&byte_2A8BF18);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A8BF00 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A8BF00;
    }
  }
}


// Address: 0x1c03a90 | Name: _ZN3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *__cdecl RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton()
{
  if ( !(_BYTE)byte_2A8E198 && __cxa_guard_acquire(&byte_2A8E198) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A8E0E0, "SwipeDirection");
    qword_2A8E0E0[0] = &off_2964CC8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A8E0E0, &stru_2964D00, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::~EnumDesc,
      qword_2A8E0E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A8E198);
  }
  return (const RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *)qword_2A8E0E0;
}


// Address: 0x1c03b70 | Name: _ZN3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *this)
{
  *(_QWORD *)this = &off_2964CC8;
  ++dword_2A8DC74;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c03b90 | Name: _ZN3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *this)
{
  *(_QWORD *)this = &off_2964CC8;
  ++dword_2A8DC74;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c03bc0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_131'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::lookup(
        const RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c03bd0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c03c10 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c03c50 | Name: _ZNK3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton();
    if ( !(_BYTE)byte_2A437E8 && __cxa_guard_acquire(&byte_2A437E8) )
    {
      xmmword_2A437D0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiSwipeDirection>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GuiSwipeDirection>::moveConstruct_func);
      qword_2A437E0 = (__int64)rbx::implementation::typed_holder<RBX::GuiSwipeDirection>::destruct_func;
      __cxa_guard_release(&byte_2A437E8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A437D0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A437D0;
    }
  }
}


// Address: 0x1c05230 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *this)
{
  *(_QWORD *)this = &off_2965308;
  ++dword_2A9341C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c05250 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *this)
{
  *(_QWORD *)this = &off_2965308;
  ++dword_2A9341C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c05280 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_132'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::lookup(
        const RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c05290 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::VRService::UserCFrame>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c052d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::VRService::UserCFrame>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c05310 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::VRService::UserCFrame>();
    if ( !(_BYTE)byte_2A8DD98 && __cxa_guard_acquire(&byte_2A8DD98) )
    {
      xmmword_2A8DD80 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::moveConstruct_func);
      qword_2A8DD90 = (__int64)rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::destruct_func;
      __cxa_guard_release(&byte_2A8DD98);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A8DD80 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A8DD80;
    }
  }
}


// Address: 0x1c059c0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PlatformEnumEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlatformEnum>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlatformEnum> *this)
{
  *(_QWORD *)this = &off_2965438;
  ++dword_2A8E1B8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c059e0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PlatformEnumEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlatformEnum>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlatformEnum> *this)
{
  *(_QWORD *)this = &off_2965438;
  ++dword_2A8E1B8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c05a10 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PlatformEnumEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_133'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PlatformEnum>::lookup(
        const RBX::Reflection::EnumDesc<RBX::PlatformEnum> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c05a20 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PlatformEnumEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PlatformEnum>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::PlatformEnum> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PlatformEnum>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c05a60 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PlatformEnumEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::PlatformEnum>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::PlatformEnum> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::PlatformEnum>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c05aa0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12PlatformEnumEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::PlatformEnum>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::PlatformEnum> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::PlatformEnum>();
    if ( !(_BYTE)byte_2A8DE78 && __cxa_guard_acquire(&byte_2A8DE78) )
    {
      xmmword_2A8DE60 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PlatformEnum>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PlatformEnum>::moveConstruct_func);
      qword_2A8DE70 = (__int64)rbx::implementation::typed_holder<RBX::PlatformEnum>::destruct_func;
      __cxa_guard_release(&byte_2A8DE78);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A8DE60 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A8DE60;
    }
  }
}


// Address: 0x1c05c80 | Name: _ZN3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *this)
{
  *(_QWORD *)this = &off_29654E8;
  ++dword_2A8E1C0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c05ca0 | Name: _ZN3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *this)
{
  *(_QWORD *)this = &off_29654E8;
  ++dword_2A8E1C0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c05cd0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_134'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::lookup(
        const RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c05ce0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DeviceTypeEnum>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c05d20 | Name: _ZNK3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::DeviceTypeEnum>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c05d60 | Name: _ZNK3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::DeviceTypeEnum>();
    if ( !(_BYTE)byte_2A8DF58 && __cxa_guard_acquire(&byte_2A8DF58) )
    {
      xmmword_2A8DF40 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DeviceTypeEnum>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DeviceTypeEnum>::moveConstruct_func);
      qword_2A8DF50 = (__int64)rbx::implementation::typed_holder<RBX::DeviceTypeEnum>::destruct_func;
      __cxa_guard_release(&byte_2A8DF58);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A8DF40 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A8DF40;
    }
  }
}


// Address: 0x1c0d3f0 | Name: _ZN3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *this)
{
  *(_QWORD *)this = &off_2965D98;
  ++dword_2AAB414;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c0d410 | Name: _ZN3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *this)
{
  *(_QWORD *)this = &off_2965D98;
  ++dword_2AAB414;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c0d440 | Name: _ZNK3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_135'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::lookup(
        const RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c0d450 | Name: _ZNK3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::MouseService::OverrideMouseIconBehavior>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c0d490 | Name: _ZNK3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::MouseService::OverrideMouseIconBehavior>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c0d4d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::MouseService::OverrideMouseIconBehavior>();
    if ( !(_BYTE)byte_2A8DC98 && __cxa_guard_acquire(&byte_2A8DC98) )
    {
      xmmword_2A8DC80 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MouseService::OverrideMouseIconBehavior>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MouseService::OverrideMouseIconBehavior>::moveConstruct_func);
      qword_2A8DC90 = (__int64)rbx::implementation::typed_holder<RBX::MouseService::OverrideMouseIconBehavior>::destruct_func;
      __cxa_guard_release(&byte_2A8DC98);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A8DC80 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A8DC80;
    }
  }
}


// Address: 0x1c0d670 | Name: _ZN3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *this)
{
  *(_QWORD *)this = &off_2965E68;
  ++dword_2AAB40C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c0d690 | Name: _ZN3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *this)
{
  *(_QWORD *)this = &off_2965E68;
  ++dword_2AAB40C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c0d6c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_136'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c0d6d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::MouseService::MouseType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c0d710 | Name: _ZNK3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::MouseService::MouseType>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c0d750 | Name: _ZNK3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = RBX::Reflection::Type::getSingleton<RBX::MouseService::MouseType>();
    if ( !(_BYTE)byte_2A8DCB8 && __cxa_guard_acquire(&byte_2A8DCB8) )
    {
      xmmword_2A8DCA0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MouseService::MouseType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MouseService::MouseType>::moveConstruct_func);
      qword_2A8DCB0 = (__int64)rbx::implementation::typed_holder<RBX::MouseService::MouseType>::destruct_func;
      __cxa_guard_release(&byte_2A8DCB8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A8DCA0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A8DCA0;
    }
  }
}


// Address: 0x1c157d0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PlatformEnumEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::PlatformEnum> *__cdecl RBX::Reflection::EnumDesc<RBX::PlatformEnum>::singleton()
{
  if ( !(_BYTE)byte_2A8DE58 && __cxa_guard_acquire(&byte_2A8DE58) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A8DDA0, "Platform");
    qword_2A8DDA0[0] = (__int64)&off_2965438;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A8DDA0, &stru_2966950, 20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PlatformEnum>::~EnumDesc, qword_2A8DDA0, &dso_handle);
    __cxa_guard_release(&byte_2A8DE58);
  }
  return (const RBX::Reflection::EnumDesc<RBX::PlatformEnum> *)qword_2A8DDA0;
}


// Address: 0x1c15880 | Name: _ZN3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *__cdecl RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::singleton()
{
  if ( !(_BYTE)byte_2A8DF38 && __cxa_guard_acquire(&byte_2A8DF38) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A8DE80, "DeviceType");
    qword_2A8DE80[0] = (__int64)&off_29654E8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A8DE80, &stru_2966A90, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::~EnumDesc,
      qword_2A8DE80,
      &dso_handle);
    __cxa_guard_release(&byte_2A8DF38);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *)qword_2A8DE80;
}


// Address: 0x1c36950 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *__cdecl RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton()
{
  if ( !(_BYTE)byte_2A8DD78 && __cxa_guard_acquire(&byte_2A8DD78) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A8DCC0, "UserCFrame");
    qword_2A8DCC0[0] = (__int64)&off_2965308;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A8DCC0, &stru_296F5E0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::~EnumDesc,
      qword_2A8DCC0,
      &dso_handle);
    __cxa_guard_release(&byte_2A8DD78);
  }
  return (const RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *)qword_2A8DCC0;
}


// Address: 0x1c36a00 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *__cdecl RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton()
{
  if ( !(_BYTE)byte_2A93530 && __cxa_guard_acquire(&byte_2A93530) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A93478, "VRTouchpad");
    qword_2A93478[0] = &off_296F7C8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A93478, &stru_296F610, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::~EnumDesc,
      qword_2A93478,
      &dso_handle);
    __cxa_guard_release(&byte_2A93530);
  }
  return (const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *)qword_2A93478;
}


// Address: 0x1c36ab0 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *__cdecl RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton()
{
  if ( !(_BYTE)byte_2A935F0 && __cxa_guard_acquire(&byte_2A935F0) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A93538, "VRTouchpadMode");
    qword_2A93538[0] = &off_296F808;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A93538, &stru_296F630, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::~EnumDesc,
      qword_2A93538,
      &dso_handle);
    __cxa_guard_release(&byte_2A935F0);
  }
  return (const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *)qword_2A93538;
}


// Address: 0x1c37320 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *this)
{
  *(_QWORD *)this = &off_296F7C8;
  ++dword_2A93424;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c37340 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *this)
{
  *(_QWORD *)this = &off_296F7C8;
  ++dword_2A93424;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c37370 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_137'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::lookup(
        const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c37380 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c373c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c37400 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton();
    if ( !(_BYTE)byte_2A93450 && __cxa_guard_acquire(&byte_2A93450) )
    {
      xmmword_2A93438 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::moveConstruct_func);
      qword_2A93448 = (__int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::destruct_func;
      __cxa_guard_release(&byte_2A93450);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A93438 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A93438;
    }
  }
}


// Address: 0x1c374d0 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *this)
{
  *(_QWORD *)this = &off_296F808;
  ++dword_2A9342C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c374f0 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *this)
{
  *(_QWORD *)this = &off_296F808;
  ++dword_2A9342C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c37520 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_138'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c37530 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c37570 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c375b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton();
    if ( !(_BYTE)byte_2A93470 && __cxa_guard_acquire(&byte_2A93470) )
    {
      xmmword_2A93458 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::moveConstruct_func);
      qword_2A93468 = (__int64)rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::destruct_func;
      __cxa_guard_release(&byte_2A93470);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A93458 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A93458;
    }
  }
}


// Address: 0x1c3fb40 | Name: _ZN3RBX10Reflection8EnumDescINS_15HttpCachePolicyEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *__cdecl RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton()
{
  if ( !(_BYTE)byte_2A93B80 && __cxa_guard_acquire(&byte_2A93B80) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A93AC8, "HttpCachePolicy");
    qword_2A93AC8[0] = &off_29705A8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A93AC8, &stru_29702B0, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::~EnumDesc,
      qword_2A93AC8,
      &dso_handle);
    __cxa_guard_release(&byte_2A93B80);
  }
  return (const RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *)qword_2A93AC8;
}


// Address: 0x1c3fcb0 | Name: _ZN3RBX10Reflection8EnumDescINS_13HttpErrorCodeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *__cdecl RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton()
{
  if ( !(_BYTE)byte_2A93C60 && __cxa_guard_acquire(&byte_2A93C60) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A93BA8, "HttpError");
    qword_2A93BA8[0] = &off_29701B8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A93BA8, &stru_29701F0, 12);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::~EnumDesc, qword_2A93BA8, &dso_handle);
    __cxa_guard_release(&byte_2A93C60);
  }
  return (const RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *)qword_2A93BA8;
}


// Address: 0x1c3fd90 | Name: _ZN3RBX10Reflection8EnumDescINS_13HttpErrorCodeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *this)
{
  *(_QWORD *)this = &off_29701B8;
  ++dword_2A93A94;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c3fdb0 | Name: _ZN3RBX10Reflection8EnumDescINS_13HttpErrorCodeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *this)
{
  *(_QWORD *)this = &off_29701B8;
  ++dword_2A93A94;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c3fde0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13HttpErrorCodeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_139'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c3fdf0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13HttpErrorCodeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c3fe30 | Name: _ZNK3RBX10Reflection8EnumDescINS_13HttpErrorCodeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c3fe70 | Name: _ZNK3RBX10Reflection8EnumDescINS_13HttpErrorCodeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::HttpErrorCode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpErrorCode>::singleton();
    if ( !(_BYTE)byte_2A93BA0 && __cxa_guard_acquire(&byte_2A93BA0) )
    {
      xmmword_2A93B88 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpErrorCode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpErrorCode>::moveConstruct_func);
      qword_2A93B98 = (__int64)rbx::implementation::typed_holder<RBX::HttpErrorCode>::destruct_func;
      __cxa_guard_release(&byte_2A93BA0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A93B88 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A93B88;
    }
  }
}


// Address: 0x1c3ff40 | Name: _ZN3RBX10Reflection8EnumDescINS_15HttpCachePolicyEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *this)
{
  *(_QWORD *)this = &off_29705A8;
  ++dword_2A93A9C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c3ff60 | Name: _ZN3RBX10Reflection8EnumDescINS_15HttpCachePolicyEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *this)
{
  *(_QWORD *)this = &off_29705A8;
  ++dword_2A93A9C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c3ff90 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HttpCachePolicyEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_140'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::lookup(
        const RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c3ffa0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HttpCachePolicyEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c3ffe0 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HttpCachePolicyEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c40020 | Name: _ZNK3RBX10Reflection8EnumDescINS_15HttpCachePolicyEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::HttpCachePolicy> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpCachePolicy>::singleton();
    if ( !(_BYTE)byte_2A93AC0 && __cxa_guard_acquire(&byte_2A93AC0) )
    {
      xmmword_2A93AA8 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpCachePolicy>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HttpCachePolicy>::moveConstruct_func);
      qword_2A93AB8 = (__int64)rbx::implementation::typed_holder<RBX::HttpCachePolicy>::destruct_func;
      __cxa_guard_release(&byte_2A93AC0);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A93AA8 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A93AA8;
    }
  }
}


// Address: 0x1c4db60 | Name: _ZN3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *__cdecl RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton()
{
  if ( !(_BYTE)byte_2A94F50 && __cxa_guard_acquire(&byte_2A94F50) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A94E98,
      "StreamingPauseMode");
    qword_2A94E98[0] = &off_29708D8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A94E98, &stru_2970910, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::~EnumDesc,
      qword_2A94E98,
      &dso_handle);
    __cxa_guard_release(&byte_2A94F50);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *)qword_2A94E98;
}


// Address: 0x1c50810 | Name: _ZN3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *this)
{
  *(_QWORD *)this = &off_29708D8;
  ++dword_2A94E6C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c50830 | Name: _ZN3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *this)
{
  *(_QWORD *)this = &off_29708D8;
  ++dword_2A94E6C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c50860 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_141'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c50870 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c508b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c508f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton();
    if ( !(_BYTE)byte_2A94E90 && __cxa_guard_acquire(&byte_2A94E90) )
    {
      xmmword_2A94E78 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::moveConstruct_func);
      qword_2A94E88 = (__int64)rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::destruct_func;
      __cxa_guard_release(&byte_2A94E90);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A94E78 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A94E78;
    }
  }
}


// Address: 0x1c5c660 | Name: _ZN3RBX10Reflection8EnumDescINS_17KeywordFilterTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *this)
{
  *(_QWORD *)this = &off_29767D0;
  ++dword_2A953E0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c5c680 | Name: _ZN3RBX10Reflection8EnumDescINS_17KeywordFilterTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *this)
{
  *(_QWORD *)this = &off_29767D0;
  ++dword_2A953E0;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c5c6b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17KeywordFilterTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_142'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c5c6c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17KeywordFilterTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2A954E0 && __cxa_guard_acquire(&byte_2A954E0) )
  {
    RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *)&unk_2A95428);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::~EnumDesc,
      &unk_2A95428,
      &dso_handle);
    __cxa_guard_release(&byte_2A954E0);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A95428 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c5c760 | Name: _ZNK3RBX10Reflection8EnumDescINS_17KeywordFilterTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2A954E0 && __cxa_guard_acquire(&byte_2A954E0) )
  {
    RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *)&unk_2A95428);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::~EnumDesc,
      &unk_2A95428,
      &dso_handle);
    __cxa_guard_release(&byte_2A954E0);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A95428 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c5c800 | Name: _ZNK3RBX10Reflection8EnumDescINS_17KeywordFilterTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::KeywordFilterType &,(void *)0>(variant, (RBX::KeywordFilterType *)value);
}


// Address: 0x1c5c990 | Name: _ZN3RBX10Reflection8EnumDescINS_6Legacy17SurfaceConstraintEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *this)
{
  *(_QWORD *)this = &off_2976828;
  ++dword_2A953E8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c5c9b0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Legacy17SurfaceConstraintEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *this)
{
  *(_QWORD *)this = &off_2976828;
  ++dword_2A953E8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c5c9e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Legacy17SurfaceConstraintEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_143'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c5c9f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Legacy17SurfaceConstraintEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2A955C0 && __cxa_guard_acquire(&byte_2A955C0) )
  {
    RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *)&unk_2A95508);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::~EnumDesc,
      &unk_2A95508,
      &dso_handle);
    __cxa_guard_release(&byte_2A955C0);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A95508 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c5ca90 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Legacy17SurfaceConstraintEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2A955C0 && __cxa_guard_acquire(&byte_2A955C0) )
  {
    RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *)&unk_2A95508);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::~EnumDesc,
      &unk_2A95508,
      &dso_handle);
    __cxa_guard_release(&byte_2A955C0);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2A95508 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c5cb30 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Legacy17SurfaceConstraintEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Legacy::SurfaceConstraint> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Legacy::SurfaceConstraint &,(void *)0>(
      variant,
      (enum : __int32 {NO_CONSTRAINT = 0x0,ROTATE_LEGACY = 0x1,ROTATE_P_LEGACY = 0x2,ROTATE_V_LEGACY = 0x3,NUM_CONSTRAINT_TYPES = 0x4,} *)value);
}


// Address: 0x1c904b0 | Name: _ZN3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *__cdecl RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton()
{
  if ( !(_BYTE)byte_2A9D218 && __cxa_guard_acquire(&byte_2A9D218) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A9D160, "BodyPart");
    qword_2A9D160[0] = &off_297F738;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A9D160, &stru_297F770, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::~EnumDesc,
      qword_2A9D160,
      &dso_handle);
    __cxa_guard_release(&byte_2A9D218);
  }
  return (const RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *)qword_2A9D160;
}


// Address: 0x1c90630 | Name: _ZN3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *this)
{
  *(_QWORD *)this = &off_297F738;
  ++dword_2A9D134;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1c90650 | Name: _ZN3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *this)
{
  *(_QWORD *)this = &off_297F738;
  ++dword_2A9D134;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1c90680 | Name: _ZNK3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_144'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::lookup(
        const RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1c90690 | Name: _ZNK3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1c906d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1c90710 | Name: _ZNK3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton();
    if ( !(_BYTE)byte_2A9D158 && __cxa_guard_acquire(&byte_2A9D158) )
    {
      xmmword_2A9D140 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::moveConstruct_func);
      qword_2A9D150 = (__int64)rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::destruct_func;
      __cxa_guard_release(&byte_2A9D158);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A9D140 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A9D140;
    }
  }
}


// Address: 0x1cc1410 | Name: _ZN3RBX10Reflection8EnumDescINS_4Path10PathStatusEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *this)
{
  *(_QWORD *)this = &off_2987430;
  ++dword_2AA02F8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1cc1430 | Name: _ZN3RBX10Reflection8EnumDescINS_4Path10PathStatusEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *this)
{
  *(_QWORD *)this = &off_2987430;
  ++dword_2AA02F8;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1cc1460 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Path10PathStatusEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_145'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1cc1470 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Path10PathStatusEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( !(_BYTE)byte_2AA0FC0 && __cxa_guard_acquire(&byte_2AA0FC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *)&unk_2AA0F08);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc,
      &unk_2AA0F08,
      &dso_handle);
    __cxa_guard_release(&byte_2AA0FC0);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2AA0F08 )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1cc1510 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Path10PathStatusEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( !(_BYTE)byte_2AA0FC0 && __cxa_guard_acquire(&byte_2AA0FC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *)&unk_2AA0F08);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc,
      &unk_2AA0F08,
      &dso_handle);
    __cxa_guard_release(&byte_2AA0FC0);
  }
  if ( type != (const RBX::Reflection::Type *)&unk_2AA0F08 )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1cc15b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_4Path10PathStatusEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  int value[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
    RBX::Reflection::Variant::operator=<RBX::Path::PathStatus &,(void *)0>(variant, (RBX::Path::PathStatus *)value);
}


// Address: 0x1cd5d50 | Name: _ZN3RBX10Reflection8EnumDescINS_6Action10ActionTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::Action::ActionType> *__cdecl RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton()
{
  if ( !(_BYTE)byte_2AA4108 && __cxa_guard_acquire(&byte_2AA4108) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA4050, "ActionType");
    qword_2AA4050[0] = &off_298EB18;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA4050, &stru_298EB50, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Action::ActionType>::~EnumDesc,
      qword_2AA4050,
      &dso_handle);
    __cxa_guard_release(&byte_2AA4108);
  }
  return (const RBX::Reflection::EnumDesc<RBX::Action::ActionType> *)qword_2AA4050;
}


// Address: 0x1cd5e00 | Name: _ZN3RBX10Reflection8EnumDescINS_6Action10ActionTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Action::ActionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Action::ActionType> *this)
{
  *(_QWORD *)this = &off_298EB18;
  ++dword_2AA4048;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1cd5e20 | Name: _ZN3RBX10Reflection8EnumDescINS_6Action10ActionTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Action::ActionType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Action::ActionType> *this)
{
  *(_QWORD *)this = &off_298EB18;
  ++dword_2AA4048;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1cd5e50 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Action10ActionTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_146'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Action::ActionType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::Action::ActionType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1cd5e60 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Action10ActionTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::Action::ActionType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::Action::ActionType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1cd5ea0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Action10ActionTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::Action::ActionType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::Action::ActionType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1cd5ee0 | Name: _ZNK3RBX10Reflection8EnumDescINS_6Action10ActionTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::Action::ActionType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::Action::ActionType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton();
    if ( !(_BYTE)byte_2AA4128 && __cxa_guard_acquire(&byte_2AA4128) )
    {
      xmmword_2AA4110 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Action::ActionType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Action::ActionType>::moveConstruct_func);
      qword_2AA4120 = (__int64)rbx::implementation::typed_holder<RBX::Action::ActionType>::destruct_func;
      __cxa_guard_release(&byte_2AA4128);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA4110 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA4110;
    }
  }
}


// Address: 0x1cdaea0 | Name: _ZN3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *__cdecl RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton()
{
  if ( !(_BYTE)byte_2AA4B78 && __cxa_guard_acquire(&byte_2AA4B78) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA4AC0, "VibrationMotor");
    qword_2AA4AC0[0] = &off_298EEE8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA4AC0, &stru_298EF20, 6);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::~EnumDesc,
      qword_2AA4AC0,
      &dso_handle);
    __cxa_guard_release(&byte_2AA4B78);
  }
  return (const RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *)qword_2AA4AC0;
}


// Address: 0x1cdb580 | Name: _ZN3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *this)
{
  *(_QWORD *)this = &off_298EEE8;
  ++dword_2AA4A94;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1cdb5a0 | Name: _ZN3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *this)
{
  *(_QWORD *)this = &off_298EEE8;
  ++dword_2AA4A94;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1cdb5d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_147'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::lookup(
        const RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1cdb5e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1cdb620 | Name: _ZNK3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1cdb660 | Name: _ZNK3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton();
    if ( !(_BYTE)byte_2AA4AB8 && __cxa_guard_acquire(&byte_2AA4AB8) )
    {
      xmmword_2AA4AA0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::moveConstruct_func);
      qword_2AA4AB0 = (__int64)rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::destruct_func;
      __cxa_guard_release(&byte_2AA4AB8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA4AA0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA4AA0;
    }
  }
}


// Address: 0x1ce7a60 | Name: _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *__cdecl RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton()
{
  if ( !(_BYTE)byte_2AA5788 && __cxa_guard_acquire(&byte_2AA5788) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA56D0, "AspectType");
    qword_2AA56D0[0] = &off_298FA98;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA56D0, &stru_298FAD0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::~EnumDesc,
      qword_2AA56D0,
      &dso_handle);
    __cxa_guard_release(&byte_2AA5788);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *)qword_2AA56D0;
}


// Address: 0x1ce7b10 | Name: _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *__cdecl RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton()
{
  if ( !(_BYTE)byte_2AA5848 && __cxa_guard_acquire(&byte_2AA5848) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA5790, "DominantAxis");
    qword_2AA5790[0] = &off_298FC98;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA5790, &stru_298FAF0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::~EnumDesc,
      qword_2AA5790,
      &dso_handle);
    __cxa_guard_release(&byte_2AA5848);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *)qword_2AA5790;
}


// Address: 0x1ce7f60 | Name: _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *this)
{
  *(_QWORD *)this = &off_298FA98;
  ++dword_2AA567C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ce7f80 | Name: _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *this)
{
  *(_QWORD *)this = &off_298FA98;
  ++dword_2AA567C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ce7fb0 | Name: _ZNK3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_148'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ce7fc0 | Name: _ZNK3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ce8000 | Name: _ZNK3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ce8040 | Name: _ZNK3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton();
    if ( !(_BYTE)byte_2AA56A8 && __cxa_guard_acquire(&byte_2AA56A8) )
    {
      xmmword_2AA5690 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::moveConstruct_func);
      qword_2AA56A0 = (__int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::destruct_func;
      __cxa_guard_release(&byte_2AA56A8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA5690 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA5690;
    }
  }
}


// Address: 0x1ce8110 | Name: _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *this)
{
  *(_QWORD *)this = &off_298FC98;
  ++dword_2AA5684;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ce8130 | Name: _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *this)
{
  *(_QWORD *)this = &off_298FC98;
  ++dword_2AA5684;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ce8160 | Name: _ZNK3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_149'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ce8170 | Name: _ZNK3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ce81b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ce81f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton();
    if ( !(_BYTE)byte_2AA56C8 && __cxa_guard_acquire(&byte_2AA56C8) )
    {
      xmmword_2AA56B0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::moveConstruct_func);
      qword_2AA56C0 = (__int64)rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::destruct_func;
      __cxa_guard_release(&byte_2AA56C8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA56B0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA56B0;
    }
  }
}


// Address: 0x1ceaf90 | Name: _ZN3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *__cdecl RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton()
{
  if ( !(_BYTE)byte_2AA6918 && __cxa_guard_acquire(&byte_2AA6918) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA6860, "StartCorner");
    qword_2AA6860[0] = &off_2990B58;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA6860, &stru_2990B90, 4);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::~EnumDesc,
      qword_2AA6860,
      &dso_handle);
    __cxa_guard_release(&byte_2AA6918);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *)qword_2AA6860;
}


// Address: 0x1ceb5d0 | Name: _ZN3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *this)
{
  *(_QWORD *)this = &off_2990B58;
  ++dword_2AA6834;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1ceb5f0 | Name: _ZN3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *this)
{
  *(_QWORD *)this = &off_2990B58;
  ++dword_2AA6834;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1ceb620 | Name: _ZNK3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_150'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1ceb630 | Name: _ZNK3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1ceb670 | Name: _ZNK3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1ceb6b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton();
    if ( !(_BYTE)byte_2AA6858 && __cxa_guard_acquire(&byte_2AA6858) )
    {
      xmmword_2AA6840 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::moveConstruct_func);
      qword_2AA6850 = (__int64)rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::destruct_func;
      __cxa_guard_release(&byte_2AA6858);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA6840 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA6840;
    }
  }
}


// Address: 0x1cf5cf0 | Name: _ZN3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *__cdecl RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton()
{
  if ( !(_BYTE)byte_2AA7BB8 && __cxa_guard_acquire(&byte_2AA7BB8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA7B00, "TableMajorAxis");
    qword_2AA7B00[0] = &off_29928C8;
    RBX::Reflection::EnumDescriptor::_addPair((RBX::Reflection::EnumDescriptor *)qword_2AA7B00, 0, "RowMajor");
    RBX::Reflection::EnumDescriptor::_addPair((RBX::Reflection::EnumDescriptor *)qword_2AA7B00, 1, "ColumnMajor");
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::~EnumDesc,
      qword_2AA7B00,
      &dso_handle);
    __cxa_guard_release(&byte_2AA7BB8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *)qword_2AA7B00;
}


// Address: 0x1cf61d0 | Name: _ZN3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *this)
{
  *(_QWORD *)this = &off_29928C8;
  ++dword_2AA7AD4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1cf61f0 | Name: _ZN3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *this)
{
  *(_QWORD *)this = &off_29928C8;
  ++dword_2AA7AD4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1cf6220 | Name: _ZNK3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_151'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1cf6230 | Name: _ZNK3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1cf6270 | Name: _ZNK3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1cf62b0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton();
    if ( !(_BYTE)byte_2AA7AF8 && __cxa_guard_acquire(&byte_2AA7AF8) )
    {
      xmmword_2AA7AE0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::moveConstruct_func);
      qword_2AA7AF0 = (__int64)rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::destruct_func;
      __cxa_guard_release(&byte_2AA7AF8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA7AE0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA7AE0;
    }
  }
}


// Address: 0x1cf7e40 | Name: _ZN3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *__cdecl RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton()
{
  if ( !(_BYTE)byte_2AA80D8 && __cxa_guard_acquire(&byte_2AA80D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA8020, "InlineAlignment");
    qword_2AA8020[0] = &off_2993028;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA8020, &stru_2993060, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::~EnumDesc,
      qword_2AA8020,
      &dso_handle);
    __cxa_guard_release(&byte_2AA80D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *)qword_2AA8020;
}


// Address: 0x1cf80f0 | Name: _ZN3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *this)
{
  *(_QWORD *)this = &off_2993028;
  ++dword_2AA7FF4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1cf8110 | Name: _ZN3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *this)
{
  *(_QWORD *)this = &off_2993028;
  ++dword_2AA7FF4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1cf8140 | Name: _ZNK3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_152'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1cf8150 | Name: _ZNK3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1cf8190 | Name: _ZNK3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1cf81d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton();
    if ( !(_BYTE)byte_2AA8018 && __cxa_guard_acquire(&byte_2AA8018) )
    {
      xmmword_2AA8000 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIInlineLayout::InlineAlignment>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIInlineLayout::InlineAlignment>::moveConstruct_func);
      qword_2AA8010 = (__int64)rbx::implementation::typed_holder<RBX::UIInlineLayout::InlineAlignment>::destruct_func;
      __cxa_guard_release(&byte_2AA8018);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8000 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8000;
    }
  }
}


// Address: 0x1cff2e0 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *__cdecl RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton()
{
  if ( !(_BYTE)byte_2AA8D78 && __cxa_guard_acquire(&byte_2AA8D78) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA8CC0, "SortOrder");
    qword_2AA8CC0[0] = &off_2993E88;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA8CC0, &stru_2993EC0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::~EnumDesc,
      qword_2AA8CC0,
      &dso_handle);
    __cxa_guard_release(&byte_2AA8D78);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *)qword_2AA8CC0;
}


// Address: 0x1cff390 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *__cdecl RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton()
{
  if ( !(_BYTE)byte_2AA8E38 && __cxa_guard_acquire(&byte_2AA8E38) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AA8D80, "FillDirection");
    qword_2AA8D80[0] = &off_2993F80;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA8D80, &stru_2993EF0, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::~EnumDesc,
      qword_2AA8D80,
      &dso_handle);
    __cxa_guard_release(&byte_2AA8E38);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *)qword_2AA8D80;
}


// Address: 0x1cff440 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *__cdecl RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton()
{
  if ( !(_BYTE)byte_2AA8EF8 && __cxa_guard_acquire(&byte_2AA8EF8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2AA8E40,
      (const char *)&stru_456C2E.xmlId.px + 3);
    qword_2AA8E40[0] = &off_2993FC0;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA8E40, &stru_2993F10, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::~EnumDesc,
      qword_2AA8E40,
      &dso_handle);
    __cxa_guard_release(&byte_2AA8EF8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *)qword_2AA8E40;
}


// Address: 0x1cff4f0 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *__cdecl RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton()
{
  if ( !(_BYTE)byte_2AA8FB8 && __cxa_guard_acquire(&byte_2AA8FB8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2AA8F00,
      "VerticalAlignment");
    qword_2AA8F00[0] = &off_2994000;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AA8F00, &stru_2993F40, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::~EnumDesc,
      qword_2AA8F00,
      &dso_handle);
    __cxa_guard_release(&byte_2AA8FB8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *)qword_2AA8F00;
}


// Address: 0x1d002e0 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *this)
{
  *(_QWORD *)this = &off_2993E88;
  ++dword_2AA8C1C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1d00300 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *this)
{
  *(_QWORD *)this = &off_2993E88;
  ++dword_2AA8C1C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1d00330 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_153'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1d00340 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1d00380 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1d003c0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton();
    if ( !(_BYTE)byte_2AA8C58 && __cxa_guard_acquire(&byte_2AA8C58) )
    {
      xmmword_2AA8C40 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::moveConstruct_func);
      qword_2AA8C50 = (__int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::destruct_func;
      __cxa_guard_release(&byte_2AA8C58);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8C40 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8C40;
    }
  }
}


// Address: 0x1d00490 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *this)
{
  *(_QWORD *)this = &off_2993F80;
  ++dword_2AA8C24;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1d004b0 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *this)
{
  *(_QWORD *)this = &off_2993F80;
  ++dword_2AA8C24;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1d004e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_154'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1d004f0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1d00530 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1d00570 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton();
    if ( !(_BYTE)byte_2AA8C78 && __cxa_guard_acquire(&byte_2AA8C78) )
    {
      xmmword_2AA8C60 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::moveConstruct_func);
      qword_2AA8C70 = (__int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::destruct_func;
      __cxa_guard_release(&byte_2AA8C78);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8C60 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8C60;
    }
  }
}


// Address: 0x1d00640 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *this)
{
  *(_QWORD *)this = &off_2993FC0;
  ++dword_2AA8C2C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1d00660 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *this)
{
  *(_QWORD *)this = &off_2993FC0;
  ++dword_2AA8C2C;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1d00690 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_155'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1d006a0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1d006e0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1d00720 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton();
    if ( !(_BYTE)byte_2AA8C98 && __cxa_guard_acquire(&byte_2AA8C98) )
    {
      xmmword_2AA8C80 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::moveConstruct_func);
      qword_2AA8C90 = (__int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::destruct_func;
      __cxa_guard_release(&byte_2AA8C98);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8C80 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8C80;
    }
  }
}


// Address: 0x1d007f0 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *this)
{
  *(_QWORD *)this = &off_2994000;
  ++dword_2AA8C34;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1d00810 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *this)
{
  *(_QWORD *)this = &off_2994000;
  ++dword_2AA8C34;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1d00840 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_156'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::lookup(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1d00850 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1d00890 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1d008d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton();
    if ( !(_BYTE)byte_2AA8CB8 && __cxa_guard_acquire(&byte_2AA8CB8) )
    {
      xmmword_2AA8CA0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::moveConstruct_func);
      qword_2AA8CB0 = (__int64)rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::destruct_func;
      __cxa_guard_release(&byte_2AA8CB8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AA8CA0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AA8CA0;
    }
  }
}


// Address: 0x1d07840 | Name: _ZN3RBX10Reflection8EnumDescINS_13PlaybackStateEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::PlaybackState> *__cdecl RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton()
{
  if ( !(_BYTE)byte_2AAA5B8 && __cxa_guard_acquire(&byte_2AAA5B8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AAA500, "PlaybackState");
    qword_2AAA500[0] = &off_2995728;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AAA500, &stru_29956A0, 6);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PlaybackState>::~EnumDesc, qword_2AAA500, &dso_handle);
    __cxa_guard_release(&byte_2AAA5B8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::PlaybackState> *)qword_2AAA500;
}


// Address: 0x1d07a90 | Name: _ZN3RBX10Reflection8EnumDescINS_13PlaybackStateEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlaybackState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlaybackState> *this)
{
  *(_QWORD *)this = &off_2995728;
  ++dword_2AAA4D4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1d07ab0 | Name: _ZN3RBX10Reflection8EnumDescINS_13PlaybackStateEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlaybackState>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlaybackState> *this)
{
  *(_QWORD *)this = &off_2995728;
  ++dword_2AAA4D4;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1d07ae0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13PlaybackStateEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_157'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PlaybackState>::lookup(
        const RBX::Reflection::EnumDesc<RBX::PlaybackState> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1d07af0 | Name: _ZNK3RBX10Reflection8EnumDescINS_13PlaybackStateEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::PlaybackState>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::PlaybackState> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1d07b30 | Name: _ZNK3RBX10Reflection8EnumDescINS_13PlaybackStateEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::PlaybackState>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::PlaybackState> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1d07b70 | Name: _ZNK3RBX10Reflection8EnumDescINS_13PlaybackStateEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::PlaybackState>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::PlaybackState> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton();
    if ( !(_BYTE)byte_2AAA4F8 && __cxa_guard_acquire(&byte_2AAA4F8) )
    {
      xmmword_2AAA4E0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PlaybackState>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PlaybackState>::moveConstruct_func);
      qword_2AAA4F0 = (__int64)rbx::implementation::typed_holder<RBX::PlaybackState>::destruct_func;
      __cxa_guard_release(&byte_2AAA4F8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2AAA4E0 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AAA4E0;
    }
  }
}


// Address: 0x1d0aca0 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *__cdecl RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton()
{
  if ( !(_BYTE)byte_2A0DC50 && __cxa_guard_acquire(&byte_2A0DC50) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A0DB98, "EasingStyle");
    qword_2A0DB98[0] = (__int64)&off_289D778;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A0DB98, &stru_2996280, 11);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::~EnumDesc,
      qword_2A0DB98,
      &dso_handle);
    __cxa_guard_release(&byte_2A0DC50);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *)qword_2A0DB98;
}


// Address: 0x1d0ad50 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *__cdecl RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton()
{
  if ( !(_BYTE)byte_2A0DD30 && __cxa_guard_acquire(&byte_2A0DD30) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A0DC78, "EasingDirection");
    qword_2A0DC78[0] = (__int64)&off_289D7D8;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A0DC78, &stru_2996250, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::~EnumDesc,
      qword_2A0DC78,
      &dso_handle);
    __cxa_guard_release(&byte_2A0DD30);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *)qword_2A0DC78;
}


// Address: 0x1d0ae00 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *__cdecl RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton()
{
  if ( !(_BYTE)byte_2AAA6E8 && __cxa_guard_acquire(&byte_2AAA6E8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2AAA630, "TweenStatus");
    qword_2AAA630[0] = &off_2996360;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2AAA630, &stru_2996330, 2);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::~EnumDesc,
      qword_2AAA630,
      &dso_handle);
    __cxa_guard_release(&byte_2AAA6E8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *)qword_2AAA630;
}


// Address: 0x1d0b330 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEED2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *this)
{
  *(_QWORD *)this = &off_2996360;
  ++dword_2AAA620;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
}


// Address: 0x1d0b350 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEED0Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::~EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *this)
{
  *(_QWORD *)this = &off_2996360;
  ++dword_2AAA620;
  RBX::Reflection::EnumDescriptor::~EnumDescriptor(this);
  operator delete(this);
}


// Address: 0x1d0b380 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEE6lookupEPKc
// Alternative name is 'j__ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc_158'
// attributes: thunk
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::lookup(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *this,
        const char *text)
{
  return RBX::Reflection::EnumDescriptor::_lookup(this, text);
}


// Address: 0x1d0b390 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEE26lookupByEnumValueInVariantERKNS0_7VariantE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::lookupByEnumValueInVariant(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *this,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // r15

  type = value->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  return RBX::Reflection::EnumDescriptor::_convertToItem(this, *(_DWORD *)value->value.data);
}


// Address: 0x1d0b3d0 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEE29convertTypedVariantToIntValueERKNS0_7VariantERi
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::convertTypedVariantToIntValue(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *this,
        const RBX::Reflection::Variant *variant,
        int *value)
{
  const RBX::Reflection::Type *type; // r15

  type = variant->_type;
  if ( type != (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton() )
    RBX::throw_runtime_error("Variant cast failed");
  *value = *(_DWORD *)variant->value.data;
}


// Address: 0x1d0b410 | Name: _ZNK3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEE41convertIntValueToTypedVariantIfValidValueEiRNS0_7VariantE
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::convertIntValueToTypedVariantIfValidValue(
        const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *this,
        int intValue,
        RBX::Reflection::Variant *variant)
{
  const rbx::implementation::type_holder *holder; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( RBX::Reflection::EnumDescriptor::mapIntValue(this, intValue, value) )
  {
    variant->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton();
    if ( !(_BYTE)byte_2A437A8 && __cxa_guard_acquire(&byte_2A437A8) )
    {
      xmmword_2A43790 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::moveConstruct_func);
      qword_2A437A0 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::destruct_func;
      __cxa_guard_release(&byte_2A437A8);
    }
    holder = variant->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A43790 )
    {
      *(_DWORD *)variant->value.data = value[0];
    }
    else
    {
      if ( holder )
      {
        holder->destruct(variant->value.data);
        variant->value.holder = 0;
      }
      *(_DWORD *)variant->value.data = value[0];
      variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43790;
    }
  }
}


// Address: 0x1d0c090 | Name: _ZN3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *__cdecl RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton()
{
  if ( !(_BYTE)byte_2A0DE10 && __cxa_guard_acquire(&byte_2A0DE10) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A0DD58,
      (const char *)&stru_42B8FD.onDemandPtr.px + 5);
    qword_2A0DD58[0] = (__int64)&off_289D838;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A0DD58, &stru_29963F0, 5);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::~EnumDesc,
      qword_2A0DD58,
      &dso_handle);
    __cxa_guard_release(&byte_2A0DE10);
  }
  return (const RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *)qword_2A0DD58;
}


// Address: 0x1d10b30 | Name: _ZN3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *__cdecl RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::singleton()
{
  if ( !(_BYTE)byte_2A8E0D8 && __cxa_guard_acquire(&byte_2A8E0D8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A8E020, "MouseBehavior");
    qword_2A8E020[0] = (__int64)&off_2965E68;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A8E020, &stru_2996DE0, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::~EnumDesc,
      qword_2A8E020,
      &dso_handle);
    __cxa_guard_release(&byte_2A8E0D8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *)qword_2A8E020;
}


// Address: 0x1d10be0 | Name: _ZN3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *__cdecl RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::singleton()
{
  if ( !(_BYTE)byte_2A8E018 && __cxa_guard_acquire(&byte_2A8E018) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A8DF60,
      "OverrideMouseIconBehavior");
    qword_2A8DF60[0] = (__int64)&off_2965D98;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A8DF60, &stru_2996E10, 3);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::~EnumDesc,
      qword_2A8DF60,
      &dso_handle);
    __cxa_guard_release(&byte_2A8E018);
  }
  return (const RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *)qword_2A8DF60;
}


// Address: 0x1d31640 | Name: _ZN3RBX10Reflection8EnumDescINS_8NormalIdEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::NormalId> *__cdecl RBX::Reflection::EnumDesc<RBX::NormalId>::singleton()
{
  if ( !(_BYTE)byte_2A0D998 && __cxa_guard_acquire(&byte_2A0D998) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor((RBX::Reflection::EnumDescriptor *)qword_2A0D8E0, "NormalId");
    qword_2A0D8E0[0] = (__int64)&off_289D658;
    RBX::Reflection::EnumDescriptor::_addPairs((RBX::Reflection::EnumDescriptor *)qword_2A0D8E0, &stru_29981B0, 6);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc, qword_2A0D8E0, &dso_handle);
    __cxa_guard_release(&byte_2A0D998);
  }
  return (const RBX::Reflection::EnumDesc<RBX::NormalId> *)qword_2A0D8E0;
}


// Address: 0x1eb5b40 | Name: _ZN3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEE9singletonEv
const RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *__cdecl RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::singleton()
{
  if ( !(_BYTE)byte_2A0DEF8 && __cxa_guard_acquire(&byte_2A0DEF8) )
  {
    RBX::Reflection::EnumDescriptor::EnumDescriptor(
      (RBX::Reflection::EnumDescriptor *)qword_2A0DE40,
      "PathWaypointAction");
    qword_2A0DE40[0] = (__int64)&off_289D898;
    RBX::Reflection::EnumDescriptor::_addPair((RBX::Reflection::EnumDescriptor *)qword_2A0DE40, 0, "Walk");
    RBX::Reflection::EnumDescriptor::_addPair((RBX::Reflection::EnumDescriptor *)qword_2A0DE40, 1, "Jump");
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::~EnumDesc,
      qword_2A0DE40,
      &dso_handle);
    __cxa_guard_release(&byte_2A0DEF8);
  }
  return (const RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *)qword_2A0DE40;
}


