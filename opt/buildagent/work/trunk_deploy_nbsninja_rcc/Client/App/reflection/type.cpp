// Address: 0x11121d0 | Name: _ZNK3RBX10Reflection19StringHashPredicateclEPKc
size_t __fastcall RBX::Reflection::StringHashPredicate::operator()(
        const RBX::Reflection::StringHashPredicate *this,
        const char *s)
{
  const char *v2; // rbx
  size_t v3; // rax
  size_t v4; // r8
  size_t result; // rax
  size_t v6; // rsi
  size_t v7; // rdx

  v2 = s;
  v3 = strlen(s);
  if ( !v3 )
    return 0;
  v4 = v3 & 1;
  if ( v3 == 1 )
  {
    result = 0;
    if ( !v4 )
      return result;
LABEL_9:
    result ^= (result << 6) + 2654435769u + (result >> 2) + *v2;
    return result;
  }
  v6 = v4 - v3;
  result = 0;
  do
  {
    v7 = result ^ (*v2 + (result >> 2) + (result << 6) + 2654435769u);
    result = v7 ^ (v2[1] + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v2 += 2;
    v6 += 2LL;
  }
  while ( v6 );
  if ( v4 )
    goto LABEL_9;
  return result;
}


// Address: 0x1112280 | Name: _ZN3RBX10ReflectionlsERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS0_4TypeE
std::ostream *__fastcall RBX::Reflection::operator<<(std::ostream *os, const RBX::Reflection::Type *type)
{
  std::ostream *v2; // rax

  v2 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)os, "Type::", 6u);
  return RBX::operator<<(v2, type->name);
}


// Address: 0x11122b0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrIKNSt3__16vectorINS0_7VariantENS5_9allocatorIS7_EEEEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>()
{
  if ( !(_BYTE)byte_2A0AF08 && __cxa_guard_acquire(&byte_2A0AF08) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AED0,
      "Array",
      RBX::Reflection::ReflectionType::ReflectionType_ValueArray,
      0,
      0,
      0);
    stru_2A0AED0._vptr$Descriptor = (int (**)(void))&off_2899608;
    __cxa_guard_release(&byte_2A0AF08);
  }
  return &stru_2A0AED0;
}


// Address: 0x1112330 | Name: _ZN3RBX10Reflection4Type12getSingletonINS0_7VariantEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Reflection::Variant>()
{
  if ( !(_BYTE)byte_2A0AF48 && __cxa_guard_acquire(&byte_2A0AF48) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AF10,
      "Variant",
      RBX::Reflection::ReflectionType::ReflectionType_Variant,
      0,
      0,
      0);
    stru_2A0AF10._vptr$Descriptor = (int (**)(void))&off_2899648;
    __cxa_guard_release(&byte_2A0AF48);
  }
  return &stru_2A0AF10;
}


// Address: 0x11123b0 | Name: _ZN3RBX10Reflection7Variant7convertIS1_EERT_v
RBX::Reflection::Variant *__fastcall RBX::Reflection::Variant::convert<RBX::Reflection::Variant>(
        RBX::Reflection::Variant *this)
{
  return this;
}


// Address: 0x11123c0 | Name: _ZN3RBX10Reflection7Variant7convertIN5boost10shared_ptrIKNSt3__16vectorIS1_NS5_9allocatorIS1_EEEEEEEERT_v
boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *__fastcall RBX::Reflection::Variant::convert<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > *type; // rbx
  RBX::Reflection::TType<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *v2; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  char *data; // r14
  std::runtime_error *exception; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v7; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > rhs; // [rsp+10h] [rbp-28h] BYREF

  type = (RBX::Reflection::TType<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > *)this->_type;
  if ( !(_BYTE)byte_2A0AF08 && __cxa_guard_acquire(&byte_2A0AF08) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AED0,
      "Array",
      RBX::Reflection::ReflectionType::ReflectionType_ValueArray,
      0,
      0,
      0);
    stru_2A0AED0._vptr$Descriptor = (int (**)(void))&off_2899608;
    __cxa_guard_release(&byte_2A0AF08);
  }
  if ( type == &stru_2A0AED0 && this->value.holder )
    return (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)this->value.data;
  v2 = (RBX::Reflection::TType<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *)this->_type;
  if ( !(_BYTE)byte_2A0AF88 && __cxa_guard_acquire(&byte_2A0AF88) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AF50,
      "Dictionary",
      RBX::Reflection::ReflectionType::ReflectionType_ValueTable,
      0,
      0,
      0);
    stru_2A0AF50._vptr$Descriptor = (int (**)(void))&off_2899688;
    __cxa_guard_release(&byte_2A0AF88);
  }
  if ( v2 != &stru_2A0AF50 || !this->value.holder || *(_QWORD *)(*(_QWORD *)this->value.data + 16LL) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Unable to cast to Array");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  rhs = v7;
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
    &this->value,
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
  if ( !(_BYTE)byte_2A0AF08 && __cxa_guard_acquire(&byte_2A0AF08) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AED0,
      "Array",
      RBX::Reflection::ReflectionType::ReflectionType_ValueArray,
      0,
      0,
      0);
    stru_2A0AED0._vptr$Descriptor = (int (**)(void))&off_2899608;
    __cxa_guard_release(&byte_2A0AF08);
  }
  this->_type = &stru_2A0AED0;
  if ( !(_BYTE)byte_2A0AF08 && __cxa_guard_acquire(&byte_2A0AF08) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AED0,
      "Array",
      RBX::Reflection::ReflectionType::ReflectionType_ValueArray,
      0,
      0,
      0);
    stru_2A0AED0._vptr$Descriptor = (int (**)(void))&off_2899608;
    __cxa_guard_release(&byte_2A0AF08);
  }
  data = this->value.data;
  if ( !this->value.holder )
    return 0;
  return (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)data;
}


// Address: 0x1112730 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrIKNS3_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS0_7VariantENS3_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SE_EEEEEEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>()
{
  if ( !(_BYTE)byte_2A0AF88 && __cxa_guard_acquire(&byte_2A0AF88) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AF50,
      "Dictionary",
      RBX::Reflection::ReflectionType::ReflectionType_ValueTable,
      0,
      0,
      0);
    stru_2A0AF50._vptr$Descriptor = (int (**)(void))&off_2899688;
    __cxa_guard_release(&byte_2A0AF88);
  }
  return &stru_2A0AF50;
}


// Address: 0x11127b0 | Name: _ZN3RBX10Reflection7Variant7convertIN5boost10shared_ptrIKNS3_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEES1_NS3_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_S1_EEEEEEEEEERT_v
boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *__fastcall RBX::Reflection::Variant::convert<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *type; // rbx
  RBX::Reflection::TType<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > *v2; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  char *data; // r14
  std::runtime_error *exception; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v7; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > rhs; // [rsp+10h] [rbp-28h] BYREF

  type = (RBX::Reflection::TType<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *)this->_type;
  if ( !(_BYTE)byte_2A0AF88 && __cxa_guard_acquire(&byte_2A0AF88) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AF50,
      "Dictionary",
      RBX::Reflection::ReflectionType::ReflectionType_ValueTable,
      0,
      0,
      0);
    stru_2A0AF50._vptr$Descriptor = (int (**)(void))&off_2899688;
    __cxa_guard_release(&byte_2A0AF88);
  }
  if ( type == &stru_2A0AF50 && this->value.holder )
    return (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)this->value.data;
  v2 = (RBX::Reflection::TType<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > *)this->_type;
  if ( !(_BYTE)byte_2A0AF08 && __cxa_guard_acquire(&byte_2A0AF08) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AED0,
      "Array",
      RBX::Reflection::ReflectionType::ReflectionType_ValueArray,
      0,
      0,
      0);
    stru_2A0AED0._vptr$Descriptor = (int (**)(void))&off_2899608;
    __cxa_guard_release(&byte_2A0AF08);
  }
  if ( v2 != &stru_2A0AED0
    || !this->value.holder
    || *(_QWORD *)(*(_QWORD *)this->value.data + 8LL) != **(_QWORD **)this->value.data )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Unable to cast to Dictionary");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  rhs = v7;
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
    &this->value,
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
  if ( !(_BYTE)byte_2A0AF88 && __cxa_guard_acquire(&byte_2A0AF88) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AF50,
      "Dictionary",
      RBX::Reflection::ReflectionType::ReflectionType_ValueTable,
      0,
      0,
      0);
    stru_2A0AF50._vptr$Descriptor = (int (**)(void))&off_2899688;
    __cxa_guard_release(&byte_2A0AF88);
  }
  this->_type = &stru_2A0AF50;
  if ( !(_BYTE)byte_2A0AF88 && __cxa_guard_acquire(&byte_2A0AF88) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0AF50,
      "Dictionary",
      RBX::Reflection::ReflectionType::ReflectionType_ValueTable,
      0,
      0,
      0);
    stru_2A0AF50._vptr$Descriptor = (int (**)(void))&off_2899688;
    __cxa_guard_release(&byte_2A0AF88);
  }
  data = this->value.data;
  if ( !this->value.holder )
    return 0;
  return (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)data;
}


// Address: 0x1112b20 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrIKNSt3__13mapINS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS0_7VariantENS5_4lessISC_EENSA_INS5_4pairIKSC_SD_EEEEEEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>()
{
  if ( !(_BYTE)byte_2A0AFC8 && __cxa_guard_acquire(&byte_2A0AFC8) )
  {
    RBX::Reflection::Type::Type(&stru_2A0AF90, "Map", RBX::Reflection::ReflectionType::ReflectionType_ValueMap, 0, 0, 0);
    stru_2A0AF90._vptr$Descriptor = (int (**)(void))&off_28996C8;
    __cxa_guard_release(&byte_2A0AFC8);
  }
  return &stru_2A0AF90;
}


// Address: 0x1112ba0 | Name: _ZN3RBX10Reflection7Variant7convertIN5boost10shared_ptrIKNSt3__13mapINS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEES1_NS5_4lessISC_EENSA_INS5_4pairIKSC_S1_EEEEEEEEEERT_v
boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > *__fastcall RBX::Reflection::Variant::convert<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > > *type; // r14
  std::runtime_error *exception; // rbx

  type = (RBX::Reflection::TType<boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > > *)this->_type;
  if ( !(_BYTE)byte_2A0AFC8 && __cxa_guard_acquire(&byte_2A0AFC8) )
  {
    RBX::Reflection::Type::Type(&stru_2A0AF90, "Map", RBX::Reflection::ReflectionType::ReflectionType_ValueMap, 0, 0, 0);
    stru_2A0AF90._vptr$Descriptor = (int (**)(void))&off_28996C8;
    __cxa_guard_release(&byte_2A0AFC8);
  }
  if ( type != &stru_2A0AF90 || !this->value.holder )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&errorReportFunc.__buf_.__lx[5]);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > *)this->value.data;
}


// Address: 0x1112c80 | Name: _ZN3RBX10Reflection10DescriptorC2EPKcNS1_10AttributesEj
void __fastcall RBX::Reflection::Descriptor::Descriptor(
        RBX::Reflection::Descriptor *this,
        const char *name,
        RBX::Reflection::Descriptor::Attributes attributes,
        const unsigned int index)
{
  const RBX::Reflection::Descriptor *preferred; // r15
  bool isDeprecated; // bp

  preferred = attributes.preferred;
  isDeprecated = attributes.isDeprecated;
  this->_vptr$Descriptor = (int (**)(void))off_2899590;
  this->name = RBX::Name::declare(name);
  this->attributes.isDeprecated = isDeprecated;
  this->attributes.preferred = preferred;
  this->counterIndex = index;
}


// Address: 0x1112cc0 | Name: _ZN3RBX10Reflection10DescriptorC2ERKNS_4NameENS1_10AttributesEj
void __fastcall RBX::Reflection::Descriptor::Descriptor(
        RBX::Reflection::Descriptor *this,
        const RBX::Name *name,
        RBX::Reflection::Descriptor::Attributes attributes,
        const unsigned int index)
{
  this->_vptr$Descriptor = (int (**)(void))off_2899590;
  this->name = name;
  this->attributes = attributes;
  this->counterIndex = index;
}


// Address: 0x1112ce0 | Name: _ZN3RBX10Reflection10DescriptorD2Ev
void __fastcall RBX::Reflection::Descriptor::~Descriptor(RBX::Reflection::Descriptor *this)
{
  ;
}


// Address: 0x1112cf0 | Name: _ZN3RBX10Reflection10DescriptorD0Ev
// Alternative name is 'j__ZdlPv_373'
// attributes: thunk
void __fastcall RBX::Reflection::Descriptor::~Descriptor(RBX::Reflection::Descriptor *this)
{
  operator delete(this);
}


// Address: 0x1112d00 | Name: _ZN3RBX10Reflection4Type12getSingletonIvEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<void>()
{
  if ( !(_BYTE)byte_2A0B008 && __cxa_guard_acquire(&byte_2A0B008) )
  {
    RBX::Reflection::Type::Type(&stru_2A0AFD0, "void", RBX::Reflection::ReflectionType::ReflectionType_Void, 0, 0, 0);
    stru_2A0AFD0._vptr$Descriptor = (int (**)(void))&off_2899708;
    __cxa_guard_release(&byte_2A0B008);
  }
  return &stru_2A0AFD0;
}


// Address: 0x1112d80 | Name: _ZN3RBX10Reflection4Type13addToAllTypesEv
void __fastcall RBX::Reflection::Type::addToAllTypes(RBX::Reflection::Type *this)
{
  RBX::Reflection::Type *__x; // [rsp+8h] [rbp-10h] BYREF

  if ( !(_BYTE)byte_2A0B028 && __cxa_guard_acquire(&byte_2A0B028) )
  {
    unk_2A0B010 = 0;
    qword_2A0B020 = 0;
    __cxa_atexit(
      (void (*)(void *))std::__vector_base<RBX::Reflection::Type const*>::~__vector_base,
      &unk_2A0B010,
      &dso_handle);
    __cxa_guard_release(&byte_2A0B028);
  }
  qword_2A0B030 = (__int64)&unk_2A0B010;
  __x = this;
  if ( qword_2A0B018 >= (unsigned __int64)qword_2A0B020 )
  {
    std::vector<RBX::Reflection::Type const*>::__push_back_slow_path<RBX::Reflection::Type const*>(
      (std::vector<const RBX::Reflection::Type *> *)&unk_2A0B010,
      (const RBX::Reflection::Type **)&__x);
  }
  else
  {
    *(_QWORD *)qword_2A0B018 = this;
    qword_2A0B018 += 8;
  }
}


// Address: 0x1112e30 | Name: _ZN3RBX10Reflection4Type11getAllTypesEv
const std::vector<const RBX::Reflection::Type *> *__cdecl RBX::Reflection::Type::getAllTypes()
{
  return (const std::vector<const RBX::Reflection::Type *> *)qword_2A0B030;
}


// Address: 0x1112e40 | Name: _ZN3RBX10Reflection4TypeC2EPKcNS0_14ReflectionTypeEbbb
void __fastcall RBX::Reflection::Type::Type(
        RBX::Reflection::Type *this,
        const char *name,
        RBX::Reflection::ReflectionType type,
        bool isNumber,
        bool isFloat,
        bool isEnum)
{
  unsigned int UncountedIndex; // r14d
  const RBX::Name *v10; // rax
  RBX::Reflection::Type *__x; // [rsp+10h] [rbp-38h] BYREF

  UncountedIndex = RBX::Reflection::Logging::GetUncountedIndex();
  this->_vptr$Descriptor = (int (**)(void))off_2899590;
  v10 = RBX::Name::declare(name);
  this->name = v10;
  this->attributes.isDeprecated = 0;
  this->attributes.preferred = 0;
  this->counterIndex = UncountedIndex;
  this->_vptr$Descriptor = (int (**)(void))&off_28995B0;
  this->tag = v10;
  this->reflectionType = type;
  this->isFloat = isFloat;
  this->isNumber = isNumber;
  this->isEnum = isEnum;
  if ( !(_BYTE)byte_2A0B028 && __cxa_guard_acquire(&byte_2A0B028) )
  {
    unk_2A0B010 = 0;
    qword_2A0B020 = 0;
    __cxa_atexit(
      (void (*)(void *))std::__vector_base<RBX::Reflection::Type const*>::~__vector_base,
      &unk_2A0B010,
      &dso_handle);
    __cxa_guard_release(&byte_2A0B028);
  }
  qword_2A0B030 = (__int64)&unk_2A0B010;
  __x = this;
  if ( qword_2A0B018 >= (unsigned __int64)qword_2A0B020 )
  {
    std::vector<RBX::Reflection::Type const*>::__push_back_slow_path<RBX::Reflection::Type const*>(
      (std::vector<const RBX::Reflection::Type *> *)&unk_2A0B010,
      (const RBX::Reflection::Type **)&__x);
  }
  else
  {
    *(_QWORD *)qword_2A0B018 = this;
    qword_2A0B018 += 8;
  }
}


// Address: 0x1112f60 | Name: _ZN3RBX10Reflection4TypeC2EPKcS3_NS0_14ReflectionTypeEbbb
void __fastcall RBX::Reflection::Type::Type(
        RBX::Reflection::Type *this,
        const char *name,
        const char *tag,
        RBX::Reflection::ReflectionType type,
        bool isNumber,
        bool isFloat,
        bool isEnum)
{
  unsigned int UncountedIndex; // r14d
  RBX::Reflection::Type *__x; // [rsp+10h] [rbp-38h] BYREF

  UncountedIndex = RBX::Reflection::Logging::GetUncountedIndex();
  this->_vptr$Descriptor = (int (**)(void))off_2899590;
  this->name = RBX::Name::declare(name);
  this->attributes.isDeprecated = 0;
  this->attributes.preferred = 0;
  this->counterIndex = UncountedIndex;
  this->_vptr$Descriptor = (int (**)(void))&off_28995B0;
  this->tag = RBX::Name::declare(tag);
  this->reflectionType = type;
  this->isFloat = isFloat;
  this->isNumber = isNumber;
  this->isEnum = isEnum;
  if ( !(_BYTE)byte_2A0B028 && __cxa_guard_acquire(&byte_2A0B028) )
  {
    unk_2A0B010 = 0;
    qword_2A0B020 = 0;
    __cxa_atexit(
      (void (*)(void *))std::__vector_base<RBX::Reflection::Type const*>::~__vector_base,
      &unk_2A0B010,
      &dso_handle);
    __cxa_guard_release(&byte_2A0B028);
  }
  qword_2A0B030 = (__int64)&unk_2A0B010;
  __x = this;
  if ( qword_2A0B018 >= (unsigned __int64)qword_2A0B020 )
  {
    std::vector<RBX::Reflection::Type const*>::__push_back_slow_path<RBX::Reflection::Type const*>(
      (std::vector<const RBX::Reflection::Type *> *)&unk_2A0B010,
      (const RBX::Reflection::Type **)&__x);
  }
  else
  {
    *(_QWORD *)qword_2A0B018 = this;
    qword_2A0B018 += 8;
  }
}


// Address: 0x1113090 | Name: _ZN3RBX10Reflection4TypeD0Ev
// Alternative name is 'j__ZdlPv_374'
// attributes: thunk
void __fastcall RBX::Reflection::Type::~Type(RBX::Reflection::Type *this)
{
  operator delete(this);
}


// Address: 0x11130a0 | Name: _ZN3RBX10Reflection19SignatureDescriptorC2Ev
void __fastcall RBX::Reflection::SignatureDescriptor::SignatureDescriptor(RBX::Reflection::SignatureDescriptor *this)
{
  if ( !(_BYTE)byte_2A0B008 && __cxa_guard_acquire(&byte_2A0B008) )
  {
    RBX::Reflection::Type::Type(&stru_2A0AFD0, "void", RBX::Reflection::ReflectionType::ReflectionType_Void, 0, 0, 0);
    stru_2A0AFD0._vptr$Descriptor = (int (**)(void))&off_2899708;
    __cxa_guard_release(&byte_2A0B008);
  }
  *(_QWORD *)this = &stru_2A0AFD0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
}


// Address: 0x1113130 | Name: _ZN3RBX10Reflection19SignatureDescriptorD2Ev
void __fastcall RBX::Reflection::SignatureDescriptor::~SignatureDescriptor(RBX::Reflection::SignatureDescriptor *this)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  __int64 v4; // rax
  void *v5; // rdi

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 2);
    if ( v3 == v1 )
    {
      v5 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 104);
        if ( v4 )
          (*(void (__fastcall **)(__int64))(v4 + 16))(v3 - 96);
        v3 -= 128;
      }
      while ( v1 != v3 );
      v5 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v1;
    operator delete(v5);
  }
}


// Address: 0x1113190 | Name: _ZN3RBX10Reflection19SignatureDescriptor4ItemC2EPKNS_4NameEPKNS0_4TypeERKNS0_7VariantE
void __fastcall RBX::Reflection::SignatureDescriptor::Item::Item(
        RBX::Reflection::SignatureDescriptor::Item *this,
        const RBX::Name *name,
        const RBX::Reflection::Type *type,
        const RBX::Reflection::Variant *defaultValue)
{
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v6; // rax

  this->name = name;
  this->type = type;
  this->defaultValue._type = defaultValue->_type;
  this->defaultValue.value.holder = 0;
  holder = defaultValue->value.holder;
  if ( holder )
  {
    holder->construct(defaultValue->value.data, this->defaultValue.value.data);
    v6 = defaultValue->value.holder;
  }
  else
  {
    v6 = 0;
  }
  this->defaultValue.value.holder = v6;
}


// Address: 0x11131e0 | Name: _ZN3RBX10Reflection19SignatureDescriptor4ItemC2EPKNS_4NameEPKNS0_4TypeE
void __fastcall RBX::Reflection::SignatureDescriptor::Item::Item(
        RBX::Reflection::SignatureDescriptor::Item *this,
        const RBX::Name *name,
        const RBX::Reflection::Type *type)
{
  this->name = name;
  this->type = type;
  if ( !(_BYTE)byte_2A0B008 && __cxa_guard_acquire(&byte_2A0B008) )
  {
    RBX::Reflection::Type::Type(&stru_2A0AFD0, "void", RBX::Reflection::ReflectionType::ReflectionType_Void, 0, 0, 0);
    stru_2A0AFD0._vptr$Descriptor = (int (**)(void))&off_2899708;
    __cxa_guard_release(&byte_2A0B008);
  }
  this->defaultValue._type = &stru_2A0AFD0;
  this->defaultValue.value.holder = 0;
}


// Address: 0x1113270 | Name: _ZN3RBX10Reflection19SignatureDescriptor11addArgumentERKNS_4NameERKNS0_4TypeE
void __fastcall RBX::Reflection::SignatureDescriptor::addArgument(
        RBX::Reflection::SignatureDescriptor *this,
        const RBX::Name *name,
        const RBX::Reflection::Type *type)
{
  __int64 v3; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::Reflection::SignatureDescriptor::Item v5; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v6; // [rsp+80h] [rbp-18h]

  v6 = __readfsqword(0x28u);
  v5.name = name;
  v5.type = type;
  if ( !(_BYTE)byte_2A0B008 && __cxa_guard_acquire(&byte_2A0B008) )
  {
    RBX::Reflection::Type::Type(&stru_2A0AFD0, "void", RBX::Reflection::ReflectionType::ReflectionType_Void, 0, 0, 0);
    stru_2A0AFD0._vptr$Descriptor = (int (**)(void))&off_2899708;
    __cxa_guard_release(&byte_2A0B008);
  }
  v5.defaultValue._type = &stru_2A0AFD0;
  v5.defaultValue.value.holder = 0;
  v3 = *((_QWORD *)this + 2);
  if ( v3 == *((_QWORD *)this + 3) )
  {
    std::vector<RBX::Reflection::SignatureDescriptor::Item>::__push_back_slow_path<RBX::Reflection::SignatureDescriptor::Item const&>(
      (RBX::Reflection::SignatureDescriptor *)((char *)this + 8),
      &v5);
  }
  else
  {
    *(_OWORD *)v3 = *(_OWORD *)&v5.name;
    *(_QWORD *)(v3 + 16) = v5.defaultValue._type;
    *(_QWORD *)(v3 + 24) = 0;
    if ( v5.defaultValue.value.holder )
    {
      v5.defaultValue.value.holder->construct(v5.defaultValue.value.data, (char *)(v3 + 32));
      holder = v5.defaultValue.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v3 + 24) = holder;
    *((_QWORD *)this + 2) += 128LL;
  }
  if ( v5.defaultValue.value.holder )
    v5.defaultValue.value.holder->destruct(v5.defaultValue.value.data);
}


// Address: 0x11133e0 | Name: _ZN3RBX10Reflection19SignatureDescriptor11addArgumentERKNS_4NameERKNS0_4TypeERKNS0_7VariantE
void __fastcall RBX::Reflection::SignatureDescriptor::addArgument(
        RBX::Reflection::SignatureDescriptor *this,
        const RBX::Name *name,
        const RBX::Reflection::Type *type,
        const RBX::Reflection::Variant *defaultValue)
{
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v6; // rax
  __int64 v7; // rbx
  const rbx::implementation::type_holder *v8; // rax
  RBX::Reflection::SignatureDescriptor::Item v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+80h] [rbp-18h]

  v10 = __readfsqword(0x28u);
  v9.name = name;
  v9.type = type;
  v9.defaultValue._type = defaultValue->_type;
  v9.defaultValue.value.holder = 0;
  holder = defaultValue->value.holder;
  if ( holder )
  {
    holder->construct(defaultValue->value.data, v9.defaultValue.value.data);
    v6 = defaultValue->value.holder;
  }
  else
  {
    v6 = 0;
  }
  v9.defaultValue.value.holder = v6;
  v7 = *((_QWORD *)this + 2);
  if ( v7 == *((_QWORD *)this + 3) )
  {
    std::vector<RBX::Reflection::SignatureDescriptor::Item>::__push_back_slow_path<RBX::Reflection::SignatureDescriptor::Item const&>(
      (RBX::Reflection::SignatureDescriptor *)((char *)this + 8),
      &v9);
  }
  else
  {
    *(_OWORD *)v7 = *(_OWORD *)&v9.name;
    *(_QWORD *)(v7 + 16) = v9.defaultValue._type;
    *(_QWORD *)(v7 + 24) = 0;
    if ( v9.defaultValue.value.holder )
    {
      v9.defaultValue.value.holder->construct(v9.defaultValue.value.data, (char *)(v7 + 32));
      v8 = v9.defaultValue.value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)(v7 + 24) = v8;
    *((_QWORD *)this + 2) += 128LL;
  }
  if ( v9.defaultValue.value.holder )
    v9.defaultValue.value.holder->destruct(v9.defaultValue.value.data);
}


// Address: 0x1113a90 | Name: _GLOBAL__sub_I_type.cpp
void __cdecl GLOBAL__sub_I_type_cpp()
{
  qword_2A0AEB8 = (__int64)boost::system::generic_category();
  qword_2A0AEC0 = (__int64)boost::system::generic_category();
  qword_2A0AEC8 = (__int64)boost::system::system_category();
}


